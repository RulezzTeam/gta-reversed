# Function: `OpenDoor`

> **Qualified Name:** `CTrain::OpenDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2aa0` |
| **Signature** | `void OpenDoor(CTrain * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 186 |
| **Body Range** | `0x7a2aa0` .. `0x7a2d87` |

## Function Metadata

**Comment:**

train.cpp:1626
DWARF DIE: 1199ddd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OpenDoor(CTrain * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a2aa0
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void OpenDoor(CTrain * this, CPed * pPed, int32 index, eDoors DoorID, float timeRatio, bool bPlaySoundSample)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: IsClosed @ 0x31dcf0 | CDoor
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: Open @ 0x32e460 | CDoor
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CTrain * | CTrain
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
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
 * TYPE: CDoor * | CDoor
 * TYPE: long | long
 * TYPE: bool | bool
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
 * TYPE: CPed * | CPed
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: float[4] | float[4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eDoors | eDoors
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* train.cpp:1626
   DWARF DIE: 1199ddd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OpenDoor(CTrain * this, CPed * pPed, int32 index, eDoors DoorID,
   float timeRatio, bool bPlaySoundSample) */

void __thiscall
CTrain::OpenDoor(CTrain *this,CPed *pPed,int32 index,eDoors DoorID,float timeRatio,
                bool bPlaySoundSample)

{
  CDoor *this_00;
  undefined8 *puVar1;
  long lVar2;
  float tx;
  float tz;
  bool bVar3;
  CEventGroup *this_01;
  undefined4 uVar4;
  long lVar5;
  CSimpleTransform *pCVar6;
  undefined4 uVar7;
  CMatrix *pCVar8;
  float fVar9;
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
  if ((DoorID & ~BOOT) != FRONT_LEFT_DOOR) {
    return;
  }
  lVar2 = 8;
  if (DoorID != FRONT_LEFT_DOOR) {
    lVar2 = 0x10;
  }
  lVar5 = *(long *)((long)this->m_aTrainNodes + lVar2);
  if (lVar5 == 0) {
    return;
  }
  CMatrix::CMatrix(&CStack_c0,(RwMatrix *)(lVar5 + 0x20),false);
  tz = CStack_c0.tz;
  fVar9 = CStack_c0.ty;
  tx = CStack_c0.tx;
  this_00 = this->Door + DoorID;
  local_d0[2] = 0.0;
  local_d0[0] = 0.0;
  local_d0[1] = 0.0;
  bVar3 = CDoor::IsClosed(this_00);
  if (bVar3) {
    puVar1 = (undefined8 *)((long)this->m_aTrainNodes + lVar2);
    RwFrameForAllObjects((RwFrame *)*puVar1,CVehicleModelInfo::ClearAtomicFlagCB,(void *)0x400);
    CDoor::Open(this_00,timeRatio);
                    /* Begin: inline float RetDoorAngle(CDoor * this) */
    if ((this->Door[DoorID].m_fAngle == this->Door[DoorID].m_fClosedAngle) ||
       (RwFrameForAllObjects((RwFrame *)*puVar1,CVehicleModelInfo::SetAtomicFlagCB,(void *)0x400),
       pPed == (CPed *)0x0)) goto LAB_007a2cd0;
                    /* Begin: lexical_block_2
                       Unresolved local var: CEventSoundQuiet eventFootstepNoise@[???]
                       Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
    CEventEditableResponse::CEventEditableResponse(&local_108);
    local_108.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
    uStack_e8 = 0xffffffff42700000;
    local_e0 = 0;
    uStack_dc = 0;
    fStack_d8 = 0.0;
    local_f0 = pPed;
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_f0);
    if (uStack_e8._4_4_ == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uStack_e8 = CONCAT44(CTimer::m_snTimeInMilliseconds,(undefined4)uStack_e8);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (local_f0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar6 = &(local_f0->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar6 = (CSimpleTransform *)&pCVar8->tx;
      }
LAB_007a2c94:
      fStack_d8 = (pCVar6->m_translate).super_RwV3d.z;
      uVar4 = (pCVar6->m_translate).super_RwV3d.x;
      uVar7 = (pCVar6->m_translate).super_RwV3d.y;
      local_e0 = uVar4;
      uStack_dc = uVar7;
    }
  }
  else {
    CDoor::Open(this_00,timeRatio);
    if ((pPed == (CPed *)0x0) || (timeRatio != 0.0)) goto LAB_007a2cd0;
                    /* Begin: lexical_block_3
                       Unresolved local var: CEventSoundQuiet eventFootstepNoise@[???]
                       Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
    CEventEditableResponse::CEventEditableResponse(&local_108);
    local_108.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
    uStack_e8 = 0xffffffff42f00000;
    local_e0 = 0;
    uStack_dc = 0;
    fStack_d8 = 0.0;
    local_f0 = pPed;
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_f0);
    if (uStack_e8._4_4_ == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uStack_e8 = CONCAT44(CTimer::m_snTimeInMilliseconds,(undefined4)uStack_e8);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (local_f0->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar6 = &(local_f0->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar6 = (CSimpleTransform *)&pCVar8->tx;
      }
      goto LAB_007a2c94;
    }
  }
  this_01 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(this_01,&local_108.super_CEvent,false);
                    /* Begin: inline void ~CEventSoundQuiet(CEventSoundQuiet * this) */
  local_108.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
  if (local_f0 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)local_f0,(CEntity **)&local_f0);
  }
  CEvent::~CEvent(&local_108.super_CEvent);
LAB_007a2cd0:
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x23a) {
                    /* Begin: inline float RetAngleWhenClosed(CDoor * this) */
    fVar9 = this->Door[DoorID].m_fClosedAngle;
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
    CMatrix::SetTranslate(&CStack_c0,tx,fVar9 + timeRatio * (this_00->m_fOpenAngle - fVar9),tz);
  }
  else {
                    /* Begin: inline float RetDoorAngle(CDoor * this) */
    local_d0[this->Door[DoorID].m_nAxis] = this->Door[DoorID].m_fAngle;
    CMatrix::SetRotate(&CStack_c0,local_d0[0],local_d0[1],local_d0[2]);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_c0.tx = tx + CStack_c0.tx;
    CStack_c0.ty = fVar9 + CStack_c0.ty;
    CStack_c0.tz = tz + CStack_c0.tz;
  }
  CMatrix::UpdateRW(&CStack_c0);
  CMatrix::~CMatrix(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a2ac4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7a2ac8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 2 | `0x7a2ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7a2adc` | **CBRANCH** | `` | `(ram, 0x7a2d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a2ae0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7a2aec` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 6 | `0x7a2aec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7a2aec` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 8 | `0x7a2aec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7a2af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7a2af4` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a2af4` | **INT_ADD** | `(unique, 0x10000506, 8)` | `(unique, 0x100004fe, 8), (unique, 0x3b500, 8)` | Integer addition |
| 12 | `0x7a2af4` | **CAST** | `(unique, 0x100004fe, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 13 | `0x7a2af4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000506, 8)` | Type cast without changing bit representation |
| 14 | `0x7a2af8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x7a2af8` | **CBRANCH** | `` | `(ram, 0x7a2d64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a2afc` | **INT_ADD** | `(unique, 0x1000050e, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 17 | `0x7a2afc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000050e, 8)` | Type cast without changing bit representation |
| 18 | `0x7a2b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a2b08` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 20 | `0x7a2b08` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7a2b08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7a2b08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7a2b08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7a2b08` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7a2b08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7a2b08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7a2b08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a2b08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7a2b08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7a2b08` | **COPY** | `(unique, 0x100004a2, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 31 | `0x7a2b08` | **COPY** | `(unique, 0x100004a6, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 32 | `0x7a2b08` | **COPY** | `(unique, 0x100004aa, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 33 | `0x7a2b20` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x7a2b20` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x7a2b20` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x7a2b20` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x7a2b20` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x7a2b24` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a2b24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000146, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7a2b2c` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7a2b30` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 42 | `0x7a2b30` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7a2b30` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7a2b34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dcf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x7a2b34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7a2b34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7a2b34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7a2b34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7a2b34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7a2b34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7a2b34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7a2b34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7a2b34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7a2b34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7a2b34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7a2b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7a2b38` | **CBRANCH** | `` | `(ram, 0x7a2c08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7a2b3c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a2b3c` | **INT_ADD** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000536, 8), (unique, 0x3b500, 8)` | Integer addition |
| 60 | `0x7a2b3c` | **CAST** | `(unique, 0x10000536, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 61 | `0x7a2b3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000053e, 8)` | Type cast without changing bit representation |
| 62 | `0x7a2b44` | **LOAD** | `(unique, 0x10000546, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 63 | `0x7a2b44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000546, 8)` | Type cast without changing bit representation |
| 64 | `0x7a2b50` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000fe, 8), (...` | Direct function call |
| 65 | `0x7a2b50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7a2b50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7a2b50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7a2b50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7a2b50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7a2b50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7a2b50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7a2b50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7a2b50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7a2b50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7a2b50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7a2b50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7a2b50` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0x55f97c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a2b5c` | **CALL** | `` | `(ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 79 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7a2b5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7a2b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7a2b68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x7a2b68` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7a2b68` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000196, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7a2b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7a2b6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x7a2b6c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a2b6c` | **PTRADD** | `(unique, 0x1000033e, 8)` | `(unique, 0x100001ae, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7a2b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a2b70` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 100 | `0x7a2b74` | **CBRANCH** | `` | `(ram, 0x7a2cd0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7a2b7c` | **LOAD** | `(unique, 0x1000054e, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 102 | `0x7a2b7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000054e, 8)` | Type cast without changing bit representation |
| 103 | `0x7a2b88` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000f6, 8), (...` | Direct function call |
| 104 | `0x7a2b88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7a2b88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7a2b88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7a2b88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7a2b88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7a2b88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7a2b88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7a2b88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7a2b88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7a2b88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7a2b88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7a2b88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7a2b88` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7a2b8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x7a2b8c` | **CBRANCH** | `` | `(ram, 0x7a2cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7a2b90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7a2b98` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 121 | `0x7a2b98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7a2b98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7a2b98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7a2b98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7a2b98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7a2b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7a2ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7a2bb0` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7a2bb0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000556, 8)` | Type cast without changing bit representation |
| 130 | `0x7a2bc0` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0xffffffff42700000, 8)` | Direct copy/assignment of a value |
| 131 | `0x7a2bc4` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x7a2bc8` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x7a2bc8` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x7a2bcc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000055e, 8), (unique, 0x10000566, 8)` | Direct function call |
| 135 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x23700, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100004e6, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7a2bcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7a2bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7a2bcc` | **COPY** | `(unique, 0x100004e6, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 148 | `0x7a2bcc` | **CAST** | `(unique, 0x1000055e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 149 | `0x7a2bcc` | **CAST** | `(unique, 0x10000566, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 150 | `0x7a2bd0` | **SUBPIECE** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x7a2bd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 152 | `0x7a2bd8` | **CBRANCH** | `` | `(ram, 0x7a2ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7a2be8` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x7a2be8` | **PIECE** | `(stack, 0xffffffffffffff18, 8)` | `(ram, 0xcdc558, 4), (stack, 0xffffffffffffff18, 4)` | Concatenate two values into a larger one |
| 155 | `0x7a2bf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x7a2bf0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7a2bf0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7a2bf0` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7a2bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7a2bf4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7a2bf4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7a2bf4` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7a2bf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7a2bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7a2bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 166 | `0x7a2c00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7a2c00` | **COPY** | `(unique, 0x100004be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 168 | `0x7a2c00` | **COPY** | `(unique, 0x100004c6, 8)` | `(unique, 0x1000056e, 8)` | Direct copy/assignment of a value |
| 169 | `0x7a2c00` | **CAST** | `(unique, 0x1000056e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 170 | `0x7a2c10` | **CALL** | `` | `(ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 171 | `0x7a2c10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7a2c10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7a2c10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7a2c10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7a2c10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7a2c10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7a2c10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7a2c10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7a2c10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7a2c10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7a2c10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7a2c10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7a2c14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 184 | `0x7a2c14` | **CBRANCH** | `` | `(ram, 0x7a2cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7a2c18` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 186 | `0x7a2c1c` | **CBRANCH** | `` | `(ram, 0x7a2cd0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7a2c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7a2c28` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 189 | `0x7a2c28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7a2c28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7a2c28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7a2c28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7a2c28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7a2c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7a2c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7a2c40` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7a2c40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000516, 8)` | Type cast without changing bit representation |
| 198 | `0x7a2c50` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0xffffffff42f00000, 8)` | Direct copy/assignment of a value |
| 199 | `0x7a2c54` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x7a2c58` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x7a2c58` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x7a2c5c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000051e, 8), (unique, 0x10000526, 8)` | Direct function call |
| 203 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x23700, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100004de, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7a2c5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7a2c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7a2c5c` | **COPY** | `(unique, 0x100004de, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 216 | `0x7a2c5c` | **CAST** | `(unique, 0x1000051e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 217 | `0x7a2c5c` | **CAST** | `(unique, 0x10000526, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 218 | `0x7a2c60` | **SUBPIECE** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x7a2c64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 220 | `0x7a2c68` | **CBRANCH** | `` | `(ram, 0x7a2ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7a2c7c` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x7a2c7c` | **PIECE** | `(stack, 0xffffffffffffff18, 8)` | `(ram, 0xcdc558, 4), (stack, 0xffffffffffffff18, 4)` | Concatenate two values into a larger one |
| 223 | `0x7a2c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x7a2c80` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7a2c80` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7a2c80` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7a2c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7a2c84` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7a2c84` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7a2c84` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7a2c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000041e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7a2c88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7a2c8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x7a2c90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x7a2c90` | **COPY** | `(unique, 0x100004ae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 236 | `0x7a2c90` | **COPY** | `(unique, 0x100004b6, 8)` | `(unique, 0x1000052e, 8)` | Direct copy/assignment of a value |
| 237 | `0x7a2c90` | **CAST** | `(unique, 0x1000052e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 238 | `0x7a2c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x7a2c94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100004ae, 8), (unique, 0x100004b6, 8), (unique, 0x100004be...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7a2c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7a2c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7a2c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7a2c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7a2c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7a2c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7a2c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7a2c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7a2c94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7a2c94` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7a2c94` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7a2c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7a2c9c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7a2c9c` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7a2c9c` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7a2c9c` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7a2c9c` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7a2c9c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7a2c9c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000482, 8)` | Load value from memory address |
| 259 | `0x7a2c9c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8)` | Load value from memory address |
| 260 | `0x7a2ca0` | **COPY** | `(unique, 0x100004ee, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 261 | `0x7a2ca0` | **COPY** | `(unique, 0x100004f2, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 262 | `0x7a2ca4` | **CALL** | `(unique, 0x10000576, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 263 | `0x7a2ca4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x100004ee, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x100004f2, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x48f00, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7a2ca4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7a2ca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7a2ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7a2ca4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7a2ca4` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x7a2ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7a2cb0` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x1000057e, 8), (...` | Direct function call |
| 291 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7a2cb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7a2cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7a2cb0` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x7a2cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7a2cbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 306 | `0x7a2cbc` | **CBRANCH** | `` | `(ram, 0x7a2cc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x7a2cbc` | **COPY** | `(unique, 0x100004d6, 8)` | `(unique, 0x10000586, 8)` | Direct copy/assignment of a value |
| 308 | `0x7a2cbc` | **CAST** | `(unique, 0x10000586, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 309 | `0x7a2cc4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000058e, 8), (unique, 0x10000596, 8)` | Direct function call |
| 310 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x100004d6, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7a2cc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7a2cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7a2cc4` | **CAST** | `(unique, 0x1000058e, 8)` | `(stack, 0xffffffffffffff10, 8)` | Type cast without changing bit representation |
| 323 | `0x7a2cc4` | **CAST** | `(unique, 0x10000596, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 324 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x100004d6, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7a2cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7a2cc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7a2cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7a2ccc` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x1000059e, 8)` | Direct function call |
| 338 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7a2ccc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7a2ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7a2ccc` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x7a2cd0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 352 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7a2cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7a2cd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7a2cd0` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7a2cd0` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7a2cd0` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7a2cd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000436, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7a2cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x23a, 2)` | Integer equality comparison (==) |
| 369 | `0x7a2cd8` | **CBRANCH** | `` | `(ram, 0x7a2d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x7a2ce4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x7a2ce4` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7a2ce4` | **PTRADD** | `(unique, 0x100003b6, 8)` | `(unique, 0x1000027e, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x7a2ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7a2ce8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8)` | Load value from memory address |
| 375 | `0x7a2ce8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7a2cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7a2cf4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 378 | `0x7a2cf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 379 | `0x7a2cf8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 380 | `0x7a2d00` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x23700, 8), (unique, 0x100004a2, 4), (r...` | Direct function call |
| 381 | `0x7a2d00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7a2d00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7a2d00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7a2d00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7a2d00` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7a2d00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7a2d00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7a2d00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7a2d00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7a2d00` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7a2d00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7a2d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7a2d04` | **BRANCH** | `` | `(ram, 0x7a2d54, 1)` | Unconditional jump to target address |
| 394 | `0x7a2d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x7a2d10` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7a2d10` | **PTRADD** | `(unique, 0x100003c6, 8)` | `(unique, 0x100002c6, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x7a2d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7a2d14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 399 | `0x7a2d14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 400 | `0x7a2d14` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x7a0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7a2d14` | **PTRADD** | `(unique, 0x100003d6, 8)` | `(unique, 0x100002de, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x7a2d14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d6, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7a2d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7a2d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 405 | `0x7a2d20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7a2d20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7a2d20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7a2d20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7a2d20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7a2d20` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7a2d20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000306, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x7a2d24` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 413 | `0x7a2d24` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x7a2d2c` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff30,...` | Direct function call |
| 415 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7a2d2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7a2d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7a2d34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004a2, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 428 | `0x7a2d40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004a6, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 429 | `0x7a2d4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004aa, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 430 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7a2d54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7a2d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7a2d58` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 444 | `0x7a2d58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7a2d58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7a2d58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7a2d58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7a2d58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7a2d58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7a2d58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7a2d58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7a2d58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7a2d58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7a2d58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7a2d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7a2d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7a2d60` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 458 | `0x7a2d60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7a2d60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7a2d60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7a2d60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7a2d60` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7a2d60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7a2d60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7a2d60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7a2d60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7a2d60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7a2d60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7a2d60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7a2d64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 471 | `0x7a2d84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 472 | `0x7a2d84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 473 | `0x7a2d84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 474 | `0x7a2d84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 475 | `0x7a2d84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 476 | `0x7a2d84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| FLOAT_EQUAL | Floating-point equality comparison |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2785 | 2841 | 56 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2182 | 2182 | 0 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2182 | 2183 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2183 | 2187 | 4 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2187 | 2188 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2188 | 2203 | 15 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2189 | 2203 | 14 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 260 | 2191 | 1931 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2176 | 2202 | 26 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2179 | 2201 | 22 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2184 | 2203 | 19 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 652 | 2186 | 1534 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2177 | 2202 | 25 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2181 | 2201 | 20 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2201 | 2202 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2192 | 2193 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2192 | 2202 | 10 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2193 | 2206 | 13 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2194 | 2206 | 12 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2195 | 2206 | 11 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2195 | 2203 | 8 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2196 | 2203 | 7 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2197 | 2205 | 8 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2196 | 2205 | 9 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2198 | 2205 | 7 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2198 | 2199 | 1 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 2199 | 2199 | 0 |
| uStack_dc | (unique, 0x100004f2, 4) | ? | — | 2257 | 2930 | 673 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2238 | 2238 | 0 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2238 | 2239 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2239 | 2243 | 4 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2243 | 2244 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2244 | 2259 | 15 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2245 | 2259 | 14 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2209 | 2247 | 38 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2247 | 2257 | 10 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2240 | 2259 | 19 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2211 | 2242 | 31 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2242 | 2257 | 15 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2248 | 2249 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2248 | 2257 | 9 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2249 | 2262 | 13 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2250 | 2262 | 12 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2251 | 2262 | 11 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2251 | 2259 | 8 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2252 | 2259 | 7 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2253 | 2261 | 8 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2252 | 2261 | 9 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2254 | 2261 | 7 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2254 | 2255 | 1 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 2255 | 2255 | 0 |
| fStack_d8 | (unique, 0x48f00, 4) | ? | — | 327 | 2282 | 1955 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2263 | 2263 | 0 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2263 | 2264 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2264 | 2268 | 4 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2268 | 2269 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2269 | 2284 | 15 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2270 | 2284 | 14 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2210 | 2272 | 62 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2272 | 2282 | 10 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2265 | 2284 | 19 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2212 | 2267 | 55 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2267 | 2282 | 15 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2273 | 2274 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2273 | 2282 | 9 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2274 | 2287 | 13 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2275 | 2287 | 12 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2276 | 2287 | 11 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2276 | 2284 | 8 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2277 | 2284 | 7 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2278 | 2286 | 8 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2277 | 2286 | 9 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2279 | 2286 | 7 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2279 | 2280 | 1 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2280 | 2280 | 0 |
| CStack_c0 | (register, 0x5000, 4) | ? | — | 551 | 2363 | 1812 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2340 | 2340 | 0 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2340 | 2918 | 578 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2341 | 2345 | 4 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2345 | 2346 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2346 | 2361 | 15 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2347 | 2361 | 14 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2348 | 2349 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2349 | 2360 | 11 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2342 | 2361 | 19 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2343 | 2344 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2344 | 2360 | 16 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2359 | 2360 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2350 | 2351 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2350 | 2359 | 9 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2351 | 2364 | 13 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2352 | 2364 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2353 | 2364 | 11 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2353 | 2361 | 8 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2355 | 2361 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2355 | 2363 | 8 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2354 | 2358 | 4 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 551 | 2354 | 1803 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2356 | 2363 | 7 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2356 | 2357 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | ? | — | 2357 | 2357 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 148 | 2850 | 2702 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 163 | 2940 | 2777 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 881 | 2794 | 1913 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 74 | 881 | 807 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 76 | 881 | 805 |
| tx | (unique, 0x100004a2, 4) | ? | — | 419 | 2918 | 2499 |
| local_e0 | (unique, 0x100004ee, 4) | ? | — | 2232 | 2929 | 697 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2213 | 2213 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2213 | 2214 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2214 | 2218 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2218 | 2219 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2219 | 2234 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2220 | 2234 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 263 | 2222 | 1959 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2222 | 2232 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2215 | 2234 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 655 | 2217 | 1562 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2217 | 2232 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2223 | 2224 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2223 | 2232 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2224 | 2237 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2225 | 2237 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2226 | 2237 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2226 | 2234 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2227 | 2234 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2228 | 2236 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2227 | 2236 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2229 | 2236 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2229 | 2230 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2230 | 2230 | 0 |
| tz | (unique, 0x100004aa, 4) | ? | — | 419 | 2920 | 2501 |
| bVar3 | (register, 0x4000, 1) | ? | — | 148 | 153 | 5 |
| local_108 | (unique, 0x23700, 8) | ? | — | 2135 | 2943 | 808 |
| local_108 | (unique, 0x23700, 8) | ? | — | 2130 | 2935 | 805 |
| local_108 | (unique, 0x100004d6, 8) | ? | — | 2138 | 2926 | 788 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2126 | 2126 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2126 | 2127 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2127 | 2131 | 4 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2131 | 2132 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2132 | 2147 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2133 | 2147 | 14 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2135 | 2146 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2128 | 2147 | 19 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2130 | 2146 | 16 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2145 | 2146 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2136 | 2137 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2136 | 2145 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2137 | 2137 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2138 | 2150 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2139 | 2150 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2139 | 2147 | 8 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2140 | 2147 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2141 | 2149 | 8 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2140 | 2149 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2142 | 2149 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2142 | 2143 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 2143 | 2143 | 0 |
| local_f0 | (unique, 0x100004de, 8) | ? | — | 2155 | 2927 | 772 |
| local_f0 | (unique, 0x100004e6, 8) | ? | — | 2160 | 2928 | 768 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2151 | 2151 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2151 | 2152 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2152 | 2156 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2156 | 2157 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2157 | 2172 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2158 | 2172 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2160 | 2809 | 649 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2153 | 2172 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2155 | 2816 | 661 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2170 | 2171 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2161 | 2162 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2161 | 2170 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 352 | 2950 | 2598 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2163 | 2175 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2164 | 2175 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2164 | 2172 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2165 | 2172 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2166 | 2174 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2165 | 2174 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2167 | 2174 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2167 | 2168 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 2168 | 2168 | 0 |
| this_01 | (register, 0x4000, 8) | ? | — | 347 | 2947 | 2600 |
| uVar4 | (register, 0x4040, 4) | ? | — | 2916 | 2929 | 13 |
| lVar5 | (register, 0x4040, 8) | ? | — | 86 | 92 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2291 | 2906 | 615 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2291 | 2295 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2295 | 2296 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2296 | 2311 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2297 | 2311 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2298 | 2299 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2299 | 2310 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2292 | 2311 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2293 | 2294 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2294 | 2310 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2309 | 2310 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2300 | 2301 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2300 | 2309 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2301 | 2314 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2302 | 2314 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2303 | 2314 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2303 | 2311 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2305 | 2311 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2305 | 2313 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2288 | 2308 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2304 | 2313 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2306 | 2313 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2306 | 2307 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2307 | 2307 | 0 |
| pCVar6 | (unique, 0x100004ae, 8) | ? | — | 1309 | 2921 | 1612 |
| pCVar6 | (unique, 0x100004b6, 8) | ? | — | 1309 | 2922 | 1613 |
| pCVar6 | (unique, 0x100004be, 8) | ? | — | 1309 | 2923 | 1614 |
| pCVar6 | (unique, 0x100004c6, 8) | ? | — | 1309 | 2924 | 1615 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1309 | 2912 | 1603 |
| uVar7 | (register, 0x4044, 4) | ? | — | 2917 | 2930 | 13 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 688 | 2818 | 2130 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 296 | 2811 | 2515 |
| fVar9 | (unique, 0x100004a6, 4) | ? | — | 564 | 2919 | 2355 |
| fVar9 | (register, 0x5000, 4) | ? | — | 387 | 414 | 27 |
| index | (register, 0x4010, 4) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 213 | 2944 | 2731 |
| timeRatio | (register, 0x5000, 4) | ? | — | 174 | 2094 | 1920 |
| DoorID | (register, 0x4018, 4) | ? | — | 42 | 2905 | 2863 |
| bPlaySoundSample | (register, 0x4020, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |
| index | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |
| timeRatio | float | 1 |
| DoorID | eDoors | 1 |
| bPlaySoundSample | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x7a2c94 | MULTIEQUAL@0x7a2ca4 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x7a2ca4 | INDIRECT@0x7a2ca4 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x7a2cc8 | INDIRECT@0x7a2ccc |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x7a2cd0 | INDIRECT@0x7a2d2c, INDIRECT@0x7a2d00 |
| uStack_e8 | (stack, 0xffffffffffffff18, 8) | 0x7a2d54 | INDIRECT@0x7a2d58 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x7a2ca4 | INDIRECT@0x7a2ca4 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x7a2cc8 | INDIRECT@0x7a2ccc |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x7a2cd0 | INDIRECT@0x7a2d2c, INDIRECT@0x7a2d00 |
| uStack_dc | (stack, 0xffffffffffffff24, 4) | 0x7a2d54 | INDIRECT@0x7a2d58 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x7a2ca4 | INDIRECT@0x7a2ca4 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x7a2cc8 | INDIRECT@0x7a2ccc |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x7a2cd0 | INDIRECT@0x7a2d2c, INDIRECT@0x7a2d00 |
| fStack_d8 | (stack, 0xffffffffffffff28, 4) | 0x7a2d54 | INDIRECT@0x7a2d58 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | 0x7a2c94 | MULTIEQUAL@0x7a2ca4 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | 0x7a2ca4 | INDIRECT@0x7a2ca4 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | 0x7a2cc8 | INDIRECT@0x7a2ccc |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | 0x7a2cd0 | INDIRECT@0x7a2d20, INDIRECT@0x7a2d00 |
| CStack_c0 | (stack, 0xffffffffffffff70, 4) | 0x7a2d54 | INDIRECT@0x7a2d58 |
| lVar2 | (unique, 0x3b500, 8) | 0x7a2aec | INT_ADD@0x7a2af4, INT_ADD@0x7a2b3c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a2ca4 | INDIRECT@0x7a2ca4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a2cc8 | INDIRECT@0x7a2ccc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a2cd0 | INDIRECT@0x7a2d2c, INDIRECT@0x7a2d00 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7a2d54 | INDIRECT@0x7a2d58 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x7a2c94 | MULTIEQUAL@0x7a2ca4 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x7a2ca4 | INDIRECT@0x7a2ca4 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x7a2cc8 | INDIRECT@0x7a2ccc |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x7a2cd0 | INDIRECT@0x7a2d2c, INDIRECT@0x7a2d00 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x7a2d54 | INDIRECT@0x7a2d58 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7a2c94 | MULTIEQUAL@0x7a2ca4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7a2ca4 | INDIRECT@0x7a2ca4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7a2cc8 | INDIRECT@0x7a2ccc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7a2cd0 | INDIRECT@0x7a2d2c, INDIRECT@0x7a2d00 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x7a2d54 | INDIRECT@0x7a2d58 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7a2c94 | MULTIEQUAL@0x7a2ca4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7a2ca4 | INDIRECT@0x7a2ca4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7a2cc8 | INDIRECT@0x7a2ccc |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7a2cd0 | INDIRECT@0x7a2d20, INDIRECT@0x7a2d00 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7a2d54 | INDIRECT@0x7a2d58 |
| pCVar6 | (register, 0x4040, 8) | 0x7a2c94 | PTRSUB@0x7a2c94, PTRSUB@0x7a2c9c, PTRSUB@0x7a2c9c |

### SSA Def-Use Graph

Nodes: 224 | Edges: 535

## Decompiler AST

Nodes: 980 | Edges: 979

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a2aa0 | — |
| block_1 | BlockNode | B1 | 0x7a2d64 | — |
| block_2 | BlockNode | B2 | 0x7a2ae0 | — |
| block_3 | BlockNode | B3 | 0x7a2aec | — |
| block_4 | BlockNode | B4 | 0x7a2aec | — |
| block_5 | BlockNode | B5 | 0x7a2d64 | — |
| block_6 | BlockNode | B6 | 0x7a2afc | — |
| block_7 | BlockNode | B7 | 0x7a2c08 | — |
| block_8 | BlockNode | B8 | 0x7a2c18 | — |
| block_9 | BlockNode | B9 | 0x7a2c20 | — |
| block_10 | BlockNode | B10 | 0x7a2c6c | — |
| block_11 | BlockNode | B11 | 0x7a2c90 | — |
| block_12 | BlockNode | B12 | 0x7a2b3c | — |
| block_13 | BlockNode | B13 | 0x7a2b78 | — |
| block_14 | BlockNode | B14 | 0x7a2b90 | — |
| block_15 | BlockNode | B15 | 0x7a2bdc | — |
| block_16 | BlockNode | B16 | 0x7a2c00 | — |
| block_17 | BlockNode | B17 | 0x7a2c94 | — |
| block_18 | BlockNode | B18 | 0x7a2ca4 | — |
| block_19 | BlockNode | B19 | 0x7a2cc0 | — |
| block_20 | BlockNode | B20 | 0x7a2cc8 | — |
| block_21 | BlockNode | B21 | 0x7a2cd0 | — |
| block_22 | BlockNode | B22 | 0x7a2d08 | — |
| block_23 | BlockNode | B23 | 0x7a2cdc | — |
| block_24 | BlockNode | B24 | 0x7a2d54 | — |
| stmt_0 | StmtNode | assignment | 0x7a2ac4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a2ac8 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a2ad4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7a2adc | 3 |
| expr_7 | ExprNode | None (ram, 0x7a2d64, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a2ae0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a2aec | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7a2aec | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a2aec | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a2aec | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7a2af4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a2af4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a2af4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000506, 8) (unique, 0x100004fe, 8), (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a2af4 | 12 |
| expr_25 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a2af4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000506, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a2af8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7a2af8 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a2d64, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a2afc | 16 |
| expr_33 | ExprNode | (unique, 0x1000050e, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a2afc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a2b00 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7a2b08 | 19 |
| expr_39 | ExprNode | None (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x7a2b08 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x6a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a2b08 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x6a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a2b08 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x6a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a2b08 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x6a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a2b08 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x6a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a2b08 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x6a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a2b08 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x6a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a2b08 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x6a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a2b08 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a2b08 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a2b08 | 30 |
| expr_61 | ExprNode | (unique, 0x100004a2, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a2b08 | 31 |
| expr_63 | ExprNode | (unique, 0x100004a6, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a2b08 | 32 |
| expr_65 | ExprNode | (unique, 0x100004aa, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a2b20 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a2b20 | 34 |
| expr_69 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a2b20 | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a2b20 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a2b20 | 37 |
| expr_75 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a2b24 | 38 |
| expr_77 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a2b24 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000146, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x7a2b2c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a2b30 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x7a2b30 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff30, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a2b30 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff34, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x7a2b34 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x31dcf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a2b34 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x94, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a2b34 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x94, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a2b34 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x94, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a2b34 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x94, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a2b34 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x94, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a2b34 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x94, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a2b34 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x94, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a2b34 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x94, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a2b34 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x94, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a2b34 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x94, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a2b34 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x94, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a2b34 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7a2b38 | 57 |
| expr_115 | ExprNode | None (ram, 0x7a2c08, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a2b3c | 58 |
| expr_117 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x830, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a2b3c | 59 |
| expr_119 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x10000536, 8), (unique, 0x3b500, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a2b3c | 60 |
| expr_121 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a2b3c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000053e, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7a2b44 | 62 |
| expr_125 | ExprNode | (unique, 0x10000546, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a2b44 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x10000546, 8) | — | — |
| stmt_128 | StmtNode | call | 0x7a2b50 | 64 |
| expr_129 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000fe, 8), (con... | — | — |
| stmt_130 | StmtNode | assignment | 0x7a2b50 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xa8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a2b50 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xa8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a2b50 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xa8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a2b50 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xa8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a2b50 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xa8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a2b50 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xa8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a2b50 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a2b50 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xa8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a2b50 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a2b50 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a2b50 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a2b50 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a2b50 | 77 |
| expr_155 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0x55f97c, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7a2b5c | 78 |
| expr_157 | ExprNode | None (ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a2b5c | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xae, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a2b5c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xae, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a2b5c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xae, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a2b5c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xae, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a2b5c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xae, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a2b5c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xae, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a2b5c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xae, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a2b5c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xae, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a2b5c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xae, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a2b5c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xae, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a2b5c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a2b5c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_182 | StmtNode | load | 0x7a2b68 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a2b68 | 92 |
| expr_185 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a2b68 | 93 |
| expr_187 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000196, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x7a2b68 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032e, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7a2b6c | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a2b6c | 96 |
| expr_193 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x7a0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a2b6c | 97 |
| expr_195 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100001ae, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x7a2b6c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033e, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a2b70 | 99 |
| expr_199 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x7a2b74 | 100 |
| expr_201 | ExprNode | None (ram, 0x7a2cd0, 1), (register, 0x101, 1) | — | — |
| stmt_202 | StmtNode | load | 0x7a2b7c | 101 |
| expr_203 | ExprNode | (unique, 0x1000054e, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a2b7c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (unique, 0x1000054e, 8) | — | — |
| stmt_206 | StmtNode | call | 0x7a2b88 | 103 |
| expr_207 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000f6, 8), (con... | — | — |
| stmt_208 | StmtNode | assignment | 0x7a2b88 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xd4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a2b88 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xd4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a2b88 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xd4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a2b88 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xd4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a2b88 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0xd4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a2b88 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xd4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a2b88 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xd4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a2b88 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xd4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a2b88 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a2b88 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a2b88 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a2b88 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a2b88 | 116 |
| expr_233 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a2b8c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x7a2b8c | 118 |
| expr_237 | ExprNode | None (ram, 0x7a2cd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a2b90 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x7a2b98 | 120 |
| expr_241 | ExprNode | None (ram, 0x319300, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a2b98 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xe6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a2b98 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xe6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a2b98 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xe6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a2b98 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xe6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a2b98 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a2b98 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a2ba4 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a2bb0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000556, 8) (const, 0x0, 8), (const, 0x932228, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a2bb0 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000556, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a2bc0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff18, 8) (const, 0xffffffff42700000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a2bc4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff20, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a2bc8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a2bc8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x7a2bcc | 134 |
| expr_269 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000055e, 8), (unique, 0x10000566, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a2bcc | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffef8, 8) (unique, 0x23700, 8), (const, 0x10d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a2bcc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff10, 8) (unique, 0x100004e6, 8), (const, 0x10d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a2bcc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x10d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a2bcc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x10d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a2bcc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x10d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a2bcc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x10d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a2bcc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x10d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a2bcc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x10d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a2bcc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x10d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a2bcc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a2bcc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a2bcc | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a2bcc | 147 |
| expr_295 | ExprNode | (unique, 0x100004e6, 8) (register, 0x4008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a2bcc | 148 |
| expr_297 | ExprNode | (unique, 0x1000055e, 8) (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a2bcc | 149 |
| expr_299 | ExprNode | (unique, 0x10000566, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a2bd0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff18, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a2bd4 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x7a2bd8 | 152 |
| expr_305 | ExprNode | None (ram, 0x7a2ca4, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a2be8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a2be8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff18, 8) (ram, 0xcdc558, 4), (stack, 0xffffffffffffff18... | — | — |
| stmt_310 | StmtNode | load | 0x7a2bf0 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a2bf0 | 156 |
| expr_313 | ExprNode | (unique, 0x100001ce, 8) (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a2bf0 | 157 |
| expr_315 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a2bf0 | 158 |
| expr_317 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a2bf0 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ee, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a2bf4 | 160 |
| expr_321 | ExprNode | (unique, 0x100001de, 8) (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a2bf4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a2bf4 | 162 |
| expr_325 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a2bf4 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003fe, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a2bf8 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a2bfc | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x7a2c00 | 166 |
| expr_333 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7a2c00 | 167 |
| expr_335 | ExprNode | (unique, 0x100004be, 8) (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a2c00 | 168 |
| expr_337 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x1000056e, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a2c00 | 169 |
| expr_339 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | call | 0x7a2c10 | 170 |
| expr_341 | ExprNode | None (ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a2c10 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x24d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a2c10 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x24d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a2c10 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x24d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a2c10 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x24d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a2c10 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x24d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a2c10 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x24d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a2c10 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x24d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a2c10 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x24d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a2c10 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x24d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a2c10 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x24d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a2c10 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x24d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a2c10 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7a2c14 | 183 |
| expr_367 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x7a2c14 | 184 |
| expr_369 | ExprNode | None (ram, 0x7a2cd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a2c18 | 185 |
| expr_371 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x7a2c1c | 186 |
| expr_373 | ExprNode | None (ram, 0x7a2cd0, 1), (register, 0x101, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7a2c20 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_376 | StmtNode | call | 0x7a2c28 | 188 |
| expr_377 | ExprNode | None (ram, 0x319300, 8), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a2c28 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x26e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a2c28 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x26e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7a2c28 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x26e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a2c28 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x26e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a2c28 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x26e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a2c28 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7a2c34 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a2c40 | 196 |
| expr_393 | ExprNode | (unique, 0x10000516, 8) (const, 0x0, 8), (const, 0x932228, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a2c40 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000516, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a2c50 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff18, 8) (const, 0xffffffff42f00000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7a2c54 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff20, 4) (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a2c58 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7a2c58 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | call | 0x7a2c5c | 202 |
| expr_405 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000051e, 8), (unique, 0x10000526, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a2c5c | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffef8, 8) (unique, 0x23700, 8), (const, 0x295, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a2c5c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff10, 8) (unique, 0x100004de, 8), (const, 0x295, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a2c5c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x295, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a2c5c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x295, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a2c5c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x295, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a2c5c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x295, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a2c5c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x295, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a2c5c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x295, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7a2c5c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x295, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a2c5c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x295, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7a2c5c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x295, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a2c5c | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x295, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7a2c5c | 215 |
| expr_431 | ExprNode | (unique, 0x100004de, 8) (register, 0x4008, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7a2c5c | 216 |
| expr_433 | ExprNode | (unique, 0x1000051e, 8) (register, 0x4008, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7a2c5c | 217 |
| expr_435 | ExprNode | (unique, 0x10000526, 8) (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7a2c60 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff18, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7a2c64 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x7a2c68 | 220 |
| expr_441 | ExprNode | None (ram, 0x7a2ca4, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7a2c7c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7a2c7c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff18, 8) (ram, 0xcdc558, 4), (stack, 0xffffffffffffff18... | — | — |
| stmt_446 | StmtNode | load | 0x7a2c80 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7a2c80 | 224 |
| expr_449 | ExprNode | (unique, 0x10000206, 8) (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7a2c80 | 225 |
| expr_451 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7a2c80 | 226 |
| expr_453 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7a2c80 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040e, 8), (const, 0x18, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7a2c84 | 228 |
| expr_457 | ExprNode | (unique, 0x10000216, 8) (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7a2c84 | 229 |
| expr_459 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7a2c84 | 230 |
| expr_461 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7a2c84 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000041e, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7a2c88 | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7a2c8c | 233 |
| expr_467 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | branch | 0x7a2c90 | 234 |
| expr_469 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7a2c90 | 235 |
| expr_471 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7a2c90 | 236 |
| expr_473 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x1000052e, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a2ac4 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 1 | 0x7a2ac8 | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0xfffffffe, 4) | inferred |
| 2 | 0x7a2ad4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 3 | 0x7a2adc | if ((register, 0x108, 1)) goto (ram, 0x7a2d64, 1) |  | (ram, 0x7a2d64, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7a2ae0 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 5 | 0x7a2aec | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 6 | 0x7a2aec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7a2aec | (unique, 0x3b500, 8) = copy((const, 0x10, 8)) | (unique, 0x3b500, 8) | (const, 0x10, 8) | inferred |
| 8 | 0x7a2aec | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 9 | 0x7a2af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7a2af4 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 11 | 0x7a2af4 | (unique, 0x10000506, 8) = (unique, 0x100004fe, 8) + (unique, 0x3b500, 8) | (unique, 0x10000506, 8) | (unique, 0x100004fe, 8), (unique, 0x3b500, 8) | exact |
| 12 | 0x7a2af4 | (unique, 0x100004fe, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x100004fe, 8) | (unique, 0x1000011e, 8) | inferred |
| 13 | 0x7a2af4 | (unique, 0xc200, 8) = cast((unique, 0x10000506, 8)) | (unique, 0xc200, 8) | (unique, 0x10000506, 8) | inferred |
| 14 | 0x7a2af8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a2af8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a2d64, 1) |  | (ram, 0x7a2d64, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7a2afc | (unique, 0x1000050e, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000050e, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 17 | 0x7a2afc | (unique, 0x23700, 8) = cast((unique, 0x1000050e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050e, 8) | inferred |
| 18 | 0x7a2b00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 19 | 0x7a2b08 | (ram, 0x320c40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 20 | 0x7a2b08 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x6a, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x6a, 4) | inferred |
| 21 | 0x7a2b08 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6a, 4) | inferred |
| 22 | 0x7a2b08 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x6a, 4) | inferred |
| 23 | 0x7a2b08 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x6a, 4) | inferred |
| 24 | 0x7a2b08 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x6a, 4) | inferred |
| 25 | 0x7a2b08 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6a, 4) | inferred |
| 26 | 0x7a2b08 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6a, 4) | inferred |
| 27 | 0x7a2b08 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x6a, 4) | inferred |
| 28 | 0x7a2b08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6a, 4) | inferred |
| 29 | 0x7a2b08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 30 | 0x7a2b08 | (unique, 0x100004a2, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x100004a2, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 31 | 0x7a2b08 | (unique, 0x100004a6, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x100004a6, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 32 | 0x7a2b08 | (unique, 0x100004aa, 4) = copy((stack, 0xffffffffffffff78, 4)) | (unique, 0x100004aa, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 33 | 0x7a2b20 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 34 | 0x7a2b20 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 35 | 0x7a2b20 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 36 | 0x7a2b20 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 37 | 0x7a2b20 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 38 | 0x7a2b24 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 39 | 0x7a2b24 | (unique, 0x23700, 8) = ptradd((unique, 0x10000146, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000146, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 40 | 0x7a2b2c | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7a2b30 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 42 | 0x7a2b30 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x7a2b30 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x7a2b34 | (register, 0x4000, 1) = (ram, 0x31dcf0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x31dcf0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x7a2b34 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x94, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x94, 4) | inferred |
| 46 | 0x7a2b34 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x94, 4) | inferred |
| 47 | 0x7a2b34 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x94, 4) | inferred |
| 48 | 0x7a2b34 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x94, 4) | inferred |
| 49 | 0x7a2b34 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x94, 4) | inferred |
| 50 | 0x7a2b34 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x94, 4) | inferred |
| 51 | 0x7a2b34 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x94, 4) | inferred |
| 52 | 0x7a2b34 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x94, 4) | inferred |
| 53 | 0x7a2b34 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x94, 4) | inferred |
| 54 | 0x7a2b34 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x94, 4) | inferred |
| 55 | 0x7a2b34 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x94, 4) | inferred |
| 56 | 0x7a2b34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 57 | 0x7a2b38 | if ((register, 0x4000, 1)) goto (ram, 0x7a2c08, 1) |  | (ram, 0x7a2c08, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x7a2b3c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 59 | 0x7a2b3c | (unique, 0x1000053e, 8) = (unique, 0x10000536, 8) + (unique, 0x3b500, 8) | (unique, 0x1000053e, 8) | (unique, 0x10000536, 8), (unique, 0x3b500, 8) | exact |
| 60 | 0x7a2b3c | (unique, 0x10000536, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000015e, 8) | inferred |
| 61 | 0x7a2b3c | (unique, 0x23700, 8) = cast((unique, 0x1000053e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053e, 8) | inferred |
| 62 | 0x7a2b44 | (unique, 0x10000546, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000546, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 63 | 0x7a2b44 | (register, 0x4000, 8) = cast((unique, 0x10000546, 8)) | (register, 0x4000, 8) | (unique, 0x10000546, 8) | inferred |
| 64 | 0x7a2b50 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100000fe, 8), (const, 0x400, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000fe, 8),... | inferred |
| 65 | 0x7a2b50 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xa8, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xa8, 4) | inferred |
| 66 | 0x7a2b50 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xa8, 4) | inferred |
| 67 | 0x7a2b50 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xa8, 4) | inferred |
| 68 | 0x7a2b50 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xa8, 4) | inferred |
| 69 | 0x7a2b50 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xa8, 4) | inferred |
| 70 | 0x7a2b50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xa8, 4) | inferred |
| 71 | 0x7a2b50 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xa8, 4) | inferred |
| 72 | 0x7a2b50 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xa8, 4) | inferred |
| 73 | 0x7a2b50 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa8, 4) | inferred |
| 74 | 0x7a2b50 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa8, 4) | inferred |
| 75 | 0x7a2b50 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | inferred |
| 76 | 0x7a2b50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa8, 4) | inferred |
| 77 | 0x7a2b50 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0x55f97c, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0x55f97c, 8) | inferred |
| 78 | 0x7a2b5c | (ram, 0x32e460, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 79 | 0x7a2b5c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xae, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xae, 4) | inferred |
| 80 | 0x7a2b5c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xae, 4) | inferred |
| 81 | 0x7a2b5c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xae, 4) | inferred |
| 82 | 0x7a2b5c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xae, 4) | inferred |
| 83 | 0x7a2b5c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xae, 4) | inferred |
| 84 | 0x7a2b5c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xae, 4) | inferred |
| 85 | 0x7a2b5c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xae, 4) | inferred |
| 86 | 0x7a2b5c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xae, 4) | inferred |
| 87 | 0x7a2b5c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xae, 4) | inferred |
| 88 | 0x7a2b5c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xae, 4) | inferred |
| 89 | 0x7a2b5c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xae, 4) | inferred |
| 90 | 0x7a2b5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 91 | 0x7a2b68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x7a2b68 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 93 | 0x7a2b68 | (unique, 0x1000032e, 8) = ptradd((unique, 0x10000196, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000196, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 94 | 0x7a2b68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032e, 8), (const, 0xc, 8) | inferred |
| 95 | 0x7a2b6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x7a2b6c | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 97 | 0x7a2b6c | (unique, 0x1000033e, 8) = ptradd((unique, 0x100001ae, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100001ae, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 98 | 0x7a2b6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033e, 8), (const, 0x4, 8) | inferred |
| 99 | 0x7a2b70 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x7a2b74 | if ((register, 0x101, 1)) goto (ram, 0x7a2cd0, 1) |  | (ram, 0x7a2cd0, 1), (register, 0x101, 1) | inferred |
| 101 | 0x7a2b7c | (unique, 0x1000054e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000054e, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 102 | 0x7a2b7c | (register, 0x4000, 8) = cast((unique, 0x1000054e, 8)) | (register, 0x4000, 8) | (unique, 0x1000054e, 8) | inferred |
| 103 | 0x7a2b88 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100000f6, 8), (const, 0x400, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000f6, 8),... | inferred |
| 104 | 0x7a2b88 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xd4, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xd4, 4) | inferred |
| 105 | 0x7a2b88 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xd4, 4) | inferred |
| 106 | 0x7a2b88 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xd4, 4) | inferred |
| 107 | 0x7a2b88 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xd4, 4) | inferred |
| 108 | 0x7a2b88 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xd4, 4) | inferred |
| 109 | 0x7a2b88 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xd4, 4) | inferred |
| 110 | 0x7a2b88 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xd4, 4) | inferred |
| 111 | 0x7a2b88 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd4, 4) | inferred |
| 112 | 0x7a2b88 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd4, 4) | inferred |
| 113 | 0x7a2b88 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd4, 4) | inferred |
| 114 | 0x7a2b88 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd4, 4) | inferred |
| 115 | 0x7a2b88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 116 | 0x7a2b88 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |
| 117 | 0x7a2b8c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7a2b8c | if ((unique, 0x31600, 1)) goto (ram, 0x7a2cd0, 1) |  | (ram, 0x7a2cd0, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x7a2b90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 120 | 0x7a2b98 | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x7a2b98 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xe6, 4) | inferred |
| 122 | 0x7a2b98 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe6, 4) | inferred |
| 123 | 0x7a2b98 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe6, 4) | inferred |
| 124 | 0x7a2b98 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe6, 4) | inferred |
| 125 | 0x7a2b98 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe6, 4) | inferred |
| 126 | 0x7a2b98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 127 | 0x7a2ba4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 128 | 0x7a2bb0 | (unique, 0x10000556, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (unique, 0x10000556, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 129 | 0x7a2bb0 | (unique, 0x23700, 8) = cast((unique, 0x10000556, 8)) | (unique, 0x23700, 8) | (unique, 0x10000556, 8) | inferred |
| 130 | 0x7a2bc0 | (stack, 0xffffffffffffff18, 8) = copy((const, 0xffffffff42700000, 8)) | (stack, 0xffffffffffffff18, 8) | (const, 0xffffffff42700000, 8) | inferred |
| 131 | 0x7a2bc4 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x7a2bc8 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x7a2bc8 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x7a2bcc | (ram, 0x325aa0, 8)((unique, 0x1000055e, 8), (unique, 0x10000566, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000055e, 8), (unique, 0x10000566, 8) | inferred |
| 135 | 0x7a2bcc | (stack, 0xfffffffffffffef8, 8) = indirect((unique, 0x23700, 8), (const, 0x10d, 4)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x23700, 8), (const, 0x10d, 4) | inferred |
| 136 | 0x7a2bcc | (stack, 0xffffffffffffff10, 8) = indirect((unique, 0x100004e6, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x100004e6, 8), (const, 0x10d, 4) | inferred |
| 137 | 0x7a2bcc | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x10d, 4) | inferred |
| 138 | 0x7a2bcc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x10d, 4) | inferred |
| 139 | 0x7a2bcc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x10d, 4) | inferred |
| 140 | 0x7a2bcc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x10d, 4) | inferred |
| 141 | 0x7a2bcc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x10d, 4) | inferred |
| 142 | 0x7a2bcc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x10d, 4) | inferred |
| 143 | 0x7a2bcc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10d, 4) | inferred |
| 144 | 0x7a2bcc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10d, 4) | inferred |
| 145 | 0x7a2bcc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10d, 4) | inferred |
| 146 | 0x7a2bcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 147 | 0x7a2bcc | (unique, 0x100004e6, 8) = copy((register, 0x4008, 8)) | (unique, 0x100004e6, 8) | (register, 0x4008, 8) | inferred |
| 148 | 0x7a2bcc | (unique, 0x1000055e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000055e, 8) | (register, 0x4008, 8) | inferred |
| 149 | 0x7a2bcc | (unique, 0x10000566, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000566, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x7a2bd0 | (stack, 0xffffffffffffff1c, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x4, 8) | inferred |
| 151 | 0x7a2bd4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4) | inferred |
| 152 | 0x7a2bd8 | if ((register, 0x108, 1)) goto (ram, 0x7a2ca4, 1) |  | (ram, 0x7a2ca4, 1), (register, 0x108, 1) | inferred |
| 153 | 0x7a2be8 | (stack, 0xffffffffffffff18, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7a2be8 | (stack, 0xffffffffffffff18, 8) = piece((ram, 0xcdc558, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 8) | (ram, 0xcdc558, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 155 | 0x7a2bf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x7a2bf0 | (unique, 0x100001ce, 8) = ptrsub((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7a2bf0 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7a2bf0 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7a2bf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ee, 8), (const, 0x18, 8) | inferred |
| 160 | 0x7a2bf4 | (unique, 0x100001de, 8) = ptrsub((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7a2bf4 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7a2bf4 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7a2bf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003fe, 8), (const, 0x8, 8) | inferred |
| 164 | 0x7a2bf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 165 | 0x7a2bfc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7a2c00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 167 | 0x7a2c00 | (unique, 0x100004be, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004be, 8) | (unique, 0x23700, 8) | inferred |
| 168 | 0x7a2c00 | (unique, 0x100004c6, 8) = copy((unique, 0x1000056e, 8)) | (unique, 0x100004c6, 8) | (unique, 0x1000056e, 8) | inferred |
| 169 | 0x7a2c00 | (unique, 0x1000056e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056e, 8) | (unique, 0x23700, 8) | inferred |
| 170 | 0x7a2c10 | (ram, 0x32e460, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32e460, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 171 | 0x7a2c10 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x24d, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x24d, 4) | inferred |
| 172 | 0x7a2c10 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x24d, 4) | inferred |
| 173 | 0x7a2c10 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x24d, 4) | inferred |
| 174 | 0x7a2c10 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x24d, 4) | inferred |
| 175 | 0x7a2c10 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x24d, 4) | inferred |
| 176 | 0x7a2c10 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x24d, 4) | inferred |
| 177 | 0x7a2c10 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x24d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x24d, 4) | inferred |
| 178 | 0x7a2c10 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x24d, 4) | inferred |
| 179 | 0x7a2c10 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x24d, 4) | inferred |
| 180 | 0x7a2c10 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x24d, 4) | inferred |
| 181 | 0x7a2c10 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x24d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x24d, 4) | inferred |
| 182 | 0x7a2c10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24d, 4) | inferred |
| 183 | 0x7a2c14 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7a2c14 | if ((unique, 0x31600, 1)) goto (ram, 0x7a2cd0, 1) |  | (ram, 0x7a2cd0, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x7a2c18 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 186 | 0x7a2c1c | if ((register, 0x101, 1)) goto (ram, 0x7a2cd0, 1) |  | (ram, 0x7a2cd0, 1), (register, 0x101, 1) | inferred |
| 187 | 0x7a2c20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 188 | 0x7a2c28 | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 189 | 0x7a2c28 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x26e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x26e, 4) | inferred |
| 190 | 0x7a2c28 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x26e, 4) | inferred |
| 191 | 0x7a2c28 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x26e, 4) | inferred |
| 192 | 0x7a2c28 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x26e, 4) | inferred |
| 193 | 0x7a2c28 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x26e, 4) | inferred |
| 194 | 0x7a2c28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26e, 4) | inferred |
| 195 | 0x7a2c34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 196 | 0x7a2c40 | (unique, 0x10000516, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (unique, 0x10000516, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 197 | 0x7a2c40 | (unique, 0x23700, 8) = cast((unique, 0x10000516, 8)) | (unique, 0x23700, 8) | (unique, 0x10000516, 8) | inferred |
| 198 | 0x7a2c50 | (stack, 0xffffffffffffff18, 8) = copy((const, 0xffffffff42f00000, 8)) | (stack, 0xffffffffffffff18, 8) | (const, 0xffffffff42f00000, 8) | inferred |
| 199 | 0x7a2c54 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x0, 4) | inferred |
| 200 | 0x7a2c58 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 201 | 0x7a2c58 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 202 | 0x7a2c5c | (ram, 0x325aa0, 8)((unique, 0x1000051e, 8), (unique, 0x10000526, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000051e, 8), (unique, 0x10000526, 8) | inferred |
| 203 | 0x7a2c5c | (stack, 0xfffffffffffffef8, 8) = indirect((unique, 0x23700, 8), (const, 0x295, 4)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x23700, 8), (const, 0x295, 4) | inferred |
| 204 | 0x7a2c5c | (stack, 0xffffffffffffff10, 8) = indirect((unique, 0x100004de, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x100004de, 8), (const, 0x295, 4) | inferred |
| 205 | 0x7a2c5c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x295, 4) | inferred |
| 206 | 0x7a2c5c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x295, 4) | inferred |
| 207 | 0x7a2c5c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x295, 4) | inferred |
| 208 | 0x7a2c5c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x295, 4) | inferred |
| 209 | 0x7a2c5c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x295, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x295, 4) | inferred |
| 210 | 0x7a2c5c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x295, 4) | inferred |
| 211 | 0x7a2c5c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x295, 4) | inferred |
| 212 | 0x7a2c5c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x295, 4) | inferred |
| 213 | 0x7a2c5c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x295, 4) | inferred |
| 214 | 0x7a2c5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x295, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x295, 4) | inferred |
| 215 | 0x7a2c5c | (unique, 0x100004de, 8) = copy((register, 0x4008, 8)) | (unique, 0x100004de, 8) | (register, 0x4008, 8) | inferred |
| 216 | 0x7a2c5c | (unique, 0x1000051e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000051e, 8) | (register, 0x4008, 8) | inferred |
| 217 | 0x7a2c5c | (unique, 0x10000526, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000526, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x7a2c60 | (stack, 0xffffffffffffff1c, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x4, 8) | inferred |
| 219 | 0x7a2c64 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff1c, 4), (const, 0xffffffff, 4) | inferred |
| 220 | 0x7a2c68 | if ((register, 0x108, 1)) goto (ram, 0x7a2ca4, 1) |  | (ram, 0x7a2ca4, 1), (register, 0x108, 1) | inferred |
| 221 | 0x7a2c7c | (stack, 0xffffffffffffff18, 4) = subpiece((stack, 0xffffffffffffff18, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7a2c7c | (stack, 0xffffffffffffff18, 8) = piece((ram, 0xcdc558, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 8) | (ram, 0xcdc558, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 223 | 0x7a2c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x7a2c80 | (unique, 0x10000206, 8) = ptrsub((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7a2c80 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7a2c80 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7a2c80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040e, 8), (const, 0x18, 8) | inferred |
| 228 | 0x7a2c84 | (unique, 0x10000216, 8) = ptrsub((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7a2c84 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7a2c84 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7a2c84 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041e, 8), (const, 0x8, 8) | inferred |
| 232 | 0x7a2c88 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 233 | 0x7a2c8c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7a2c90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 235 | 0x7a2c90 | (unique, 0x100004ae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ae, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x7a2c90 | (unique, 0x100004b6, 8) = copy((unique, 0x1000052e, 8)) | (unique, 0x100004b6, 8) | (unique, 0x1000052e, 8) | inferred |
| 237 | 0x7a2c90 | (unique, 0x1000052e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000052e, 8) | (unique, 0x23700, 8) | inferred |
| 238 | 0x7a2c94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x7a2c94 | (register, 0x4040, 8) = phi((unique, 0x100004ae, 8), (unique, 0x100004b6, 8), (unique, 0x100004be, 8), (unique, 0x100004c6, 8)) | (register, 0x4040, 8) | (unique, 0x100004ae, 8), (unique, 0x100004b6, 8), (unique, 0x100004... | inferred |
| 240 | 0x7a2c94 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 241 | 0x7a2c94 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 242 | 0x7a2c94 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 243 | 0x7a2c94 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 244 | 0x7a2c94 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 245 | 0x7a2c94 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 246 | 0x7a2c94 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 247 | 0x7a2c94 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 248 | 0x7a2c94 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 249 | 0x7a2c94 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7a2c94 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7a2c94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038e, 8), (const, 0x8, 8) | inferred |
| 252 | 0x7a2c9c | (unique, 0x10000472, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7a2c9c | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7a2c9c | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7a2c9c | (unique, 0x1000048a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7a2c9c | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7a2c9c | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x4, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x4, 8) | inferred |
| 258 | 0x7a2c9c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000482, 8) | exact |
| 259 | 0x7a2c9c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000049a, 8) | exact |
| 260 | 0x7a2ca0 | (unique, 0x100004ee, 4) = copy((register, 0x4040, 4)) | (unique, 0x100004ee, 4) | (register, 0x4040, 4) | inferred |
| 261 | 0x7a2ca0 | (unique, 0x100004f2, 4) = copy((register, 0x4044, 4)) | (unique, 0x100004f2, 4) | (register, 0x4044, 4) | inferred |
| 262 | 0x7a2ca4 | (unique, 0x10000576, 8) = (ram, 0x325430, 8)() | (unique, 0x10000576, 8) | (ram, 0x325430, 8) | inferred |
| 263 | 0x7a2ca4 | (register, 0x40c0, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 264 | 0x7a2ca4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x150, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x150, 4) | inferred |
| 265 | 0x7a2ca4 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 266 | 0x7a2ca4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x150, 4) | inferred |
| 267 | 0x7a2ca4 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 268 | 0x7a2ca4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x150, 4) | inferred |
| 269 | 0x7a2ca4 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 270 | 0x7a2ca4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x150, 4) | inferred |
| 271 | 0x7a2ca4 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (unique, 0x100004ee, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (unique, 0x100004ee, 4), (stack, 0x... | inferred |
| 272 | 0x7a2ca4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x150, 4) | inferred |
| 273 | 0x7a2ca4 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (unique, 0x100004f2, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (unique, 0x100004f2, 4), (stack, 0x... | inferred |
| 274 | 0x7a2ca4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x150, 4) | inferred |
| 275 | 0x7a2ca4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (unique, 0x48f00, 4), (stack, 0xfff... | inferred |
| 276 | 0x7a2ca4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x150, 4) | inferred |
| 277 | 0x7a2ca4 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 278 | 0x7a2ca4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x150, 4) | inferred |
| 279 | 0x7a2ca4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 280 | 0x7a2ca4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x150, 4) | inferred |
| 281 | 0x7a2ca4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 282 | 0x7a2ca4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x150, 4) | inferred |
| 283 | 0x7a2ca4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 284 | 0x7a2ca4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x150, 4) | inferred |
| 285 | 0x7a2ca4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 286 | 0x7a2ca4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 287 | 0x7a2ca4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 288 | 0x7a2ca4 | (register, 0x4000, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x10000576, 8), (const, 0x0, 4) | inferred |
| 289 | 0x7a2ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 290 | 0x7a2cb0 | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x1000057e, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x1000057e, 8),... | inferred |
| 291 | 0x7a2cb0 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x15b, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x15b, 4) | inferred |
| 292 | 0x7a2cb0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x15b, 4) | inferred |
| 293 | 0x7a2cb0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x15b, 4) | inferred |
| 294 | 0x7a2cb0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x15b, 4) | inferred |
| 295 | 0x7a2cb0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x15b, 4) | inferred |
| 296 | 0x7a2cb0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x15b, 4) | inferred |
| 297 | 0x7a2cb0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x15b, 4) | inferred |
| 298 | 0x7a2cb0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x15b, 4) | inferred |
| 299 | 0x7a2cb0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x15b, 4) | inferred |
| 300 | 0x7a2cb0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x15b, 4) | inferred |
| 301 | 0x7a2cb0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x15b, 4) | inferred |
| 302 | 0x7a2cb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15b, 4) | inferred |
| 303 | 0x7a2cb0 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000057e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 304 | 0x7a2cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0xc200, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 305 | 0x7a2cbc | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff10, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7a2cbc | if ((unique, 0x31600, 1)) goto (ram, 0x7a2cc8, 1) |  | (ram, 0x7a2cc8, 1), (unique, 0x31600, 1) | inferred |
| 307 | 0x7a2cbc | (unique, 0x100004d6, 8) = copy((unique, 0x10000586, 8)) | (unique, 0x100004d6, 8) | (unique, 0x10000586, 8) | inferred |
| 308 | 0x7a2cbc | (unique, 0x10000586, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000586, 8) | (register, 0x40c0, 8) | inferred |
| 309 | 0x7a2cc4 | (ram, 0x32e120, 8)((unique, 0x1000058e, 8), (unique, 0x10000596, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000058e, 8), (unique, 0x10000596, 8) | inferred |
| 310 | 0x7a2cc4 | (stack, 0xfffffffffffffef8, 8) = indirect((unique, 0x100004d6, 8), (const, 0x164, 4)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x100004d6, 8), (const, 0x164, 4) | inferred |
| 311 | 0x7a2cc4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x164, 4) | inferred |
| 312 | 0x7a2cc4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x164, 4) | inferred |
| 313 | 0x7a2cc4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x164, 4) | inferred |
| 314 | 0x7a2cc4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x164, 4) | inferred |
| 315 | 0x7a2cc4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x164, 4) | inferred |
| 316 | 0x7a2cc4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x164, 4) | inferred |
| 317 | 0x7a2cc4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x164, 4) | inferred |
| 318 | 0x7a2cc4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x164, 4) | inferred |
| 319 | 0x7a2cc4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x164, 4) | inferred |
| 320 | 0x7a2cc4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x164, 4) | inferred |
| 321 | 0x7a2cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 322 | 0x7a2cc4 | (unique, 0x1000058e, 8) = cast((stack, 0xffffffffffffff10, 8)) | (unique, 0x1000058e, 8) | (stack, 0xffffffffffffff10, 8) | inferred |
| 323 | 0x7a2cc4 | (unique, 0x10000596, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000596, 8) | (unique, 0xc200, 8) | inferred |
| 324 | 0x7a2cc8 | (stack, 0xfffffffffffffef8, 8) = phi((unique, 0x100004d6, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (unique, 0x100004d6, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 325 | 0x7a2cc8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 326 | 0x7a2cc8 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 327 | 0x7a2cc8 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 328 | 0x7a2cc8 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 329 | 0x7a2cc8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 330 | 0x7a2cc8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 331 | 0x7a2cc8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 332 | 0x7a2cc8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 333 | 0x7a2cc8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 334 | 0x7a2cc8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 335 | 0x7a2cc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 336 | 0x7a2cc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 337 | 0x7a2ccc | (ram, 0x31d840, 8)((unique, 0x1000059e, 8)) |  | (ram, 0x31d840, 8), (unique, 0x1000059e, 8) | inferred |
| 338 | 0x7a2ccc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x16d, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x16d, 4) | inferred |
| 339 | 0x7a2ccc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x16d, 4) | inferred |
| 340 | 0x7a2ccc | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x16d, 4) | inferred |
| 341 | 0x7a2ccc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x16d, 4) | inferred |
| 342 | 0x7a2ccc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x16d, 4) | inferred |
| 343 | 0x7a2ccc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16d, 4) | inferred |
| 344 | 0x7a2ccc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x16d, 4) | inferred |
| 345 | 0x7a2ccc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x16d, 4) | inferred |
| 346 | 0x7a2ccc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x16d, 4) | inferred |
| 347 | 0x7a2ccc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x16d, 4) | inferred |
| 348 | 0x7a2ccc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16d, 4) | inferred |
| 349 | 0x7a2ccc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 350 | 0x7a2ccc | (unique, 0x1000059e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000059e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 351 | 0x7a2cd0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 352 | 0x7a2cd0 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 353 | 0x7a2cd0 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 354 | 0x7a2cd0 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (st... | inferred |
| 355 | 0x7a2cd0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 356 | 0x7a2cd0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 357 | 0x7a2cd0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 358 | 0x7a2cd0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 359 | 0x7a2cd0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 360 | 0x7a2cd0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 361 | 0x7a2cd0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 362 | 0x7a2cd0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 363 | 0x7a2cd0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 364 | 0x7a2cd0 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x7a2cd0 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 366 | 0x7a2cd0 | (unique, 0x10000436, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 367 | 0x7a2cd0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000436, 8), (const, 0x32, 8) | inferred |
| 368 | 0x7a2cd4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x23a, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x23a, 2) | inferred |
| 369 | 0x7a2cd8 | if ((register, 0x108, 1)) goto (ram, 0x7a2d08, 1) |  | (ram, 0x7a2d08, 1), (register, 0x108, 1) | inferred |
| 370 | 0x7a2ce4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x7a2ce4 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 372 | 0x7a2ce4 | (unique, 0x100003b6, 8) = ptradd((unique, 0x1000027e, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x100003b6, 8) | (unique, 0x1000027e, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 373 | 0x7a2ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b6, 8), (const, 0x4, 8) | inferred |
| 374 | 0x7a2ce8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000028e, 8) | exact |
| 375 | 0x7a2ce8 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 376 | 0x7a2cec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 377 | 0x7a2cf4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 378 | 0x7a2cf8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 379 | 0x7a2cf8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 380 | 0x7a2d00 | (ram, 0x31e220, 8)((unique, 0x23700, 8), (unique, 0x100004a2, 4), (register, 0x5020, 4), (unique, 0x100004aa, 4)) |  | (ram, 0x31e220, 8), (unique, 0x23700, 8), (unique, 0x100004a2, 4), ... | inferred |
| 381 | 0x7a2d00 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1a3, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1a3, 4) | inferred |
| 382 | 0x7a2d00 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1a3, 4) | inferred |
| 383 | 0x7a2d00 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1a3, 4) | inferred |
| 384 | 0x7a2d00 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1a3, 4) | inferred |
| 385 | 0x7a2d00 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1a3, 4) | inferred |
| 386 | 0x7a2d00 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1a3, 4) | inferred |
| 387 | 0x7a2d00 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1a3, 4) | inferred |
| 388 | 0x7a2d00 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1a3, 4) | inferred |
| 389 | 0x7a2d00 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a3, 4) | inferred |
| 390 | 0x7a2d00 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a3, 4) | inferred |
| 391 | 0x7a2d00 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a3, 4) | inferred |
| 392 | 0x7a2d00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 393 | 0x7a2d04 | branch((ram, 0x7a2d54, 1)) |  | (ram, 0x7a2d54, 1) | inferred |
| 394 | 0x7a2d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x7a2d10 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 396 | 0x7a2d10 | (unique, 0x100003c6, 8) = ptradd((unique, 0x100002c6, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100002c6, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 397 | 0x7a2d10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c6, 8), (const, 0xc, 8) | inferred |
| 398 | 0x7a2d14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 399 | 0x7a2d14 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 400 | 0x7a2d14 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a0, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x7a0, 8) | inferred |
| 401 | 0x7a2d14 | (unique, 0x100003d6, 8) = ptradd((unique, 0x100002de, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100002de, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 402 | 0x7a2d14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d6, 8), (const, 0xa, 8) | inferred |
| 403 | 0x7a2d1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 404 | 0x7a2d20 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 405 | 0x7a2d20 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x20c, 4) | inferred |
| 406 | 0x7a2d20 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x20c, 4) | inferred |
| 407 | 0x7a2d20 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x20c, 4) | inferred |
| 408 | 0x7a2d20 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x20c, 4) | inferred |
| 409 | 0x7a2d20 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x20c, 4) | inferred |
| 410 | 0x7a2d20 | (unique, 0x10000306, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10000306, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 411 | 0x7a2d20 | (unique, 0xe300, 8) = ptradd((unique, 0x10000306, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000306, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 412 | 0x7a2d24 | (stack, 0xffffffffffffff30, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x0, 8) | inferred |
| 413 | 0x7a2d24 | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 8) | inferred |
| 414 | 0x7a2d2c | (ram, 0x319cb0, 8)((unique, 0x23700, 8), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff38, 4)) |  | (ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff3... | inferred |
| 415 | 0x7a2d2c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x220, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x220, 4) | inferred |
| 416 | 0x7a2d2c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x220, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x220, 4) | inferred |
| 417 | 0x7a2d2c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x220, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x220, 4) | inferred |
| 418 | 0x7a2d2c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x220, 4) | inferred |
| 419 | 0x7a2d2c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x220, 4) | inferred |
| 420 | 0x7a2d2c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x220, 4) | inferred |
| 421 | 0x7a2d2c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x220, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x220, 4) | inferred |
| 422 | 0x7a2d2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x220, 4) | inferred |
| 423 | 0x7a2d2c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x220, 4) | inferred |
| 424 | 0x7a2d2c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x220, 4) | inferred |
| 425 | 0x7a2d2c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x220, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x220, 4) | inferred |
| 426 | 0x7a2d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 427 | 0x7a2d34 | (register, 0x5000, 4) = float_add((unique, 0x100004a2, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (unique, 0x100004a2, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 428 | 0x7a2d40 | (register, 0x5000, 4) = float_add((unique, 0x100004a6, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5000, 4) | (unique, 0x100004a6, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 429 | 0x7a2d4c | (register, 0x5000, 4) = float_add((unique, 0x100004aa, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5000, 4) | (unique, 0x100004aa, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 430 | 0x7a2d54 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 431 | 0x7a2d54 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 432 | 0x7a2d54 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 433 | 0x7a2d54 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 434 | 0x7a2d54 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 435 | 0x7a2d54 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 436 | 0x7a2d54 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 437 | 0x7a2d54 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 438 | 0x7a2d54 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | inferred |
| 439 | 0x7a2d54 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5000, 4) | inferred |
| 440 | 0x7a2d54 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5000, 4) | inferred |
| 441 | 0x7a2d54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 442 | 0x7a2d54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 443 | 0x7a2d58 | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 444 | 0x7a2d58 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1ad, 4) | inferred |
| 445 | 0x7a2d58 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1ad, 4) | inferred |
| 446 | 0x7a2d58 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1ad, 4) | inferred |
| 447 | 0x7a2d58 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ad, 4) | inferred |
| 448 | 0x7a2d58 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ad, 4) | inferred |
| 449 | 0x7a2d58 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ad, 4) | inferred |
| 450 | 0x7a2d58 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4) | inferred |
| 451 | 0x7a2d58 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ad, 4) | inferred |
| 452 | 0x7a2d58 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4) | inferred |
| 453 | 0x7a2d58 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4) | inferred |
| 454 | 0x7a2d58 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4) | inferred |
| 455 | 0x7a2d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ad, 4) | inferred |
| 456 | 0x7a2d5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 457 | 0x7a2d60 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 458 | 0x7a2d60 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x1b6, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x1b6, 4) | inferred |
| 459 | 0x7a2d60 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1b6, 4) | inferred |
| 460 | 0x7a2d60 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1b6, 4) | inferred |
| 461 | 0x7a2d60 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1b6, 4) | inferred |
| 462 | 0x7a2d60 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1b6, 4) | inferred |
| 463 | 0x7a2d60 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1b6, 4) | inferred |
| 464 | 0x7a2d60 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1b6, 4) | inferred |
| 465 | 0x7a2d60 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b6, 4) | inferred |
| 466 | 0x7a2d60 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1b6, 4) | inferred |
| 467 | 0x7a2d60 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b6, 4) | inferred |
| 468 | 0x7a2d60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b6, 4) | inferred |
| 469 | 0x7a2d60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 470 | 0x7a2d64 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 471 | 0x7a2d84 | return  |  | (const, 0x0, 8) | inferred |
| 472 | 0x7a2d84 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 473 | 0x7a2d84 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 474 | 0x7a2d84 | return  |  | (const, 0x0, 8) | inferred |
| 475 | 0x7a2d84 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 476 | 0x7a2d84 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2aa0\n0x7a2adc"]
    BB1["Block 1\n0x7a2d64\n0x7a2d84"]
    BB2["Block 2\n0x7a2ae0\n0x7a2aec"]
    BB3["Block 3\n0x7a2aec\n0x7a2aec"]
    BB4["Block 4\n0x7a2aec\n0x7a2af8"]
    BB5["Block 5\n0x7a2d64\n0x7a2d84"]
    BB6["Block 6\n0x7a2afc\n0x7a2b38"]
    BB7["Block 7\n0x7a2c08\n0x7a2c14"]
    BB8["Block 8\n0x7a2c18\n0x7a2c1c"]
    BB9["Block 9\n0x7a2c20\n0x7a2c68"]
    BB10["Block 10\n0x7a2c6c\n0x7a2c90"]
    BB11["Block 11\n0x7a2c90\n0x7a2c90"]
    BB12["Block 12\n0x7a2b3c\n0x7a2b74"]
    BB13["Block 13\n0x7a2b78\n0x7a2b8c"]
    BB14["Block 14\n0x7a2b90\n0x7a2bd8"]
    BB15["Block 15\n0x7a2bdc\n0x7a2c00"]
    BB16["Block 16\n0x7a2c00\n0x7a2c00"]
    BB17["Block 17\n0x7a2c94\n0x7a2ca0"]
    BB18["Block 18\n0x7a2ca4\n0x7a2cbc"]
    BB19["Block 19\n0x7a2cc0\n0x7a2cc4"]
    BB20["Block 20\n0x7a2cc8\n0x7a2ccc"]
    BB21["Block 21\n0x7a2cd0\n0x7a2cd8"]
    BB22["Block 22\n0x7a2d08\n0x7a2d50"]
    BB23["Block 23\n0x7a2cdc\n0x7a2d04"]
    BB24["Block 24\n0x7a2d54\n0x7a2d84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB21
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2aa0 | 0x7a2adc | 0 | 2 |
| 1 | 0x7a2d64 | 0x7a2d84 | 1 | 0 |
| 2 | 0x7a2ae0 | 0x7a2aec | 1 | 2 |
| 3 | 0x7a2aec | 0x7a2aec | 1 | 1 |
| 4 | 0x7a2aec | 0x7a2af8 | 2 | 2 |
| 5 | 0x7a2d64 | 0x7a2d84 | 1 | 0 |
| 6 | 0x7a2afc | 0x7a2b38 | 1 | 2 |
| 7 | 0x7a2c08 | 0x7a2c14 | 1 | 2 |
| 8 | 0x7a2c18 | 0x7a2c1c | 1 | 2 |
| 9 | 0x7a2c20 | 0x7a2c68 | 1 | 2 |
| 10 | 0x7a2c6c | 0x7a2c90 | 1 | 2 |
| 11 | 0x7a2c90 | 0x7a2c90 | 1 | 1 |
| 12 | 0x7a2b3c | 0x7a2b74 | 1 | 2 |
| 13 | 0x7a2b78 | 0x7a2b8c | 1 | 2 |
| 14 | 0x7a2b90 | 0x7a2bd8 | 1 | 2 |
| 15 | 0x7a2bdc | 0x7a2c00 | 1 | 2 |
| 16 | 0x7a2c00 | 0x7a2c00 | 1 | 1 |
| 17 | 0x7a2c94 | 0x7a2ca0 | 4 | 1 |
| 18 | 0x7a2ca4 | 0x7a2cbc | 3 | 2 |
| 19 | 0x7a2cc0 | 0x7a2cc4 | 1 | 1 |
| 20 | 0x7a2cc8 | 0x7a2ccc | 2 | 1 |
| 21 | 0x7a2cd0 | 0x7a2cd8 | 5 | 2 |
| 22 | 0x7a2d08 | 0x7a2d50 | 1 | 1 |
| 23 | 0x7a2cdc | 0x7a2d04 | 1 | 1 |
| 24 | 0x7a2d54 | 0x7a2d84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2aa0\n0x7a2adf"]
    BB1["Block 1\n0x7a2ae0\n0x7a2afb"]
    BB2["Block 2\n0x7a2afc\n0x7a2b3b"]
    BB3["Block 3\n0x7a2b3c\n0x7a2b77"]
    BB4["Block 4\n0x7a2b78\n0x7a2b8f"]
    BB5["Block 5\n0x7a2b90\n0x7a2bdb"]
    BB6["Block 6\n0x7a2bdc\n0x7a2c07"]
    BB7["Block 7\n0x7a2c08\n0x7a2c17"]
    BB8["Block 8\n0x7a2c18\n0x7a2c1f"]
    BB9["Block 9\n0x7a2c20\n0x7a2c6b"]
    BB10["Block 10\n0x7a2c6c\n0x7a2c93"]
    BB11["Block 11\n0x7a2c94\n0x7a2ca3"]
    BB12["Block 12\n0x7a2ca4\n0x7a2cbf"]
    BB13["Block 13\n0x7a2cc0\n0x7a2cc7"]
    BB14["Block 14\n0x7a2cc8\n0x7a2ccf"]
    BB15["Block 15\n0x7a2cd0\n0x7a2cdb"]
    BB16["Block 16\n0x7a2cdc\n0x7a2d07"]
    BB17["Block 17\n0x7a2d08\n0x7a2d53"]
    BB18["Block 18\n0x7a2d54\n0x7a2d63"]
    BB19["Block 19\n0x7a2d64\n0x7a2d87"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a2aa0 | 0x7a2adf | 16 |
| 1 | 0x7a2ae0 | 0x7a2afb | 7 |
| 2 | 0x7a2afc | 0x7a2b3b | 16 |
| 3 | 0x7a2b3c | 0x7a2b77 | 15 |
| 4 | 0x7a2b78 | 0x7a2b8f | 6 |
| 5 | 0x7a2b90 | 0x7a2bdb | 19 |
| 6 | 0x7a2bdc | 0x7a2c07 | 11 |
| 7 | 0x7a2c08 | 0x7a2c17 | 4 |
| 8 | 0x7a2c18 | 0x7a2c1f | 2 |
| 9 | 0x7a2c20 | 0x7a2c6b | 19 |
| 10 | 0x7a2c6c | 0x7a2c93 | 10 |
| 11 | 0x7a2c94 | 0x7a2ca3 | 4 |
| 12 | 0x7a2ca4 | 0x7a2cbf | 7 |
| 13 | 0x7a2cc0 | 0x7a2cc7 | 2 |
| 14 | 0x7a2cc8 | 0x7a2ccf | 2 |
| 15 | 0x7a2cd0 | 0x7a2cdb | 3 |
| 16 | 0x7a2cdc | 0x7a2d07 | 11 |
| 17 | 0x7a2d08 | 0x7a2d53 | 19 |
| 18 | 0x7a2d54 | 0x7a2d63 | 4 |
| 19 | 0x7a2d64 | 0x7a2d87 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 6 | 17 |
| 6 | 18 |
| 18 | 19 |
| 18 | 20 |
| 6 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |
| parameter | index | typedef int32 sdword |
| parameter | pPed | CPed * |
| parameter | timeRatio | float |
| parameter | DoorID | eDoors |
| parameter | bPlaySoundSample | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x31dcf0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x32e460, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32e460, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31d840, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OpenDoor["OpenDoor"]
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
    CEventEditableResponse_callee["CEventEditableResponse"]
    OpenDoor -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    OpenDoor -->|"call"| RegisterReference_callee
    Open_callee["Open"]
    OpenDoor -->|"call"| Open_callee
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
    SetTranslate_callee["SetTranslate"]
    OpenDoor -->|"call"| SetTranslate_callee
    SetRotate_callee["SetRotate"]
    OpenDoor -->|"call"| SetRotate_callee
    UpdateRW_callee["UpdateRW"]
    OpenDoor -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    OpenDoor -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x7a2b08` | No | Yes | CMatrix |
| `IsClosed` | `CDoor` | `0x31dcf0` | `0x7a2b34` | No | Yes | IsClosed |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7a2b50` | No | Yes | RwFrameForAllObjects |
| `Open` | `CDoor` | `0x32e460` | `0x7a2b5c` | No | Yes | Open |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7a2b88` | No | Yes | RwFrameForAllObjects |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x7a2b98` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a2bcc` | No | Yes | RegisterReference |
| `Open` | `CDoor` | `0x32e460` | `0x7a2c10` | No | Yes | Open |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x7a2c28` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7a2c5c` | No | Yes | RegisterReference |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x7a2ca4` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7a2cb0` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7a2cc4` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x31d840` | `0x7a2ccc` | No | Yes | ~CEvent |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x7a2d00` | No | Yes | SetTranslate |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x7a2d2c` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7a2d58` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7a2d60` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885620` | — | — | INDIRECTION | No | Yes |
| `0x906118` | — | — | DATA | No | Yes |
| `0x93d138` | — | — | DATA | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
