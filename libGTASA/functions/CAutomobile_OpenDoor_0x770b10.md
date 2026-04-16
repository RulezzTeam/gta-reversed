# Function: `OpenDoor`

> **Qualified Name:** `CAutomobile::OpenDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770b10` |
| **Signature** | `void OpenDoor(CAutomobile * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x770b10` .. `0x770dd3` |

## Function Metadata

**Comment:**

Automobile.cpp:1581
DWARF DIE: 10cb2a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OpenDoor(CAutomobile * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x770b10
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void OpenDoor(CAutomobile * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: IsClosed @ 0x31dcf0 | CDoor
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: Open @ 0x32e460 | CDoor
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CDoor * | CDoor
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEve | /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEvent   13   super_CEvent   ""
   13   bool   1   m_bWitnessedFirstHand   ""
   14   int16   2   m_iTaskType   ""
   16   int16   2   m_iFacialTaskType   ""
}
Length: 24 Alignment: 1
 * TYPE: float[4] | float[4
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: eDoors | eDoors
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Automobile.cpp:1581
   DWARF DIE: 10cb2a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OpenDoor(CAutomobile * this, CPed * pPed, int32 index, eDoors
   DoorID, float timeRatio, bool bPlaySoundSample) */

void __thiscall
CAutomobile::OpenDoor
          (CAutomobile *this,CPed *pPed,int32 index,eDoors DoorID,float timeRatio,
          bool bPlaySoundSample)

{
  CDoor *this_00;
  CDamageManager *this_01;
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  uint32 uVar6;
  CEventGroup *this_02;
  undefined4 uVar7;
  undefined4 uVar8;
  CMatrix *pCVar9;
  CEventEditableResponse local_108;
  CPed *local_f0;
  undefined8 uStack_e8;
  undefined1[12] local_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float local_d0 [4];
  CMatrix CStack_c0;
  
                    /* Unresolved local var: float[3] orien@[DW_OP_breg31(sp): +64]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: bool bClosedAtStart@[???]
                       Unresolved local var: CVector posn@[???] */
  if (this->m_aCarNodes[index] == (RwFrame *)0x0) {
    return;
  }
  CMatrix::CMatrix(&CStack_c0,&this->m_aCarNodes[index]->modelling,false);
  fVar4 = CStack_c0.tz;
  fVar3 = CStack_c0.ty;
  fVar2 = CStack_c0.tx;
  this_00 = this->Door + DoorID;
  local_d0[2] = 0.0;
  local_d0[0] = 0.0;
  local_d0[1] = 0.0;
  bVar5 = CDoor::IsClosed(this_00);
  if (bVar5) {
    RwFrameForAllObjects
              (this->m_aCarNodes[index],CVehicleModelInfo::ClearAtomicFlagCB,(void *)0x400);
    CDoor::Open(this_00,timeRatio);
                    /* Begin: inline float RetDoorAngle(CDoor * this) */
    if (((this->Door[DoorID].m_fAngle == this->Door[DoorID].m_fClosedAngle) ||
        (RwFrameForAllObjects
                   (this->m_aCarNodes[index],CVehicleModelInfo::SetAtomicFlagCB,(void *)0x400),
        !bPlaySoundSample)) ||
       (CAEVehicleAudioEntity::AddAudioEvent
                  (&(this->super_CVehicle).m_VehicleAudioEntity,DoorID + 0x4e,0.0),
       pPed == (CPed *)0x0)) goto LAB_00770d54;
                    /* Begin: lexical_block_2
                       Unresolved local var: CEventSoundQuiet eventFootstepNoise@[???]
                       Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
    CEventEditableResponse::CEventEditableResponse(&local_108);
    uStack_e8 = 0xffffffff42700000;
  }
  else {
    CDoor::Open(this_00,timeRatio);
    if (timeRatio != 0.0) goto LAB_00770d54;
    this_01 = &this->Damage;
    uVar6 = CDamageManager::GetDoorStatus(this_01,DoorID);
    if (uVar6 == 1) {
      uVar6 = 0;
LAB_00770c7c:
      CDamageManager::SetDoorStatus(this_01,DoorID,uVar6);
    }
    else {
      uVar6 = CDamageManager::GetDoorStatus(this_01,DoorID);
      if (uVar6 == 3) {
        uVar6 = 2;
        goto LAB_00770c7c;
      }
    }
    if (!bPlaySoundSample) goto LAB_00770d54;
    CAEVehicleAudioEntity::AddAudioEvent
              (&(this->super_CVehicle).m_VehicleAudioEntity,DoorID + 0x54,0.0);
    FindPlayerVehicle(-1,false);
    if (pPed == (CPed *)0x0) goto LAB_00770d54;
                    /* Begin: lexical_block_3
                       Unresolved local var: CEventSoundQuiet eventFootstepNoise@[???]
                       Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
    CEventEditableResponse::CEventEditableResponse(&local_108);
    uStack_e8 = 0xffffffff42f00000;
  }
  local_e0 = 0;
  uStack_dc = 0;
  fStack_d8 = 0.0;
  local_108.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
  local_f0 = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_f0);
  if (uStack_e8._4_4_ == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uStack_e8 = CONCAT44(CTimer::m_snTimeInMilliseconds,(undefined4)uStack_e8);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (local_f0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(local_f0->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    fStack_d8 = (pCVar1->m_translate).super_RwV3d.z;
    uVar7 = (pCVar1->m_translate).super_RwV3d.x;
    uVar8 = (pCVar1->m_translate).super_RwV3d.y;
    local_e0 = uVar7;
    uStack_dc = uVar8;
  }
  this_02 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(this_02,&local_108.super_CEvent,false);
                    /* Begin: inline void ~CEventSoundQuiet(CEventSoundQuiet * this) */
  local_108.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
  if (local_f0 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)local_f0,(CEntity **)&local_f0);
  }
  CEvent::~CEvent(&local_108.super_CEvent);
LAB_00770d54:
                    /* Begin: inline float RetDoorAngle(CDoor * this) */
  local_d0[this->Door[DoorID].m_nAxis] = this->Door[DoorID].m_fAngle;
  CMatrix::SetRotate(&CStack_c0,local_d0[0],local_d0[1],local_d0[2]);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
  CStack_c0.tx = fVar2 + CStack_c0.tx;
  CStack_c0.ty = fVar3 + CStack_c0.ty;
  CStack_c0.tz = fVar4 + CStack_c0.tz;
  CMatrix::UpdateRW(&CStack_c0);
  CMatrix::~CMatrix(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x770b38` | **INT_SEXT** | `(unique, 0x1000015f, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x770b38` | **INT_SEXT** | `(unique, 0x10000167, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x770b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x770b3c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x770b3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8), (unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x770b48` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x770b48` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x770b48` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x770b48` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x770b48` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x770b50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x770b50` | **CBRANCH** | `` | `(ram, 0x770db0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x770b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x770b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x770b60` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 15 | `0x770b60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x770b60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x770b60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x770b60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x770b60` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x770b60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x770b60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x770b60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x770b60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x770b60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x770b60` | **COPY** | `(unique, 0x1000044c, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 26 | `0x770b60` | **COPY** | `(unique, 0x10000450, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 27 | `0x770b60` | **COPY** | `(unique, 0x10000454, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 28 | `0x770b78` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x770b78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019f, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x770b80` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x770b84` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 32 | `0x770b84` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x770b84` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x770b8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dcf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x770b8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x770b8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x770b8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x770b8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x770b8c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x770b8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x770b8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x770b8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x770b8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x770b8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x770b8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x770b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x770b90` | **CBRANCH** | `` | `(ram, 0x770c20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x770b94` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x770b94` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8), (unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x770b9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 51 | `0x770ba8` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000137, 8), (...` | Direct function call |
| 52 | `0x770ba8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x770ba8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x770ba8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x770ba8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x770ba8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x770ba8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x770ba8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x770ba8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x770ba8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x770ba8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x770ba8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x770ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x770ba8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0x55f97c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x770bb4` | **CALL** | `` | `(ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 66 | `0x770bb4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x770bb4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x770bb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x770bb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x770bb4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x770bb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x770bb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x770bb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x770bb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x770bb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x770bb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x770bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x770bc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x770bc0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x770bc0` | **PTRADD** | `(unique, 0x10000347, 8)` | `(unique, 0x100001ef, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x770bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000347, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x770bc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x770bc4` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x770bc4` | **PTRADD** | `(unique, 0x10000357, 8)` | `(unique, 0x10000207, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x770bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000357, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x770bc8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 87 | `0x770bcc` | **CBRANCH** | `` | `(ram, 0x770d54, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 88 | `0x770bd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 89 | `0x770be0` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000012f, 8), (...` | Direct function call |
| 90 | `0x770be0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x770be0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x770be0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x770be0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x770be0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x770be0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x770be0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x770be0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x770be0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x770be0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x770be0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x770be0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x770be0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x770be4` | **CBRANCH** | `` | `(ram, 0x770d54, 1), (unique, 0x10000418, 1)` | Conditional branch based on boolean condition |
| 104 | `0x770be4` | **BOOL_NEGATE** | `(unique, 0x10000418, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 105 | `0x770be8` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x770be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000217, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x770bec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x4e, 4)` | Integer addition |
| 108 | `0x770bf4` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (cons...` | Direct function call |
| 109 | `0x770bf4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x770bf4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x770bf4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x770bf4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x770bf4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x770bf4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x770bf4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x770bf4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x770bf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x770bf4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x770bf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x770bf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x770bf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x770bf8` | **CBRANCH** | `` | `(ram, 0x770d54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x770bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x770c04` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 125 | `0x770c04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x770c04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x770c04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x770c04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x770c04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x770c04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x770c14` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x770c18` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffff42700000, 8)` | Direct copy/assignment of a value |
| 133 | `0x770c1c` | **BRANCH** | `` | `(ram, 0x770cc4, 1)` | Unconditional jump to target address |
| 134 | `0x770c28` | **CALL** | `` | `(ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 135 | `0x770c28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x770c28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x770c28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x770c28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x770c28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x770c28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x770c28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x770c28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x770c28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x770c28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x770c28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x770c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x770c2c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 148 | `0x770c30` | **CBRANCH** | `` | `(ram, 0x770d54, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 149 | `0x770c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x770c40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4018, 4)` | Direct function call |
| 151 | `0x770c40` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x770c40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x770c40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x770c40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x770c40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x770c40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x770c40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x770c40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x770c40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x770c40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x770c40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x770c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x770c44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 164 | `0x770c48` | **CBRANCH** | `` | `(ram, 0x770c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x770c54` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x770c58` | **BRANCH** | `` | `(ram, 0x770c7c, 1)` | Unconditional jump to target address |
| 167 | `0x770c64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4018, 4)` | Direct function call |
| 168 | `0x770c64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x770c64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x770c64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x770c64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x770c64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x770c64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x770c64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x770c64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x770c64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x770c64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x770c64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x770c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x770c68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 181 | `0x770c6c` | **CBRANCH** | `` | `(ram, 0x770c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x770c70` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 183 | `0x770c7c` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4018, 4), (reg...` | Direct function call |
| 184 | `0x770c7c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x770c7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x770c7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x770c7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x770c7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x770c7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x770c7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x770c7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x770c7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x770c7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x770c7c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x770c7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x770c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x770c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x770c7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x770c80` | **CBRANCH** | `` | `(ram, 0x770d54, 1), (unique, 0x1000041a, 1)` | Conditional branch based on boolean condition |
| 210 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x770c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x770c80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x770c80` | **BOOL_NEGATE** | `(unique, 0x1000041a, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 223 | `0x770c84` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x770c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023f, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x770c88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x54, 4)` | Integer addition |
| 226 | `0x770c90` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (cons...` | Direct function call |
| 227 | `0x770c90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x770c90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x770c90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x770c90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x770c90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x770c90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x770c90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x770c90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x770c90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x770c90` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x770c90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x770c90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x770c9c` | **CALL** | `` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 240 | `0x770c9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x770c9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x770c9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x770c9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x770c9c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x770c9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x770c9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x770c9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x770c9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x770c9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x770c9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x770c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x770ca0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 253 | `0x770ca0` | **CBRANCH** | `` | `(ram, 0x770d54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 254 | `0x770ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x770cac` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 256 | `0x770cac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x770cac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x770cac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x770cac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x770cac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x770cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x770cc0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffff42f00000, 8)` | Direct copy/assignment of a value |
| 263 | `0x770cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x770cc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x770cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x770cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x770cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x770cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x770cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x770cc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x770cd8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 272 | `0x770cdc` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 273 | `0x770cdc` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x770ce0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000498, 8), (unique, 0x100004a0, 8)` | Direct function call |
| 275 | `0x770ce0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10000468, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x770ce0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x10000480, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x770ce0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x4048, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x770ce0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x770ce0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x770ce0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x770ce0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x770ce0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x770ce0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x770ce0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x770ce0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x770ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x770ce0` | **COPY** | `(unique, 0x10000468, 8)` | `(unique, 0x10000490, 8)` | Direct copy/assignment of a value |
| 288 | `0x770ce0` | **COPY** | `(unique, 0x10000480, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 289 | `0x770ce0` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 290 | `0x770ce0` | **CAST** | `(unique, 0x10000498, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 291 | `0x770ce0` | **CAST** | `(unique, 0x100004a0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 292 | `0x770ce4` | **SUBPIECE** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x770ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 294 | `0x770cec` | **CBRANCH** | `` | `(ram, 0x770d28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x770cfc` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x770cfc` | **PIECE** | `(stack, 0xffffffffffffff18, 8)` | `(ram, 0xcdc558, 4), (stack, 0xffffffffffffff18, 4)` | Concatenate two values into a larger one |
| 297 | `0x770d04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x770d04` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x770d04` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x770d04` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x770d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x770d08` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x770d08` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x770d08` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x770d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x770d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x770d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x770d14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x770d14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000458, 8), (unique, 0x10000460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x770d14` | **COPY** | `(unique, 0x10000458, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 311 | `0x770d14` | **COPY** | `(unique, 0x10000460, 8)` | `(unique, 0x100004a8, 8)` | Direct copy/assignment of a value |
| 312 | `0x770d14` | **CAST** | `(unique, 0x100004a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 313 | `0x770d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x770d18` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x770d18` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x770d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000397, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x770d20` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x770d20` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x770d20` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x770d20` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x770d20` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x770d20` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x1000043c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x770d20` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8)` | Load value from memory address |
| 324 | `0x770d20` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 325 | `0x770d24` | **COPY** | `(unique, 0x10000488, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 326 | `0x770d24` | **COPY** | `(unique, 0x1000048c, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 327 | `0x770d28` | **CALL** | `(unique, 0x100004b0, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 328 | `0x770d28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x770d28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x770d28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x770d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x770d28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x770d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x10000488, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x770d28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x770d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x1000048c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x770d28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x770d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x770d28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x770d28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x770d28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x770d28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x770d28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x770d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x770d28` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 345 | `0x770d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x770d34` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x100004b8, 8), (...` | Direct function call |
| 347 | `0x770d34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x770d34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x770d34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x770d34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x770d34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x770d34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x770d34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x770d34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x770d34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x770d34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x770d34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x770d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x770d34` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x770d40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 361 | `0x770d40` | **CBRANCH** | `` | `(ram, 0x770d4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 362 | `0x770d40` | **COPY** | `(unique, 0x10000478, 8)` | `(unique, 0x100004c0, 8)` | Direct copy/assignment of a value |
| 363 | `0x770d40` | **CAST** | `(unique, 0x100004c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 364 | `0x770d48` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100004c8, 8), (unique, 0x100004d0, 8)` | Direct function call |
| 365 | `0x770d48` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10000470, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x770d48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x770d48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x770d48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x770d48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x770d48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x770d48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x770d48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x770d48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x770d48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x770d48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x770d48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x770d48` | **COPY** | `(unique, 0x10000470, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 378 | `0x770d48` | **CAST** | `(unique, 0x100004c8, 8)` | `(stack, 0xffffffffffffff10, 8)` | Type cast without changing bit representation |
| 379 | `0x770d48` | **CAST** | `(unique, 0x100004d0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 380 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10000478, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x770d4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x770d4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x770d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x770d50` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x100004d8, 8)` | Direct function call |
| 394 | `0x770d50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x770d50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x770d50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x770d50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x770d50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x770d50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x770d50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x770d50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x770d50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x770d50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x770d50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x770d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x770d50` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 407 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x770d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x770d54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x770d5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x770d5c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x770d5c` | **PTRADD** | `(unique, 0x100003af, 8)` | `(unique, 0x100002cf, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x770d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003af, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x770d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 424 | `0x770d60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 425 | `0x770d60` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x770d60` | **PTRADD** | `(unique, 0x100003bf, 8)` | `(unique, 0x100002e7, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x770d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bf, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x770d68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x770d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 430 | `0x770d6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x770d6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x770d6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x770d6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x770d6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x770d6c` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x770d6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000030f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x770d70` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 438 | `0x770d70` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 439 | `0x770d78` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff30,...` | Direct function call |
| 440 | `0x770d78` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x770d78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x770d78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x770d78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x770d78` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x770d78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x770d78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x770d78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x770d78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x770d78` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x770d78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x770d78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x770d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x770d84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000044c, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 454 | `0x770d90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000450, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 455 | `0x770d9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000454, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 456 | `0x770da4` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 457 | `0x770da4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x770da4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x770da4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x770da4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x770da4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x770da4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x770da4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x770da4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x770da4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x770da4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x770da4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x770da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x770da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x770dac` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 471 | `0x770dac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x770dac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x770dac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x770dac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x770dac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x770dac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x770dac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x770dac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x770dac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x770dac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x770dac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x770dac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x770db0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 484 | `0x770dd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 485 | `0x770dd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 486 | `0x770dd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 487 | `0x770dd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3086 | 3132 | 46 |
| this_00 | (unique, 0x23700, 8) | ? | — | 126 | 3142 | 3016 |
| this_01 | (unique, 0x23700, 8) | ? | — | 569 | 3110 | 2541 |
| CStack_c0 | (register, 0x5000, 4) | ? | — | 435 | 2561 | 2126 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2541 | 2541 | 0 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2541 | 3195 | 654 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2542 | 2550 | 8 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2550 | 2551 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2551 | 2565 | 14 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2552 | 2565 | 13 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2553 | 2565 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2554 | 2564 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2543 | 2565 | 22 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2544 | 2567 | 23 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2545 | 2567 | 22 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2546 | 2566 | 20 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2546 | 2567 | 21 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2547 | 2566 | 19 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2547 | 2548 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2548 | 2565 | 17 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2549 | 2564 | 15 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2555 | 2564 | 9 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2555 | 2556 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2556 | 2557 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2557 | 2568 | 11 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2558 | 2568 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2559 | 2568 | 9 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2559 | 2565 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2563 | 2565 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2560 | 2563 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 435 | 2560 | 2125 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2561 | 2562 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2562 | 2562 | 0 |
| uStack_dc | (unique, 0x1000048c, 4) | ? | — | 2449 | 3205 | 756 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2421 | 2421 | 0 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2421 | 2422 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2422 | 2430 | 8 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2430 | 2431 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2431 | 2445 | 14 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2432 | 2445 | 13 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2433 | 2445 | 12 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2423 | 2445 | 22 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2424 | 2447 | 23 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2425 | 2447 | 22 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2426 | 2446 | 20 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2426 | 2447 | 21 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2427 | 2446 | 19 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2427 | 2428 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2428 | 2445 | 17 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2389 | 2435 | 46 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2435 | 2449 | 14 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2436 | 2437 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2436 | 2449 | 13 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2437 | 2448 | 11 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2438 | 2448 | 10 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2439 | 2448 | 9 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2439 | 2445 | 6 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2440 | 2445 | 5 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2440 | 2441 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2441 | 2442 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2442 | 2442 | 0 |
| fStack_d8 | (unique, 0x48f00, 4) | ? | — | 332 | 2479 | 2147 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2451 | 2451 | 0 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2451 | 2452 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2452 | 2460 | 8 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2460 | 2461 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2461 | 2475 | 14 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2462 | 2475 | 13 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2463 | 2475 | 12 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2453 | 2475 | 22 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2454 | 2477 | 23 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2455 | 2477 | 22 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2456 | 2476 | 20 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2456 | 2477 | 21 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2457 | 2476 | 19 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2457 | 2458 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2458 | 2475 | 17 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2390 | 2465 | 75 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2465 | 2479 | 14 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2466 | 2467 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2466 | 2479 | 13 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2467 | 2478 | 11 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2468 | 2478 | 10 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2469 | 2478 | 9 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2469 | 2475 | 6 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2470 | 2475 | 5 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2470 | 2471 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2471 | 2472 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2472 | 2472 | 0 |
| uStack_e8 | (register, 0x4048, 8) | ? | — | 1348 | 2371 | 1023 |
| uStack_e8 | (register, 0x4048, 8) | ? | — | 248 | 1348 | 1100 |
| uStack_e8 | (register, 0x4048, 8) | ? | — | 651 | 1348 | 697 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2357 | 2357 | 0 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2357 | 2358 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2358 | 2366 | 8 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2366 | 2367 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2367 | 2381 | 14 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2368 | 2381 | 13 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2369 | 2381 | 12 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2359 | 2381 | 22 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2360 | 2383 | 23 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2361 | 2383 | 22 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2362 | 2382 | 20 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2362 | 2383 | 21 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2363 | 2382 | 19 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2363 | 2364 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2364 | 2381 | 17 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2354 | 2385 | 31 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2356 | 2385 | 29 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2372 | 2373 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2372 | 2385 | 13 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2373 | 2384 | 11 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2374 | 2384 | 10 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2375 | 2384 | 9 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2375 | 2381 | 6 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2376 | 2381 | 5 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2376 | 2377 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2377 | 2378 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2378 | 2378 | 0 |
| this_02 | (register, 0x4000, 8) | ? | — | 352 | 3210 | 2858 |
| uVar7 | (register, 0x4040, 4) | ? | — | 3193 | 3204 | 11 |
| bVar5 | (register, 0x4000, 1) | ? | — | 126 | 131 | 5 |
| uVar6 | (register, 0x4000, 4) | ? | — | 569 | 575 | 6 |
| uVar6 | (register, 0x4000, 4) | ? | — | 655 | 661 | 6 |
| uVar6 | (register, 0x4010, 4) | ? | — | 588 | 2258 | 1670 |
| uVar6 | (register, 0x4010, 4) | ? | — | 2257 | 2258 | 1 |
| uVar6 | (register, 0x4010, 4) | ? | — | 2258 | 2259 | 1 |
| fVar3 | (unique, 0x10000450, 4) | ? | — | 448 | 3196 | 2748 |
| fVar4 | (unique, 0x10000454, 4) | ? | — | 461 | 3197 | 2736 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 825 | 3189 | 2364 |
| pCVar1 | (unique, 0x10000458, 8) | ? | — | 825 | 3198 | 2373 |
| pCVar1 | (unique, 0x10000460, 8) | ? | — | 825 | 3199 | 2374 |
| fVar2 | (unique, 0x1000044c, 4) | ? | — | 435 | 3195 | 2760 |
| local_108 | (unique, 0x10000468, 8) | ? | — | 2310 | 3200 | 890 |
| local_108 | (unique, 0x10000470, 8) | ? | — | 2313 | 3201 | 888 |
| local_108 | (unique, 0x10000478, 8) | ? | — | 2323 | 3202 | 879 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2296 | 2296 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2296 | 2297 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2297 | 2305 | 8 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2305 | 2306 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2306 | 2320 | 14 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2307 | 2320 | 13 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2308 | 2320 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2298 | 2320 | 22 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2299 | 2322 | 23 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2300 | 2322 | 22 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2301 | 2321 | 20 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2301 | 2322 | 21 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2302 | 2321 | 19 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2302 | 2303 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2303 | 2320 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2310 | 2311 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2311 | 2312 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2312 | 2312 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2313 | 2323 | 10 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2314 | 2323 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2314 | 2320 | 6 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2315 | 2320 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2315 | 2316 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2316 | 2317 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2317 | 2317 | 0 |
| local_e0 | (unique, 0x10000488, 4) | ? | — | 2419 | 3204 | 785 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2391 | 2391 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2391 | 2392 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2392 | 2400 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2400 | 2401 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2401 | 2415 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2402 | 2415 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2403 | 2415 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2393 | 2415 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2394 | 2417 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2395 | 2417 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2396 | 2416 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2396 | 2417 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2397 | 2416 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2397 | 2398 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2398 | 2415 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 269 | 2405 | 2136 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2405 | 2419 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2406 | 2407 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2406 | 2419 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2407 | 2418 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2408 | 2418 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2409 | 2418 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2409 | 2415 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2410 | 2415 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2410 | 2411 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2411 | 2412 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2412 | 2412 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2484 | 3183 | 699 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2484 | 2492 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2492 | 2493 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2493 | 2507 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2494 | 2507 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2495 | 2507 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2496 | 2506 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2485 | 2507 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2486 | 2509 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2487 | 2509 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2488 | 2508 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2488 | 2509 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2489 | 2508 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2489 | 2490 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2490 | 2507 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2491 | 2506 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2497 | 2506 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2497 | 2498 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2498 | 2499 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2499 | 2510 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2500 | 2510 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2501 | 2510 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2501 | 2507 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2505 | 2507 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2481 | 2505 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2502 | 2503 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2503 | 2504 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2504 | 2504 | 0 |
| local_f0 | (unique, 0x10000480, 8) | ? | — | 2339 | 3203 | 864 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2325 | 2325 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2325 | 2326 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2326 | 2334 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2334 | 2335 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2335 | 2349 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2336 | 2349 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2337 | 2349 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2327 | 2349 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2328 | 2351 | 23 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2329 | 2351 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2330 | 2350 | 20 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2330 | 2351 | 21 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2331 | 2350 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2331 | 2332 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2332 | 2349 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2339 | 3116 | 777 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2340 | 2341 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 357 | 3213 | 2856 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2342 | 2352 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2343 | 2352 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2343 | 2349 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2344 | 2349 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2344 | 2345 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2345 | 2346 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2346 | 2346 | 0 |
| uVar8 | (register, 0x4044, 4) | ? | — | 3194 | 3205 | 11 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 302 | 3118 | 2816 |
| pPed | (register, 0x4008, 8) | ? | — | 218 | 3207 | 2989 |
| DoorID | (register, 0x4018, 4) | ? | — | 206 | 3182 | 2976 |
| index | (register, 0x4010, 4) | ? | — | 3083 | 3084 | 1 |
| bPlaySoundSample | (register, 0x4020, 1) | ? | — | 3174 | 3176 | 2 |
| timeRatio | (register, 0x5000, 4) | ? | — | 152 | 2248 | 2096 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| pPed | CPed * | 1 |
| DoorID | eDoors | 1 |
| index | typedef int32 sdword | 1 |
| bPlaySoundSample | bool | 1 |
| timeRatio | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | 0x770c7c | INDIRECT@0x770c7c |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | 0x770c80 | INDIRECT@0x770c90, MULTIEQUAL@0x770d54 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | 0x770cc4 | INDIRECT@0x770ce0 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | 0x770d4c | INDIRECT@0x770d50 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | 0x770d54 | INDIRECT@0x770d6c |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x770c7c | INDIRECT@0x770c7c |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x770c80 | INDIRECT@0x770c90, MULTIEQUAL@0x770d54 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x770d28 | INDIRECT@0x770d28 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x770d4c | INDIRECT@0x770d50 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x770d54 | INDIRECT@0x770d78 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x770c7c | INDIRECT@0x770c7c |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x770c80 | INDIRECT@0x770c90, MULTIEQUAL@0x770d54 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x770d28 | INDIRECT@0x770d28 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x770d4c | INDIRECT@0x770d50 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x770d54 | INDIRECT@0x770d78 |
| uStack_e8 | (register, 0x4048, 8) | 0x770cc4 | INDIRECT@0x770ce0 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x770c7c | INDIRECT@0x770c7c |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x770c80 | INDIRECT@0x770c90, MULTIEQUAL@0x770d54 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x770d28 | INDIRECT@0x770d28 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x770d4c | INDIRECT@0x770d50 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x770d54 | INDIRECT@0x770d78 |
| uVar6 | (register, 0x4010, 4) | 0x770c7c | CALL@0x770c7c |
| pCVar1 | (unique, 0x3b500, 8) | 0x770d14 | PTRSUB@0x770d18, PTRSUB@0x770d20, PTRSUB@0x770d20 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x770c7c | INDIRECT@0x770c7c |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x770c80 | INDIRECT@0x770c90, MULTIEQUAL@0x770d54 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x770d4c | INDIRECT@0x770d50 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x770d54 | INDIRECT@0x770d78 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770c7c | INDIRECT@0x770c7c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770c80 | INDIRECT@0x770c90, MULTIEQUAL@0x770d54 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770d28 | INDIRECT@0x770d28 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770d4c | INDIRECT@0x770d50 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x770d54 | INDIRECT@0x770d78 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x770c7c | INDIRECT@0x770c7c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x770c80 | INDIRECT@0x770c90, MULTIEQUAL@0x770d54 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x770cc4 | INDIRECT@0x770ce0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x770d4c | INDIRECT@0x770d50 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x770d54 | INDIRECT@0x770d6c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x770c7c | INDIRECT@0x770c7c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x770c80 | INDIRECT@0x770c90, MULTIEQUAL@0x770d54 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x770d4c | INDIRECT@0x770d50 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x770d54 | INDIRECT@0x770d78 |

### SSA Def-Use Graph

Nodes: 250 | Edges: 586

## Decompiler AST

Nodes: 1001 | Edges: 1000

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x770b10 | — |
| block_1 | BlockNode | B1 | 0x770db0 | — |
| block_2 | BlockNode | B2 | 0x770b54 | — |
| block_3 | BlockNode | B3 | 0x770c20 | — |
| block_4 | BlockNode | B4 | 0x770c34 | — |
| block_5 | BlockNode | B5 | 0x770c5c | — |
| block_6 | BlockNode | B6 | 0x770c70 | — |
| block_7 | BlockNode | B7 | 0x770c4c | — |
| block_8 | BlockNode | B8 | 0x770c7c | — |
| block_9 | BlockNode | B9 | 0x770c80 | — |
| block_10 | BlockNode | B10 | 0x770c84 | — |
| block_11 | BlockNode | B11 | 0x770ca4 | — |
| block_12 | BlockNode | B12 | 0x770b94 | — |
| block_13 | BlockNode | B13 | 0x770bd0 | — |
| block_14 | BlockNode | B14 | 0x770be8 | — |
| block_15 | BlockNode | B15 | 0x770bfc | — |
| block_16 | BlockNode | B16 | 0x770cc4 | — |
| block_17 | BlockNode | B17 | 0x770cf0 | — |
| block_18 | BlockNode | B18 | 0x770d14 | — |
| block_19 | BlockNode | B19 | 0x770d14 | — |
| block_20 | BlockNode | B20 | 0x770d28 | — |
| block_21 | BlockNode | B21 | 0x770d44 | — |
| block_22 | BlockNode | B22 | 0x770d4c | — |
| block_23 | BlockNode | B23 | 0x770d54 | — |
| stmt_0 | StmtNode | assignment | 0x770b38 | 0 |
| expr_1 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x770b38 | 1 |
| expr_3 | ExprNode | (unique, 0x10000167, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x770b3c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x770b3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x770b3c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8), (unique, 0x1000015f, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x770b48 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x4018, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x770b48 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x770b48 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x770b48 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x770b48 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x4018, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x770b50 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x770b50 | 11 |
| expr_23 | ExprNode | None (ram, 0x770db0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x770b54 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x770b58 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_28 | StmtNode | call | 0x770b60 | 14 |
| expr_29 | ExprNode | None (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_30 | StmtNode | assignment | 0x770b60 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x770b60 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x54, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x770b60 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x54, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x770b60 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x770b60 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x770b60 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x770b60 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x770b60 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x770b60 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x770b60 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x770b60 | 25 |
| expr_51 | ExprNode | (unique, 0x1000044c, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x770b60 | 26 |
| expr_53 | ExprNode | (unique, 0x10000450, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x770b60 | 27 |
| expr_55 | ExprNode | (unique, 0x10000454, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x770b78 | 28 |
| expr_57 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x770b78 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019f, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_60 | StmtNode | assignment | 0x770b80 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x770b84 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x770b84 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff30, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x770b84 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff34, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x770b8c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x31dcf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x770b8c | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x7e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x770b8c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x7e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x770b8c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x7e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x770b8c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x7e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x770b8c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x7e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x770b8c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x7e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x770b8c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x770b8c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x7e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x770b8c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x7e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x770b8c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x770b8c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x770b8c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x770b90 | 47 |
| expr_95 | ExprNode | None (ram, 0x770c20, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x770b94 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x770b94 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8), (unique, 0x10000167, 8), (const... | — | — |
| stmt_100 | StmtNode | load | 0x770b9c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | call | 0x770ba8 | 51 |
| expr_103 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000137, 8), (con... | — | — |
| stmt_104 | StmtNode | assignment | 0x770ba8 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x92, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x770ba8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x92, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x770ba8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x92, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x770ba8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x92, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x770ba8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x92, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x770ba8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x92, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x770ba8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x92, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x770ba8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x770ba8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x92, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x770ba8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x92, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x770ba8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x92, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x770ba8 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x770ba8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0x55f97c, 8) | — | — |
| stmt_130 | StmtNode | call | 0x770bb4 | 65 |
| expr_131 | ExprNode | None (ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x770bb4 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x98, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x770bb4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x98, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x770bb4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x98, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x770bb4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x98, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x770bb4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x98, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x770bb4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x98, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x770bb4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x98, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x770bb4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x98, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x770bb4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x98, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x770bb4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x770bb4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x98, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x770bb4 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_156 | StmtNode | load | 0x770bc0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x770bc0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x770bc0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100001ef, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x770bc0 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000347, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | load | 0x770bc4 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x770bc4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x770bc4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000207, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x770bc4 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000357, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x770bc8 | 86 |
| expr_173 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x770bcc | 87 |
| expr_175 | ExprNode | None (ram, 0x770d54, 1), (register, 0x101, 1) | — | — |
| stmt_176 | StmtNode | load | 0x770bd4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | call | 0x770be0 | 89 |
| expr_179 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000012f, 8), (con... | — | — |
| stmt_180 | StmtNode | assignment | 0x770be0 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xbe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x770be0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xbe, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x770be0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xbe, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x770be0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xbe, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x770be0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xbe, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x770be0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xbe, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x770be0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xbe, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x770be0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xbe, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x770be0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xbe, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x770be0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xbe, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x770be0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xbe, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x770be0 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x770be0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x770be4 | 103 |
| expr_207 | ExprNode | None (ram, 0x770d54, 1), (unique, 0x10000418, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x770be4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000418, 1) (register, 0x4020, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x770be8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x770be8 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000217, 8), (const, 0x198, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x770bec | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x4e, 4) | — | — |
| stmt_216 | StmtNode | call | 0x770bf4 | 108 |
| expr_217 | ExprNode | None (ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (const, ... | — | — |
| stmt_218 | StmtNode | assignment | 0x770bf4 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xd9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x770bf4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xd9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x770bf4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xd9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x770bf4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xd9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x770bf4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xd9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x770bf4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xd9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x770bf4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xd9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x770bf4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xd9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x770bf4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x770bf4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x770bf4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x770bf4 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x770bf8 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x770bf8 | 122 |
| expr_245 | ExprNode | None (ram, 0x770d54, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x770bfc | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x770c04 | 124 |
| expr_249 | ExprNode | None (ram, 0x319300, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x770c04 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xeb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x770c04 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xeb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x770c04 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xeb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x770c04 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xeb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x770c04 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xeb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x770c04 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x770c14 | 131 |
| expr_263 | ExprNode | (register, 0x40a8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x770c18 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0xffffffff42700000, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x770c1c | 133 |
| expr_267 | ExprNode | None (ram, 0x770cc4, 1) | — | — |
| stmt_268 | StmtNode | call | 0x770c28 | 134 |
| expr_269 | ExprNode | None (ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x770c28 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x21f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x770c28 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x21f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x770c28 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x21f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x770c28 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x21f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x770c28 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x21f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x770c28 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x21f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x770c28 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x21f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x770c28 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x21f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x770c28 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x21f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x770c28 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x21f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x770c28 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x21f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x770c28 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x770c2c | 147 |
| expr_295 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x770c30 | 148 |
| expr_297 | ExprNode | None (ram, 0x770d54, 1), (register, 0x101, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x770c34 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_300 | StmtNode | call | 0x770c40 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x770c40 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x239, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x770c40 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x239, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x770c40 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x239, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x770c40 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x239, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x770c40 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x239, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x770c40 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x239, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x770c40 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x239, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x770c40 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x239, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x770c40 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x239, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x770c40 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x239, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x770c40 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x239, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x770c40 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x239, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x770c44 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x770c48 | 164 |
| expr_329 | ExprNode | None (ram, 0x770c5c, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x770c54 | 165 |
| expr_331 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x770c58 | 166 |
| expr_333 | ExprNode | None (ram, 0x770c7c, 1) | — | — |
| stmt_334 | StmtNode | call | 0x770c64 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_336 | StmtNode | assignment | 0x770c64 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x28f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x770c64 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x28f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x770c64 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x28f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x770c64 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x28f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x770c64 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x28f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x770c64 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x28f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x770c64 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x28f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x770c64 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x28f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x770c64 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x28f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x770c64 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x28f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x770c64 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x28f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x770c64 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x770c68 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x770c6c | 181 |
| expr_363 | ExprNode | None (ram, 0x770c80, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x770c70 | 182 |
| expr_365 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_366 | StmtNode | call | 0x770c7c | 183 |
| expr_367 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4018, 4), (regist... | — | — |
| stmt_368 | StmtNode | assignment | 0x770c7c | 184 |
| expr_369 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x770c7c | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x24c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x770c7c | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x770c7c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x24c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x770c7c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x770c7c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x24c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x770c7c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x770c7c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x24c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x770c7c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x770c7c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x24c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x770c7c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x770c7c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x24c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x770c7c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x770c7c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x24c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x770c7c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x770c7c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x24c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x770c7c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x770c7c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x24c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x770c7c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x770c7c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x24c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x770c7c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x770c7c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x24c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x770c7c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x770c7c | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x770c7c | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x770c80 | 209 |
| expr_419 | ExprNode | None (ram, 0x770d54, 1), (unique, 0x1000041a, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x770c80 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x770c80 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x770c80 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x770c80 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x770c80 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x770c80 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x770c80 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x770c80 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x770c80 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x770c80 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x770c80 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x770c80 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x770c80 | 222 |
| expr_445 | ExprNode | (unique, 0x1000041a, 1) (register, 0x4020, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x770c84 | 223 |
| expr_447 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x770c84 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023f, 8), (const, 0x198, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x770c88 | 225 |
| expr_451 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x54, 4) | — | — |
| stmt_452 | StmtNode | call | 0x770c90 | 226 |
| expr_453 | ExprNode | None (ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (const, ... | — | — |
| stmt_454 | StmtNode | assignment | 0x770c90 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x267, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x770c90 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x267, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x770c90 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x267, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x770c90 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x267, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x770c90 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x267, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x770c90 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x267, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x770c90 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x267, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x770c90 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x267, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x770c90 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x267, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x770c90 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x267, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x770c90 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x770b38 | (unique, 0x1000015f, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x1000015f, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x770b38 | (unique, 0x10000167, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x10000167, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x770b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x770b3c | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 4 | 0x770b3c | (unique, 0xc200, 8) = ptradd((unique, 0x10000177, 8), (unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8), (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 5 | 0x770b48 | (register, 0x40a8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a8, 8) | (register, 0x4018, 4) | inferred |
| 6 | 0x770b48 | (register, 0x40a8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a8, 8) | (register, 0x4018, 4) | inferred |
| 7 | 0x770b48 | (register, 0x40a8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a8, 8) | (register, 0x4018, 4) | inferred |
| 8 | 0x770b48 | (register, 0x40a8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a8, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x770b48 | (register, 0x40a8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a8, 8) | (register, 0x4018, 4) | inferred |
| 10 | 0x770b50 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x770b50 | if ((unique, 0x31600, 1)) goto (ram, 0x770db0, 1) |  | (ram, 0x770db0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x770b54 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 13 | 0x770b58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 14 | 0x770b60 | (ram, 0x320c40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 15 | 0x770b60 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x54, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x54, 4) | inferred |
| 16 | 0x770b60 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x54, 4) | inferred |
| 17 | 0x770b60 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x54, 4) | inferred |
| 18 | 0x770b60 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x54, 4) | inferred |
| 19 | 0x770b60 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x54, 4) | inferred |
| 20 | 0x770b60 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x54, 4) | inferred |
| 21 | 0x770b60 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x54, 4) | inferred |
| 22 | 0x770b60 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x54, 4) | inferred |
| 23 | 0x770b60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | inferred |
| 24 | 0x770b60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 25 | 0x770b60 | (unique, 0x1000044c, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x1000044c, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 26 | 0x770b60 | (unique, 0x10000450, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000450, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 27 | 0x770b60 | (unique, 0x10000454, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x10000454, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 28 | 0x770b78 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 29 | 0x770b78 | (unique, 0x23700, 8) = ptradd((unique, 0x1000019f, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019f, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 30 | 0x770b80 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x770b84 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 32 | 0x770b84 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x770b84 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x770b8c | (register, 0x4000, 1) = (ram, 0x31dcf0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31dcf0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x770b8c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x7e, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x7e, 4) | inferred |
| 36 | 0x770b8c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x7e, 4) | inferred |
| 37 | 0x770b8c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x7e, 4) | inferred |
| 38 | 0x770b8c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x7e, 4) | inferred |
| 39 | 0x770b8c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x7e, 4) | inferred |
| 40 | 0x770b8c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7e, 4) | inferred |
| 41 | 0x770b8c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x7e, 4) | inferred |
| 42 | 0x770b8c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7e, 4) | inferred |
| 43 | 0x770b8c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7e, 4) | inferred |
| 44 | 0x770b8c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7e, 4) | inferred |
| 45 | 0x770b8c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7e, 4) | inferred |
| 46 | 0x770b8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 47 | 0x770b90 | if ((register, 0x4000, 1)) goto (ram, 0x770c20, 1) |  | (ram, 0x770c20, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x770b94 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 49 | 0x770b94 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b7, 8), (unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8), (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 50 | 0x770b9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 51 | 0x770ba8 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000137, 8), (const, 0x400, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000137, 8),... | inferred |
| 52 | 0x770ba8 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x92, 4) | inferred |
| 53 | 0x770ba8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x92, 4) | inferred |
| 54 | 0x770ba8 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x92, 4) | inferred |
| 55 | 0x770ba8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x92, 4) | inferred |
| 56 | 0x770ba8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x92, 4) | inferred |
| 57 | 0x770ba8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x92, 4) | inferred |
| 58 | 0x770ba8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x92, 4) | inferred |
| 59 | 0x770ba8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x92, 4) | inferred |
| 60 | 0x770ba8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x92, 4) | inferred |
| 61 | 0x770ba8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x92, 4) | inferred |
| 62 | 0x770ba8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x92, 4) | inferred |
| 63 | 0x770ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 64 | 0x770ba8 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0x55f97c, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0x55f97c, 8) | inferred |
| 65 | 0x770bb4 | (ram, 0x32e460, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 66 | 0x770bb4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x98, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x98, 4) | inferred |
| 67 | 0x770bb4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x98, 4) | inferred |
| 68 | 0x770bb4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x98, 4) | inferred |
| 69 | 0x770bb4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x98, 4) | inferred |
| 70 | 0x770bb4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x98, 4) | inferred |
| 71 | 0x770bb4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x98, 4) | inferred |
| 72 | 0x770bb4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x98, 4) | inferred |
| 73 | 0x770bb4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x98, 4) | inferred |
| 74 | 0x770bb4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x98, 4) | inferred |
| 75 | 0x770bb4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x98, 4) | inferred |
| 76 | 0x770bb4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x98, 4) | inferred |
| 77 | 0x770bb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 78 | 0x770bc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x770bc0 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 80 | 0x770bc0 | (unique, 0x10000347, 8) = ptradd((unique, 0x100001ef, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x10000347, 8) | (unique, 0x100001ef, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 81 | 0x770bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000347, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000347, 8), (const, 0xc, 8) | inferred |
| 82 | 0x770bc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x770bc4 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 84 | 0x770bc4 | (unique, 0x10000357, 8) = ptradd((unique, 0x10000207, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000207, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 85 | 0x770bc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000357, 8), (const, 0x4, 8) | inferred |
| 86 | 0x770bc8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x770bcc | if ((register, 0x101, 1)) goto (ram, 0x770d54, 1) |  | (ram, 0x770d54, 1), (register, 0x101, 1) | inferred |
| 88 | 0x770bd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 89 | 0x770be0 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x1000012f, 8), (const, 0x400, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000012f, 8),... | inferred |
| 90 | 0x770be0 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xbe, 4) | inferred |
| 91 | 0x770be0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xbe, 4) | inferred |
| 92 | 0x770be0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xbe, 4) | inferred |
| 93 | 0x770be0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xbe, 4) | inferred |
| 94 | 0x770be0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xbe, 4) | inferred |
| 95 | 0x770be0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xbe, 4) | inferred |
| 96 | 0x770be0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xbe, 4) | inferred |
| 97 | 0x770be0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xbe, 4) | inferred |
| 98 | 0x770be0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xbe, 4) | inferred |
| 99 | 0x770be0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xbe, 4) | inferred |
| 100 | 0x770be0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbe, 4) | inferred |
| 101 | 0x770be0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 102 | 0x770be0 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |
| 103 | 0x770be4 | if ((unique, 0x10000418, 1)) goto (ram, 0x770d54, 1) |  | (ram, 0x770d54, 1), (unique, 0x10000418, 1) | inferred |
| 104 | 0x770be4 | (unique, 0x10000418, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x10000418, 1) | (register, 0x4020, 1) | inferred |
| 105 | 0x770be8 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x770be8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000217, 8), (const, 0x198, 8) | inferred |
| 107 | 0x770bec | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x4e, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x4e, 4) | exact |
| 108 | 0x770bf4 | (ram, 0x331510, 8)((unique, 0x23700, 8), (unique, 0x22f00, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (co... | inferred |
| 109 | 0x770bf4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xd9, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xd9, 4) | inferred |
| 110 | 0x770bf4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xd9, 4) | inferred |
| 111 | 0x770bf4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xd9, 4) | inferred |
| 112 | 0x770bf4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xd9, 4) | inferred |
| 113 | 0x770bf4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xd9, 4) | inferred |
| 114 | 0x770bf4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xd9, 4) | inferred |
| 115 | 0x770bf4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xd9, 4) | inferred |
| 116 | 0x770bf4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd9, 4) | inferred |
| 117 | 0x770bf4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd9, 4) | inferred |
| 118 | 0x770bf4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd9, 4) | inferred |
| 119 | 0x770bf4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd9, 4) | inferred |
| 120 | 0x770bf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 121 | 0x770bf8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x770bf8 | if ((unique, 0x31600, 1)) goto (ram, 0x770d54, 1) |  | (ram, 0x770d54, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x770bfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 124 | 0x770c04 | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x770c04 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xeb, 4) | inferred |
| 126 | 0x770c04 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xeb, 4) | inferred |
| 127 | 0x770c04 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xeb, 4) | inferred |
| 128 | 0x770c04 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xeb, 4) | inferred |
| 129 | 0x770c04 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xeb, 4) | inferred |
| 130 | 0x770c04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 131 | 0x770c14 | (register, 0x40a8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x40a8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 132 | 0x770c18 | (register, 0x4048, 8) = copy((const, 0xffffffff42700000, 8)) | (register, 0x4048, 8) | (const, 0xffffffff42700000, 8) | inferred |
| 133 | 0x770c1c | branch((ram, 0x770cc4, 1)) |  | (ram, 0x770cc4, 1) | inferred |
| 134 | 0x770c28 | (ram, 0x32e460, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 135 | 0x770c28 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x21f, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x21f, 4) | inferred |
| 136 | 0x770c28 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x21f, 4) | inferred |
| 137 | 0x770c28 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x21f, 4) | inferred |
| 138 | 0x770c28 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x21f, 4) | inferred |
| 139 | 0x770c28 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x21f, 4) | inferred |
| 140 | 0x770c28 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x21f, 4) | inferred |
| 141 | 0x770c28 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x21f, 4) | inferred |
| 142 | 0x770c28 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x21f, 4) | inferred |
| 143 | 0x770c28 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x21f, 4) | inferred |
| 144 | 0x770c28 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x21f, 4) | inferred |
| 145 | 0x770c28 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21f, 4) | inferred |
| 146 | 0x770c28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 147 | 0x770c2c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x770c30 | if ((register, 0x101, 1)) goto (ram, 0x770d54, 1) |  | (ram, 0x770d54, 1), (register, 0x101, 1) | inferred |
| 149 | 0x770c34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 150 | 0x770c40 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4018, 4) | inferred |
| 151 | 0x770c40 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x239, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x239, 4) | inferred |
| 152 | 0x770c40 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x239, 4) | inferred |
| 153 | 0x770c40 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x239, 4) | inferred |
| 154 | 0x770c40 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x239, 4) | inferred |
| 155 | 0x770c40 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x239, 4) | inferred |
| 156 | 0x770c40 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x239, 4) | inferred |
| 157 | 0x770c40 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x239, 4) | inferred |
| 158 | 0x770c40 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x239, 4) | inferred |
| 159 | 0x770c40 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x239, 4) | inferred |
| 160 | 0x770c40 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x239, 4) | inferred |
| 161 | 0x770c40 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x239, 4) | inferred |
| 162 | 0x770c40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x239, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x239, 4) | inferred |
| 163 | 0x770c44 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 164 | 0x770c48 | if ((register, 0x108, 1)) goto (ram, 0x770c5c, 1) |  | (ram, 0x770c5c, 1), (register, 0x108, 1) | inferred |
| 165 | 0x770c54 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 166 | 0x770c58 | branch((ram, 0x770c7c, 1)) |  | (ram, 0x770c7c, 1) | inferred |
| 167 | 0x770c64 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4018, 4) | inferred |
| 168 | 0x770c64 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x28f, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x28f, 4) | inferred |
| 169 | 0x770c64 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x28f, 4) | inferred |
| 170 | 0x770c64 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x28f, 4) | inferred |
| 171 | 0x770c64 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x28f, 4) | inferred |
| 172 | 0x770c64 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x28f, 4) | inferred |
| 173 | 0x770c64 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x28f, 4) | inferred |
| 174 | 0x770c64 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x28f, 4) | inferred |
| 175 | 0x770c64 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x28f, 4) | inferred |
| 176 | 0x770c64 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x28f, 4) | inferred |
| 177 | 0x770c64 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x28f, 4) | inferred |
| 178 | 0x770c64 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x28f, 4) | inferred |
| 179 | 0x770c64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28f, 4) | inferred |
| 180 | 0x770c68 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 181 | 0x770c6c | if ((register, 0x108, 1)) goto (ram, 0x770c80, 1) |  | (ram, 0x770c80, 1), (register, 0x108, 1) | inferred |
| 182 | 0x770c70 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 183 | 0x770c7c | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (register, 0x4018, 4), (register, 0x4010, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4018, 4), (r... | inferred |
| 184 | 0x770c7c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 185 | 0x770c7c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x24c, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x24c, 4) | inferred |
| 186 | 0x770c7c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 187 | 0x770c7c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x24c, 4) | inferred |
| 188 | 0x770c7c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 189 | 0x770c7c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x24c, 4) | inferred |
| 190 | 0x770c7c | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 191 | 0x770c7c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x24c, 4) | inferred |
| 192 | 0x770c7c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 193 | 0x770c7c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x24c, 4) | inferred |
| 194 | 0x770c7c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 195 | 0x770c7c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x24c, 4) | inferred |
| 196 | 0x770c7c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 197 | 0x770c7c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x24c, 4) | inferred |
| 198 | 0x770c7c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 199 | 0x770c7c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x24c, 4) | inferred |
| 200 | 0x770c7c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 201 | 0x770c7c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x24c, 4) | inferred |
| 202 | 0x770c7c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 203 | 0x770c7c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x24c, 4) | inferred |
| 204 | 0x770c7c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 205 | 0x770c7c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x24c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x24c, 4) | inferred |
| 206 | 0x770c7c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 207 | 0x770c7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24c, 4) | inferred |
| 208 | 0x770c7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 209 | 0x770c80 | if ((unique, 0x1000041a, 1)) goto (ram, 0x770d54, 1) |  | (ram, 0x770d54, 1), (unique, 0x1000041a, 1) | inferred |
| 210 | 0x770c80 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 211 | 0x770c80 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 212 | 0x770c80 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 213 | 0x770c80 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 214 | 0x770c80 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 215 | 0x770c80 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 216 | 0x770c80 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 217 | 0x770c80 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 218 | 0x770c80 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 219 | 0x770c80 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 220 | 0x770c80 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 221 | 0x770c80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 222 | 0x770c80 | (unique, 0x1000041a, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x1000041a, 1) | (register, 0x4020, 1) | inferred |
| 223 | 0x770c84 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x770c84 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023f, 8), (const, 0x198, 8) | inferred |
| 225 | 0x770c88 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x54, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x54, 4) | exact |
| 226 | 0x770c90 | (ram, 0x331510, 8)((unique, 0x23700, 8), (unique, 0x22f00, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (co... | inferred |
| 227 | 0x770c90 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x267, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x267, 4) | inferred |
| 228 | 0x770c90 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x267, 4) | inferred |
| 229 | 0x770c90 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x267, 4) | inferred |
| 230 | 0x770c90 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x267, 4) | inferred |
| 231 | 0x770c90 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x267, 4) | inferred |
| 232 | 0x770c90 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x267, 4) | inferred |
| 233 | 0x770c90 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x267, 4) | inferred |
| 234 | 0x770c90 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x267, 4) | inferred |
| 235 | 0x770c90 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x267, 4) | inferred |
| 236 | 0x770c90 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x267, 4) | inferred |
| 237 | 0x770c90 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x267, 4) | inferred |
| 238 | 0x770c90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x267, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x267, 4) | inferred |
| 239 | 0x770c9c | (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 240 | 0x770c9c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x26c, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x26c, 4) | inferred |
| 241 | 0x770c9c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x26c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x26c, 4) | inferred |
| 242 | 0x770c9c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x26c, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x26c, 4) | inferred |
| 243 | 0x770c9c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x26c, 4) | inferred |
| 244 | 0x770c9c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x26c, 4) | inferred |
| 245 | 0x770c9c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x26c, 4) | inferred |
| 246 | 0x770c9c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x26c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x26c, 4) | inferred |
| 247 | 0x770c9c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x26c, 4) | inferred |
| 248 | 0x770c9c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x26c, 4) | inferred |
| 249 | 0x770c9c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x26c, 4) | inferred |
| 250 | 0x770c9c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x26c, 4) | inferred |
| 251 | 0x770c9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26c, 4) | inferred |
| 252 | 0x770ca0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 253 | 0x770ca0 | if ((unique, 0x31600, 1)) goto (ram, 0x770d54, 1) |  | (ram, 0x770d54, 1), (unique, 0x31600, 1) | inferred |
| 254 | 0x770ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 255 | 0x770cac | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 256 | 0x770cac | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x27e, 4) | inferred |
| 257 | 0x770cac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x27e, 4) | inferred |
| 258 | 0x770cac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x27e, 4) | inferred |
| 259 | 0x770cac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x27e, 4) | inferred |
| 260 | 0x770cac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x27e, 4) | inferred |
| 261 | 0x770cac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27e, 4) | inferred |
| 262 | 0x770cc0 | (register, 0x4048, 8) = copy((const, 0xffffffff42f00000, 8)) | (register, 0x4048, 8) | (const, 0xffffffff42f00000, 8) | inferred |
| 263 | 0x770cc4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 264 | 0x770cc4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 265 | 0x770cc4 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 266 | 0x770cc4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 267 | 0x770cc4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 268 | 0x770cc4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 269 | 0x770cc4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 270 | 0x770cc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 271 | 0x770cd8 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x0, 4) | inferred |
| 272 | 0x770cdc | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 273 | 0x770cdc | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 274 | 0x770ce0 | (ram, 0x325aa0, 8)((unique, 0x10000498, 8), (unique, 0x100004a0, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000498, 8), (unique, 0x100004a0, 8) | inferred |
| 275 | 0x770ce0 | (stack, 0xfffffffffffffef8, 8) = indirect((unique, 0x10000468, 8), (const, 0x113, 4)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x10000468, 8), (const, 0x113, 4) | inferred |
| 276 | 0x770ce0 | (stack, 0xffffffffffffff10, 8) = indirect((unique, 0x10000480, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x10000480, 8), (const, 0x113, 4) | inferred |
| 277 | 0x770ce0 | (stack, 0xffffffffffffff18, 8) = indirect((register, 0x4048, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff18, 8) | (register, 0x4048, 8), (const, 0x113, 4) | inferred |
| 278 | 0x770ce0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x113, 4) | inferred |
| 279 | 0x770ce0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x113, 4) | inferred |
| 280 | 0x770ce0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x113, 4) | inferred |
| 281 | 0x770ce0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x113, 4) | inferred |
| 282 | 0x770ce0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x113, 4) | inferred |
| 283 | 0x770ce0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x113, 4) | inferred |
| 284 | 0x770ce0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x113, 4) | inferred |
| 285 | 0x770ce0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x113, 4) | inferred |
| 286 | 0x770ce0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113, 4) | inferred |
| 287 | 0x770ce0 | (unique, 0x10000468, 8) = copy((unique, 0x10000490, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000490, 8) | inferred |
| 288 | 0x770ce0 | (unique, 0x10000480, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000480, 8) | (register, 0x4008, 8) | inferred |
| 289 | 0x770ce0 | (unique, 0x10000490, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000490, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x770ce0 | (unique, 0x10000498, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000498, 8) | (register, 0x4008, 8) | inferred |
| 291 | 0x770ce0 | (unique, 0x100004a0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004a0, 8) | (register, 0x40a8, 8) | inferred |
| 292 | 0x770ce4 | (stack, 0xffffffffffffff1c, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x4, 8) | inferred |
| 293 | 0x770ce8 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4) | inferred |
| 294 | 0x770cec | if ((register, 0x108, 1)) goto (ram, 0x770d28, 1) |  | (ram, 0x770d28, 1), (register, 0x108, 1) | inferred |
| 295 | 0x770cfc | (stack, 0xffffffffffffff18, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x0, 8) | inferred |
| 296 | 0x770cfc | (stack, 0xffffffffffffff18, 8) = piece((ram, 0xcdc558, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 8) | (ram, 0xcdc558, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 297 | 0x770d04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x770d04 | (unique, 0x10000257, 8) = ptrsub((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 299 | 0x770d04 | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 300 | 0x770d04 | (unique, 0x100003df, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 301 | 0x770d04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003df, 8), (const, 0x18, 8) | inferred |
| 302 | 0x770d08 | (unique, 0x10000267, 8) = ptrsub((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 303 | 0x770d08 | (unique, 0x10000387, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 304 | 0x770d08 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 305 | 0x770d08 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ef, 8), (const, 0x8, 8) | inferred |
| 306 | 0x770d0c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 307 | 0x770d10 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 308 | 0x770d14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 309 | 0x770d14 | (unique, 0x3b500, 8) = phi((unique, 0x10000458, 8), (unique, 0x10000460, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000458, 8), (unique, 0x10000460, 8) | inferred |
| 310 | 0x770d14 | (unique, 0x10000458, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000458, 8) | (unique, 0x23700, 8) | inferred |
| 311 | 0x770d14 | (unique, 0x10000460, 8) = copy((unique, 0x100004a8, 8)) | (unique, 0x10000460, 8) | (unique, 0x100004a8, 8) | inferred |
| 312 | 0x770d14 | (unique, 0x100004a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a8, 8) | (unique, 0x23700, 8) | inferred |
| 313 | 0x770d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x770d18 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 315 | 0x770d18 | (unique, 0x10000397, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 316 | 0x770d18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000397, 8), (const, 0x8, 8) | inferred |
| 317 | 0x770d20 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 318 | 0x770d20 | (unique, 0x10000424, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 319 | 0x770d20 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 320 | 0x770d20 | (unique, 0x10000434, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 321 | 0x770d20 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 322 | 0x770d20 | (unique, 0x10000444, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x4, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000043c, 8), (const, 0x4, 8) | inferred |
| 323 | 0x770d20 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000042c, 8) | exact |
| 324 | 0x770d20 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000444, 8) | exact |
| 325 | 0x770d24 | (unique, 0x10000488, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000488, 4) | (register, 0x4040, 4) | inferred |
| 326 | 0x770d24 | (unique, 0x1000048c, 4) = copy((register, 0x4044, 4)) | (unique, 0x1000048c, 4) | (register, 0x4044, 4) | inferred |
| 327 | 0x770d28 | (unique, 0x100004b0, 8) = (ram, 0x325430, 8)() | (unique, 0x100004b0, 8) | (ram, 0x325430, 8) | inferred |
| 328 | 0x770d28 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x155, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x155, 4) | inferred |
| 329 | 0x770d28 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x155, 4) | inferred |
| 330 | 0x770d28 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x155, 4) | inferred |
| 331 | 0x770d28 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 332 | 0x770d28 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x155, 4) | inferred |
| 333 | 0x770d28 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (unique, 0x10000488, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (unique, 0x10000488, 4) | inferred |
| 334 | 0x770d28 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x155, 4) | inferred |
| 335 | 0x770d28 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (unique, 0x1000048c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (unique, 0x1000048c, 4) | inferred |
| 336 | 0x770d28 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x155, 4) | inferred |
| 337 | 0x770d28 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (unique, 0x48f00, 4) | inferred |
| 338 | 0x770d28 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x155, 4) | inferred |
| 339 | 0x770d28 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x155, 4) | inferred |
| 340 | 0x770d28 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x155, 4) | inferred |
| 341 | 0x770d28 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x155, 4) | inferred |
| 342 | 0x770d28 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x155, 4) | inferred |
| 343 | 0x770d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 344 | 0x770d28 | (register, 0x4000, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x100004b0, 8), (const, 0x0, 4) | inferred |
| 345 | 0x770d2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 346 | 0x770d34 | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x100004b8, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x100004b8, 8),... | inferred |
| 347 | 0x770d34 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x160, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x160, 4) | inferred |
| 348 | 0x770d34 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x160, 4) | inferred |
| 349 | 0x770d34 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x160, 4) | inferred |
| 350 | 0x770d34 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x160, 4) | inferred |
| 351 | 0x770d34 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x160, 4) | inferred |
| 352 | 0x770d34 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x160, 4) | inferred |
| 353 | 0x770d34 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x160, 4) | inferred |
| 354 | 0x770d34 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x160, 4) | inferred |
| 355 | 0x770d34 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x160, 4) | inferred |
| 356 | 0x770d34 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x160, 4) | inferred |
| 357 | 0x770d34 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x160, 4) | inferred |
| 358 | 0x770d34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x160, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x160, 4) | inferred |
| 359 | 0x770d34 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004b8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 360 | 0x770d40 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 361 | 0x770d40 | if ((unique, 0x31600, 1)) goto (ram, 0x770d4c, 1) |  | (ram, 0x770d4c, 1), (unique, 0x31600, 1) | inferred |
| 362 | 0x770d40 | (unique, 0x10000478, 8) = copy((unique, 0x100004c0, 8)) | (unique, 0x10000478, 8) | (unique, 0x100004c0, 8) | inferred |
| 363 | 0x770d40 | (unique, 0x100004c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c0, 8) | (unique, 0x23700, 8) | inferred |
| 364 | 0x770d48 | (ram, 0x32e120, 8)((unique, 0x100004c8, 8), (unique, 0x100004d0, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100004c8, 8), (unique, 0x100004d0, 8) | inferred |
| 365 | 0x770d48 | (stack, 0xfffffffffffffef8, 8) = indirect((unique, 0x10000470, 8), (const, 0x169, 4)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x10000470, 8), (const, 0x169, 4) | inferred |
| 366 | 0x770d48 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x169, 4) | inferred |
| 367 | 0x770d48 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x169, 4) | inferred |
| 368 | 0x770d48 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x169, 4) | inferred |
| 369 | 0x770d48 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x169, 4) | inferred |
| 370 | 0x770d48 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x169, 4) | inferred |
| 371 | 0x770d48 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x169, 4) | inferred |
| 372 | 0x770d48 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x169, 4) | inferred |
| 373 | 0x770d48 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x169, 4) | inferred |
| 374 | 0x770d48 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x169, 4) | inferred |
| 375 | 0x770d48 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x169, 4) | inferred |
| 376 | 0x770d48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 377 | 0x770d48 | (unique, 0x10000470, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000470, 8) | (unique, 0x23700, 8) | inferred |
| 378 | 0x770d48 | (unique, 0x100004c8, 8) = cast((stack, 0xffffffffffffff10, 8)) | (unique, 0x100004c8, 8) | (stack, 0xffffffffffffff10, 8) | inferred |
| 379 | 0x770d48 | (unique, 0x100004d0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004d0, 8) | (register, 0x40a8, 8) | inferred |
| 380 | 0x770d4c | (stack, 0xfffffffffffffef8, 8) = phi((unique, 0x10000478, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x10000478, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 381 | 0x770d4c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 382 | 0x770d4c | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 383 | 0x770d4c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 384 | 0x770d4c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 385 | 0x770d4c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 386 | 0x770d4c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 387 | 0x770d4c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 388 | 0x770d4c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 389 | 0x770d4c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 390 | 0x770d4c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 391 | 0x770d4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 392 | 0x770d4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 393 | 0x770d50 | (ram, 0x31d840, 8)((unique, 0x100004d8, 8)) |  | (ram, 0x31d840, 8), (unique, 0x100004d8, 8) | inferred |
| 394 | 0x770d50 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x172, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x172, 4) | inferred |
| 395 | 0x770d50 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x172, 4) | inferred |
| 396 | 0x770d50 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x172, 4) | inferred |
| 397 | 0x770d50 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x172, 4) | inferred |
| 398 | 0x770d50 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x172, 4) | inferred |
| 399 | 0x770d50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x172, 4) | inferred |
| 400 | 0x770d50 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x172, 4) | inferred |
| 401 | 0x770d50 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x172, 4) | inferred |
| 402 | 0x770d50 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x172, 4) | inferred |
| 403 | 0x770d50 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x172, 4) | inferred |
| 404 | 0x770d50 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x172, 4) | inferred |
| 405 | 0x770d50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 406 | 0x770d50 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004d8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 407 | 0x770d54 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 408 | 0x770d54 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 409 | 0x770d54 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 410 | 0x770d54 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 411 | 0x770d54 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 412 | 0x770d54 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 413 | 0x770d54 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 414 | 0x770d54 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 415 | 0x770d54 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 416 | 0x770d54 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 417 | 0x770d54 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 418 | 0x770d54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 419 | 0x770d5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 420 | 0x770d5c | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 421 | 0x770d5c | (unique, 0x100003af, 8) = ptradd((unique, 0x100002cf, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100003af, 8) | (unique, 0x100002cf, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 422 | 0x770d5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003af, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003af, 8), (const, 0xc, 8) | inferred |
| 423 | 0x770d60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 424 | 0x770d60 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 425 | 0x770d60 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 426 | 0x770d60 | (unique, 0x100003bf, 8) = ptradd((unique, 0x100002e7, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100002e7, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 427 | 0x770d60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bf, 8), (const, 0xa, 8) | inferred |
| 428 | 0x770d68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 429 | 0x770d6c | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 430 | 0x770d6c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x191, 4) | inferred |
| 431 | 0x770d6c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x191, 4) | inferred |
| 432 | 0x770d6c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x191, 4) | inferred |
| 433 | 0x770d6c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x191, 4) | inferred |
| 434 | 0x770d6c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x191, 4) | inferred |
| 435 | 0x770d6c | (unique, 0x1000030f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x1000030f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 436 | 0x770d6c | (unique, 0xe300, 8) = ptradd((unique, 0x1000030f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 437 | 0x770d70 | (stack, 0xffffffffffffff30, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x0, 8) | inferred |
| 438 | 0x770d70 | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 8) | inferred |
| 439 | 0x770d78 | (ram, 0x319cb0, 8)((unique, 0x23700, 8), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff38, 4)) |  | (ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff3... | inferred |
| 440 | 0x770d78 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1a5, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1a5, 4) | inferred |
| 441 | 0x770d78 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1a5, 4) | inferred |
| 442 | 0x770d78 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1a5, 4) | inferred |
| 443 | 0x770d78 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1a5, 4) | inferred |
| 444 | 0x770d78 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1a5, 4) | inferred |
| 445 | 0x770d78 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1a5, 4) | inferred |
| 446 | 0x770d78 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1a5, 4) | inferred |
| 447 | 0x770d78 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a5, 4) | inferred |
| 448 | 0x770d78 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4) | inferred |
| 449 | 0x770d78 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4) | inferred |
| 450 | 0x770d78 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | inferred |
| 451 | 0x770d78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a5, 4) | inferred |
| 452 | 0x770d80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 453 | 0x770d84 | (register, 0x5000, 4) = float_add((unique, 0x1000044c, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (unique, 0x1000044c, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 454 | 0x770d90 | (register, 0x5000, 4) = float_add((unique, 0x10000450, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5000, 4) | (unique, 0x10000450, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 455 | 0x770d9c | (register, 0x5000, 4) = float_add((unique, 0x10000454, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5000, 4) | (unique, 0x10000454, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 456 | 0x770da4 | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 457 | 0x770da4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1d5, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1d5, 4) | inferred |
| 458 | 0x770da4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1d5, 4) | inferred |
| 459 | 0x770da4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1d5, 4) | inferred |
| 460 | 0x770da4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1d5, 4) | inferred |
| 461 | 0x770da4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1d5, 4) | inferred |
| 462 | 0x770da4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1d5, 4) | inferred |
| 463 | 0x770da4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1d5, 4) | inferred |
| 464 | 0x770da4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1d5, 4) | inferred |
| 465 | 0x770da4 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x1d5, 4) | inferred |
| 466 | 0x770da4 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x1d5, 4) | inferred |
| 467 | 0x770da4 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x1d5, 4) | inferred |
| 468 | 0x770da4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d5, 4) | inferred |
| 469 | 0x770da8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 470 | 0x770dac | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 471 | 0x770dac | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1de, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1de, 4) | inferred |
| 472 | 0x770dac | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1de, 4) | inferred |
| 473 | 0x770dac | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1de, 4) | inferred |
| 474 | 0x770dac | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1de, 4) | inferred |
| 475 | 0x770dac | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1de, 4) | inferred |
| 476 | 0x770dac | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1de, 4) | inferred |
| 477 | 0x770dac | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1de, 4) | inferred |
| 478 | 0x770dac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1de, 4) | inferred |
| 479 | 0x770dac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1de, 4) | inferred |
| 480 | 0x770dac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1de, 4) | inferred |
| 481 | 0x770dac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1de, 4) | inferred |
| 482 | 0x770dac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1de, 4) | inferred |
| 483 | 0x770db0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 484 | 0x770dd0 | return  |  | (const, 0x0, 8) | inferred |
| 485 | 0x770dd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 486 | 0x770dd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 487 | 0x770dd0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[12] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x770b10\n0x770b50"]
    BB1["Block 1\n0x770db0\n0x770dd0"]
    BB2["Block 2\n0x770b54\n0x770b90"]
    BB3["Block 3\n0x770c20\n0x770c30"]
    BB4["Block 4\n0x770c34\n0x770c48"]
    BB5["Block 5\n0x770c5c\n0x770c6c"]
    BB6["Block 6\n0x770c70\n0x770c78"]
    BB7["Block 7\n0x770c4c\n0x770c58"]
    BB8["Block 8\n0x770c7c\n0x770c7c"]
    BB9["Block 9\n0x770c80\n0x770c80"]
    BB10["Block 10\n0x770c84\n0x770ca0"]
    BB11["Block 11\n0x770ca4\n0x770cc0"]
    BB12["Block 12\n0x770b94\n0x770bcc"]
    BB13["Block 13\n0x770bd0\n0x770be4"]
    BB14["Block 14\n0x770be8\n0x770bf8"]
    BB15["Block 15\n0x770bfc\n0x770c1c"]
    BB16["Block 16\n0x770cc4\n0x770cec"]
    BB17["Block 17\n0x770cf0\n0x770d14"]
    BB18["Block 18\n0x770d14\n0x770d14"]
    BB19["Block 19\n0x770d14\n0x770d24"]
    BB20["Block 20\n0x770d28\n0x770d40"]
    BB21["Block 21\n0x770d44\n0x770d48"]
    BB22["Block 22\n0x770d4c\n0x770d50"]
    BB23["Block 23\n0x770d54\n0x770dd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB23
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770b10 | 0x770b50 | 0 | 2 |
| 1 | 0x770db0 | 0x770dd0 | 1 | 0 |
| 2 | 0x770b54 | 0x770b90 | 1 | 2 |
| 3 | 0x770c20 | 0x770c30 | 1 | 2 |
| 4 | 0x770c34 | 0x770c48 | 1 | 2 |
| 5 | 0x770c5c | 0x770c6c | 1 | 2 |
| 6 | 0x770c70 | 0x770c78 | 1 | 1 |
| 7 | 0x770c4c | 0x770c58 | 1 | 1 |
| 8 | 0x770c7c | 0x770c7c | 2 | 1 |
| 9 | 0x770c80 | 0x770c80 | 2 | 2 |
| 10 | 0x770c84 | 0x770ca0 | 1 | 2 |
| 11 | 0x770ca4 | 0x770cc0 | 1 | 1 |
| 12 | 0x770b94 | 0x770bcc | 1 | 2 |
| 13 | 0x770bd0 | 0x770be4 | 1 | 2 |
| 14 | 0x770be8 | 0x770bf8 | 1 | 2 |
| 15 | 0x770bfc | 0x770c1c | 1 | 1 |
| 16 | 0x770cc4 | 0x770cec | 2 | 2 |
| 17 | 0x770cf0 | 0x770d14 | 1 | 2 |
| 18 | 0x770d14 | 0x770d14 | 1 | 1 |
| 19 | 0x770d14 | 0x770d24 | 2 | 1 |
| 20 | 0x770d28 | 0x770d40 | 2 | 2 |
| 21 | 0x770d44 | 0x770d48 | 1 | 1 |
| 22 | 0x770d4c | 0x770d50 | 2 | 1 |
| 23 | 0x770d54 | 0x770dd0 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x770b10\n0x770b53"]
    BB1["Block 1\n0x770b54\n0x770b93"]
    BB2["Block 2\n0x770b94\n0x770bcf"]
    BB3["Block 3\n0x770bd0\n0x770be7"]
    BB4["Block 4\n0x770be8\n0x770bfb"]
    BB5["Block 5\n0x770bfc\n0x770c1f"]
    BB6["Block 6\n0x770c20\n0x770c33"]
    BB7["Block 7\n0x770c34\n0x770c4b"]
    BB8["Block 8\n0x770c4c\n0x770c5b"]
    BB9["Block 9\n0x770c5c\n0x770c6f"]
    BB10["Block 10\n0x770c70\n0x770c7b"]
    BB11["Block 11\n0x770c7c\n0x770c7f"]
    BB12["Block 12\n0x770c80\n0x770c83"]
    BB13["Block 13\n0x770c84\n0x770ca3"]
    BB14["Block 14\n0x770ca4\n0x770cc3"]
    BB15["Block 15\n0x770cc4\n0x770cef"]
    BB16["Block 16\n0x770cf0\n0x770d27"]
    BB17["Block 17\n0x770d28\n0x770d43"]
    BB18["Block 18\n0x770d44\n0x770d4b"]
    BB19["Block 19\n0x770d4c\n0x770d53"]
    BB20["Block 20\n0x770d54\n0x770daf"]
    BB21["Block 21\n0x770db0\n0x770dd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x770b10 | 0x770b53 | 17 |
| 1 | 0x770b54 | 0x770b93 | 16 |
| 2 | 0x770b94 | 0x770bcf | 15 |
| 3 | 0x770bd0 | 0x770be7 | 6 |
| 4 | 0x770be8 | 0x770bfb | 5 |
| 5 | 0x770bfc | 0x770c1f | 9 |
| 6 | 0x770c20 | 0x770c33 | 5 |
| 7 | 0x770c34 | 0x770c4b | 6 |
| 8 | 0x770c4c | 0x770c5b | 4 |
| 9 | 0x770c5c | 0x770c6f | 5 |
| 10 | 0x770c70 | 0x770c7b | 3 |
| 11 | 0x770c7c | 0x770c7f | 1 |
| 12 | 0x770c80 | 0x770c83 | 1 |
| 13 | 0x770c84 | 0x770ca3 | 8 |
| 14 | 0x770ca4 | 0x770cc3 | 8 |
| 15 | 0x770cc4 | 0x770cef | 11 |
| 16 | 0x770cf0 | 0x770d27 | 14 |
| 17 | 0x770d28 | 0x770d43 | 7 |
| 18 | 0x770d44 | 0x770d4b | 2 |
| 19 | 0x770d4c | 0x770d53 | 2 |
| 20 | 0x770d54 | 0x770daf | 23 |
| 21 | 0x770db0 | 0x770dd3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 2 | 16 |
| 16 | 17 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | pPed | CPed * |
| parameter | DoorID | eDoors |
| parameter | index | typedef int32 sdword |
| parameter | bPlaySoundSample | bool |
| parameter | timeRatio | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x31dcf0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x32e460, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x32e460, 8) |
| call_arg | callee: (ram, 0x31fc10, 8) |
| call_arg | callee: (ram, 0x31fc10, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31d840, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OpenDoor["OpenDoor"]
    OpenDoor_caller["OpenDoor"]
    OpenDoor_caller --> OpenDoor
    CMatrix_callee["CMatrix"]
    OpenDoor -->|"call"| CMatrix_callee
    IsClosed_callee["IsClosed"]
    OpenDoor -->|"call"| IsClosed_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    OpenDoor -->|"call"| RwFrameForAllObjects_callee
    Open_callee["Open"]
    OpenDoor -->|"call"| Open_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    OpenDoor -->|"call"| RwFrameForAllObjects_callee
    AddAudioEvent_callee["AddAudioEvent"]
    OpenDoor -->|"call"| AddAudioEvent_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    OpenDoor -->|"call"| CEventEditableResponse_callee
    Open_callee["Open"]
    OpenDoor -->|"call"| Open_callee
    GetDoorStatus_callee["GetDoorStatus"]
    OpenDoor -->|"call"| GetDoorStatus_callee
    GetDoorStatus_callee["GetDoorStatus"]
    OpenDoor -->|"call"| GetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    OpenDoor -->|"call"| SetDoorStatus_callee
    AddAudioEvent_callee["AddAudioEvent"]
    OpenDoor -->|"call"| AddAudioEvent_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    OpenDoor -->|"call"| FindPlayerVehicle_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    OpenDoor -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    OpenDoor -->|"call"| RegisterReference_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    OpenDoor -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    OpenDoor -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    OpenDoor -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    OpenDoor -->|"call"| _CEvent_callee
    SetRotate_callee["SetRotate"]
    OpenDoor -->|"call"| SetRotate_callee
    UpdateRW_callee["UpdateRW"]
    OpenDoor -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    OpenDoor -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenDoor` | `CAutomobile` | `0x319fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x770b60` | No | Yes | CMatrix |
| `IsClosed` | `CDoor` | `0x31dcf0` | `0x770b8c` | No | Yes | IsClosed |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x770ba8` | No | Yes | RwFrameForAllObjects |
| `Open` | `CDoor` | `0x32e460` | `0x770bb4` | No | Yes | Open |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x770be0` | No | Yes | RwFrameForAllObjects |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x770bf4` | No | Yes | AddAudioEvent |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x770c04` | No | Yes | CEventEditableResponse |
| `Open` | `CDoor` | `0x32e460` | `0x770c28` | No | Yes | Open |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x770c40` | No | Yes | GetDoorStatus |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x770c64` | No | Yes | GetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x770c7c` | No | Yes | SetDoorStatus |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x770c90` | No | Yes | AddAudioEvent |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x770c9c` | No | Yes | FindPlayerVehicle |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x770cac` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x770ce0` | No | Yes | RegisterReference |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x770d28` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x770d34` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x770d48` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x31d840` | `0x770d50` | No | Yes | ~CEvent |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x770d78` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x770da4` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x770dac` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e080` | — | — | DATA | No | Yes |
| `0x319fac` | CAutomobile::OpenDoor | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x8848d8` | — | — | INDIRECTION | No | Yes |
| `0x9027b0` | — | — | DATA | No | Yes |
| `0x93bc30` | — | — | DATA | No | Yes |
| `0x93c5a8` | — | — | DATA | No | Yes |
| `0x93c7f8` | — | — | DATA | No | Yes |
| `0x93cc98` | — | — | DATA | No | Yes |
| `0x93cee8` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
