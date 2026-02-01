#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Point structure to represent a 2D point
struct Point {
    int x, y;
};

// Global variable for the reference point
Point p0;

// Function to find the orientation of three points
int orientation(Point p, Point q, Point r) {
    int val = (q.y - p.y) * (r.x - q.x) - (q.x - p.x) * (r.y - q.y);
    if (val == 0) return 0;  // Collinear
    return (val > 0) ? 1 : 2; // Clockwise or counterclockwise
}

// Comparator function to sort points based on polar angle with the reference point
bool compare(Point p1, Point p2) {
    // Find orientation
    int orient = orientation(p0, p1, p2);
    if (orient == 0) {
        // If collinear, choose the one closer to p0
        return (p1.x*p1.x + p1.y*p1.y) < (p2.x*p2.x + p2.y*p2.y);
    }
    return (orient == 2); // Counter-clockwise
}

// Function to find the convex hull using Graham Scan algorithm
vector<Point> convexHullGrahamScan(vector<Point>& points) {
    int n = points.size();
    // Find the bottommost point
    int ymin = points[0].y, min = 0;
    for (int i = 1; i < n; i++) {
        int y = points[i].y;
        if ((y < ymin) || (ymin == y && points[i].x < points[min].x))
            ymin = points[i].y, min = i;
    }
    // Swap the bottom-most point with the first point
    swap(points[0], points[min]);
    // Set the first point as the reference point for sorting
    p0 = points[0];
    // Sort the points based on polar angle with the reference point
    sort(points.begin() + 1, points.end(), compare);
    // Initialize the stack
    vector<Point> hull;
    hull.push_back(points[0]);
    hull.push_back(points[1]);
    // Iterate over the remaining points
    for (int i = 2; i < n; i++) {
        while (hull.size() > 1 && orientation(hull[hull.size() - 2], hull[hull.size() - 1], points[i]) != 2)
            hull.pop_back();
        hull.push_back(points[i]);
    }
    return hull;
}

int main() {
    int n;
    cin >> n;
    vector<Point> points(n);
    for (int i = 0; i < n; i++) {
        cin >> points[i].x >> points[i].y;
    }
    // Find the convex hull
    vector<Point> convexHull = convexHullGrahamScan(points);
    // Sort the convex hull points based on x coordinate and then y coordinate
    sort(convexHull.begin(), convexHull.end(), [](const Point& p1, const Point& p2) {
        return (p1.x == p2.x) ? (p1.y < p2.y) : (p1.x < p2.x);
    });
    // Output the convex hull points
    for (auto p : convexHull) {
        cout << p.x << " " << p.y << endl;
    }
    return 0;
}
