// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor.generated.h"

/*定义枚举
* Type（类型） State（状态）Mode（模式）
* “这个类型（这个枚举）的值，有x种情况（你定义的枚举值）”
* 【默认情况】下第一个枚举值的int值是0
* 优势1：范围选择
* 优势2：名称自解释行
* 优势3：本质就是int32——枚举和int32直接是可以互相转换的
* 注意：枚举有最大值/最大数量的限制 0 到 255
* 
* 劣势：枚举新增或减少时，必须经过编译
*/
UENUM(BlueprintType)
enum class EMonsterType :uint8
{
	None = 0,
	Common = 5,//枚举值1
	Elite,//枚举值2
	Boss = 10,
	NPC
};

/*结构体
* 在UE中 如果想创建该结构体类型的表，需要继承: public FTableRowBase
* UPROPERTY的作用是跟蓝图通讯，怎么通讯是通过【属性标识符】来决定的
* 
*/
USTRUCT(BlueprintType)
struct FHuman : public FTableRowBase
{
	GENERATED_BODY()
	//函数

	//变量
public:
	UPROPERTY(EditAnywhere, DisplayName = "身高")
	float Height = 1650.f;

	UPROPERTY(VisibleAnywhere)
	float Weight;

	//年龄
	UPROPERTY(EditAnywhere)
	int32 Age;

	UPROPERTY(EditAnywhere)
	bool Gender;

	UPROPERTY(EditAnywhere)
	FString Name;

	UPROPERTY(EditAnywhere)
	EMonsterType MonsterType;
};


UCLASS()
class RYTHEMGAME_API AMyActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMyActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
