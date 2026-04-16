# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarOpenDoorFromOutside::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70e4ac` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x70e4ac` .. `0x70e70b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:907
DWARF DIE: f1e1c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70e4ac
 * Qualified namespace: CTaskSimpleCarOpenDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenDoorFromOutside
 * Signature: bool ProcessPed(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGroup @ 0x32f8e0 | CVehicleAnimGroup
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarOpenDoorFromOutside * | CTaskSimpleCarOpenDoorFromOutside
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:907
   DWARF DIE: f1e1c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarOpenDoorFromOutside * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleCarOpenDoorFromOutside::ProcessPed(CTaskSimpleCarOpenDoorFromOutside *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  AssocGroupId groupId;
  CVehicle *pCVar7;
  CAnimBlendAssociation *this_00;
  CPed *pCVar8;
  ulong uVar9;
  AnimationId animId;
  float extraout_s0;
  float fVar10;
  
                    /* Unresolved local var: float fCurrTime@[???]
                       Unresolved local var: float fTimeToBeginOpenDoor@[???]
                       Unresolved local var: float fTimeToEndOpenDoor@[???] */
  if ((this->m_bIsFinished == false) && (pCVar7 = this->m_pTargetVehicle, pCVar7 != (CVehicle *)0x0)
     ) {
                    /* Begin: inline bool DoOpenDoorBeforeGettingIn(int groupIndex)
                       Begin: inline bool DoOpenDoorBeforeGettingIn(CVehicleAnimGroup * this) */
    bVar3 = pCVar7->pHandling->AnimGroup;
    if (((byte)CVehicleAnimGroupData::m_vehicleAnimGroups[bVar3].m_specialFlags >> 6 & 1) == 0) {
      if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
        (*(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x23])
                  (pCVar7,(ulong)(uint)this->m_iTargetDoor);
                    /* Begin: inline void StartAnim(CTaskSimpleCarOpenDoorFromOutside * this, CPed *
                       pPed)
                       Unresolved local var: int animGroup@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarOpenDoorFromOutside * this,
                       int * animGroup, int * animID) */
        this->m_fDoorStartRatio = extraout_s0;
        uVar5 = this->m_iTargetDoor - 8;
        if (uVar5 < 3) {
          animId = *(AnimationId *)(&DAT_0085fc50 + (long)(int)uVar5 * 4);
        }
        else {
          animId = ANIM_VEH_OPEN_OUTSIDE_REAR_LHS;
        }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
        groupId = CVehicleAnimGroup::GetGroup
                            (CVehicleAnimGroupData::m_vehicleAnimGroups +
                             this->m_pTargetVehicle->pHandling->AnimGroup,animId);
        this_00 = CAnimManager::BlendAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                             animId,4.0);
        this->m_pAnim = this_00;
        CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimCarOpenDoorFromOutsideCB,this);
        if ((((this->m_pTargetVehicle != (CVehicle *)0x0) &&
             (pCVar8 = this->m_pTargetVehicle->pDriver, pCVar8 != (CPed *)0x0)) &&
            (bVar4 = CPed::IsPlayer(pCVar8), bVar4)) &&
           ((this->m_bQuitAfterOpeningDoor != false && (pPed->m_nPedType == 6)))) {
          pCVar8 = this->m_pTargetVehicle->pDriver;
          pCVar1 = &pCVar8->m_nPedFlags;
          puVar2 = &(pCVar8->m_nPedFlags).field_0x8;
          uVar9 = *(ulong *)puVar2;
          *(undefined8 *)pCVar1 = *(undefined8 *)pCVar1;
          *(ulong *)puVar2 = uVar9 & 0xfffffffffbffffff;
          this->m_bHasSetCanPlayerExitCarFlag = true;
        }
      }
      pCVar7 = this->m_pTargetVehicle;
                    /* Begin: inline void ComputeProcessDoorTimes(int groupIndex, int iProcessType,
                       float * fStart, float * fStop)
                       Begin: inline void ComputeProcessDoorTimes(CVehicleAnimGroup * this, int
                       iProcessType, float * fStart, float * fStop) */
      fVar10 = this->m_pAnim->m_fCurrentTime;
      bVar3 = pCVar7->pHandling->AnimGroup;
      if ((CVehicleAnimGroupData::m_vehicleAnimGroups[bVar3].m_processDoorStartTimes[0] <= fVar10)
         || (pCVar7->m_baseVehicleType != 0)) {
                    /* Begin: lexical_block_7
                       Unresolved local var: int animGroup@[???] */
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
        uVar5 = CVehicleAnimGroup::GetGroup
                          (CVehicleAnimGroupData::m_vehicleAnimGroups + bVar3,
                           (int)this->m_pAnim->m_animId);
        (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x1d])(this->m_pAnim->m_fCurrentTime,this->m_pTargetVehicle,pPed,
                  (ulong)(uint)this->m_iTargetDoor,(ulong)uVar5,(long)this->m_pAnim->m_animId);
      }
      else {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: eDoors DoorId@[???] */
        uVar5 = this->m_iTargetDoor - 8;
        if (uVar5 < 4) {
          uVar9 = (ulong)*(uint *)(&DAT_0085fcc8 + (long)(int)uVar5 * 4);
        }
        else {
          uVar9 = 2;
        }
        (*(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x1c])
                  (this->m_fDoorStartRatio -
                   this->m_fDoorStartRatio *
                   (fVar10 / CVehicleAnimGroupData::m_vehicleAnimGroups[bVar3].
                             m_processDoorStartTimes[0]),pCVar7,pPed,
                   (ulong)(uint)this->m_iTargetDoor,uVar9,0);
      }
      return false;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: int animGroupId@[???]
                       Unresolved local var: int animId@[???]
                       Begin: inline void ComputeAnimID(CTaskSimpleCarOpenDoorFromOutside * this,
                       int * animGroup, int * animID) */
    uVar5 = this->m_iTargetDoor - 8;
    if (uVar5 < 3) {
      uVar5 = *(uint *)(&DAT_0085fc50 + (long)(int)uVar5 * 4);
    }
    else {
      uVar5 = 0x165;
    }
                    /* Begin: inline int GetAnimGroup(int groupIndex, int animIndex) */
    uVar6 = CVehicleAnimGroup::GetGroup(CVehicleAnimGroupData::m_vehicleAnimGroups + bVar3,uVar5);
    (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable
      [0x1d])(0x3f800000,this->m_pTargetVehicle,pPed,(ulong)(uint)this->m_iTargetDoor,(ulong)uVar6,
              (ulong)uVar5);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70e4c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x70e4c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70e4c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x70e4c8` | **CBRANCH** | `` | `(ram, 0x70e4e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70e4dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x70e4dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x70e4dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x70e4dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x70e4e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x70e4e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70e4e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x70e4e4` | **CBRANCH** | `` | `(ram, 0x70e4cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x70e4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x70e4e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70e4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x70e4f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70e4f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x70e4f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x70e504` | **LOAD** | `(unique, 0x1000032e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x70e504` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70e504` | **PTRADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x70e504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70e504` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000032e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x70e508` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x70e508` | **CBRANCH** | `` | `(ram, 0x70e584, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x70e508` | **INT_RIGHT** | `(unique, 0x10000079, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x70e508` | **INT_AND** | `(unique, 0x1000007a, 1)` | `(unique, 0x10000079, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x70e50c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x70e50c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70e510` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x70e510` | **CBRANCH** | `` | `(ram, 0x70e5e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x70e514` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x70e514` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 33 | `0x70e514` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70e514` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70e51c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x70e51c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70e520` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x70e520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70e524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x70e524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70e524` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x70e524` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x70e530` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x70e530` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70e530` | **PTRADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x100000ce, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x70e530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70e534` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 48 | `0x70e538` | **CBRANCH** | `` | `(ram, 0x70e544, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x70e53c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x70e53c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48700, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70e540` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x70e540` | **CBRANCH** | `` | `(ram, 0x70e618, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x70e544` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x70e544` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70e54c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70e54c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x70e550` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 58 | `0x70e550` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x70e554` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 60 | `0x70e554` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 61 | `0x70e554` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70e554` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x70e558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x70e558` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000036a, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x70e558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x70e558` | **CAST** | `(unique, 0x1000036a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 67 | `0x70e55c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x70e564` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8)` | Load value from memory address |
| 69 | `0x70e564` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70e564` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70e564` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70e564` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x70e568` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x70e568` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x70e568` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70e56c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x70e56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x70e574` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x70e574` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x70e578` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (...` | Indirect (virtual/computed) function call |
| 81 | `0x70e584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x70e584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x70e588` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 84 | `0x70e590` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 85 | `0x70e590` | **CBRANCH** | `` | `(ram, 0x70e5a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x70e59c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000037e, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x70e59c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 88 | `0x70e59c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x70e59c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000382, 8)` | Load value from memory address |
| 90 | `0x70e59c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x85fc50, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x70e59c` | **CAST** | `(unique, 0x1000037e, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 92 | `0x70e59c` | **CAST** | `(unique, 0x10000382, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 93 | `0x70e5a0` | **BRANCH** | `` | `(ram, 0x70e5a8, 1)` | Unconditional jump to target address |
| 94 | `0x70e5a4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x165, 4)` | Direct copy/assignment of a value |
| 95 | `0x70e5a8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x70e5ac` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x70e5ac` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x70e5b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 99 | `0x70e5b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x70e5b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x70e5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x70e5bc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000038a, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x70e5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x70e5bc` | **CAST** | `(unique, 0x1000038a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 105 | `0x70e5c0` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x70e5c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 107 | `0x70e5c8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x70e5c8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x70e5c8` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x70e5c8` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x70e5d4` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x70e5d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x70e5d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x70e5dc` | **CALLIND** | `` | `(register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8),...` | Indirect (virtual/computed) function call |
| 115 | `0x70e5e0` | **BRANCH** | `` | `(ram, 0x70e4cc, 1)` | Unconditional jump to target address |
| 116 | `0x70e5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 117 | `0x70e5e4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x70e5e4` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x70e5e4` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x70e5e4` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x70e5e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x70e5e8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000332, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x70e5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x70e5e8` | **CAST** | `(unique, 0x10000332, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 125 | `0x70e5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x70e5ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x23, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x70e5f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 128 | `0x70e5f0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x70e5f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x70e5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x70e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 132 | `0x70e5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x70e5fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 134 | `0x70e604` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 135 | `0x70e604` | **CBRANCH** | `` | `(ram, 0x70e638, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x70e610` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000336, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x70e610` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 138 | `0x70e610` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000096, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x70e610` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 140 | `0x70e610` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x85fc50, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x70e610` | **CAST** | `(unique, 0x10000336, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 142 | `0x70e610` | **CAST** | `(unique, 0x1000033a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 143 | `0x70e614` | **BRANCH** | `` | `(ram, 0x70e63c, 1)` | Unconditional jump to target address |
| 144 | `0x70e618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x70e618` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000036e, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x70e618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x70e618` | **CAST** | `(unique, 0x1000036e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 148 | `0x70e61c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 149 | `0x70e624` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 150 | `0x70e624` | **CBRANCH** | `` | `(ram, 0x70e6e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x70e630` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000372, 4)` | Sign-extend integer to a larger bit-width |
| 152 | `0x70e630` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 153 | `0x70e630` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x70e630` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 155 | `0x70e630` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x70e630` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x85fcc8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x70e630` | **CAST** | `(unique, 0x10000372, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 158 | `0x70e630` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 159 | `0x70e634` | **BRANCH** | `` | `(ram, 0x70e6e8, 1)` | Unconditional jump to target address |
| 160 | `0x70e638` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x165, 4)` | Direct copy/assignment of a value |
| 161 | `0x70e63c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x70e63c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x70e63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x70e648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x70e648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x70e64c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x70e64c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x70e64c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x70e654` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x70e654` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x70e658` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 172 | `0x70e65c` | **LOAD** | `(unique, 0x10000342, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x70e65c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x70e65c` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x70e65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x70e65c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 177 | `0x70e670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 178 | `0x70e674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 179 | `0x70e674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x70e684` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000086, 8), (...` | Direct function call |
| 181 | `0x70e684` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0x70e7cc, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x70e688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x70e688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x70e68c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x70e68c` | **CBRANCH** | `` | `(ram, 0x70e514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x70e690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x70e690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x70e694` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 189 | `0x70e694` | **CBRANCH** | `` | `(ram, 0x70e514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x70e698` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 191 | `0x70e69c` | **CBRANCH** | `` | `(ram, 0x70e514, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 192 | `0x70e6a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x70e6a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x70e6a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 195 | `0x70e6a4` | **CBRANCH** | `` | `(ram, 0x70e514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x70e6a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x70e6a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x70e6ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 199 | `0x70e6b0` | **CBRANCH** | `` | `(ram, 0x70e514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x70e6b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x70e6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x70e6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x70e6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x70e6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x70e6c4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x70e6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x70e6c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 208 | `0x70e6c8` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 209 | `0x70e6cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000352, 8)` | Load value from memory address |
| 210 | `0x70e6cc` | **CAST** | `(unique, 0x10000352, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x70e6d0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffbffffff, 8)` | Bitwise AND |
| 212 | `0x70e6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (register, 0x4058, 8)` | Store value to memory address |
| 213 | `0x70e6d4` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 214 | `0x70e6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (register, 0x4050, 8)` | Store value to memory address |
| 215 | `0x70e6d8` | **CAST** | `(unique, 0x10000362, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x70e6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 217 | `0x70e6dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x70e6e0` | **BRANCH** | `` | `(ram, 0x70e514, 1)` | Unconditional jump to target address |
| 219 | `0x70e6e4` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 220 | `0x70e6e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 221 | `0x70e6e8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x70e6e8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x70e6e8` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x70e6e8` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x70e6e8` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x70e6ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x70e6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x70e6f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 229 | `0x70e6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x70e6f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x70e6fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 232 | `0x70e6fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 233 | `0x70e704` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (...` | Indirect (virtual/computed) function call |
| 234 | `0x70e708` | **BRANCH** | `` | `(ram, 0x70e57c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 237 | 953 | 716 |
| fVar10 | (register, 0x5020, 4) | ? | — | 91 | 1165 | 1074 |
| uVar9 | (register, 0x4018, 8) | ? | — | 220 | 822 | 602 |
| uVar9 | (register, 0x4018, 8) | ? | — | 196 | 822 | 626 |
| uVar9 | (register, 0x4018, 8) | ? | — | 222 | 822 | 600 |
| uVar9 | (register, 0x4050, 8) | ? | — | 356 | 359 | 3 |
| animId | (unique, 0x49a00, 4) | ? | — | 265 | 1188 | 923 |
| animId | (register, 0x40a8, 4) | ? | — | 280 | 1188 | 908 |
| animId | (register, 0x40a8, 4) | ? | — | 1188 | 1189 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 292 | 300 | 8 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 306 | 310 | 4 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 340 | 1356 | 1016 |
| groupId | (register, 0x4000, 4) | ? | — | 280 | 292 | 12 |
| pCVar7 | (unique, 0x48700, 8) | ? | — | 84 | 1360 | 1276 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 55 | 1334 | 1279 |
| this | (register, 0x4000, 8) | ? | — | 300 | 1361 | 1061 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 399 | 1179 | 780 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 238 | 1391 | 1153 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 168 | 1400 | 1232 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 372 | 1402 | 1030 |
| uVar5 | (register, 0x4000, 4) | ? | — | 133 | 143 | 10 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 407 | 1179 | 772 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 1179 | 1180 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 407 | 413 | 6 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 63 | 1386 | 1323 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 97 | 1389 | 1292 |
| bVar4 | (register, 0x4000, 1) | ? | — | 310 | 315 | 5 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1355 | 1396 | 41 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 1358 | 1397 | 39 |
| pPed | (register, 0x4008, 8) | ? | — | 161 | 1352 | 1191 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarOpenDoorFromOutside * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x4018, 8) | 0x70e6e8 | CALLIND@0x70e704 |
| animId | (register, 0x40a8, 4) | 0x70e63c | CALL@0x70e658, CALL@0x70e670 |
| uVar5 | (register, 0x40a8, 4) | 0x70e5a8 | CALL@0x70e5b4, INT_ZEXT@0x70e5d4 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 103

## Decompiler AST

Nodes: 497 | Edges: 496

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70e4ac | — |
| block_1 | BlockNode | B1 | 0x70e4e0 | — |
| block_2 | BlockNode | B2 | 0x70e4e8 | — |
| block_3 | BlockNode | B3 | 0x70e50c | — |
| block_4 | BlockNode | B4 | 0x70e5e4 | — |
| block_5 | BlockNode | B5 | 0x70e638 | — |
| block_6 | BlockNode | B6 | 0x70e608 | — |
| block_7 | BlockNode | B7 | 0x70e63c | — |
| block_8 | BlockNode | B8 | 0x70e690 | — |
| block_9 | BlockNode | B9 | 0x70e698 | — |
| block_10 | BlockNode | B10 | 0x70e6a0 | — |
| block_11 | BlockNode | B11 | 0x70e6a8 | — |
| block_12 | BlockNode | B12 | 0x70e6b4 | — |
| block_13 | BlockNode | B13 | 0x70e514 | — |
| block_14 | BlockNode | B14 | 0x70e53c | — |
| block_15 | BlockNode | B15 | 0x70e544 | — |
| block_16 | BlockNode | B16 | 0x70e618 | — |
| block_17 | BlockNode | B17 | 0x70e6e4 | — |
| block_18 | BlockNode | B18 | 0x70e628 | — |
| block_19 | BlockNode | B19 | 0x70e6e8 | — |
| block_20 | BlockNode | B20 | 0x70e4d0 | — |
| block_21 | BlockNode | B21 | 0x70e584 | — |
| block_22 | BlockNode | B22 | 0x70e5a4 | — |
| block_23 | BlockNode | B23 | 0x70e594 | — |
| block_24 | BlockNode | B24 | 0x70e5a8 | — |
| block_25 | BlockNode | B25 | 0x70e4cc | — |
| stmt_0 | StmtNode | load | 0x70e4c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70e4c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70e4c8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x70e4c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x70e4e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x70e4dc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x70e4dc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x70e4dc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | return | 0x70e4dc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x70e4e0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70e4e0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70e4e4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x70e4e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x70e4cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x70e4e8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70e4e8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x70e4f4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70e4f4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70e4f4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x70e4f4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | load | 0x70e504 | 18 |
| expr_37 | ExprNode | (unique, 0x1000032e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70e504 | 19 |
| expr_39 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70e504 | 20 |
| expr_41 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100000be, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x70e504 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028e, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70e504 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000032e, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x70e508 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007a, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x70e508 | 24 |
| expr_49 | ExprNode | None (ram, 0x70e584, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x70e508 | 25 |
| expr_51 | ExprNode | (unique, 0x10000079, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x70e508 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x10000079, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | load | 0x70e50c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70e50c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70e510 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x70e510 | 30 |
| expr_61 | ExprNode | None (ram, 0x70e5e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x70e514 | 31 |
| expr_63 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x70e514 | 32 |
| expr_65 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70e514 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70e514 | 34 |
| expr_69 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | load | 0x70e51c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70e51c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x4a8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x70e520 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70e520 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | load | 0x70e524 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70e524 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70e524 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x70e524 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | load | 0x70e530 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70e530 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70e530 | 45 |
| expr_91 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100000ce, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x70e530 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70e534 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x70e538 | 48 |
| expr_97 | ExprNode | None (ram, 0x70e544, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x70e53c | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70e53c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x48700, 8), (const, 0x734, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70e540 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x70e540 | 52 |
| expr_105 | ExprNode | None (ram, 0x70e618, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | load | 0x70e544 | 53 |
| expr_107 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70e544 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x44, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70e54c | 55 |
| expr_111 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70e54c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a6, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_114 | StmtNode | call | 0x70e550 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x70e550 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_118 | StmtNode | load | 0x70e554 | 59 |
| expr_119 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x70e554 | 60 |
| expr_121 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70e554 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70e554 | 62 |
| expr_125 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | load | 0x70e558 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70e558 | 64 |
| expr_129 | ExprNode | (register, 0x4010, 8) (unique, 0x1000036a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x70e558 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70e558 | 66 |
| expr_133 | ExprNode | (unique, 0x1000036a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x70e55c | 67 |
| expr_135 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | load | 0x70e564 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002ee, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70e564 | 69 |
| expr_139 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70e564 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70e564 | 71 |
| expr_143 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70e564 | 72 |
| expr_145 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x70e568 | 73 |
| expr_147 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70e568 | 74 |
| expr_149 | ExprNode | (register, 0x4020, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x70e568 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x44, 8) | — | — |
| stmt_152 | StmtNode | load | 0x70e56c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70e56c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | load | 0x70e574 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70e574 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x70e578 | 80 |
| expr_161 | ExprNode | None (register, 0x4050, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (reg... | — | — |
| stmt_162 | StmtNode | load | 0x70e584 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70e584 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70e588 | 83 |
| expr_167 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x70e590 | 84 |
| expr_169 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x70e590 | 85 |
| expr_171 | ExprNode | None (ram, 0x70e5a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x70e59c | 86 |
| expr_173 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000037e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x70e59c | 87 |
| expr_175 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70e59c | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008e, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | load | 0x70e59c | 89 |
| expr_179 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000382, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70e59c | 90 |
| expr_181 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0x85fc50, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70e59c | 91 |
| expr_183 | ExprNode | (unique, 0x1000037e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x70e59c | 92 |
| expr_185 | ExprNode | (unique, 0x10000382, 8) (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x70e5a0 | 93 |
| expr_187 | ExprNode | None (ram, 0x70e5a8, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x70e5a4 | 94 |
| expr_189 | ExprNode | (register, 0x40a8, 4) (const, 0x165, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x70e5a8 | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (register, 0x40a8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x70e5ac | 96 |
| expr_193 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70e5ac | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ae, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_196 | StmtNode | call | 0x70e5b4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_198 | StmtNode | load | 0x70e5b8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70e5b8 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | load | 0x70e5bc | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70e5bc | 102 |
| expr_205 | ExprNode | (register, 0x4010, 8) (unique, 0x1000038a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x70e5bc | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70e5bc | 104 |
| expr_209 | ExprNode | (unique, 0x1000038a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x70e5c0 | 105 |
| expr_211 | ExprNode | (register, 0x4018, 8) (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | load | 0x70e5c8 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002f6, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70e5c8 | 107 |
| expr_215 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70e5c8 | 108 |
| expr_217 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70e5c8 | 109 |
| expr_219 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x70e5c8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x70e5d4 | 111 |
| expr_223 | ExprNode | (register, 0x4020, 8) (register, 0x40a8, 4) | — | — |
| stmt_224 | StmtNode | load | 0x70e5d8 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x70e5d8 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | call | 0x70e5dc | 114 |
| expr_229 | ExprNode | None (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8), (r... | — | — |
| stmt_230 | StmtNode | branch | 0x70e5e0 | 115 |
| expr_231 | ExprNode | None (ram, 0x70e4cc, 1) | — | — |
| stmt_232 | StmtNode | load | 0x70e5e4 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x70e5e4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x70e5e4 | 118 |
| expr_237 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x70e5e4 | 119 |
| expr_239 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x70e5e4 | 120 |
| expr_241 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x70e5e8 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x70e5e8 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (unique, 0x10000332, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x70e5e8 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x70e5e8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000332, 4) (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | load | 0x70e5ec | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x70e5ec | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x23, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x70e5f0 | 127 |
| expr_255 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x70e5f0 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xe8, 4) | — | — |
| stmt_258 | StmtNode | load | 0x70e5f4 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x70e5f4 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | store | 0x70e5f8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x70e5f8 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x70e5fc | 133 |
| expr_267 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x70e604 | 134 |
| expr_269 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x70e604 | 135 |
| expr_271 | ExprNode | None (ram, 0x70e638, 1), (unique, 0x1d00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x70e610 | 136 |
| expr_273 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000336, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x70e610 | 137 |
| expr_275 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x70e610 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000096, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_278 | StmtNode | load | 0x70e610 | 139 |
| expr_279 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x70e610 | 140 |
| expr_281 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0x85fc50, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x70e610 | 141 |
| expr_283 | ExprNode | (unique, 0x10000336, 4) (unique, 0x78c00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x70e610 | 142 |
| expr_285 | ExprNode | (unique, 0x1000033a, 8) (unique, 0xe300, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x70e614 | 143 |
| expr_287 | ExprNode | None (ram, 0x70e63c, 1) | — | — |
| stmt_288 | StmtNode | load | 0x70e618 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x70e618 | 145 |
| expr_291 | ExprNode | (register, 0x4010, 8) (unique, 0x1000036e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x70e618 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x70e618 | 147 |
| expr_295 | ExprNode | (unique, 0x1000036e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x70e61c | 148 |
| expr_297 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x70e624 | 149 |
| expr_299 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x70e624 | 150 |
| expr_301 | ExprNode | None (ram, 0x70e6e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x70e630 | 151 |
| expr_303 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000372, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x70e630 | 152 |
| expr_305 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x70e630 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009e, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_308 | StmtNode | load | 0x70e630 | 154 |
| expr_309 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x70e630 | 155 |
| expr_311 | ExprNode | (register, 0x4018, 8) (unique, 0x49a00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x70e630 | 156 |
| expr_313 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0x85fcc8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x70e630 | 157 |
| expr_315 | ExprNode | (unique, 0x10000372, 4) (unique, 0x78c00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x70e630 | 158 |
| expr_317 | ExprNode | (unique, 0x10000376, 8) (unique, 0xe300, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x70e634 | 159 |
| expr_319 | ExprNode | None (ram, 0x70e6e8, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x70e638 | 160 |
| expr_321 | ExprNode | (register, 0x40a8, 4) (const, 0x165, 4) | — | — |
| stmt_322 | StmtNode | load | 0x70e63c | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x70e63c | 162 |
| expr_325 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (register, 0x40a8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x70e63c | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | load | 0x70e648 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x70e648 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_332 | StmtNode | load | 0x70e64c | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x70e64c | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x70e64c | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x70e654 | 169 |
| expr_339 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x70e654 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b6, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_342 | StmtNode | call | 0x70e658 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_344 | StmtNode | load | 0x70e65c | 172 |
| expr_345 | ExprNode | (unique, 0x10000342, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x70e65c | 173 |
| expr_347 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x70e65c | 174 |
| expr_349 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x70e65c | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x70e65c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (unique, 0x10000342, 8) | — | — |
| stmt_354 | StmtNode | call | 0x70e670 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_356 | StmtNode | store | 0x70e674 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x70e674 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | call | 0x70e684 | 180 |
| expr_361 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000086, 8), (reg... | — | — |
| stmt_362 | StmtNode | assignment | 0x70e684 | 181 |
| expr_363 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0x70e7cc, 8) | — | — |
| stmt_364 | StmtNode | load | 0x70e688 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x70e688 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x70e68c | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x70e68c | 185 |
| expr_371 | ExprNode | None (ram, 0x70e514, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | load | 0x70e690 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x70e690 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x70e694 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x70e694 | 189 |
| expr_379 | ExprNode | None (ram, 0x70e514, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | call | 0x70e698 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x70e69c | 191 |
| expr_383 | ExprNode | None (ram, 0x70e514, 1), (register, 0x4000, 1) | — | — |
| stmt_384 | StmtNode | load | 0x70e6a0 | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x70e6a0 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x70e6a4 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x70e6a4 | 195 |
| expr_391 | ExprNode | None (ram, 0x70e514, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | load | 0x70e6a8 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x70e6a8 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x70e6ac | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x70e6b0 | 199 |
| expr_399 | ExprNode | None (ram, 0x70e514, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | load | 0x70e6b4 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x70e6b4 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_404 | StmtNode | load | 0x70e6bc | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x70e6bc | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x70e6c0 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x70e6c4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x70e6c4 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | load | 0x70e6c8 | 207 |
| expr_415 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000034a, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x70e6c8 | 208 |
| expr_417 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | load | 0x70e6cc | 209 |
| expr_419 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000352, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x70e6cc | 210 |
| expr_421 | ExprNode | (unique, 0x10000352, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x70e6d0 | 211 |
| expr_423 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffbffffff, 8) | — | — |
| stmt_424 | StmtNode | store | 0x70e6d4 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (register, 0x4058, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x70e6d4 | 213 |
| expr_427 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | store | 0x70e6d8 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (register, 0x4050, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x70e6d8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000362, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | store | 0x70e6dc | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x70e6dc | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x70e6e0 | 218 |
| expr_437 | ExprNode | None (ram, 0x70e514, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x70e6e4 | 219 |
| expr_439 | ExprNode | (register, 0x4018, 8) (const, 0x2, 8) | — | — |
| stmt_440 | StmtNode | load | 0x70e6e8 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x70e6e8 | 221 |
| expr_443 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x70e6e8 | 222 |
| expr_445 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x70e6e8 | 223 |
| expr_447 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x70e6e8 | 224 |
| expr_449 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x70e6e8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | load | 0x70e6ec | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x70e6ec | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x70e6f0 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | load | 0x70e6f8 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x70e6f8 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x70e6fc | 231 |
| expr_463 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x70e6fc | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_466 | StmtNode | call | 0x70e704 | 233 |
| expr_467 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 4), (unique, 0x48700, 8), (reg... | — | — |
| stmt_468 | StmtNode | branch | 0x70e708 | 234 |
| expr_469 | ExprNode | None (ram, 0x70e57c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70e4c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x70e4c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x70e4c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x70e4c8 | if ((unique, 0x31500, 1)) goto (ram, 0x70e4e0, 1) |  | (ram, 0x70e4e0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x70e4dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x70e4dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x70e4dc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x70e4dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x70e4e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x70e4e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x70e4e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70e4e4 | if ((unique, 0x31600, 1)) goto (ram, 0x70e4cc, 1) |  | (ram, 0x70e4cc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x70e4e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x70e4e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 14 | 0x70e4f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x70e4f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 16 | 0x70e4f4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x70e4f4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x70e504 | (unique, 0x1000032e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000032e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x70e504 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 20 | 0x70e504 | (unique, 0x1000028e, 8) = ptradd((unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 21 | 0x70e504 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028e, 8), (const, 0x8, 8) | inferred |
| 22 | 0x70e504 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000032e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000032e, 4), (const, 0x0, 4) | inferred |
| 23 | 0x70e508 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007a, 1), (const, 0x0, 1) | inferred |
| 24 | 0x70e508 | if ((unique, 0x30c00, 1)) goto (ram, 0x70e584, 1) |  | (ram, 0x70e584, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x70e508 | (unique, 0x10000079, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000079, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 26 | 0x70e508 | (unique, 0x1000007a, 1) = int_and((unique, 0x10000079, 1), (const, 0x1, 1)) | (unique, 0x1000007a, 1) | (unique, 0x10000079, 1), (const, 0x1, 1) | inferred |
| 27 | 0x70e50c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x70e50c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x70e510 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x70e510 | if ((unique, 0x31600, 1)) goto (ram, 0x70e5e4, 1) |  | (ram, 0x70e5e4, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x70e514 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x70e514 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 33 | 0x70e514 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x70e514 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x70e51c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x70e51c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x4a8, 8) | inferred |
| 37 | 0x70e520 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x70e520 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x38, 8) | inferred |
| 39 | 0x70e524 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x70e524 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 41 | 0x70e524 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x70e524 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x70e530 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x70e530 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 45 | 0x70e530 | (unique, 0x1000029e, 8) = ptradd((unique, 0x100000ce, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100000ce, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 46 | 0x70e530 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x20, 8) | inferred |
| 47 | 0x70e534 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x70e538 | if ((register, 0x100, 1)) goto (ram, 0x70e544, 1) |  | (ram, 0x70e544, 1), (register, 0x100, 1) | inferred |
| 49 | 0x70e53c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x70e53c | (unique, 0xc000, 8) = ptrsub((unique, 0x48700, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x48700, 8), (const, 0x734, 8) | inferred |
| 51 | 0x70e540 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x70e540 | if ((unique, 0x31500, 1)) goto (ram, 0x70e618, 1) |  | (ram, 0x70e618, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x70e544 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x70e544 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x44, 8) | inferred |
| 55 | 0x70e54c | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 56 | 0x70e54c | (register, 0x4000, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 57 | 0x70e550 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 58 | 0x70e550 | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 59 | 0x70e554 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 60 | 0x70e554 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 61 | 0x70e554 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x70e554 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 63 | 0x70e558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x70e558 | (register, 0x4010, 8) = int_zext((unique, 0x1000036a, 4)) | (register, 0x4010, 8) | (unique, 0x1000036a, 4) | inferred |
| 65 | 0x70e558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x70e558 | (unique, 0x1000036a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000036a, 4) | (unique, 0x48f00, 4) | inferred |
| 67 | 0x70e55c | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 68 | 0x70e564 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002ee, 8) | exact |
| 69 | 0x70e564 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 70 | 0x70e564 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70e564 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 72 | 0x70e564 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 73 | 0x70e568 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x70e568 | (register, 0x4020, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 8) | (unique, 0x4bb00, 2) | inferred |
| 75 | 0x70e568 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x44, 8) | inferred |
| 76 | 0x70e56c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x70e56c | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x38, 8) | inferred |
| 78 | 0x70e574 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x70e574 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 80 | 0x70e578 | (register, 0x4050, 8)((register, 0x5000, 4), (unique, 0x48700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4050, 8), (register, 0x5000, 4), (unique, 0x48700, 8),... | inferred |
| 81 | 0x70e584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x70e584 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 83 | 0x70e588 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 84 | 0x70e590 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 85 | 0x70e590 | if ((unique, 0x1d00, 1)) goto (ram, 0x70e5a4, 1) |  | (ram, 0x70e5a4, 1), (unique, 0x1d00, 1) | inferred |
| 86 | 0x70e59c | (unique, 0xb700, 8) = int_sext((unique, 0x1000037e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000037e, 4) | inferred |
| 87 | 0x70e59c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 88 | 0x70e59c | (unique, 0xe300, 8) = ptradd((unique, 0x1000008e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008e, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 89 | 0x70e59c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000382, 8) | exact |
| 90 | 0x70e59c | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc50, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x85fc50, 8) | inferred |
| 91 | 0x70e59c | (unique, 0x1000037e, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000037e, 4) | (unique, 0x78c00, 4) | inferred |
| 92 | 0x70e59c | (unique, 0x10000382, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000382, 8) | (unique, 0xe300, 8) | inferred |
| 93 | 0x70e5a0 | branch((ram, 0x70e5a8, 1)) |  | (ram, 0x70e5a8, 1) | inferred |
| 94 | 0x70e5a4 | (register, 0x40a8, 4) = copy((const, 0x165, 4)) | (register, 0x40a8, 4) | (const, 0x165, 4) | inferred |
| 95 | 0x70e5a8 | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 96 | 0x70e5ac | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 97 | 0x70e5ac | (register, 0x4000, 8) = ptradd((unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 98 | 0x70e5b4 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 99 | 0x70e5b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x70e5b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x70e5bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x70e5bc | (register, 0x4010, 8) = int_zext((unique, 0x1000038a, 4)) | (register, 0x4010, 8) | (unique, 0x1000038a, 4) | inferred |
| 103 | 0x70e5bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 104 | 0x70e5bc | (unique, 0x1000038a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000038a, 4) | (unique, 0x48f00, 4) | inferred |
| 105 | 0x70e5c0 | (register, 0x4018, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4018, 8) | (register, 0x4000, 4) | inferred |
| 106 | 0x70e5c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 107 | 0x70e5c8 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x70e5c8 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 109 | 0x70e5c8 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 110 | 0x70e5c8 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 111 | 0x70e5d4 | (register, 0x4020, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x4020, 8) | (register, 0x40a8, 4) | inferred |
| 112 | 0x70e5d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x70e5d8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 114 | 0x70e5dc | (register, 0x4048, 8)((const, 0x3f800000, 4), (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4048, 8), (const, 0x3f800000, 4), (register, 0x4040, 8... | inferred |
| 115 | 0x70e5e0 | branch((ram, 0x70e4cc, 1)) |  | (ram, 0x70e4cc, 1) | inferred |
| 116 | 0x70e5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 117 | 0x70e5e4 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x70e5e4 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 119 | 0x70e5e4 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 120 | 0x70e5e4 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 121 | 0x70e5e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x70e5e8 | (register, 0x4008, 8) = int_zext((unique, 0x10000332, 4)) | (register, 0x4008, 8) | (unique, 0x10000332, 4) | inferred |
| 123 | 0x70e5e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 124 | 0x70e5e8 | (unique, 0x10000332, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000332, 4) | (unique, 0x48f00, 4) | inferred |
| 125 | 0x70e5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x70e5ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x23, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x23, 8), (const, 0x8, 8) | inferred |
| 127 | 0x70e5f0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 128 | 0x70e5f0 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xe8, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xe8, 4) | inferred |
| 129 | 0x70e5f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x70e5f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 131 | 0x70e5f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 132 | 0x70e5f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 133 | 0x70e5fc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 134 | 0x70e604 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 135 | 0x70e604 | if ((unique, 0x1d00, 1)) goto (ram, 0x70e638, 1) |  | (ram, 0x70e638, 1), (unique, 0x1d00, 1) | inferred |
| 136 | 0x70e610 | (unique, 0xb700, 8) = int_sext((unique, 0x10000336, 4)) | (unique, 0xb700, 8) | (unique, 0x10000336, 4) | inferred |
| 137 | 0x70e610 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 138 | 0x70e610 | (unique, 0xe300, 8) = ptradd((unique, 0x10000096, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000096, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 139 | 0x70e610 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 140 | 0x70e610 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x85fc50, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x85fc50, 8) | inferred |
| 141 | 0x70e610 | (unique, 0x10000336, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000336, 4) | (unique, 0x78c00, 4) | inferred |
| 142 | 0x70e610 | (unique, 0x1000033a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000033a, 8) | (unique, 0xe300, 8) | inferred |
| 143 | 0x70e614 | branch((ram, 0x70e63c, 1)) |  | (ram, 0x70e63c, 1) | inferred |
| 144 | 0x70e618 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x70e618 | (register, 0x4010, 8) = int_zext((unique, 0x1000036e, 4)) | (register, 0x4010, 8) | (unique, 0x1000036e, 4) | inferred |
| 146 | 0x70e618 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 147 | 0x70e618 | (unique, 0x1000036e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000036e, 4) | (unique, 0x48f00, 4) | inferred |
| 148 | 0x70e61c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 149 | 0x70e624 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 150 | 0x70e624 | if ((unique, 0x1d00, 1)) goto (ram, 0x70e6e4, 1) |  | (ram, 0x70e6e4, 1), (unique, 0x1d00, 1) | inferred |
| 151 | 0x70e630 | (unique, 0xb700, 8) = int_sext((unique, 0x10000372, 4)) | (unique, 0xb700, 8) | (unique, 0x10000372, 4) | inferred |
| 152 | 0x70e630 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 153 | 0x70e630 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009e, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 154 | 0x70e630 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 155 | 0x70e630 | (register, 0x4018, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4018, 8) | (unique, 0x49a00, 4) | inferred |
| 156 | 0x70e630 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x85fcc8, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x85fcc8, 8) | inferred |
| 157 | 0x70e630 | (unique, 0x10000372, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000372, 4) | (unique, 0x78c00, 4) | inferred |
| 158 | 0x70e630 | (unique, 0x10000376, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000376, 8) | (unique, 0xe300, 8) | inferred |
| 159 | 0x70e634 | branch((ram, 0x70e6e8, 1)) |  | (ram, 0x70e6e8, 1) | inferred |
| 160 | 0x70e638 | (register, 0x40a8, 4) = copy((const, 0x165, 4)) | (register, 0x40a8, 4) | (const, 0x165, 4) | inferred |
| 161 | 0x70e63c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x70e63c | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (register, 0x40a8, 4) | inferred |
| 163 | 0x70e63c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 164 | 0x70e648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x70e648 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 166 | 0x70e64c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x70e64c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 168 | 0x70e64c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 169 | 0x70e654 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 170 | 0x70e654 | (register, 0x4000, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 171 | 0x70e658 | (register, 0x4000, 4) = (ram, 0x32f8e0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32f8e0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 172 | 0x70e65c | (unique, 0x10000342, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000342, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x70e65c | (unique, 0x100001f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x70e65c | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 175 | 0x70e65c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8), (const, 0x20, 8) | inferred |
| 176 | 0x70e65c | (register, 0x4040, 8) = cast((unique, 0x10000342, 8)) | (register, 0x4040, 8) | (unique, 0x10000342, 8) | inferred |
| 177 | 0x70e670 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (register, 0x4000, 4), (register, 0x40a8, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 178 | 0x70e674 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 179 | 0x70e674 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x70e684 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000086, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000086, 8),... | inferred |
| 181 | 0x70e684 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0x70e7cc, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0x70e7cc, 8) | inferred |
| 182 | 0x70e688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x70e688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 184 | 0x70e68c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x70e68c | if ((unique, 0x31600, 1)) goto (ram, 0x70e514, 1) |  | (ram, 0x70e514, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x70e690 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x70e690 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 188 | 0x70e694 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x70e694 | if ((unique, 0x31600, 1)) goto (ram, 0x70e514, 1) |  | (ram, 0x70e514, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x70e698 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x70e69c | if ((register, 0x4000, 1)) goto (ram, 0x70e514, 1) |  | (ram, 0x70e514, 1), (register, 0x4000, 1) | inferred |
| 192 | 0x70e6a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x70e6a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 194 | 0x70e6a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 195 | 0x70e6a4 | if ((unique, 0x31500, 1)) goto (ram, 0x70e514, 1) |  | (ram, 0x70e514, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x70e6a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x70e6a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 198 | 0x70e6ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 199 | 0x70e6b0 | if ((register, 0x108, 1)) goto (ram, 0x70e514, 1) |  | (ram, 0x70e514, 1), (register, 0x108, 1) | inferred |
| 200 | 0x70e6b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x70e6b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 202 | 0x70e6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x70e6bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 204 | 0x70e6c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 205 | 0x70e6c4 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000025e, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 206 | 0x70e6c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 207 | 0x70e6c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 208 | 0x70e6c8 | (unique, 0x1000034a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034a, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x70e6cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000352, 8) | exact |
| 210 | 0x70e6cc | (unique, 0x10000352, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000352, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x70e6d0 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffbffffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffbffffff, 8) | inferred |
| 212 | 0x70e6d4 | *((unique, 0x1000035a, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (register, 0x4058, 8) | exact |
| 213 | 0x70e6d4 | (unique, 0x1000035a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035a, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x70e6d8 | *((unique, 0x10000362, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (register, 0x4050, 8) | exact |
| 215 | 0x70e6d8 | (unique, 0x10000362, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000362, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x70e6dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 217 | 0x70e6dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 218 | 0x70e6e0 | branch((ram, 0x70e514, 1)) |  | (ram, 0x70e514, 1) | inferred |
| 219 | 0x70e6e4 | (register, 0x4018, 8) = copy((const, 0x2, 8)) | (register, 0x4018, 8) | (const, 0x2, 8) | inferred |
| 220 | 0x70e6e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 221 | 0x70e6e8 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 222 | 0x70e6e8 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 223 | 0x70e6e8 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 224 | 0x70e6e8 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 225 | 0x70e6e8 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 226 | 0x70e6ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x70e6ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 228 | 0x70e6f0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x70e6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x70e6f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 231 | 0x70e6fc | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x70e6fc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 233 | 0x70e704 | (register, 0x4040, 8)((register, 0x5000, 4), (unique, 0x48700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 4), (unique, 0x48700, 8),... | inferred |
| 234 | 0x70e708 | branch((ram, 0x70e57c, 1)) |  | (ram, 0x70e57c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x70e4ac\n0x70e4c8"]
    BB1["Block 1\n0x70e4e0\n0x70e4e4"]
    BB2["Block 2\n0x70e4e8\n0x70e508"]
    BB3["Block 3\n0x70e50c\n0x70e510"]
    BB4["Block 4\n0x70e5e4\n0x70e604"]
    BB5["Block 5\n0x70e638\n0x70e638"]
    BB6["Block 6\n0x70e608\n0x70e614"]
    BB7["Block 7\n0x70e63c\n0x70e68c"]
    BB8["Block 8\n0x70e690\n0x70e694"]
    BB9["Block 9\n0x70e698\n0x70e69c"]
    BB10["Block 10\n0x70e6a0\n0x70e6a4"]
    BB11["Block 11\n0x70e6a8\n0x70e6b0"]
    BB12["Block 12\n0x70e6b4\n0x70e6e0"]
    BB13["Block 13\n0x70e514\n0x70e538"]
    BB14["Block 14\n0x70e53c\n0x70e540"]
    BB15["Block 15\n0x70e544\n0x70e578"]
    BB16["Block 16\n0x70e618\n0x70e624"]
    BB17["Block 17\n0x70e6e4\n0x70e6e4"]
    BB18["Block 18\n0x70e628\n0x70e634"]
    BB19["Block 19\n0x70e6e8\n0x70e708"]
    BB20["Block 20\n0x70e4d0\n0x70e580"]
    BB21["Block 21\n0x70e584\n0x70e590"]
    BB22["Block 22\n0x70e5a4\n0x70e5a4"]
    BB23["Block 23\n0x70e594\n0x70e5a0"]
    BB24["Block 24\n0x70e5a8\n0x70e5e0"]
    BB25["Block 25\n0x70e4cc\n0x70e4dc"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70e4ac | 0x70e4c8 | 0 | 2 |
| 1 | 0x70e4e0 | 0x70e4e4 | 1 | 2 |
| 2 | 0x70e4e8 | 0x70e508 | 1 | 2 |
| 3 | 0x70e50c | 0x70e510 | 1 | 2 |
| 4 | 0x70e5e4 | 0x70e604 | 1 | 2 |
| 5 | 0x70e638 | 0x70e638 | 1 | 1 |
| 6 | 0x70e608 | 0x70e614 | 1 | 1 |
| 7 | 0x70e63c | 0x70e68c | 2 | 2 |
| 8 | 0x70e690 | 0x70e694 | 1 | 2 |
| 9 | 0x70e698 | 0x70e69c | 1 | 2 |
| 10 | 0x70e6a0 | 0x70e6a4 | 1 | 2 |
| 11 | 0x70e6a8 | 0x70e6b0 | 1 | 2 |
| 12 | 0x70e6b4 | 0x70e6e0 | 1 | 1 |
| 13 | 0x70e514 | 0x70e538 | 7 | 2 |
| 14 | 0x70e53c | 0x70e540 | 1 | 2 |
| 15 | 0x70e544 | 0x70e578 | 2 | 1 |
| 16 | 0x70e618 | 0x70e624 | 1 | 2 |
| 17 | 0x70e6e4 | 0x70e6e4 | 1 | 1 |
| 18 | 0x70e628 | 0x70e634 | 1 | 1 |
| 19 | 0x70e6e8 | 0x70e708 | 2 | 1 |
| 20 | 0x70e4d0 | 0x70e580 | 2 | 0 |
| 21 | 0x70e584 | 0x70e590 | 1 | 2 |
| 22 | 0x70e5a4 | 0x70e5a4 | 1 | 1 |
| 23 | 0x70e594 | 0x70e5a0 | 1 | 1 |
| 24 | 0x70e5a8 | 0x70e5e0 | 2 | 1 |
| 25 | 0x70e4cc | 0x70e4dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x70e4ac\n0x70e4cb"]
    BB1["Block 1\n0x70e4cc\n0x70e4cf"]
    BB2["Block 2\n0x70e4d0\n0x70e4df"]
    BB3["Block 3\n0x70e4e0\n0x70e4e7"]
    BB4["Block 4\n0x70e4e8\n0x70e50b"]
    BB5["Block 5\n0x70e50c\n0x70e513"]
    BB6["Block 6\n0x70e514\n0x70e53b"]
    BB7["Block 7\n0x70e53c\n0x70e543"]
    BB8["Block 8\n0x70e544\n0x70e57b"]
    BB9["Block 9\n0x70e57c\n0x70e583"]
    BB10["Block 10\n0x70e584\n0x70e593"]
    BB11["Block 11\n0x70e594\n0x70e5a3"]
    BB12["Block 12\n0x70e5a4\n0x70e5a7"]
    BB13["Block 13\n0x70e5a8\n0x70e5e3"]
    BB14["Block 14\n0x70e5e4\n0x70e607"]
    BB15["Block 15\n0x70e608\n0x70e617"]
    BB16["Block 16\n0x70e618\n0x70e627"]
    BB17["Block 17\n0x70e628\n0x70e637"]
    BB18["Block 18\n0x70e638\n0x70e63b"]
    BB19["Block 19\n0x70e63c\n0x70e68f"]
    BB20["Block 20\n0x70e690\n0x70e697"]
    BB21["Block 21\n0x70e698\n0x70e69f"]
    BB22["Block 22\n0x70e6a0\n0x70e6a7"]
    BB23["Block 23\n0x70e6a8\n0x70e6b3"]
    BB24["Block 24\n0x70e6b4\n0x70e6e3"]
    BB25["Block 25\n0x70e6e4\n0x70e6e7"]
    BB26["Block 26\n0x70e6e8\n0x70e70b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB2
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB1
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB6
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB6
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB6
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB6
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB6
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB6
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70e4ac | 0x70e4cb | 8 |
| 1 | 0x70e4cc | 0x70e4cf | 1 |
| 2 | 0x70e4d0 | 0x70e4df | 4 |
| 3 | 0x70e4e0 | 0x70e4e7 | 2 |
| 4 | 0x70e4e8 | 0x70e50b | 9 |
| 5 | 0x70e50c | 0x70e513 | 2 |
| 6 | 0x70e514 | 0x70e53b | 10 |
| 7 | 0x70e53c | 0x70e543 | 2 |
| 8 | 0x70e544 | 0x70e57b | 14 |
| 9 | 0x70e57c | 0x70e583 | 2 |
| 10 | 0x70e584 | 0x70e593 | 4 |
| 11 | 0x70e594 | 0x70e5a3 | 4 |
| 12 | 0x70e5a4 | 0x70e5a7 | 1 |
| 13 | 0x70e5a8 | 0x70e5e3 | 15 |
| 14 | 0x70e5e4 | 0x70e607 | 9 |
| 15 | 0x70e608 | 0x70e617 | 4 |
| 16 | 0x70e618 | 0x70e627 | 4 |
| 17 | 0x70e628 | 0x70e637 | 4 |
| 18 | 0x70e638 | 0x70e63b | 1 |
| 19 | 0x70e63c | 0x70e68f | 21 |
| 20 | 0x70e690 | 0x70e697 | 2 |
| 21 | 0x70e698 | 0x70e69f | 2 |
| 22 | 0x70e6a0 | 0x70e6a7 | 2 |
| 23 | 0x70e6a8 | 0x70e6b3 | 3 |
| 24 | 0x70e6b4 | 0x70e6e3 | 12 |
| 25 | 0x70e6e4 | 0x70e6e7 | 1 |
| 26 | 0x70e6e8 | 0x70e70b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 3 | 13 |
| 13 | 14 |
| 13 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 13 | 20 |
| 2 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarOpenDoorFromOutside * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f8e0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0x1000035a, 8) |
| global_write | addr: (unique, 0x10000362, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetGroup_callee["GetGroup"]
    ProcessPed -->|"call"| GetGroup_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70e550` | No | Yes | GetGroup |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x70e578` | Yes | No |  |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70e5b4` | No | Yes | GetGroup |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x70e5dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70e5f0` | Yes | No |  |
| `GetGroup` | `CVehicleAnimGroup` | `0x32f8e0` | `0x70e658` | No | Yes | GetGroup |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x70e670` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70e684` | No | Yes | SetFinishCallback |
| `IsPlayer` | `CPed` | `0x328750` | `0x70e698` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x70e704` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880f08` | — | — | INDIRECTION | No | Yes |
| `0x8f3710` | — | — | DATA | No | Yes |
| `0x936d48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarOpenDoorFromOutside::ProcessPed | CTaskSimpleCarOpenDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarOpenDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenDoorFromOutside()
        CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual ~CTaskSimpleCarOpenDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936cf0`
