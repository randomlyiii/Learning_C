#include <iostream>
#include<iomanip>
#include<string>
#include<string.h>
#include"administrator.h"
#include"reader.h"
#include"Book_management.h"
#include"ad_readeracoout_control.h"
#include"borrow_or_return.h"
#include"book_searchengine.h"
#include"reader_readhistory.h"
#include"rankinglist.h"
#include"fuzzysearch.h"
#include"ad_bookcontentchange.h"
#include"book_recommend.h"
using namespace std;
int m=1,w=0;//管理是否第一次进入main
int mode_done=-1;//管理进程
string n0,n;//选择用
string reader_accout;//存储读者账号
string key1,temp,choice;
string reader_key;
string book,content;
string isbn,bookname;
int main()
{
    //进程管理
    if(mode_done==0){goto Flag0;}
    else if(mode_done==1){goto Flag1;}
    else if(mode_done==2){goto bookinputFlag;}
    else if(mode_done==3){goto administratorFlag;}
    else if(mode_done==4){goto reader_Flag0;}
    else if(mode_done==5){goto reader_Flag1;}
    else if(mode_done==6){goto reader_Flag2;}
    else if(mode_done==7){goto bookoutputFlag;}
    else if(mode_done==8){goto course4;}
    else if(mode_done==9){goto administratorFlag2;}
    else if(mode_done==10){goto reader_Flag3;}
    else if(mode_done==11){goto reader_Flag4;}else if(mode_done==12){goto reader_Flag5;}
    else if(mode_done==13){goto reader_Flag6;}
    else if(mode_done==14){goto rankinglistFlag0;}
    else if(mode_done==15){goto ad_Flag4;}else if(mode_done==16){goto ad_Flag3;}
    else if(mode_done==17){goto bookchangeFlag;}
    //开头
    Flag0:
    if(m==1){cout<<"*********************";
            cout<<"-欢-迎-来-到-图-书-馆-管-理-系-统-"<<
            "**********************"<<endl;book_txt_exist();system("pause");
    m=0;reader_accout_txt_exist();}
    cout<<"*欢*迎*来*到*菜*单*页*面*"<<endl;system("pause");
    cout<<"              |1.管理员模式|"<<endl
        <<"              |2.读者模式  |"<<endl
        <<"              |3.游客模式  |"<<endl
        <<"              |4.查看排行榜|"<<endl
        <<"              |5.退出      |"<<endl
        <<"*******************************************"<<endl
        <<"请选择你的模式："<<endl;
    n="";getline(cin,n);
    if(n=="1"){system("cls");goto Flag1;}
    else if(n=="2"){system("cls");goto reader_Flag0;}
    else if(n=="3"){
        cout<<"该功能未完善*现在只有图书搜索功能，祝您游玩愉快～～"<<endl;mode_done=0;system("pause");
        goto visitorFlag;
    }
    else if(n=="4"){goto rankinglistFlag0;}
    else if(n=="5")
    {
        system("cls");cout<<"****************************************************"<<endl;
        cout<<"**********|==---欢 迎 下 次 再 来!!!---==|**********"<<endl<<"****************************************************"<<endl;
        return 0;}
    else{
        cout<<"未识别操作，请重新输入"<<endl;system("pause");mode_done=0;goto ENDING;
    }
    //管理员模式
    Flag1:
    cout<<"请输入管理员密码："<<endl;
    key1="";getline(cin,key1);key1+="\r";
    if(administrator_key(key1)){
        cout<<"密码正确"<<endl;
    administratorFlag://进入管理员模式
            cout<<"欢迎进入管理员模式"<<endl;
            system("pause");
        cout<<"              |1.更改管理员密码|"<<endl
            <<"              |2.重置管理员密码|" <<endl
            <<"              |3.读者用户管理  |" <<endl
            <<"              |4.书籍管理      |"<<endl
            <<"              |5.返回菜单      |"<<endl
            <<"*******************************************"<<endl;
        cout<<"请您选择操作："<<endl;
        n0="";getline(cin,n0);
        if(n0=="1")
        {
            string change_key0="";
            cout<<"请输入新密码 ："<<endl;
            getline(cin,change_key0);
            while(change_key0=="")
            {
                cout<<"未识别密码，请重新输入:"<<endl;getline(cin,change_key0);
            }
            key_change(change_key0);
            cout<<"密码已重置"<<endl;system("pause");
            mode_done=1;goto ENDING;
        }
        else if(n0=="2")
        {
            key_save_returnzero();cout<<"密码已重置"<<endl;system("pause");
            mode_done=3;goto ENDING;
        }
        else if(n0=="3"){goto administratorFlag2;}
        else if(n0=="4"){goto course4;}
        else if(n0=="5"){mode_done=0;goto ENDING;}
        else{
            cout<<"未识别操作，请重新输入"<<endl;system("pause");mode_done=3;goto ENDING;
        }
    }
    else
    {
        cout<<"*密码错误*"<<endl;
        cout<<"              |1.重新输入管理员密码|"<<endl
            <<"              |2.重置管理员密码    |"<<endl
            <<"              |3.返回菜单          |"<<endl
            <<"请输入你的选择"<<endl;
        n0="";getline(cin,n0);
        if(n0=="1"){mode_done=1;goto ENDING;}
        else if(n0=="2")//系统权限重置管理员密码
        {
            cout<<"请输入系统权限密码:"<<endl;
            string keymax_ad="";getline(cin,keymax_ad);
            while(keymax_ad=="")
            {
                cout<<"未识别，请重新输入："<<endl;getline(cin,keymax_ad);
            }
            if(key_administrator_system(keymax_ad))
            {
                cout<<"密码已经重置"<<endl;
                key_save_returnzero();mode_done=0;system("pause");goto ENDING;
            }
            else{
                cout<<"密码错误"<<endl;system("pause");mode_done=0;goto ENDING;
            }
        }
        else if(n0=="3"){mode_done=0;goto ENDING;}
        else{
            cout<<"未识别操作，自动返回主菜单"<<endl;system("pause");mode_done=0;goto ENDING;
        }
    }

    //读者用户管理
    administratorFlag2:  cout<<"欢迎来到用户管理系统"<<endl;
        system("pause");
    cout<<"              |1.增加读者账号      |"<<endl
        <<"              |2.删除读者账号      |"<<endl
        <<"              |3.更改读者账号      |"<<endl
        <<"              |4.查阅读者账号      |"<<endl
        <<"              |5.重置读者账号密码  |"<<endl
        <<"              |6.返回上一级        |"<<endl
        <<"*******************************************"<<endl
        <<"请输入你的选择"<<endl;
    n0="";getline(cin,n0);system("pause");
    if(n0=="1")
    {
        reader_accout="";cout<<"请输入注册的读者账号名称："<<endl;getline(cin,reader_accout);
        while(reader_accout=="")
        {
            cout<<"未识别，请重新收入：";getline(cin,reader_accout);
        }
        if(ad_readeraccout_exist(reader_accout))
        {
            cout<<"账号已存在"<<endl;cout<<"已自动回到读者用户管理模式"<<endl;system("pause");
            mode_done=9;goto ENDING;
        }
        cout<<"是否使用默认密码?"<<endl;
        cout<<"0 否；1 是"<<endl<<"请选择:";n0="";getline(cin,n0);
        if(n0=="0")
        {
            reader_key="";cout<<"请输入设定密码"<<endl;
            getline(cin,reader_key);
            if(reader_key!=""){
            read_register(reader_accout,reader_key);cout<<"账号注册成功"<<endl;}
            else{cout<<"未识别将要存储的密码"<<endl;}
        }
        else if(n0=="1")
        {
            read_register(reader_accout,"123456");cout<<"账号注册成功"<<endl;
        }
        else{cout<<"未识别操作"<<endl;}
    }
    else if(n0=="2")
    {
        cout<<"请输入要删除的读者账号："<<endl;reader_accout="";getline(cin,reader_accout);
        while(reader_accout=="")
        {
            cout<<"未识别，请重新收入：";getline(cin,reader_accout);
        }
        ad_reaccout_delete(reader_accout);
    }
    else if(n0=="3")
    {
        cout<<"请输入要更改的读者账号"<<endl;
        reader_accout="";getline(cin,reader_accout);string new_reader_accout="";
        cout<<"是否需要改变名字？（1 是，0 否）"<<endl;n0="";getline(cin,n0);
        if(n0=="1"){
        cout<<"请输入更改后的读者账号"<<endl;
        new_reader_accout="";getline(cin,new_reader_accout);
        while(new_reader_accout==""||reader_accout_aallnumber(new_reader_accout))
        {
            cout<<"系统未识别，请重新输入:"<<endl;new_reader_accout="";getline(cin,new_reader_accout);
        }}
        else if(n0=="0"){cout<<"已使用原名称"<<endl;new_reader_accout=reader_accout;}
        else{
            cout<<"自动使用原名称"<<endl;new_reader_accout=reader_accout;
        }
        cout<<"是否更改密码？（1 是--其他 否）"<<endl;choice="";getline(cin,choice);
        if(choice=="1"){
        cout<<"请输入设定密码"<<endl;reader_key="";getline(cin,reader_key);
        while(reader_key_legal(reader_key)==2||reader_key_legal(reader_key)==0||reader_key=="")
        {
            if(reader_key==""){cout<<"未识别密码，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key)==2){cout<<"密码太长，系统无法存储，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key)==0){cout<<"密码包含非法字符，系统无法识别，请重新输入:"<<endl;}
            reader_key="";getline(cin,reader_key);
        }}

        ad_reaccout_change(reader_accout,new_reader_accout,reader_key);
    }
    else if(n0=="4")
    {
        cout<<"请输入您要查询的读者账号："<<endl;reader_accout="";getline(cin,reader_accout);
        while(reader_accout=="")
        {
            cout<<"未识别，请重新收入：";getline(cin,reader_accout);
        }
        ad_reader_know(reader_accout);//cout<<endl<<"该读者记录加载完毕 "<<endl;
    }
    else if(n0=="5")
    {
        cout<<"请输入您要重置的读者账号:"<<endl;
        reader_accout="";getline(cin,reader_accout);
        while(reader_accout=="")
        {
            cout<<"未识别，请重新收入：";getline(cin,reader_accout);
        }
        ad_accout_readerkey_renew(reader_accout);
    }
    else if(n0=="6")
    {
        mode_done=3;goto ENDING;
    }
    cout<<"已自动回到读者用户管理模式"<<endl;system("pause");
        mode_done=9;goto ENDING;


    //
    //书籍管理
    course4:system("pause");
    cout<<"              |1.增加书籍    |"<<endl<<
          "              |2.删除书籍    |"<<endl<<
          "              |3.更改书籍内容|"<<endl<<
          "              |4.查阅书籍信息|"<<endl<<
          "              |5.返回上一级  |"<<endl<<
          "*******************************************"<<endl<<
        "请选择模式："<<endl;
    n0="";getline(cin,n0);
    if(n0=="1")
    {
        bookinputFlag:system("pause");
        string isbn,bookname,writer,press,date,price,page,content;
        cout<<"-温馨提示*请按实际录入-"<<endl;system("pause");
        //
        cout<<"请输入书本序列号（只录入数字）：";getline(cin,isbn);w=isbn.size();
        if(!content_allnum(isbn)||w!=13){isbn="";
        while(isbn=="")
        {
            cout<<"未识别书本序列号，请重新输入:"<<endl;getline(cin,isbn);w=isbn.size();
            if(!content_allnum(isbn)||w!=13){isbn="";}
        }}
        //
        cout<<"请输入书名（请按照实际输入）：";getline(cin,bookname);
        while(bookname=="")
        {
            cout<<"未输入书名，请重新输入:"<<endl;getline(cin,bookname);
        }
        //
        cout<<"请输入作者名称：";getline(cin,writer);
        while(writer=="")
        {
            cout<<"未输入作者名字，请重新输入:"<<endl;getline(cin,writer);
        }
        //
        cout<<"请输入出版社：";getline(cin,press);
        while(press=="")
        {
            cout<<"未输入出版社，请重新输入:"<<endl;getline(cin,press);
        }
        //
        cout<<"请输入书本创作日期(请使用xxxx-xx-xx格式)：";getline(cin,date);
        if(!content_date(date)){date="";
        while(date=="")
        {
            cout<<"未识别书本创作日期，请重新输入:"<<endl;getline(cin,date);
            if(!content_date(date)){date="";}
        }}
        //
        cout<<"请输入书本价格：";getline(cin,price);
        if(!content_price(price)){price="";
        while(price=="")
        {
            cout<<"未识别书本价格，请重新输入:"<<endl;getline(cin,price);
            if(!content_price(price)){price="";}
        }}
        //
        cout<<"请输入书本页数：";getline(cin,page);
        if(!content_allnum(page)){page="";
        while(page=="")
        {
            cout<<"未识别书本页数，请重新输入:"<<endl;getline(cin,page);
            if(!content_allnum(page)){page="";}
        }}
        //
        string buf="";content="";
        while(1)
        {
            cout<<"请输入书本简介:";getline(cin,buf);
            system("pause");cout<<"是否保存该内容（0否=1是）"<<endl;
            n0="";getline(cin,n0);
            if(n0=="1"){content+=buf;}
            else if(n0=="0"){cout<<"已为你删除该内容"<<endl;}
            else{cout<<"默认不保存该内容"<<endl;}
            cout<<"是否要继续输入书本简介(1是 0否)"<<endl;
            string t="";getline(cin,t);
            if(t=="0"){break;}
            else if(t=="1"){system("pause");cout<<"请继续输入内容"<<endl;}
            else{cout<<"未识别操作，默认继续输入"<<endl;}
        }
        if(bookname=="a")
        {
            cout<<"书名不存在，请重新输入"<<endl;system("pause");
            mode_done=2;goto ENDING;
        }
        bookinput_waycheck(isbn,bookname,writer,press,date,price,page,content);
    }
    else if(n0=="2")
    {
        bookoutputFlag:system("pause");
        string isbn_d="";cout<<"请输入要删除的书本序列号：";
        getline(cin,isbn_d);
        while(isbn_d=="")
        {
            cout<<"未识别，请重新收入：";getline(cin,isbn_d);
        }
        bookdelete(isbn_d);
    }
    else if(n0=="3"){goto ad_Flag3;}
    else if(n0=="4")
    {
        ad_Flag4:
        cout<<"请问使用哪种搜索方式？（1序列号-2书名-3作者-4出版社-其它*返回管理系统）"<<endl;
        n0="";getline(cin,n0);
        if(n0=="1")
        {
            cout<<"请输入序列号"<<endl;book="";getline(cin,book);
            book_printing(book,"");
        }
        else if(n0=="2")
        {
            cout<<"请输入书名"<<endl;book="";getline(cin,book);
            book_printing("",book);
        }
        else if(n0=="3")
        {
            cout<<"请输入作者名称"<<endl;book="";getline(cin,book);
            book_search_writer(book);
        }
        else if(n0=="4")
        {
            cout<<"请输入出版社"<<endl;book="";getline(cin,book);
            book_search_press(book);
        }
        else
        {
            cout<<"正在返回书籍管理系统"<<endl;system("pause");mode_done=8;goto ENDING;
        }
        cout<<"自动返回书籍管理系统"<<endl;system("pause");mode_done=8;goto ENDING;
    }
    else if(n0=="5"){mode_done=3;goto ENDING;}
    else{
        cout<<"未识别操作，请重新输入"<<endl;system("pause");mode_done=8;goto ENDING;
    }
    cout<<"              |1.增加书籍      |"<<endl
        <<"              |2.删除书籍      |"<<endl
        <<"              |3.返回管理者模式|"<<endl
        <<"*******************************************"<<endl
        <<"请选择模式："<<endl;
    n0="";getline(cin,n0);
    if(n0=="1"){mode_done=2;goto ENDING;}
    else if(n0=="3"){mode_done=3;goto ENDING;}
    else if(n0=="2"){mode_done=7;goto ENDING;}
    else
    {
        cout<<"未识别操作，自动返回管理者模式"<<endl;system("pause");mode_done=3;goto ENDING;
    }
    //
    //更改图书内容
    ad_Flag3:
    cout<<"请选择更改书籍的序列号或者该书籍的书名(1序列号*2书名**其他则返回书籍管理系统**)"<<endl;
    book="";getline(cin,book);
    if(book=="1")
    {
        cout<<"-请输入序列号-"<<endl;
        isbn="";getline(cin,isbn);
        while(isbn=="")
        {
            cout<<"未识别，请重新输入："<<endl;getline(cin,isbn);
        }
        bookname="";
        if(book_exist(isbn,"")){goto bookchangeFlag;}
        else{cout<<"该书不存在"<<endl;system("pause");mode_done=16;goto ENDING;}
    }
    else if(book=="2")
    {
        cout<<"=请输入书名="<<endl;
        bookname="";getline(cin,bookname);
        while(bookname=="")
        {
            cout<<"未识别，请重新输入："<<endl;getline(cin,bookname);
        }
        isbn="";
        if(book_exist("",bookname)){goto bookchangeFlag;}
        else{cout<<"该书不存在"<<endl;system("pause");mode_done=16;goto ENDING;}
    }
    else
    {
        cout<<"*未知操作*自动返回书籍管理系统*"<<endl;system("pause");
        mode_done=8;goto ENDING;
    }
    //更改书籍内容
    bookchangeFlag:
    system("cls");cout<<"*******************************************"<<endl;
    system("pause");
        cout<<"              |1.序列号      |"<<endl<<"              |2.书名        |"<<endl
            <<"              |3.借阅状态    |"<<endl<<"              |4.借阅次数    |"<<endl
            <<"              |5.作者        |"<<endl<<"              |6.出版社      |"<<endl
            <<"              |7.最新出版日期|"<<endl<<"              |8.价格        |"<<endl
            <<"              |9.页数        |"<<endl<<"              |10.主要内容   |"<<endl
            <<"              |11.退出       |"<<endl
            <<"*******************************************"<<endl
            <<"请输入要更改的内容*（温馨提示）*请认真输入"<<endl;
            choice="";getline(cin,choice);system("pause");
    if(choice=="1")
    {
        cout<<"*请输入该书本新的序列号（只录入数字）"<<endl;content="";getline(cin,content);w=content.size();
        if(!content_allnum(content)&&w!=13){content="";
            while(content=="")
            {
            cout<<"未识别内容，请重新输入"<<endl;system("pause");cout<<"请输入新的序列号:"<<endl;
            getline(cin,content);w=content.size();
            if(content_allnum(content)&&w==13){break;}content="";
            }}
        book_change_weychoice(choice,isbn,bookname,content);
    }
    else if(choice=="2")
    {
        cout<<"*请输入该书本新的名称"<<endl;content="";getline(cin,content);
        while(content==""||content=="a")
        {
            cout<<"未识别书名-请重新输入"<<endl;system("pause");cout<<"请输入新的名称"<<endl;
            getline(cin,content);
        }
        book_change_weychoice(choice,isbn,bookname,content);
    }
    else if(choice=="3")
    {
        content="";
        book_change_weychoice(choice,isbn,bookname,content);
    }
    else if(choice=="4")
    {
        cout<<"*请输入该书本新的借阅次数"<<endl;content="";getline(cin,content);w=content.size();
        if(!content_allnum(content)||w>12){content="";
        while(content=="")
        {
            cout<<"未识别内容，请重新输入:"<<endl;getline(cin,content);w=content.size();
            if(content_allnum(content)&&w<=12){break;}
            content="";system("pause");
        }}
        book_change_weychoice(choice,isbn,bookname,content);
    }
    else if(choice=="5")
    {
        cout<<"*请输入该书本新的作者"<<endl;content="";getline(cin,content);
        while(content=="")
        {
            cout<<"未识别作者,请重新输入"<<endl;system("pause");cout<<"请输入新的作者名称"<<endl;
            content="";getline(cin,content);
        }
        book_change_weychoice(choice,isbn,bookname,content);
    }
    else if(choice=="6")
    {
        cout<<"*请输入该书本新的出版社"<<endl;content="";getline(cin,content);
        while(content=="")
        {
            cout<<"未识别出版社,请重新输入"<<endl;system("pause");cout<<"请输入新的出版社名称"<<endl;
            content="";getline(cin,content);
        }
        book_change_weychoice(choice,isbn,bookname,content);
    }
    else if(choice=="7")
    {
        cout<<"*请输入该书本最新出版日期(请使用xxxx-xx-xx格式)"<<endl;content="";getline(cin,content);
        if(!content_date(content)){content="";
        while(content=="")
        {
            cout<<"未识别日期,请重新输入"<<endl;system("pause");cout<<"请输入最新出版日期"<<endl;
            getline(cin,content);
            if(!content_date(content)){content="";}
        }}
        book_change_weychoice(choice,isbn,bookname,content);
    }
    else if(choice=="8")
    {
        cout<<"*请输入该书本新的价格"<<endl;content="";getline(cin,content);w=content.size();
        if(!content_price(content)||w>12){content="";
        while(content=="")
        {
            cout<<"未识别价格,请重新输入"<<endl;system("pause");cout<<"请输入新的价格"<<endl;
            getline(cin,content);w=content.size();
            if(!content_price(content)||w>12){content="";}else{break;}
        }}
        book_change_weychoice(choice,isbn,bookname,content);
    }
    else if(choice=="9")
    {
        cout<<"*请输入该书本页数"<<endl;content="";getline(cin,content);w=content.size();
        if(!content_allnum(content)||w>12)
        {content="";
            while(content=="")
            {
                cout<<"未识别页数，请重新输入"<<endl;system("pause");cout<<"请输入新的页数:"<<endl;
                getline(cin,content);w=content.size();
                if(!content_allnum(content)||w>12){content="";}
                else{break;}
            }
        }
        book_change_weychoice(choice,isbn,bookname,content);
    }
    else if(choice=="10")
    {
        cout<<"*请输入该书本新的主要内容"<<endl;content="";getline(cin,content);
        system("pause");cout<<"是否保存内容（0 否--1 是）"<<endl;
        n0="";getline(cin,n0);
        if(n0=="0"){cout<<"已为你删除该内容"<<endl;;content="";}
        else if(n0!="1"){cout<<"默认保存该内容"<<endl;}
        //else if(n0=="1"){cout<<"已为你保存该内容"<<endl;}
        while(1)
        {
            cout<<"是否继续输入主要内容(1是-0否)"<<endl<<"请输入你的选择"<<endl;
            n0="";getline(cin,n0);
            if(n0=="1")
            {
                system("pause");cout<<"请输入:"<<endl;
                book="";getline(cin,book);system("pause");cout<<"是否保存内容（0否-1是）"<<endl;
                n0="";getline(cin,n0);
                if(n0=="1"){content+=book;}
                else if(n0=="0"){cout<<"已为你删除该内容"<<endl;}
                else if(n0!="1"){cout<<"默认不保存该内容"<<endl;}
            }
            else if(n0=="0"){break;}
            else{cout<<"未识别操作"<<endl;}
        }
        book_change_weychoice(choice,isbn,bookname,content);
    }
    else if(choice=="11")
    {
        cout<<"*已返回书籍管理系统*"<<endl;system("pause");
        mode_done=8;goto ENDING;
    }
    else{cout<<"*未*识*别*操*作*"<<endl;cout<<"自动返回书籍管理系统"<<endl;system("pause");
    mode_done=8;goto ENDING;}
    if(choice!="3"){system("pause");}system("cls");cout<<"是否继续更改（如果是，请输入 1;其他默认为 否）"<<endl;
    n0="";getline(cin,n0);
    if(n0=="1"){mode_done=17;goto ENDING;}
    cout<<"*修*改*成*功*"<<endl<<"自动返回书籍管理系统"<<endl;system("pause");
    mode_done=8;goto ENDING;
    //
    //读者模式
    reader_Flag0:
    system("cls");
    system("pause");
    cout<<"              |1.注册    |"<<endl
        <<"              |2.登录    |"<<endl
        <<"              |3.忘记密码|"<<endl
        <<"              |4.返回菜单|"<<endl
        <<"*******************************************"<<endl
        <<"请选择"<<endl;
    n0="";getline(cin,n0);
    if(n0=="1")
    {
        reader_Flag1:system("pause");
        cout<<"请输入你的账号名称-不建议纯数字-(*不可取名为“reader”*与系统管理员重名*)："<<endl;
        string reader_accout="";getline(cin,reader_accout);
        while(reader_accout=="")
        {
            cout<<"未识别输入，请重新输入账号"<<endl;getline(cin,reader_accout);
        }
        if(reader_accout_aallnumber(reader_accout))
        {
            cout<<"检测到账号为全数字，建议重新注册"<<endl;
            mode_done=5;system("pause");goto ENDING;
        }
        if(read_exist(reader_accout)){
            cout<<"该用户已存在"<<endl;mode_done=4;system("pause");goto ENDING;
        }
        else if(reader_accout=="reader")
        {
            cout<<"取名非法"<<endl;
            mode_done=5;goto ENDING;
        }
        cout<<"请输入你的密码："<<endl;
        cout<<"*--8~20位，不包含中文和空格，包含但不全是数字的组合--*"<<endl;
        string reader_key_1="";getline(cin,reader_key_1);
        while(reader_key_legal(reader_key_1)!=1)
        {
            if(reader_key_legal(reader_key_1)==2){cout<<"密码太长，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key_1)==0){cout<<"密码包含非法字符，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key_1)==3){cout<<"密码全是数字，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key_1)==4){cout<<"未识别密码，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key_1)==5){cout<<"密码太短，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key_1)==6){cout<<"密码全是英文，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key_1)==7){cout<<"密码不包含数字，请重新输入:"<<endl;}
            reader_key_1="";getline(cin,reader_key_1);
        }

        if(reader_accout==reader_key_1)
        {
            cout<<"账号和密码一致，请重新注册"<<endl;system("pause");
            mode_done=5;goto ENDING;
        }
        cout<<"请再次输入你的密码："<<endl;
        string reader_key_2="";getline(cin,reader_key_2);
        if(reader_key_1==reader_key_2)  {read_register(reader_accout,reader_key_1);
        cout<<"账号注册成功"<<endl;system("pause");
        mode_done=4;goto ENDING;}
        else{cout<<"两次密码不一致，请重新注册"<<endl;system("pause");mode_done=5;goto ENDING;}
    }
    else if(n0=="2")
    {
        reader_Flag2:
        cout<<"请输入你的账号名称："<<endl;
        reader_accout="";getline(cin,reader_accout);
        while(reader_accout=="")
        {
            cout<<"未识别账号，请重新收入：";getline(cin,reader_accout);
        }
        cout<<"请输入你的密码："<<endl;
        string reader_key_log="";getline(cin,reader_key_log);
        if(log_in(reader_accout,reader_key_log)==1)//成功登入
        {
            cout<<"正在登入读者系统"<<endl;system("pause");system("cls");
            goto reader_Flag3;
        }
        else if(log_in(reader_accout,reader_key_log)==2)
        {
            cout<<"账号或密码错误，请重新输入"<<endl;
            mode_done=6;system("pause");goto ENDING;
        }
        else if(log_in(reader_accout,reader_key_log)==0)
        {
            cout<<"账号不存在"<<endl;
            mode_done=4;system("pause");goto ENDING;
        }
    }
    else if(n0=="3")
    {
        cout<<"请联系管理员进行密码重置"<<endl;
        cout<<"已自动返回菜单"<<endl;
        system("pause");
        mode_done=4;system("pause");goto ENDING;
    }
    else if(n0=="4"){mode_done=0;goto ENDING;}
    cout<<"*未*识*别*操*作*自*动*返*回*菜*单*"<<endl;
    mode_done=0;goto ENDING;
    //
    reader_Flag3://进入读者模式
    system("cls");
    cout<<"*欢*迎*进*入*读*者*系*统*"<<endl;system("pause");
    cout<<"              |1.修改密码    |"<<endl
        <<"              |2.借阅书籍    |"<<endl
        <<"              |3.归还书籍    |"<<endl
        <<"              |4.搜索图书    |"<<endl
        <<"              |5.查看借阅记录|"<<endl
        <<"              |6.推荐书录    |"<<endl
        <<"              |7.退出登录    |"<<endl
        <<"*******************************************"<<endl
        <<"请输入你的选择"<<endl;
    n0="";getline(cin,n0);
    if(n0=="1")
    {
        cout<<"请输入新密码："<<endl;reader_key="";
        cout<<"*--8~20位，不包含中文和空格，包含但不全是数字的组合--*"<<endl;
        getline(cin,reader_key);
        while(reader_key_legal(reader_key)!=1)
        {
            if(reader_key_legal(reader_key)==2){cout<<"密码太长，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key)==0){cout<<"密码包含非法字符，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key)==3){cout<<"密码全是数字，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key)==4){cout<<"未识别密码，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key)==5){cout<<"密码太短，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key)==6){cout<<"密码全是英文，请重新输入:"<<endl;}
            else if(reader_key_legal(reader_key)==7){cout<<"密码不包含数字，请重新输入:"<<endl;}
            reader_key="";getline(cin,reader_key);
        }

        temp="";cout<<"请再次输入密码"<<endl;getline(cin,temp);
        while(temp=="")
        {
            cout<<"未识别第二次输入的密码，请重新输入"<<endl;getline(cin,temp);
        }
        if(temp==reader_key)
        {
            reader_accout_renewkey(reader_accout,reader_key);cout<<"密码重置成功"<<endl;
        }
        else{cout<<"两次密码输入不一致"<<endl;}
    }
    else if(n0=="2")
    {
        reader_Flag4:
        cout<<"序列号借阅还是书名借阅？（1序列号，2书名）"<<endl;
        n0="";getline(cin,n0);
        if(n0=="1")
        {
            cout<<"请输入序列号"<<endl;book="";getline(cin,book);
            book_borrow(reader_accout,book,"");
        }
        else if(n0=="2")
        {
            cout<<"请输入书名"<<endl;book="";getline(cin,book);
            book_borrow(reader_accout,"",book);
        }
        else{cout<<"未识别操作"<<endl;system("pause");mode_done=11;goto ENDING;}
    }
    else if(n0=="3")
    {
        reader_Flag6:
        cout<<"以什么方式归还，请选择"<<endl<<"1 序列号 2 书名"<<endl;
        n0="";getline(cin,n0);
        if(n0=="1")
        {
            cout<<"请输入序列号"<<endl;book="";getline(cin,book);
            book_return(book,"");
        }
        else if(n0=="2")
        {
            cout<<"请输入书名"<<endl;book="";getline(cin,book);
            book_return("",book);
        }
        else{
            cout<<"未识别选择"<<endl;system("pause");mode_done=13;goto ENDING;
        }
    }
    else if(n0=="4")
    {
        reader_Flag5:
        cout<<"请问一下使用哪种搜索方式？（1序列号，2书名，3作者，4出版社）"<<endl;
        n0="";getline(cin,n0);
        if(n0=="1")
        {
            cout<<"请输入序列号"<<endl;book="";getline(cin,book);
            book_printing(book,"");
        }
        else if(n0=="2")
        {
            cout<<"请输入书名"<<endl;book="";getline(cin,book);
            book_printing("",book);
        }
        else if(n0=="3")
        {
            cout<<"请输入作者名称"<<endl;book="";getline(cin,book);
            book_search_writer(book);
        }
        else if(n0=="4")
        {
            cout<<"请输入出版社"<<endl;book="";getline(cin,book);
            book_search_press(book);
        }
        else
        {
            cout<<"输入非法"<<endl;system("pause");mode_done=12;goto ENDING;
        }
        cout<<"自动返回读者系统"<<endl;system("pause");mode_done=10;goto ENDING;
    }
    else if(n0=="5")
    {
        cout<<"*正在加载读者阅书记录！*"<<endl;system("pause");system("cls");
        reader_readhistory(reader_accout);
    }
    else if(n0=="6")
    {
        //choice="";
        //cout<<"1.根据借书历史推荐"<<endl
        //<<"2.根据书籍作者推荐"<<endl
        //<<"请输入你的选择"<<endl;
        system("cls");
        recommend(reader_accout);cout<<"已自动返回读者模式"<<endl;system("pause");
        mode_done=10;goto ENDING;
    }
    else if(n0=="7")
    {
        cout<<"正在返回登录界面"<<endl;system("pause");mode_done=4;goto ENDING;
    }
    cout<<"已自动返回读者模式"<<endl;system("pause");
    mode_done=10;goto ENDING;
    //
    //排行榜
    rankinglistFlag0:
    system("cls");cout<<"*欢*迎*来*看*本*图*书*馆*的*排*行*榜*"<<endl;system("pause");
    cout<<"              |1.借阅次数前十的图书|"<<endl
        <<"              |2.借阅次数前十的读者|"<<endl
        <<"              |3.最新出版前十的图书|"<<endl
      //<<"              |4.借阅次数前十+的图书|"<<endl
        <<"*******************************************"<<endl
        <<"请选择您想要查看的榜单"<<endl
        <<"（如果想返回菜单，请输入 5）"<<endl;
    n0="";getline(cin,n0);
    if(n0=="1"){system("cls");cout<<"下列是阅读次数前十的书籍"<<endl;
            bookranking_read_ten(); system("pause");   }
    else if(n0=="2")
    {
        system("cls");cout<<"下列是阅读次数前十的读者"<<endl;
        reader_read_ten();system("pause");
    }
    else if(n0=="3")
    {
        system("cls");cout<<"下列是最新出版日期前十的图书"<<endl;
        book_new_rankingten();system("pause");
    }
    else if(n0=="5"){mode_done=0;goto ENDING;}
    else
    {cout<<"*未*识*别*操*作*已*自*动*返*回*菜*单*"<<endl;system("pause");mode_done=0;goto ENDING;}
    cout<<"已自动返回排行榜菜单"<<endl;system("pause");mode_done=14;goto ENDING;
    //
    //游客模式
    visitorFlag:
        system("cls");
        cout<<"**********欢-迎-来-到-游-客-模-式**********"<<endl;
        cout<<"请问一下使用哪种搜索方式？（1序列号--2书名--3作者--4出版社--5返回菜单）"<<endl;
        choice="";getline(cin,choice);
        if(choice=="1")
        {
            cout<<"请输入序列号"<<endl;book="";getline(cin,book);
            book_printing(book,"");
        }
        else if(choice=="2")
        {
            cout<<"请输入书名"<<endl;book="";getline(cin,book);
            book_printing("",book);
        }
        else if(choice=="3")
        {
            cout<<"请输入作者名称"<<endl;book="";getline(cin,book);
            book_search_writer(book);
        }
        else if(choice=="4")
        {
            cout<<"请输入出版社"<<endl;book="";getline(cin,book);
            book_search_press(book);
        }
        else if(choice=="5")
        {
            cout<<"*已*返*回*菜*单--祝*您*生*活*愉*快*"<<endl;mode_done=0;
            system("pause");goto ENDING;
        }
        else
        {
            cout<<"*输入非法*"<<endl;system("pause");mode_done=0;goto ENDING;
        }
     cout<<"*游*玩*愉*快*"<<endl<<"已自动返回菜单"<<endl;mode_done=0;
     system("pause");goto ENDING;


    //
    ENDING:
    system("cls");
    main();
}
