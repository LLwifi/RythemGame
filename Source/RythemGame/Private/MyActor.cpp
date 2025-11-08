// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"

// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();
	
	/*变量/数据机构 定义语法 ：
	* 数据类型 数据名称/变量名;
	*/
	bool IsDead = false;
	int32 Num = 10;
	float Volume = 1.5f;
	//字符
	FString Name = "Xiao Ming";
	FName RowName = "第一行";
	//FText HeroName = "英雄";  FText在C++使用比较麻烦，后面说

	/*获取/设置
	* 获取：直接使用变量名
	* 设置：变量名 = 对应值
	*/
	if (IsDead)
	{
		UE_LOG(LogTemp, Warning, TEXT("死了"));
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("活着"));
	}
	UE_LOG(LogTemp, Warning, TEXT("英雄状态是：%s"), IsDead? TEXT("死了") : TEXT("活着"));//三目运算符
	UE_LOG(LogTemp, Warning, TEXT("数量为：%d"), Num);
	UE_LOG(LogTemp, Warning, TEXT("音量的大小为%f"), Volume);
	UE_LOG(LogTemp, Warning, TEXT("%s"), *Name);//并不是获取要带*符号 而是该打印需要这么写

	
	IsDead = true;
	Num = 20;
	Volume = 2.5f;
	Name = "小强";
	UE_LOG(LogTemp, Warning, TEXT("设置玩后数量为：%d"), Num);
	Num++;//在这一句代码运行完结束后 该值+1
	UE_LOG(LogTemp, Warning, TEXT("Num++数量为：%d"), Num);
	++Num;//在这一句代码运行时 该值+1
	UE_LOG(LogTemp, Warning, TEXT("++Num数量为：%d"), Num);
	Num--;
	UE_LOG(LogTemp, Warning, TEXT("Num--数量为：%d"), Num);
	--Num;
	UE_LOG(LogTemp, Warning, TEXT("--Num数量为：%d"), Num);

	/*运算符
	* 算术运算符
	算术运算符用于基本数学运算
	包括加法（+）、减法（-）、乘法（*）、除法（/）和取模（%）
	自增自减运算符
	自增（++）和自减（--）运算符用于将变量的值增加或减少
	分为前缀形式（如 ++a）和后缀形式（如 a++）
	关系/比较运算符
	关系运算符用于比较两个值的大小关系，返回布尔值（true 或 false）
	包括等于（==）、不等于（!=）、大于（>）、小于（<）、大于等于（>=）和小于等于（<=）
	它们常用于条件语句（如 if、while）中控制程序流程
	逻辑运算符
	逻辑运算符用于组合多个布尔表达式
	包括逻辑与（&&）、逻辑或（||）和逻辑非（!）

	三目运算符
	三目运算符是C++中的条件运算符（? :），它是唯一需要三个操作数的运算符，基本语法形式为：条件 ? 表达式1 : 表达式2
	工作原理：‌
	1. 首先计算条件部分的布尔值
	2. 如果条件为true，则执行表达式1并返回其结果
	3. 如果条件为false，则执行表达式2并返回其结果
	*/
	int a = 10, b = 999;
	Num = (a > b) ? a : b;
	UE_LOG(LogTemp, Warning, TEXT("Num数量为：%d"), Num);


	/*流程控制 if格式/写法
	* if/else if括号内的表达式若返回为true，执行大括号内的代码
	*/
	if (true)
	{
		UE_LOG(LogTemp, Warning, TEXT("这个条件满足，就做这个事"));
	}

	if (true)
	{
		UE_LOG(LogTemp, Warning, TEXT("多个条件判断，哪个满足，就做对应的事"));
	}
	else if (true)//下面可以有若干个else if
	{
		UE_LOG(LogTemp, Warning, TEXT("多个条件判断，哪个满足，就做对应的事"));
	}

	if (true)
	{
		UE_LOG(LogTemp, Warning, TEXT("要么做A，要么做B"));
	}
	else//否则
	{
		UE_LOG(LogTemp, Warning, TEXT("要么做A，要么做B"));
	}

	if (true)
	{
		UE_LOG(LogTemp, Warning, TEXT("我毕业了找工作，如果有人要我，我就去，没人要就回家"));
	}
	else if(true)//中间可以有若干个else if
	{
		UE_LOG(LogTemp, Warning, TEXT("工作1"));
	}
	else if (true)//中间可以有若干个else if
	{
		UE_LOG(LogTemp, Warning, TEXT("工作2"));
	}
	else//否则
	{
		UE_LOG(LogTemp, Warning, TEXT("回家"));
	}

	if (true)
	{
		if (true)
		{
			UE_LOG(LogTemp, Warning, TEXT("if的嵌套使用，根据需求自定义"));
		}
		else
		{
			if (true)
			{

			}
		}

	}

	EMonsterType MonsterType = EMonsterType::Common;
	Num = (int32)MonsterType;
	UE_LOG(LogTemp, Warning, TEXT("Num类型为：%d"), Num);
	MonsterType = (EMonsterType)++Num;
	Num = (int32)MonsterType;
	UE_LOG(LogTemp, Warning, TEXT("Num类型为：%d"), Num);

	FHuman xiaohong;
	xiaohong.Age = 18;
	xiaohong.Gender = false;
	xiaohong.Height = 165.0f;
	xiaohong.Weight = 100.0f;
	xiaohong.Name = "XiaoHong";

	UE_LOG(LogTemp, Warning, TEXT("小红的年龄为：%d"), xiaohong.Gender);
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

