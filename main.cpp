#define _CRT_SECURE_NO_DEPRECATE 1
#include "guest_room.h"
#include "room_manager.h"
#include "room_view.h"
#include <iostream>
#include "time.h"
#include <string>
using namespace std;
int main()
{
	RoomView grv; //创建类对象
	grv.run();    //启动系统
	return 0;
}