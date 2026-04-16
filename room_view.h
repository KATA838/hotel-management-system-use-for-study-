#pragma once
#include "room_view.h"
#include "room_manager.h"
class RoomView					//定义界面类
{
public:
	void show_menu();			//显示菜单
	void add_room();			//添加客房
	void remove_data();			//删除客房
	void set_room();			//设置客房状态
	void show_all();			//显示所有客房信息
	void run();					//启动酒店管理系统
private:
	GuestRoomManager m_grm;		//客房管理对象
};
