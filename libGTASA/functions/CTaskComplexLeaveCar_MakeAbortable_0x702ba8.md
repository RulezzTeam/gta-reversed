# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexLeaveCar::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702ba8` |
| **Signature** | `bool MakeAbortable(CTaskComplexLeaveCar * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 245 |
| **Body Range** | `0x702ba8` .. `0x702f7b` |

## Function Metadata

**Comment:**

TaskCar.cpp:4767
DWARF DIE: f039d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexLeaveCar * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702ba8
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: bool MakeAbortable(CTaskComplexLeaveCar * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: CTaskSimpleCarCloseDoorFromOutside @ 0x321ac0 | CTaskSimpleCarCloseDoorFromOutside
 * CALLEE: MakeAbortable @ 0x32a1d0 | CTaskSimpleCarCloseDoorFromOutside
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: ProcessPed @ 0x323e00 | CTaskSimpleCarSetPedOut
 * CALLEE: ~CTaskSimpleCarSetPedOut @ 0x327450 | CTaskSimpleCarSetPedOut
 * CALLEE: ~CTaskSimpleCarCloseDoorFromOutside @ 0x323340 | CTaskSimpleCarCloseDoorFromOutside
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ClearGettingOutFlags @ 0x32bf80 | CVehicle
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CEvent * | CEvent
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4767
   DWARF DIE: f039d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexLeaveCar * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexLeaveCar::MakeAbortable
          (CTaskComplexLeaveCar *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CSimpleTransform *vecStart;
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  CTask *pCVar5;
  CVehicle *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CTaskSimpleCarSetPedOut CStack_90;
  CTaskSimpleCarCloseDoorFromOutside CStack_68;
  
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    return true;
  }
  if (iPriority == 1) {
    iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
    iVar3 = (*pCVar5->_vptr_CTask[5])(pCVar5);
    if (iVar2 == 0xd4) {
      if (iVar3 == 0x2cf) goto LAB_00702f5c;
LAB_00702cb4:
      pCVar5 = (this->super_CTaskComplex).m_pSubTask;
      uVar4 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,pEvent);
      if ((uVar4 & 1) != 0) goto LAB_00702cd4;
    }
    else {
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
      if (((((pEvent != (CEvent *)0x0) && (iVar3 == 0x329)) &&
           (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 == 9)) &&
          (((char)pEvent[4].m_iAccumulatedTime != '\0' && (pEvent->field_0xd != '\0')))) ||
         ((((iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(),
            pEvent != (CEvent *)0x0 &&
            ((iVar2 == 0xce && (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 == 9)))) &&
           ((char)pEvent[4].m_iAccumulatedTime != '\0')) && (pEvent->field_0xd != '\0'))))
      goto LAB_00702cb4;
      iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (((pEvent == (CEvent *)0x0) || (iVar2 != 0x32e)) ||
         ((iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 0x21 &&
          (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 != 0x42)))) {
        if ((pEvent != (CEvent *)0x0) &&
           (iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar2 == 0x2cf)) {
          pCVar5 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x00702ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar2 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,pEvent);
          return SUB41(iVar2,0);
        }
      }
      else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float fDoFallFrontBlend@[???]
                       Unresolved local var: bool bAborted@[???] */
        iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent);
        if (iVar2 == 0x21) {
          this->m_bIsInAir = '\x01';
        }
        pCVar5 = (this->super_CTaskComplex).m_pSubTask;
        uVar4 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,pEvent);
        if ((uVar4 & 1) != 0) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          if (((pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_PARACHUTE)
              && (iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar2 == 0x21)) &&
             (iVar2 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                        _vptr_CPlaceable[0x38])(), iVar2 == 0)) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CEntity * pTestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???] */
            pCVar6 = this->m_pTargetVehicle;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            if ((pCVar6->m_vehicleType != 4) ||
               (fVar9 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
               fVar8 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
               fVar10 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
               SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10) <= 0.2)) {
              bVar1 = CPed::IsPlayer(pPed);
              if (bVar1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                vecStart = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                if (pCVar7 != (CMatrix *)0x0) {
                  vecStart = (CSimpleTransform *)&pCVar7->tx;
                }
                bVar1 = CWorld::ProcessVerticalLine
                                  (&vecStart->m_translate,-10.0,(CColPoint *)&CStack_68,
                                   (CEntity **)&CStack_90,true,false,false,false,true,false,
                                   (CStoredCollPoly *)0x0);
                if (!bVar1) goto LAB_00702f74;
              }
            }
            else {
LAB_00702f74:
              fVar8 = 8.0;
LAB_00702e78:
              CAnimManager::BlendAnimation
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                         ANIM_STD_FALL_ONFRONT,fVar8);
            }
          }
          else {
            iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent);
            if ((iVar2 == 0x42) && ((pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z < -0.3)) {
              fVar8 = 16.0;
              goto LAB_00702e78;
            }
          }
        }
      }
    }
LAB_00702f5c:
    bVar1 = false;
  }
  else {
    if (iPriority != 2) goto LAB_00702f5c;
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
    (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,2,pEvent);
    if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleCarCloseDoorFromOutside taskCloseDoor@[???]
                       Unresolved local var: CTaskSimpleCarSetPedOut task@[???] */
      iVar2 = this->m_iTargetDoor;
      if (iVar2 == 0) {
                    /* Begin: inline void ComputeTargetDoor(CTaskComplexLeaveCar * this, CPed *
                       pPed) */
        iVar2 = CCarEnterExit::ComputeTargetDoorToExit(this->m_pTargetVehicle,pPed);
        this->m_iTargetDoor = iVar2;
      }
      CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside
                (&CStack_68,this->m_pTargetVehicle,iVar2,(CTaskUtilityLineUpPedWithCar *)0x0);
      CTaskSimpleCarCloseDoorFromOutside::MakeAbortable(&CStack_68,pPed,2,pEvent);
      CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
                (&CStack_90,this->m_pTargetVehicle,this->m_iTargetDoor,this->m_bSensibleLeaveCar);
      CTaskSimpleCarSetPedOut::ProcessPed(&CStack_90,pPed);
      CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut(&CStack_90);
      CTaskSimpleCarCloseDoorFromOutside::~CTaskSimpleCarCloseDoorFromOutside(&CStack_68);
    }
LAB_00702cd4:
    CVehicle::ClearGettingOutFlags(this->m_pTargetVehicle,this->m_nDoorFlagsSet);
    this->m_nDoorFlagsSet = '\0';
    bVar1 = true;
    this->m_pTargetVehicle->m_nNumGettingIn =
         this->m_pTargetVehicle->m_nNumGettingIn - this->m_nNumGettingInSet;
    this->m_nNumGettingInSet = '\0';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x702bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x702bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x702bcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x702bcc` | **CBRANCH** | `` | `(ram, 0x702c74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x702bd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x702bd4` | **CBRANCH** | `` | `(ram, 0x702c7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x702bd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 7 | `0x702bdc` | **CBRANCH** | `` | `(ram, 0x702f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x702be0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x702be0` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x702be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x702bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 12 | `0x702bec` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x702bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x702bf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x702bf4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 16 | `0x702bf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x702bf8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x702bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001be, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x702bfc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000175, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x702bfc` | **CBRANCH** | `` | `(ram, 0x702cd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x702bfc` | **INT_AND** | `(unique, 0x10000175, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x702c00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x702c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x702c04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x702c04` | **CBRANCH** | `` | `(ram, 0x702c1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x702c08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x702c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x702c10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x702c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 30 | `0x702c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x702c1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x702c1c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x702c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x702c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x702c28` | **CALL** | `` | `(ram, 0x321ac0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 36 | `0x702c2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x702c3c` | **CALL** | `` | `(ram, 0x32a1d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 38 | `0x702c40` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x702c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x702c44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x702c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x702c48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x702c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x702c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x702c50` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 46 | `0x702c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x702c5c` | **CALL** | `` | `(ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 48 | `0x702c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x702c64` | **CALL** | `` | `(ram, 0x327450, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x702c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x702c6c` | **CALL** | `` | `(ram, 0x323340, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x702c70` | **BRANCH** | `` | `(ram, 0x702cd4, 1)` | Unconditional jump to target address |
| 53 | `0x702c7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x702c7c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x702c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x702c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000256, 8)` | Load value from memory address |
| 57 | `0x702c80` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x702c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x702c84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x702c88` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x702c8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x702c8c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x702c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x702c94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 65 | `0x702c94` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x702c9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x702c9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x702ca0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x702ca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd4, 4)` | Integer equality comparison (==) |
| 70 | `0x702ca8` | **CBRANCH** | `` | `(ram, 0x702d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x702cac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 72 | `0x702cb0` | **CBRANCH** | `` | `(ram, 0x702f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x702cb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x702cb4` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x702cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x702cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 77 | `0x702cc4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x702cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x702cc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x702ccc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 81 | `0x702cd0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 82 | `0x702cd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x702cd0` | **CBRANCH** | `` | `(ram, 0x702f5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x702cd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x702cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x702cd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x702cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x702cdc` | **CALL** | `` | `(ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 89 | `0x702ce0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x702ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x702ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x702ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x702ce8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x702ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x702cec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x702cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x702cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x702cf4` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer subtraction |
| 99 | `0x702cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 100 | `0x702cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x702cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x702cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x702d00` | **BRANCH** | `` | `(ram, 0x702f60, 1)` | Unconditional jump to target address |
| 104 | `0x702d04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x702d04` | **CBRANCH** | `` | `(ram, 0x702d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x702d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x329, 4)` | Integer equality comparison (==) |
| 107 | `0x702d0c` | **CBRANCH** | `` | `(ram, 0x702d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x702d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002de, 8)` | Load value from memory address |
| 109 | `0x702d10` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x702d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x702d18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x702d1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x702d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 114 | `0x702d24` | **CBRANCH** | `` | `(ram, 0x702d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x702d28` | **LOAD** | `(unique, 0x10000666, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x702d28` | **PTRADD** | `(unique, 0x100002e6, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x702d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x702d28` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000666, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x702d2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x702d2c` | **CBRANCH** | `` | `(ram, 0x702d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x702d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x702d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x702d34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x702d34` | **CBRANCH** | `` | `(ram, 0x702cb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x702d38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x702d38` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x702d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x702d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 129 | `0x702d3c` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x702d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x702d40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x702d44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 133 | `0x702d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x702d48` | **CBRANCH** | `` | `(ram, 0x702d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x702d4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xce, 4)` | Integer equality comparison (==) |
| 136 | `0x702d50` | **CBRANCH** | `` | `(ram, 0x702d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x702d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 138 | `0x702d54` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x702d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x702d5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x702d60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 142 | `0x702d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 143 | `0x702d68` | **CBRANCH** | `` | `(ram, 0x702d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x702d6c` | **LOAD** | `(unique, 0x1000066a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x702d6c` | **PTRADD** | `(unique, 0x10000326, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x702d6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000326, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x702d6c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000066a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x702d70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 149 | `0x702d70` | **CBRANCH** | `` | `(ram, 0x702d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x702d74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x702d74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x702d78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x702d78` | **CBRANCH** | `` | `(ram, 0x702cb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 154 | `0x702d7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x702d7c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x702d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x702d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 158 | `0x702d80` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x702d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x702d84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x702d88` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 162 | `0x702d8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 163 | `0x702d8c` | **CBRANCH** | `` | `(ram, 0x702e8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x702d90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x32e, 4)` | Integer inequality comparison (!=) |
| 165 | `0x702d94` | **CBRANCH** | `` | `(ram, 0x702e8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x702d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8)` | Load value from memory address |
| 167 | `0x702d98` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x702da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x702da0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x702da4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 171 | `0x702da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 172 | `0x702dac` | **CBRANCH** | `` | `(ram, 0x702dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x702db0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 174 | `0x702db0` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x702db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x702db8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x702dbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 178 | `0x702dc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer inequality comparison (!=) |
| 179 | `0x702dc4` | **CBRANCH** | `` | `(ram, 0x702e8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x702dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 181 | `0x702dc8` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x702dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x702dd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x702dd4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 185 | `0x702dd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 186 | `0x702ddc` | **CBRANCH** | `` | `(ram, 0x702de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x702de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 188 | `0x702de4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x702de8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x702de8` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x702de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x702df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 193 | `0x702df8` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x702dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x702dfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x702e00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 197 | `0x702e04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 198 | `0x702e04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 199 | `0x702e04` | **CBRANCH** | `` | `(ram, 0x702f5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 200 | `0x702e08` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x702e08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 202 | `0x702e08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x702e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x702e10` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x702e10` | **PTRADD** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003b6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x702e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x702e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Integer equality comparison (==) |
| 208 | `0x702e18` | **CBRANCH** | `` | `(ram, 0x702e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x702e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 210 | `0x702e1c` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x702e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x702e24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x702e28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 214 | `0x702e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 215 | `0x702e30` | **CBRANCH** | `` | `(ram, 0x702e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x702e34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x702e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x702e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000656, 8)` | Load value from memory address |
| 219 | `0x702e38` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x702e38` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x702e38` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x702e38` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x702e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x702e3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x702e40` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 226 | `0x702e44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 227 | `0x702e44` | **CBRANCH** | `` | `(ram, 0x702ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 228 | `0x702e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 229 | `0x702e48` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x702e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x702e50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x702e54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 233 | `0x702e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 234 | `0x702e5c` | **CBRANCH** | `` | `(ram, 0x702f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x702e64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x702e64` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x702e64` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003f6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x702e64` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x702e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000416, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x702e6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point less-than |
| 241 | `0x702e70` | **CBRANCH** | `` | `(ram, 0x702f5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 242 | `0x702e74` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| 243 | `0x702e78` | **LOAD** | `(unique, 0x1000069e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x702e78` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x702e78` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x702e78` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x702e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x702e78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000069e, 8)` | Type cast without changing bit representation |
| 249 | `0x702e84` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 250 | `0x702e88` | **BRANCH** | `` | `(ram, 0x702f5c, 1)` | Unconditional jump to target address |
| 251 | `0x702e8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 252 | `0x702e8c` | **CBRANCH** | `` | `(ram, 0x702f5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 253 | `0x702e90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x702e90` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x702e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000456, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x702e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8)` | Load value from memory address |
| 257 | `0x702e94` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x702e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x702e98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x702e9c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 261 | `0x702ea0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| 262 | `0x702ea4` | **CBRANCH** | `` | `(ram, 0x702f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x702ea8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x702ea8` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x702ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000476, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x702eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8)` | Load value from memory address |
| 267 | `0x702eb8` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x702ec8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x702ec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x702ed0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 271 | `0x702ed0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 272 | `0x702ed0` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x702ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x702ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x702ed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x702ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x702edc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 278 | `0x702ee0` | **CBRANCH** | `` | `(ram, 0x702f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x702ee4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000646, 8)` | Load value from memory address |
| 280 | `0x702ee4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 281 | `0x702ee4` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x702ee4` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x702ee4` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x702ee4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004a6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x702ee4` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x100004be, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x702ee4` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x702ee4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x702ee4` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x702ee8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x702ee8` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x702ee8` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100004fe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x702ee8` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x702ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x702ef4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 295 | `0x702ef8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 296 | `0x702ef8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 297 | `0x702efc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 298 | `0x702efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 299 | `0x702f00` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 300 | `0x702f08` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 301 | `0x702f08` | **CBRANCH** | `` | `(ram, 0x702f74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 302 | `0x702f10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 303 | `0x702f14` | **CBRANCH** | `` | `(ram, 0x702f5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 304 | `0x702f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x702f18` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x702f18` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x702f18` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x702f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000556, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x702f1c` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x702f1c` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x702f1c` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x702f1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000058e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x702f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x702f28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x702f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 316 | `0x702f30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x702f30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000066e, 8), (unique, 0x10000676, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x702f30` | **COPY** | `(unique, 0x1000066e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 319 | `0x702f30` | **COPY** | `(unique, 0x10000676, 8)` | `(unique, 0x1000067e, 8)` | Direct copy/assignment of a value |
| 320 | `0x702f30` | **CAST** | `(unique, 0x1000067e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 321 | `0x702f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x702f54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x10000686, 8), (const, 0xc1200000, 4), ...` | Direct function call |
| 323 | `0x702f54` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x702f54` | **CAST** | `(unique, 0x1000068e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 325 | `0x702f54` | **CAST** | `(unique, 0x10000696, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 326 | `0x702f58` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 327 | `0x702f58` | **CBRANCH** | `` | `(ram, 0x702f74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 328 | `0x702f5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 329 | `0x702f60` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x702f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 331 | `0x702f70` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 332 | `0x702f70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 333 | `0x702f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 334 | `0x702f74` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 335 | `0x702f78` | **BRANCH** | `` | `(ram, 0x702e78, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 38 | 49 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 66 | 3477 | 3411 |
| this | (register, 0x4000, 8) | ? | — | 3354 | 3450 | 96 |
| pEvent | (register, 0x4018, 8) | ? | — | 66 | 3429 | 3363 |
| bVar1 | (register, 0x4000, 1) | ? | — | 668 | 673 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 739 | 742 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1486 | 3353 | 1867 |
| bVar1 | (register, 0x4000, 1) | ? | — | 3350 | 3353 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 3351 | 3353 | 2 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 76 | 2917 | 2841 |
| iVar2 | (register, 0x4000, 4) | ? | — | 225 | 242 | 17 |
| iVar2 | (register, 0x4000, 4) | ? | — | 298 | 304 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 329 | 337 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 351 | 357 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 382 | 390 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 404 | 410 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 423 | 429 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 761 | 767 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 809 | 1487 | 678 |
| iVar2 | (register, 0x4000, 4) | ? | — | 443 | 449 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 510 | 516 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 531 | 532 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 541 | 547 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 84 | 2917 | 2833 |
| iVar2 | (register, 0x4010, 4) | ? | — | 99 | 2917 | 2818 |
| vecStart | (unique, 0x3b500, 8) | ? | — | 1071 | 3516 | 2445 |
| vecStart | (unique, 0x1000066e, 8) | ? | — | 1071 | 3513 | 2442 |
| vecStart | (unique, 0x10000676, 8) | ? | — | 1071 | 3514 | 2443 |
| fVar9 | (register, 0x5020, 4) | ? | — | 612 | 641 | 29 |
| fVar10 | (register, 0x5040, 4) | ? | — | 624 | 643 | 19 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 675 | 3485 | 2810 |
| fVar8 | (register, 0x5000, 4) | ? | — | 592 | 2122 | 1530 |
| fVar8 | (register, 0x5000, 4) | ? | — | 581 | 2122 | 1541 |
| fVar8 | (register, 0x5000, 4) | ? | — | 745 | 2122 | 1377 |
| fVar8 | (register, 0x5000, 4) | ? | — | 618 | 636 | 18 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 775 | 3449 | 2674 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 461 | 3418 | 2957 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 261 | 3386 | 3125 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 57 | 3358 | 3301 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 227 | 3382 | 3155 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 595 | 3463 | 2868 |
| iVar3 | (register, 0x4000, 4) | ? | — | 236 | 284 | 48 |
| uVar4 | (register, 0x4000, 4) | ? | — | 471 | 473 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 271 | 273 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCar * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x702f60 | COPY@0x702f70 |
| iVar2 | (register, 0x4010, 4) | 0x702c1c | CALL@0x702c28 |
| vecStart | (unique, 0x3b500, 8) | 0x702f30 | PTRSUB@0x702f54 |
| fVar8 | (register, 0x5000, 4) | 0x702e78 | CALL@0x702e84 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 165

## Decompiler AST

Nodes: 721 | Edges: 720

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702ba8 | — |
| block_1 | BlockNode | B1 | 0x702c74 | — |
| block_2 | BlockNode | B2 | 0x702bd0 | — |
| block_3 | BlockNode | B3 | 0x702c7c | — |
| block_4 | BlockNode | B4 | 0x702d04 | — |
| block_5 | BlockNode | B5 | 0x702d08 | — |
| block_6 | BlockNode | B6 | 0x702d10 | — |
| block_7 | BlockNode | B7 | 0x702d28 | — |
| block_8 | BlockNode | B8 | 0x702d30 | — |
| block_9 | BlockNode | B9 | 0x702d38 | — |
| block_10 | BlockNode | B10 | 0x702d4c | — |
| block_11 | BlockNode | B11 | 0x702d54 | — |
| block_12 | BlockNode | B12 | 0x702d6c | — |
| block_13 | BlockNode | B13 | 0x702d74 | — |
| block_14 | BlockNode | B14 | 0x702d7c | — |
| block_15 | BlockNode | B15 | 0x702d90 | — |
| block_16 | BlockNode | B16 | 0x702d98 | — |
| block_17 | BlockNode | B17 | 0x702db0 | — |
| block_18 | BlockNode | B18 | 0x702e8c | — |
| block_19 | BlockNode | B19 | 0x702e90 | — |
| block_20 | BlockNode | B20 | 0x702ea8 | — |
| block_21 | BlockNode | B21 | 0x702dc8 | — |
| block_22 | BlockNode | B22 | 0x702de0 | — |
| block_23 | BlockNode | B23 | 0x702de8 | — |
| block_24 | BlockNode | B24 | 0x702e08 | — |
| block_25 | BlockNode | B25 | 0x702e1c | — |
| block_26 | BlockNode | B26 | 0x702e34 | — |
| block_27 | BlockNode | B27 | 0x702e48 | — |
| block_28 | BlockNode | B28 | 0x702e60 | — |
| block_29 | BlockNode | B29 | 0x702e74 | — |
| block_30 | BlockNode | B30 | 0x702ed4 | — |
| block_31 | BlockNode | B31 | 0x702ee4 | — |
| block_32 | BlockNode | B32 | 0x702f0c | — |
| block_33 | BlockNode | B33 | 0x702f18 | — |
| block_34 | BlockNode | B34 | 0x702f30 | — |
| block_35 | BlockNode | B35 | 0x702f30 | — |
| block_36 | BlockNode | B36 | 0x702f74 | — |
| block_37 | BlockNode | B37 | 0x702e78 | — |
| block_38 | BlockNode | B38 | 0x702cac | — |
| block_39 | BlockNode | B39 | 0x702cb4 | — |
| block_40 | BlockNode | B40 | 0x702bd8 | — |
| block_41 | BlockNode | B41 | 0x702f5c | — |
| block_42 | BlockNode | B42 | 0x702be0 | — |
| block_43 | BlockNode | B43 | 0x702c00 | — |
| block_44 | BlockNode | B44 | 0x702c08 | — |
| block_45 | BlockNode | B45 | 0x702c1c | — |
| block_46 | BlockNode | B46 | 0x702cd4 | — |
| block_47 | BlockNode | B47 | 0x702f60 | — |
| stmt_0 | StmtNode | load | 0x702bc0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x702bc0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x702bcc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x702bcc | 3 |
| expr_7 | ExprNode | None (ram, 0x702c74, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x702bd0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x702bd4 | 5 |
| expr_11 | ExprNode | None (ram, 0x702c7c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x702bd8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x702bdc | 7 |
| expr_15 | ExprNode | None (ram, 0x702f5c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x702be0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x702be0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x702be0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x702bec | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x702bec | 12 |
| expr_25 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x702bf0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x702bf0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x702bf4 | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_32 | StmtNode | load | 0x702bf8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x702bf8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001be, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x702bf8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001be, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x702bfc | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000175, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x702bfc | 20 |
| expr_41 | ExprNode | None (ram, 0x702cd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x702bfc | 21 |
| expr_43 | ExprNode | (unique, 0x10000175, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | load | 0x702c00 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x702c00 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x702c04 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x702c04 | 25 |
| expr_51 | ExprNode | None (ram, 0x702c1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x702c08 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x702c08 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | call | 0x702c10 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_58 | StmtNode | store | 0x702c18 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x702c18 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | load | 0x702c1c | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x702c1c | 32 |
| expr_65 | ExprNode | (register, 0x4010, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x702c1c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x702c20 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_70 | StmtNode | call | 0x702c28 | 35 |
| expr_71 | ExprNode | None (ram, 0x321ac0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_72 | StmtNode | assignment | 0x702c2c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_74 | StmtNode | call | 0x702c3c | 37 |
| expr_75 | ExprNode | None (ram, 0x32a1d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_76 | StmtNode | load | 0x702c40 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x702c40 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x702c44 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x702c44 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | load | 0x702c48 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x702c48 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x702c4c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_90 | StmtNode | call | 0x702c50 | 45 |
| expr_91 | ExprNode | None (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_92 | StmtNode | assignment | 0x702c54 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_94 | StmtNode | call | 0x702c5c | 47 |
| expr_95 | ExprNode | None (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x702c60 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_98 | StmtNode | call | 0x702c64 | 49 |
| expr_99 | ExprNode | None (ram, 0x327450, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x702c68 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_102 | StmtNode | call | 0x702c6c | 51 |
| expr_103 | ExprNode | None (ram, 0x323340, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x702c70 | 52 |
| expr_105 | ExprNode | None (ram, 0x702cd4, 1) | — | — |
| stmt_106 | StmtNode | load | 0x702c7c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x702c7c | 54 |
| expr_109 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x702c7c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023e, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | load | 0x702c80 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000256, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x702c80 | 57 |
| expr_115 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x702c84 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x702c84 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x702c88 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | load | 0x702c8c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x702c8c | 62 |
| expr_125 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x702c8c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | load | 0x702c94 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x702c94 | 65 |
| expr_131 | ExprNode | (unique, 0x10000276, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x702c9c | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x702c9c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x702ca0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x702ca4 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd4, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x702ca8 | 70 |
| expr_141 | ExprNode | None (ram, 0x702d04, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x702cac | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x702cb0 | 72 |
| expr_145 | ExprNode | None (ram, 0x702f5c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x702cb4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x702cb4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x702cb4 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | load | 0x702cc4 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000296, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x702cc4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x702cc8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x702cc8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x702ccc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x702cd0 | 81 |
| expr_163 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x702cd0 | 82 |
| expr_165 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x702cd0 | 83 |
| expr_167 | ExprNode | None (ram, 0x702f5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_168 | StmtNode | load | 0x702cd4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x702cd4 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | load | 0x702cd8 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x702cd8 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_176 | StmtNode | call | 0x702cdc | 88 |
| expr_177 | ExprNode | None (ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | load | 0x702ce0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x702ce0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | store | 0x702ce4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x702ce4 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | load | 0x702ce8 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x702ce8 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x702cec | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | load | 0x702cf0 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x702cf0 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e9, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x702cf4 | 98 |
| expr_197 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | store | 0x702cf8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x702cf8 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e9, 8) | — | — |
| stmt_202 | StmtNode | store | 0x702cfc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x702cfc | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x702d00 | 103 |
| expr_207 | ExprNode | None (ram, 0x702f60, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x702d04 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x702d04 | 105 |
| expr_211 | ExprNode | None (ram, 0x702d38, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x702d08 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x329, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x702d0c | 107 |
| expr_215 | ExprNode | None (ram, 0x702d38, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x702d10 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002de, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x702d10 | 109 |
| expr_219 | ExprNode | (unique, 0x100002de, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x702d18 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x702d18 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x702d1c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x702d20 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x702d24 | 114 |
| expr_229 | ExprNode | None (ram, 0x702d38, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | load | 0x702d28 | 115 |
| expr_231 | ExprNode | (unique, 0x10000666, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x702d28 | 116 |
| expr_233 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x702d28 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e6, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x702d28 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000666, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x702d2c | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x702d2c | 120 |
| expr_241 | ExprNode | None (ram, 0x702d38, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | load | 0x702d30 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x702d30 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x702d34 | 123 |
| expr_247 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x702d34 | 124 |
| expr_249 | ExprNode | None (ram, 0x702cb4, 1), (unique, 0x31300, 1) | — | — |
| stmt_250 | StmtNode | load | 0x702d38 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x702d38 | 126 |
| expr_253 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x702d38 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fe, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | load | 0x702d3c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x702d3c | 129 |
| expr_259 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x702d40 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x702d40 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x702d44 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x702d48 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x702d48 | 134 |
| expr_269 | ExprNode | None (ram, 0x702d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x702d4c | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xce, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x702d50 | 136 |
| expr_273 | ExprNode | None (ram, 0x702d7c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x702d54 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x702d54 | 138 |
| expr_277 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x702d5c | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x702d5c | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | call | 0x702d60 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x702d64 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x702d68 | 143 |
| expr_287 | ExprNode | None (ram, 0x702d7c, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | load | 0x702d6c | 144 |
| expr_289 | ExprNode | (unique, 0x1000066a, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x702d6c | 145 |
| expr_291 | ExprNode | (unique, 0x10000326, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x702d6c | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000326, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x702d6c | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000066a, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x702d70 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x702d70 | 149 |
| expr_299 | ExprNode | None (ram, 0x702d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | load | 0x702d74 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x702d74 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x702d78 | 152 |
| expr_305 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x702d78 | 153 |
| expr_307 | ExprNode | None (ram, 0x702cb4, 1), (unique, 0x31300, 1) | — | — |
| stmt_308 | StmtNode | load | 0x702d7c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x702d7c | 155 |
| expr_311 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x702d7c | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033e, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | load | 0x702d80 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000356, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x702d80 | 158 |
| expr_317 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x702d84 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x702d84 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | call | 0x702d88 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x702d8c | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x702d8c | 163 |
| expr_327 | ExprNode | None (ram, 0x702e8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x702d90 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x32e, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x702d94 | 165 |
| expr_331 | ExprNode | None (ram, 0x702e8c, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | load | 0x702d98 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035e, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x702d98 | 167 |
| expr_335 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | load | 0x702da0 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x702da0 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | call | 0x702da4 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x702da8 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x21, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x702dac | 172 |
| expr_345 | ExprNode | None (ram, 0x702dc8, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | load | 0x702db0 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000366, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x702db0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000366, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x702db8 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x702db8 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | call | 0x702dbc | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x702dc0 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x702dc4 | 179 |
| expr_359 | ExprNode | None (ram, 0x702e8c, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | load | 0x702dc8 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x702dc8 | 181 |
| expr_363 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | load | 0x702dd0 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x702dd0 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | call | 0x702dd4 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x702dd8 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x21, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x702ddc | 186 |
| expr_373 | ExprNode | None (ram, 0x702de8, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | store | 0x702de4 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x702de4 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_378 | StmtNode | load | 0x702de8 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x702de8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x702de8 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037e, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | load | 0x702df8 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000396, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x702df8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | load | 0x702dfc | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x702dfc | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | call | 0x702e00 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_394 | StmtNode | assignment | 0x702e04 | 197 |
| expr_395 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x702e04 | 198 |
| expr_397 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x702e04 | 199 |
| expr_399 | ExprNode | None (ram, 0x702f5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_400 | StmtNode | load | 0x702e08 | 200 |
| expr_401 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x702e08 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x702e08 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_406 | StmtNode | load | 0x702e10 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x702e10 | 204 |
| expr_409 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x702e10 | 205 |
| expr_411 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003b6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_412 | StmtNode | assignment | 0x702e10 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x702e14 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2e, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x702e18 | 208 |
| expr_417 | ExprNode | None (ram, 0x702e48, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | load | 0x702e1c | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003d6, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x702e1c | 210 |
| expr_421 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | load | 0x702e24 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x702e24 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | call | 0x702e28 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x702e2c | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x21, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x702e30 | 215 |
| expr_431 | ExprNode | None (ram, 0x702e48, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | load | 0x702e34 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x702e34 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | load | 0x702e38 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000656, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x702e38 | 219 |
| expr_439 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x702e38 | 220 |
| expr_441 | ExprNode | (unique, 0x10000626, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x702e38 | 221 |
| expr_443 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000626, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x702e38 | 222 |
| expr_445 | ExprNode | (unique, 0x10000656, 8) (unique, 0x1000064e, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | load | 0x702e3c | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x702e3c | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x38, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | call | 0x702e40 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x702bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x702bc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x702bcc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x702bcc | if ((unique, 0x31600, 1)) goto (ram, 0x702c74, 1) |  | (ram, 0x702c74, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x702bd0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 5 | 0x702bd4 | if ((register, 0x108, 1)) goto (ram, 0x702c7c, 1) |  | (ram, 0x702c7c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x702bd8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 7 | 0x702bdc | if ((register, 0x108, 1)) goto (ram, 0x702f5c, 1) |  | (ram, 0x702f5c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x702be0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x702be0 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x702be0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x10, 8) | inferred |
| 11 | 0x702bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 12 | 0x702bec | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x702bf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x702bf0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 15 | 0x702bf4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 16 | 0x702bf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x702bf8 | (unique, 0x100001be, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001be, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 18 | 0x702bf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001be, 8), (const, 0x1, 8) | inferred |
| 19 | 0x702bfc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000175, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000175, 1), (const, 0x0, 1) | inferred |
| 20 | 0x702bfc | if ((unique, 0x30c00, 1)) goto (ram, 0x702cd4, 1) |  | (ram, 0x702cd4, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x702bfc | (unique, 0x10000175, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000175, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x702c00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x702c00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x702c04 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x702c04 | if ((unique, 0x31300, 1)) goto (ram, 0x702c1c, 1) |  | (ram, 0x702c1c, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x702c08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x702c08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x702c10 | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x702c18 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 30 | 0x702c18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x702c1c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x702c1c | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 33 | 0x702c1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x702c20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 35 | 0x702c28 | (ram, 0x321ac0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 4), (const, 0x0, 8)) |  | (ram, 0x321ac0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 36 | 0x702c2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 37 | 0x702c3c | (ram, 0x32a1d0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x2, 4), (register, 0x4018, 8)) |  | (ram, 0x32a1d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 38 | 0x702c40 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x702c40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x702c44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x702c44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x702c48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x702c48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x702c4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 45 | 0x702c50 | (ram, 0x321de0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1)) |  | (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 46 | 0x702c54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 47 | 0x702c5c | (ram, 0x323e00, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x702c60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 49 | 0x702c64 | (ram, 0x327450, 8)((unique, 0x23700, 8)) |  | (ram, 0x327450, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x702c68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 51 | 0x702c6c | (ram, 0x323340, 8)((unique, 0x23700, 8)) |  | (ram, 0x323340, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x702c70 | branch((ram, 0x702cd4, 1)) |  | (ram, 0x702cd4, 1) | inferred |
| 53 | 0x702c7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x702c7c | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x702c7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x10, 8) | inferred |
| 56 | 0x702c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000256, 8) | exact |
| 57 | 0x702c80 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x702c84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x702c84 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 60 | 0x702c88 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 61 | 0x702c8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x702c8c | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x702c8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x10, 8) | inferred |
| 64 | 0x702c94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 65 | 0x702c94 | (unique, 0x10000276, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x702c9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x702c9c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 68 | 0x702ca0 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 69 | 0x702ca4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd4, 4) | inferred |
| 70 | 0x702ca8 | if ((register, 0x108, 1)) goto (ram, 0x702d04, 1) |  | (ram, 0x702d04, 1), (register, 0x108, 1) | inferred |
| 71 | 0x702cac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 72 | 0x702cb0 | if ((register, 0x108, 1)) goto (ram, 0x702f5c, 1) |  | (ram, 0x702f5c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x702cb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x702cb4 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x702cb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x10, 8) | inferred |
| 76 | 0x702cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 77 | 0x702cc4 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x702cc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x702cc8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 80 | 0x702ccc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 81 | 0x702cd0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 82 | 0x702cd0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x702cd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x702f5c, 1) |  | (ram, 0x702f5c, 1), (unique, 0x30c00, 1) | inferred |
| 84 | 0x702cd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x702cd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x702cd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x702cd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 88 | 0x702cdc | (ram, 0x32bf80, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 89 | 0x702ce0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x702ce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 91 | 0x702ce4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 92 | 0x702ce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 93 | 0x702ce8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x702ce8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 95 | 0x702cec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x702cf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x702cf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 98 | 0x702cf4 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | exact |
| 99 | 0x702cf8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 100 | 0x702cf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 101 | 0x702cfc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 102 | 0x702cfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 103 | 0x702d00 | branch((ram, 0x702f60, 1)) |  | (ram, 0x702f60, 1) | inferred |
| 104 | 0x702d04 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 105 | 0x702d04 | if ((unique, 0x31600, 1)) goto (ram, 0x702d38, 1) |  | (ram, 0x702d38, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x702d08 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x329, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x329, 4) | inferred |
| 107 | 0x702d0c | if ((register, 0x108, 1)) goto (ram, 0x702d38, 1) |  | (ram, 0x702d38, 1), (register, 0x108, 1) | inferred |
| 108 | 0x702d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002de, 8) | exact |
| 109 | 0x702d10 | (unique, 0x100002de, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 110 | 0x702d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x702d18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 112 | 0x702d1c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 113 | 0x702d20 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 114 | 0x702d24 | if ((register, 0x108, 1)) goto (ram, 0x702d38, 1) |  | (ram, 0x702d38, 1), (register, 0x108, 1) | inferred |
| 115 | 0x702d28 | (unique, 0x10000666, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000666, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x702d28 | (unique, 0x100002e6, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002e6, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 117 | 0x702d28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e6, 8), (const, 0x8, 8) | inferred |
| 118 | 0x702d28 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000666, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000666, 4), (const, 0x0, 4) | inferred |
| 119 | 0x702d2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 120 | 0x702d2c | if ((unique, 0x31500, 1)) goto (ram, 0x702d38, 1) |  | (ram, 0x702d38, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x702d30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x702d30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 123 | 0x702d34 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 124 | 0x702d34 | if ((unique, 0x31300, 1)) goto (ram, 0x702cb4, 1) |  | (ram, 0x702cb4, 1), (unique, 0x31300, 1) | inferred |
| 125 | 0x702d38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x702d38 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x702d38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fe, 8), (const, 0x10, 8) | inferred |
| 128 | 0x702d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 129 | 0x702d3c | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x702d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x702d40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 132 | 0x702d44 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 133 | 0x702d48 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 134 | 0x702d48 | if ((unique, 0x31600, 1)) goto (ram, 0x702d7c, 1) |  | (ram, 0x702d7c, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x702d4c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xce, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xce, 4) | inferred |
| 136 | 0x702d50 | if ((register, 0x108, 1)) goto (ram, 0x702d7c, 1) |  | (ram, 0x702d7c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x702d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 138 | 0x702d54 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 139 | 0x702d5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x702d5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 141 | 0x702d60 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 142 | 0x702d64 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 143 | 0x702d68 | if ((register, 0x108, 1)) goto (ram, 0x702d7c, 1) |  | (ram, 0x702d7c, 1), (register, 0x108, 1) | inferred |
| 144 | 0x702d6c | (unique, 0x1000066a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000066a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x702d6c | (unique, 0x10000326, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000326, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 146 | 0x702d6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000326, 8), (const, 0x8, 8) | inferred |
| 147 | 0x702d6c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000066a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000066a, 4), (const, 0x0, 4) | inferred |
| 148 | 0x702d70 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 149 | 0x702d70 | if ((unique, 0x31500, 1)) goto (ram, 0x702d7c, 1) |  | (ram, 0x702d7c, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x702d74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x702d74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 152 | 0x702d78 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 153 | 0x702d78 | if ((unique, 0x31300, 1)) goto (ram, 0x702cb4, 1) |  | (ram, 0x702cb4, 1), (unique, 0x31300, 1) | inferred |
| 154 | 0x702d7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x702d7c | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x702d7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8), (const, 0x10, 8) | inferred |
| 157 | 0x702d80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000356, 8) | exact |
| 158 | 0x702d80 | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x702d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x702d84 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 161 | 0x702d88 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 162 | 0x702d8c | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 163 | 0x702d8c | if ((unique, 0x31600, 1)) goto (ram, 0x702e8c, 1) |  | (ram, 0x702e8c, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x702d90 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x32e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x32e, 4) | inferred |
| 165 | 0x702d94 | if ((register, 0x108, 1)) goto (ram, 0x702e8c, 1) |  | (ram, 0x702e8c, 1), (register, 0x108, 1) | inferred |
| 166 | 0x702d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035e, 8) | exact |
| 167 | 0x702d98 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 168 | 0x702da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x702da0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 170 | 0x702da4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 171 | 0x702da8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x21, 4) | inferred |
| 172 | 0x702dac | if ((register, 0x108, 1)) goto (ram, 0x702dc8, 1) |  | (ram, 0x702dc8, 1), (register, 0x108, 1) | inferred |
| 173 | 0x702db0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000366, 8) | exact |
| 174 | 0x702db0 | (unique, 0x10000366, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 175 | 0x702db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x702db8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 177 | 0x702dbc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 178 | 0x702dc0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 179 | 0x702dc4 | if ((register, 0x108, 1)) goto (ram, 0x702e8c, 1) |  | (ram, 0x702e8c, 1), (register, 0x108, 1) | inferred |
| 180 | 0x702dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 181 | 0x702dc8 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 182 | 0x702dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x702dd0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 184 | 0x702dd4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 185 | 0x702dd8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x21, 4) | inferred |
| 186 | 0x702ddc | if ((register, 0x108, 1)) goto (ram, 0x702de8, 1) |  | (ram, 0x702de8, 1), (register, 0x108, 1) | inferred |
| 187 | 0x702de4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 188 | 0x702de4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 189 | 0x702de8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x702de8 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x702de8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037e, 8), (const, 0x10, 8) | inferred |
| 192 | 0x702df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 193 | 0x702df8 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x702dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x702dfc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 196 | 0x702e00 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 197 | 0x702e04 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 198 | 0x702e04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 199 | 0x702e04 | if ((unique, 0x30c00, 1)) goto (ram, 0x702f5c, 1) |  | (ram, 0x702f5c, 1), (unique, 0x30c00, 1) | inferred |
| 200 | 0x702e08 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x702e08 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 202 | 0x702e08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 203 | 0x702e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x702e10 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100003b6, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 205 | 0x702e10 | (unique, 0x100003c6, 8) = ptradd((unique, 0x100003b6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003b6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 206 | 0x702e10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 207 | 0x702e14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2e, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2e, 4) | inferred |
| 208 | 0x702e18 | if ((register, 0x108, 1)) goto (ram, 0x702e48, 1) |  | (ram, 0x702e48, 1), (register, 0x108, 1) | inferred |
| 209 | 0x702e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d6, 8) | exact |
| 210 | 0x702e1c | (unique, 0x100003d6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 211 | 0x702e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x702e24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 213 | 0x702e28 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 214 | 0x702e2c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x21, 4) | inferred |
| 215 | 0x702e30 | if ((register, 0x108, 1)) goto (ram, 0x702e48, 1) |  | (ram, 0x702e48, 1), (register, 0x108, 1) | inferred |
| 216 | 0x702e34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x702e34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 218 | 0x702e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000656, 8) | exact |
| 219 | 0x702e38 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x702e38 | (unique, 0x10000626, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 221 | 0x702e38 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 222 | 0x702e38 | (unique, 0x10000656, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x1000064e, 8), (const, 0x0, 8) | inferred |
| 223 | 0x702e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x702e3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x38, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x38, 8), (const, 0x8, 8) | inferred |
| 225 | 0x702e40 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 226 | 0x702e44 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 227 | 0x702e44 | if ((unique, 0x31500, 1)) goto (ram, 0x702ed4, 1) |  | (ram, 0x702ed4, 1), (unique, 0x31500, 1) | inferred |
| 228 | 0x702e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 229 | 0x702e48 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 230 | 0x702e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x702e50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 232 | 0x702e54 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 233 | 0x702e58 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 234 | 0x702e5c | if ((register, 0x108, 1)) goto (ram, 0x702f5c, 1) |  | (ram, 0x702f5c, 1), (register, 0x108, 1) | inferred |
| 235 | 0x702e64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x702e64 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 237 | 0x702e64 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x68, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003f6, 8), (const, 0x68, 8) | inferred |
| 238 | 0x702e64 | (unique, 0x10000416, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 239 | 0x702e64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000416, 8), (const, 0x8, 8) | inferred |
| 240 | 0x702e6c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 241 | 0x702e70 | if ((register, 0x100, 1)) goto (ram, 0x702f5c, 1) |  | (ram, 0x702f5c, 1), (register, 0x100, 1) | inferred |
| 242 | 0x702e74 | (register, 0x5000, 4) = copy((const, 0x41800000, 4)) | (register, 0x5000, 4) | (const, 0x41800000, 4) | inferred |
| 243 | 0x702e78 | (unique, 0x1000069e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000069e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x702e78 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x702e78 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 246 | 0x702e78 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 247 | 0x702e78 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043e, 8), (const, 0x20, 8) | inferred |
| 248 | 0x702e78 | (register, 0x4000, 8) = cast((unique, 0x1000069e, 8)) | (register, 0x4000, 8) | (unique, 0x1000069e, 8) | inferred |
| 249 | 0x702e84 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x7d, 4), (register, 0x5000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 250 | 0x702e88 | branch((ram, 0x702f5c, 1)) |  | (ram, 0x702f5c, 1) | inferred |
| 251 | 0x702e8c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 252 | 0x702e8c | if ((unique, 0x31600, 1)) goto (ram, 0x702f5c, 1) |  | (ram, 0x702f5c, 1), (unique, 0x31600, 1) | inferred |
| 253 | 0x702e90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x702e90 | (unique, 0x10000456, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x702e90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000456, 8), (const, 0x10, 8) | inferred |
| 256 | 0x702e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000046e, 8) | exact |
| 257 | 0x702e94 | (unique, 0x1000046e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x702e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x702e98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 260 | 0x702e9c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 261 | 0x702ea0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 262 | 0x702ea4 | if ((register, 0x108, 1)) goto (ram, 0x702f5c, 1) |  | (ram, 0x702f5c, 1), (register, 0x108, 1) | inferred |
| 263 | 0x702ea8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x702ea8 | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x702ea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000476, 8), (const, 0x10, 8) | inferred |
| 266 | 0x702eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000048e, 8) | exact |
| 267 | 0x702eb8 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x702ec8 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x702ec8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 270 | 0x702ed0 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 271 | 0x702ed0 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 272 | 0x702ed0 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 273 | 0x702ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x702ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 275 | 0x702ed8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x702ed8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 277 | 0x702edc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 278 | 0x702ee0 | if ((register, 0x108, 1)) goto (ram, 0x702f0c, 1) |  | (ram, 0x702f0c, 1), (register, 0x108, 1) | inferred |
| 279 | 0x702ee4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000646, 8) | exact |
| 280 | 0x702ee4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 281 | 0x702ee4 | (unique, 0x100004a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 282 | 0x702ee4 | (unique, 0x100004b6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 283 | 0x702ee4 | (unique, 0x100004be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 284 | 0x702ee4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100004a6, 8), (const, 0x68, 8) | inferred |
| 285 | 0x702ee4 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x68, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100004be, 8), (const, 0x68, 8) | inferred |
| 286 | 0x702ee4 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 287 | 0x702ee4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004e6, 8), (const, 0x4, 8) | inferred |
| 288 | 0x702ee4 | (unique, 0x10000646, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 289 | 0x702ee8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x702ee8 | (unique, 0x100004fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 291 | 0x702ee8 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x68, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100004fe, 8), (const, 0x68, 8) | inferred |
| 292 | 0x702ee8 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 293 | 0x702ee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 294 | 0x702ef4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 295 | 0x702ef8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 296 | 0x702ef8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 297 | 0x702efc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 298 | 0x702efc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 299 | 0x702f00 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 300 | 0x702f08 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 301 | 0x702f08 | if ((unique, 0x2800, 1)) goto (ram, 0x702f74, 1) |  | (ram, 0x702f74, 1), (unique, 0x2800, 1) | inferred |
| 302 | 0x702f10 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 303 | 0x702f14 | if ((register, 0x4000, 1)) goto (ram, 0x702f5c, 1) |  | (ram, 0x702f5c, 1), (register, 0x4000, 1) | inferred |
| 304 | 0x702f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x702f18 | (unique, 0x10000536, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 306 | 0x702f18 | (unique, 0x10000546, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 307 | 0x702f18 | (unique, 0x10000556, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000546, 8), (const, 0x0, 8) | inferred |
| 308 | 0x702f18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000556, 8), (const, 0x18, 8) | inferred |
| 309 | 0x702f1c | (unique, 0x1000056e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 310 | 0x702f1c | (unique, 0x1000057e, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x1000056e, 8), (const, 0x0, 8) | inferred |
| 311 | 0x702f1c | (unique, 0x1000058e, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 312 | 0x702f1c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000058e, 8), (const, 0x8, 8) | inferred |
| 313 | 0x702f24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 314 | 0x702f28 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 315 | 0x702f2c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 316 | 0x702f30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 317 | 0x702f30 | (unique, 0x3b500, 8) = phi((unique, 0x1000066e, 8), (unique, 0x10000676, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000066e, 8), (unique, 0x10000676, 8) | inferred |
| 318 | 0x702f30 | (unique, 0x1000066e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000066e, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x702f30 | (unique, 0x10000676, 8) = copy((unique, 0x1000067e, 8)) | (unique, 0x10000676, 8) | (unique, 0x1000067e, 8) | inferred |
| 320 | 0x702f30 | (unique, 0x1000067e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000067e, 8) | (unique, 0x23700, 8) | inferred |
| 321 | 0x702f34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 322 | 0x702f54 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x10000686, 8), (const, 0xc1200000, 4), (unique, 0x1000068e, 8), (unique, 0x10000696, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x10000686, 8), (const, 0xc1200000, 4)... | inferred |
| 323 | 0x702f54 | (unique, 0x10000686, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000686, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 324 | 0x702f54 | (unique, 0x1000068e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068e, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x702f54 | (unique, 0x10000696, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000696, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x702f58 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 327 | 0x702f58 | if ((unique, 0x30c00, 1)) goto (ram, 0x702f74, 1) |  | (ram, 0x702f74, 1), (unique, 0x30c00, 1) | inferred |
| 328 | 0x702f5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 329 | 0x702f60 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 330 | 0x702f70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 331 | 0x702f70 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 332 | 0x702f70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 333 | 0x702f70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 334 | 0x702f74 | (register, 0x5000, 4) = copy((const, 0x41000000, 4)) | (register, 0x5000, 4) | (const, 0x41000000, 4) | inferred |
| 335 | 0x702f78 | branch((ram, 0x702e78, 1)) |  | (ram, 0x702e78, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x702ba8\n0x702bcc"]
    BB1["Block 1\n0x702c74\n0x702f70"]
    BB2["Block 2\n0x702bd0\n0x702bd4"]
    BB3["Block 3\n0x702c7c\n0x702ca8"]
    BB4["Block 4\n0x702d04\n0x702d04"]
    BB5["Block 5\n0x702d08\n0x702d0c"]
    BB6["Block 6\n0x702d10\n0x702d24"]
    BB7["Block 7\n0x702d28\n0x702d2c"]
    BB8["Block 8\n0x702d30\n0x702d34"]
    BB9["Block 9\n0x702d38\n0x702d48"]
    BB10["Block 10\n0x702d4c\n0x702d50"]
    BB11["Block 11\n0x702d54\n0x702d68"]
    BB12["Block 12\n0x702d6c\n0x702d70"]
    BB13["Block 13\n0x702d74\n0x702d78"]
    BB14["Block 14\n0x702d7c\n0x702d8c"]
    BB15["Block 15\n0x702d90\n0x702d94"]
    BB16["Block 16\n0x702d98\n0x702dac"]
    BB17["Block 17\n0x702db0\n0x702dc4"]
    BB18["Block 18\n0x702e8c\n0x702e8c"]
    BB19["Block 19\n0x702e90\n0x702ea4"]
    BB20["Block 20\n0x702ea8\n0x702ed0"]
    BB21["Block 21\n0x702dc8\n0x702ddc"]
    BB22["Block 22\n0x702de0\n0x702de4"]
    BB23["Block 23\n0x702de8\n0x702e04"]
    BB24["Block 24\n0x702e08\n0x702e18"]
    BB25["Block 25\n0x702e1c\n0x702e30"]
    BB26["Block 26\n0x702e34\n0x702e44"]
    BB27["Block 27\n0x702e48\n0x702e5c"]
    BB28["Block 28\n0x702e60\n0x702e70"]
    BB29["Block 29\n0x702e74\n0x702e74"]
    BB30["Block 30\n0x702ed4\n0x702ee0"]
    BB31["Block 31\n0x702ee4\n0x702f08"]
    BB32["Block 32\n0x702f0c\n0x702f14"]
    BB33["Block 33\n0x702f18\n0x702f30"]
    BB34["Block 34\n0x702f30\n0x702f30"]
    BB35["Block 35\n0x702f30\n0x702f58"]
    BB36["Block 36\n0x702f74\n0x702f78"]
    BB37["Block 37\n0x702e78\n0x702e88"]
    BB38["Block 38\n0x702cac\n0x702cb0"]
    BB39["Block 39\n0x702cb4\n0x702cd0"]
    BB40["Block 40\n0x702bd8\n0x702bdc"]
    BB41["Block 41\n0x702f5c\n0x702f5c"]
    BB42["Block 42\n0x702be0\n0x702bfc"]
    BB43["Block 43\n0x702c00\n0x702c04"]
    BB44["Block 44\n0x702c08\n0x702c18"]
    BB45["Block 45\n0x702c1c\n0x702c70"]
    BB46["Block 46\n0x702cd4\n0x702d00"]
    BB47["Block 47\n0x702f60\n0x702f70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB40
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB38
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB39
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB39
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB41
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB41
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB41
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB37
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB46
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB47
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702ba8 | 0x702bcc | 0 | 2 |
| 1 | 0x702c74 | 0x702f70 | 1 | 0 |
| 2 | 0x702bd0 | 0x702bd4 | 1 | 2 |
| 3 | 0x702c7c | 0x702ca8 | 1 | 2 |
| 4 | 0x702d04 | 0x702d04 | 1 | 2 |
| 5 | 0x702d08 | 0x702d0c | 1 | 2 |
| 6 | 0x702d10 | 0x702d24 | 1 | 2 |
| 7 | 0x702d28 | 0x702d2c | 1 | 2 |
| 8 | 0x702d30 | 0x702d34 | 1 | 2 |
| 9 | 0x702d38 | 0x702d48 | 5 | 2 |
| 10 | 0x702d4c | 0x702d50 | 1 | 2 |
| 11 | 0x702d54 | 0x702d68 | 1 | 2 |
| 12 | 0x702d6c | 0x702d70 | 1 | 2 |
| 13 | 0x702d74 | 0x702d78 | 1 | 2 |
| 14 | 0x702d7c | 0x702d8c | 5 | 2 |
| 15 | 0x702d90 | 0x702d94 | 1 | 2 |
| 16 | 0x702d98 | 0x702dac | 1 | 2 |
| 17 | 0x702db0 | 0x702dc4 | 1 | 2 |
| 18 | 0x702e8c | 0x702e8c | 3 | 2 |
| 19 | 0x702e90 | 0x702ea4 | 1 | 2 |
| 20 | 0x702ea8 | 0x702ed0 | 1 | 0 |
| 21 | 0x702dc8 | 0x702ddc | 2 | 2 |
| 22 | 0x702de0 | 0x702de4 | 1 | 1 |
| 23 | 0x702de8 | 0x702e04 | 2 | 2 |
| 24 | 0x702e08 | 0x702e18 | 1 | 2 |
| 25 | 0x702e1c | 0x702e30 | 1 | 2 |
| 26 | 0x702e34 | 0x702e44 | 1 | 2 |
| 27 | 0x702e48 | 0x702e5c | 3 | 2 |
| 28 | 0x702e60 | 0x702e70 | 1 | 2 |
| 29 | 0x702e74 | 0x702e74 | 1 | 1 |
| 30 | 0x702ed4 | 0x702ee0 | 1 | 2 |
| 31 | 0x702ee4 | 0x702f08 | 1 | 2 |
| 32 | 0x702f0c | 0x702f14 | 2 | 2 |
| 33 | 0x702f18 | 0x702f30 | 1 | 2 |
| 34 | 0x702f30 | 0x702f30 | 1 | 1 |
| 35 | 0x702f30 | 0x702f58 | 2 | 2 |
| 36 | 0x702f74 | 0x702f78 | 2 | 1 |
| 37 | 0x702e78 | 0x702e88 | 2 | 1 |
| 38 | 0x702cac | 0x702cb0 | 1 | 2 |
| 39 | 0x702cb4 | 0x702cd0 | 3 | 2 |
| 40 | 0x702bd8 | 0x702bdc | 1 | 2 |
| 41 | 0x702f5c | 0x702f5c | 11 | 1 |
| 42 | 0x702be0 | 0x702bfc | 1 | 2 |
| 43 | 0x702c00 | 0x702c04 | 1 | 2 |
| 44 | 0x702c08 | 0x702c18 | 1 | 1 |
| 45 | 0x702c1c | 0x702c70 | 2 | 1 |
| 46 | 0x702cd4 | 0x702d00 | 3 | 1 |
| 47 | 0x702f60 | 0x702f70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x702ba8\n0x702bcf"]
    BB1["Block 1\n0x702bd0\n0x702bd7"]
    BB2["Block 2\n0x702bd8\n0x702bdf"]
    BB3["Block 3\n0x702be0\n0x702bff"]
    BB4["Block 4\n0x702c00\n0x702c07"]
    BB5["Block 5\n0x702c08\n0x702c1b"]
    BB6["Block 6\n0x702c1c\n0x702c73"]
    BB7["Block 7\n0x702c74\n0x702c7b"]
    BB8["Block 8\n0x702c7c\n0x702cab"]
    BB9["Block 9\n0x702cac\n0x702cb3"]
    BB10["Block 10\n0x702cb4\n0x702cd3"]
    BB11["Block 11\n0x702cd4\n0x702d03"]
    BB12["Block 12\n0x702d04\n0x702d07"]
    BB13["Block 13\n0x702d08\n0x702d0f"]
    BB14["Block 14\n0x702d10\n0x702d27"]
    BB15["Block 15\n0x702d28\n0x702d2f"]
    BB16["Block 16\n0x702d30\n0x702d37"]
    BB17["Block 17\n0x702d38\n0x702d4b"]
    BB18["Block 18\n0x702d4c\n0x702d53"]
    BB19["Block 19\n0x702d54\n0x702d6b"]
    BB20["Block 20\n0x702d6c\n0x702d73"]
    BB21["Block 21\n0x702d74\n0x702d7b"]
    BB22["Block 22\n0x702d7c\n0x702d8f"]
    BB23["Block 23\n0x702d90\n0x702d97"]
    BB24["Block 24\n0x702d98\n0x702daf"]
    BB25["Block 25\n0x702db0\n0x702dc7"]
    BB26["Block 26\n0x702dc8\n0x702ddf"]
    BB27["Block 27\n0x702de0\n0x702de7"]
    BB28["Block 28\n0x702de8\n0x702e07"]
    BB29["Block 29\n0x702e08\n0x702e1b"]
    BB30["Block 30\n0x702e1c\n0x702e33"]
    BB31["Block 31\n0x702e34\n0x702e47"]
    BB32["Block 32\n0x702e48\n0x702e5f"]
    BB33["Block 33\n0x702e60\n0x702e73"]
    BB34["Block 34\n0x702e74\n0x702e77"]
    BB35["Block 35\n0x702e78\n0x702e8b"]
    BB36["Block 36\n0x702e8c\n0x702e8f"]
    BB37["Block 37\n0x702e90\n0x702ea7"]
    BB38["Block 38\n0x702ea8\n0x702ed3"]
    BB39["Block 39\n0x702ed4\n0x702ee3"]
    BB40["Block 40\n0x702ee4\n0x702f0b"]
    BB41["Block 41\n0x702f0c\n0x702f17"]
    BB42["Block 42\n0x702f18\n0x702f5b"]
    BB43["Block 43\n0x702f5c\n0x702f5f"]
    BB44["Block 44\n0x702f60\n0x702f73"]
    BB45["Block 45\n0x702f74\n0x702f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB43
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB44
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB43
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB43
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB44
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB10
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB43
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB43
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB43
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702ba8 | 0x702bcf | 10 |
| 1 | 0x702bd0 | 0x702bd7 | 2 |
| 2 | 0x702bd8 | 0x702bdf | 2 |
| 3 | 0x702be0 | 0x702bff | 8 |
| 4 | 0x702c00 | 0x702c07 | 2 |
| 5 | 0x702c08 | 0x702c1b | 5 |
| 6 | 0x702c1c | 0x702c73 | 22 |
| 7 | 0x702c74 | 0x702c7b | 2 |
| 8 | 0x702c7c | 0x702cab | 12 |
| 9 | 0x702cac | 0x702cb3 | 2 |
| 10 | 0x702cb4 | 0x702cd3 | 8 |
| 11 | 0x702cd4 | 0x702d03 | 12 |
| 12 | 0x702d04 | 0x702d07 | 1 |
| 13 | 0x702d08 | 0x702d0f | 2 |
| 14 | 0x702d10 | 0x702d27 | 6 |
| 15 | 0x702d28 | 0x702d2f | 2 |
| 16 | 0x702d30 | 0x702d37 | 2 |
| 17 | 0x702d38 | 0x702d4b | 5 |
| 18 | 0x702d4c | 0x702d53 | 2 |
| 19 | 0x702d54 | 0x702d6b | 6 |
| 20 | 0x702d6c | 0x702d73 | 2 |
| 21 | 0x702d74 | 0x702d7b | 2 |
| 22 | 0x702d7c | 0x702d8f | 5 |
| 23 | 0x702d90 | 0x702d97 | 2 |
| 24 | 0x702d98 | 0x702daf | 6 |
| 25 | 0x702db0 | 0x702dc7 | 6 |
| 26 | 0x702dc8 | 0x702ddf | 6 |
| 27 | 0x702de0 | 0x702de7 | 2 |
| 28 | 0x702de8 | 0x702e07 | 8 |
| 29 | 0x702e08 | 0x702e1b | 5 |
| 30 | 0x702e1c | 0x702e33 | 6 |
| 31 | 0x702e34 | 0x702e47 | 5 |
| 32 | 0x702e48 | 0x702e5f | 6 |
| 33 | 0x702e60 | 0x702e73 | 5 |
| 34 | 0x702e74 | 0x702e77 | 1 |
| 35 | 0x702e78 | 0x702e8b | 5 |
| 36 | 0x702e8c | 0x702e8f | 1 |
| 37 | 0x702e90 | 0x702ea7 | 6 |
| 38 | 0x702ea8 | 0x702ed3 | 11 |
| 39 | 0x702ed4 | 0x702ee3 | 4 |
| 40 | 0x702ee4 | 0x702f0b | 10 |
| 41 | 0x702f0c | 0x702f17 | 3 |
| 42 | 0x702f18 | 0x702f5b | 17 |
| 43 | 0x702f5c | 0x702f5f | 1 |
| 44 | 0x702f60 | 0x702f73 | 5 |
| 45 | 0x702f74 | 0x702f7b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 3 | 38 |
| 3 | 39 |
| 2 | 40 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 2 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCar * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3264a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321ac0, 8) |
| call_arg | callee: (ram, 0x32a1d0, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |
| call_arg | callee: (ram, 0x323e00, 8) |
| call_arg | callee: (ram, 0x327450, 8) |
| call_arg | callee: (ram, 0x323340, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bf80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    MakeAbortable -->|"call"| ComputeTargetDoorToExit_callee
    CTaskSimpleCarCloseDoorFromOutside_callee["CTaskSimpleCarCloseDoorFromOutside"]
    MakeAbortable -->|"call"| CTaskSimpleCarCloseDoorFromOutside_callee
    MakeAbortable_callee["MakeAbortable"]
    MakeAbortable -->|"call"| MakeAbortable_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    MakeAbortable -->|"call"| CTaskSimpleCarSetPedOut_callee
    ProcessPed_callee["ProcessPed"]
    MakeAbortable -->|"call"| ProcessPed_callee
    _CTaskSimpleCarSetPedOut_callee["~CTaskSimpleCarSetPedOut"]
    MakeAbortable -->|"call"| _CTaskSimpleCarSetPedOut_callee
    _CTaskSimpleCarCloseDoorFromOutside_callee["~CTaskSimpleCarCloseDoorFromOutside"]
    MakeAbortable -->|"call"| _CTaskSimpleCarCloseDoorFromOutside_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    ClearGettingOutFlags_callee["ClearGettingOutFlags"]
    MakeAbortable -->|"call"| ClearGettingOutFlags_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    MakeAbortable -->|"call"| BlendAnimation_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    MakeAbortable -->|"call"| IsPlayer_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    MakeAbortable -->|"call"| ProcessVerticalLine_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702bf4` | Yes | No |  |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x702c10` | No | Yes | ComputeTargetDoorToExit |
| `CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x321ac0` | `0x702c28` | No | Yes | CTaskSimpleCarCloseDoorFromOutside |
| `MakeAbortable` | `CTaskSimpleCarCloseDoorFromOutside` | `0x32a1d0` | `0x702c3c` | No | Yes | MakeAbortable |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x702c50` | No | Yes | CTaskSimpleCarSetPedOut |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x323e00` | `0x702c5c` | No | Yes | ProcessPed |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x327450` | `0x702c64` | No | Yes | ~CTaskSimpleCarSetPedOut |
| `~CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x323340` | `0x702c6c` | No | Yes | ~CTaskSimpleCarCloseDoorFromOutside |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702c88` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x702ca0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702ccc` | Yes | No |  |
| `ClearGettingOutFlags` | `CVehicle` | `0x32bf80` | `0x702cdc` | No | Yes | ClearGettingOutFlags |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702d1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702d44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702d60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702d88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702da4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702dbc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702dd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702e00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702e28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702e40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702e54` | Yes | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x702e84` | No | Yes | BlendAnimation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x702e9c` | Yes | No |  |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x702ed0` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x702f10` | No | Yes | IsPlayer |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x702f54` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880800` | — | — | INDIRECTION | No | Yes |
| `0x8f1a28` | — | — | DATA | No | Yes |
| `0x936400` | — | — | DATA | No | Yes |
| `0x936ad0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
