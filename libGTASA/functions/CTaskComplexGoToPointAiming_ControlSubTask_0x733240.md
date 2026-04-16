# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAiming::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733240` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGoToPointAiming * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAiming` |
| **Class** | `CTaskComplexGoToPointAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x733240` .. `0x73350f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1068
DWARF DIE: fbb71b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToPointAiming * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733240
 * Qualified namespace: CTaskComplexGoToPointAiming
 * Class / struct (namespace): CTaskComplexGoToPointAiming
 * Signature: CTask * ControlSubTask(CTaskComplexGoToPointAiming * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: ControlGunMove @ 0x31d250 | CTaskSimpleUseGun
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleUseGun @ 0x31e650 | CTaskSimpleUseGun
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: ControlGun @ 0x330830 | CTaskSimpleUseGun
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexGoToPointAiming * | CTaskComplexGoToPointAiming
 * TYPE: uint | uint
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: undefined8 | undefined8
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1068
   DWARF DIE: fbb71b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToPointAiming * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexGoToPointAiming::ControlSubTask(CTaskComplexGoToPointAiming *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  eWeaponType WeaponType;
  byte bVar2;
  int8 iVar3;
  int iVar4;
  uint uVar5;
  CWeaponInfo *pCVar6;
  CTaskSimpleUseGun *pCVar7;
  CEntity *pTargetEntity;
  CTask *pCVar8;
  CMatrix *pCVar9;
  undefined8 uVar10;
  CTask *pCVar11;
  CPedIntelligence *this_00;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  CVector2D local_38;
  
                    /* Unresolved local var: CTask * pReturnTask@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  pCVar11 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  iVar3 = CPed::GetWeaponSkill(pPed);
  pCVar6 = CWeaponInfo::GetWeaponInfo(WeaponType,iVar3);
  if ((this->field_0x48 & 1) == 0) {
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar4 == 0x3fc) {
      pCVar7 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
      if (pCVar7 != (CTaskSimpleUseGun *)0x0) {
                    /* Begin: lexical_block_15
                       Unresolved local var: float fStrafeRange@[???]
                       Unresolved local var: CVector2D vecGunStrafe@[???]
                       Unresolved local var: CVector vecToTarget@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar13 = (this->m_vecMovePos).super_RwV3d.y;
        uVar15 = (this->m_vecMovePos).super_RwV3d.z;
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar9->tx;
        }
        uVar10 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar20 = pCVar9->yx;
        uVar21 = pCVar9->zx;
        fVar14 = (float)uVar13 - (float)uVar10;
        fVar16 = (float)uVar15 - (float)((ulong)uVar10 >> 0x20);
        fVar17 = (this->m_vecMovePos).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
        fVar12 = fVar14 * (float)uVar20 + pCVar9->xx * fVar17 + fVar16 * (float)uVar21;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar18 = pCVar9->yy;
        uVar19 = pCVar9->zy;
        fVar14 = fVar14 * (float)uVar18 + pCVar9->xy * fVar17 + fVar16 * (float)uVar19;
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
        fVar16 = fVar14 * fVar14 + fVar12 * fVar12;
        if (fVar16 <= this->m_fMoveTargetRadius * this->m_fMoveTargetRadius) {
          local_38.x = 0.0;
          local_38.y = 0.0;
        }
        else {
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
          fVar16 = 1.0 / SQRT(fVar16);
          local_38.y = fVar16 * -fVar14;
          local_38.x = fVar12 * fVar16;
        }
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar7 = (CTaskSimpleUseGun *)
                 CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
        CTaskSimpleUseGun::ControlGunMove(pCVar7,&local_38);
      }
    }
    else if (iVar4 == 0x387) {
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
      pCVar8 = (this->super_CTaskComplex).m_pSubTask;
      if ((((*(float *)((long)&pCVar8[1].m_pParent + 4) != (this->m_vecMovePos).super_RwV3d.x) ||
           (*(float *)&pCVar8[2]._vptr_CTask != (this->m_vecMovePos).super_RwV3d.y)) ||
          (*(float *)((long)&pCVar8[2]._vptr_CTask + 4) != (this->m_vecMovePos).super_RwV3d.z)) ||
         (*(float *)((long)&pCVar8[2].m_pParent + 4) != 2.0)) {
        bVar2 = *(byte *)&pCVar8[3]._vptr_CTask;
        *(RwReal *)((long)&pCVar8[2]._vptr_CTask + 4) = (this->m_vecMovePos).super_RwV3d.z;
        uVar10 = *(undefined8 *)&(this->m_vecMovePos).super_RwV3d;
        pCVar8[2].m_pParent = (CTask *)0x400000003f000000;
        *(undefined8 *)((long)&pCVar8[1].m_pParent + 4) = uVar10;
        *(byte *)&pCVar8[3]._vptr_CTask = bVar2 | 4;
      }
      if (((byte)pCVar6->m_nFlags >> 1 & 1) != 0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar8 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
        this_00 = pPed->m_pPedIntelligence;
        if (pCVar8 == (CTask *)0x0) {
          pCVar7 = CTask::operator_new(0x58);
          CTaskSimpleUseGun::CTaskSimpleUseGun
                    (pCVar7,this->m_pAimEntity,(CVector)(this->m_vecAimPos).super_RwV3d,'\x01',1,
                     '\0');
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
          CTaskManager::SetTaskSecondary(&this_00->m_taskManager,(CTask *)pCVar7,0);
        }
        else {
          pCVar7 = CPedIntelligence::GetTaskUseGun(this_00);
          if (pCVar7 == (CTaskSimpleUseGun *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
            pCVar8 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
            (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,1,0);
          }
          else {
            iVar4 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
            if ((iVar4 == 0x385) && (uVar5 = rand(), (uVar5 & 0x3f) == 0)) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
              pCVar7 = (CTaskSimpleUseGun *)
                       CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
              pTargetEntity = this->m_pAimEntity;
              iVar3 = '\x02';
            }
            else {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
              pCVar7 = (CTaskSimpleUseGun *)
                       CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
              pTargetEntity = this->m_pAimEntity;
              iVar3 = '\x01';
            }
            CTaskSimpleUseGun::ControlGun(pCVar7,pPed,pTargetEntity,iVar3);
          }
        }
      }
    }
    return pCVar11;
  }
                    /* WARNING: Could not recover jumptable at 0x007333a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
  return (CTask *)(ulong)uVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733258` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x733258` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x733258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x733260` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x733260` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x733260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000126, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73326c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000490, 8)` | Load value from memory address |
| 7 | `0x73326c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73326c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x73326c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x733270` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x73327c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 12 | `0x733280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x733280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x733288` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x733288` | **CBRANCH** | `` | `(ram, 0x733388, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x733288` | **INT_AND** | `(unique, 0x100000f1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x73328c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x73328c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73328c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x733290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 21 | `0x733290` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x733294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x733294` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x733298` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x73329c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer equality comparison (==) |
| 26 | `0x7332a0` | **CBRANCH** | `` | `(ram, 0x7333ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7332a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 28 | `0x7332a8` | **CBRANCH** | `` | `(ram, 0x7334f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7332b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 30 | `0x7332b0` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7332b0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7332b0` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7332b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 34 | `0x7332b4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7332b4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000186, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7332b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x7332b8` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7332b8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7332b8` | **INT_ADD** | `(unique, 0x100005cc, 8)` | `(unique, 0x100005c4, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x7332b8` | **CAST** | `(unique, 0x100005c4, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 41 | `0x7332b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005cc, 8)` | Type cast without changing bit representation |
| 42 | `0x7332bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 43 | `0x7332c0` | **CBRANCH** | `` | `(ram, 0x7332f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7332c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8)` | Load value from memory address |
| 45 | `0x7332c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7332c4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7332c4` | **CAST** | `(unique, 0x100005d4, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 48 | `0x7332c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x7332c8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7332c8` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7332c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7332cc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 53 | `0x7332d0` | **CBRANCH** | `` | `(ram, 0x7332f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7332d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x7332d4` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7332d4` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7332d4` | **INT_ADD** | `(unique, 0x100005e4, 8)` | `(unique, 0x100005dc, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x7332d4` | **CAST** | `(unique, 0x100005dc, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 59 | `0x7332d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005e4, 8)` | Type cast without changing bit representation |
| 60 | `0x7332d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x7332d8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7332d8` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7332d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7332dc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 65 | `0x7332e0` | **CBRANCH** | `` | `(ram, 0x7332f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7332e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x7332e4` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7332e4` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7332e4` | **INT_ADD** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x7332e4` | **CAST** | `(unique, 0x100005ec, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 71 | `0x7332e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005f4, 8)` | Type cast without changing bit representation |
| 72 | `0x7332ec` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point inequality comparison |
| 73 | `0x7332f0` | **CBRANCH** | `` | `(ram, 0x73331c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7332f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x7332f4` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7332f4` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7332f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7332f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 79 | `0x7332f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7332f8` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7332f8` | **CAST** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 82 | `0x7332fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x7332fc` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7332fc` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7332fc` | **INT_ADD** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000604, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x7332fc` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 87 | `0x7332fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000060c, 8)` | Type cast without changing bit representation |
| 88 | `0x733300` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000614, 8)` | Load value from memory address |
| 89 | `0x733300` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x733300` | **CAST** | `(unique, 0x10000614, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 91 | `0x73330c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 92 | `0x733310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400000003f000000, 8)` | Store value to memory address |
| 93 | `0x733310` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x733310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x733314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 96 | `0x733314` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x733314` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x733314` | **INT_ADD** | `(unique, 0x10000624, 8)` | `(unique, 0x1000061c, 8), (const, 0x4, 8)` | Integer addition |
| 99 | `0x733314` | **CAST** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 100 | `0x733314` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000624, 8)` | Type cast without changing bit representation |
| 101 | `0x733318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 102 | `0x733318` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x733318` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x733318` | **CAST** | `(unique, 0x1000062c, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 105 | `0x73331c` | **LOAD** | `(unique, 0x10000518, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x73331c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73331c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000518, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x733320` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x733320` | **CBRANCH** | `` | `(ram, 0x7334f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x733320` | **INT_RIGHT** | `(unique, 0x100000f2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x733320` | **INT_AND** | `(unique, 0x100000f3, 1)` | `(unique, 0x100000f2, 1), (const, 0x1, 1)` | Bitwise AND |
| 112 | `0x733324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x733324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x73332c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x733330` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 116 | `0x733334` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x733334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x733338` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 119 | `0x733338` | **CBRANCH** | `` | `(ram, 0x733470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x733340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x40b0, 8)` | Direct function call |
| 121 | `0x733344` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x733344` | **CBRANCH** | `` | `(ram, 0x7334ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x733348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8)` | Load value from memory address |
| 124 | `0x733348` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x733348` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x733348` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x733350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x733350` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x733354` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 130 | `0x733358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x385, 4)` | Integer equality comparison (==) |
| 131 | `0x73335c` | **CBRANCH** | `` | `(ram, 0x73336c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x733360` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 133 | `0x733364` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3f, 4)` | Bitwise AND |
| 134 | `0x733368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 135 | `0x733368` | **CBRANCH** | `` | `(ram, 0x7334d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x73336c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x73336c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x733374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x733378` | **CALL** | `(unique, 0x10000648, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 140 | `0x733378` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000648, 8)` | Type cast without changing bit representation |
| 141 | `0x73337c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x73337c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x733380` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 144 | `0x733384` | **BRANCH** | `` | `(ram, 0x7334f0, 1)` | Unconditional jump to target address |
| 145 | `0x733388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8)` | Load value from memory address |
| 146 | `0x733388` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x733388` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x733388` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x733398` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x733398` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7333a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x7333a8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 153 | `0x7333a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 154 | `0x7333a8` | **INT_ZEXT** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x7333a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 156 | `0x7333ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x7333ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7333b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x7333b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x7333b4` | **CBRANCH** | `` | `(ram, 0x7334f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7333b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x7333b8` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7333b8` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7333b8` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7333b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7333bc` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7333bc` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7333bc` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7333bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7333c0` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7333c0` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7333c0` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000524, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7333c0` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7333c0` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7333c0` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x1000053c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7333c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052c, 8)` | Load value from memory address |
| 177 | `0x7333c0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000544, 8)` | Load value from memory address |
| 178 | `0x7333c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8)` | Load value from memory address |
| 179 | `0x7333c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7333c4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7333c4` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7333c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7333cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x7333d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7333d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000574, 8), (unique, 0x1000057c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7333d0` | **COPY** | `(unique, 0x10000574, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 187 | `0x7333d0` | **COPY** | `(unique, 0x1000057c, 8)` | `(unique, 0x1000058c, 8)` | Direct copy/assignment of a value |
| 188 | `0x7333d0` | **CAST** | `(unique, 0x1000058c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x7333d4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000594, 8)` | Load value from memory address |
| 190 | `0x7333d4` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7333d4` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7333d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000466, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7333d4` | **CAST** | `(unique, 0x10000594, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 194 | `0x7333d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8)` | Load value from memory address |
| 195 | `0x7333d8` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7333d8` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7333d8` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7333dc` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7333dc` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7333dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 201 | `0x7333dc` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000554, 8)` | Load value from memory address |
| 202 | `0x7333e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 203 | `0x7333e0` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7333e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000059c, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 205 | `0x7333e4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100005a8, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 206 | `0x7333e4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x7333e4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000055c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x7333e4` | **INT_RIGHT** | `(unique, 0x1000055c, 8)` | `(unique, 0x100005a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 209 | `0x7333e4` | **CAST** | `(unique, 0x1000059c, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 210 | `0x7333e4` | **CAST** | `(unique, 0x100005a0, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 211 | `0x7333e4` | **CAST** | `(unique, 0x100005a8, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 212 | `0x7333e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 213 | `0x7333ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x100005ac, 4)` | Floating-point multiplication |
| 214 | `0x7333ec` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (unique, 0x100005b0, 4)` | Floating-point multiplication |
| 215 | `0x7333ec` | **CAST** | `(unique, 0x100005ac, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 216 | `0x7333ec` | **CAST** | `(unique, 0x100005b0, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 217 | `0x7333f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 218 | `0x7333f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 219 | `0x7333f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5004, 4)` | Floating-point addition |
| 220 | `0x7333fc` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7333fc` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7333fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000564, 8)` | Load value from memory address |
| 223 | `0x7333fc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8)` | Load value from memory address |
| 224 | `0x733400` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x733400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x733404` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100005b4, 4)` | Floating-point multiplication |
| 227 | `0x733404` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x100005b8, 4)` | Floating-point multiplication |
| 228 | `0x733404` | **CAST** | `(unique, 0x100005b4, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 229 | `0x733404` | **CAST** | `(unique, 0x100005b8, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 230 | `0x733408` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 231 | `0x733408` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 232 | `0x733410` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point addition |
| 233 | `0x733414` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 234 | `0x73341c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x73341c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x733420` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 237 | `0x733424` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 238 | `0x733424` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x733428` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 240 | `0x733430` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 241 | `0x733430` | **CBRANCH** | `` | `(ram, 0x733450, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x733434` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 243 | `0x73343c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 244 | `0x733440` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 245 | `0x733444` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 246 | `0x733448` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 247 | `0x733448` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 248 | `0x733448` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 249 | `0x73344c` | **BRANCH** | `` | `(ram, 0x733454, 1)` | Unconditional jump to target address |
| 250 | `0x733450` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 251 | `0x733450` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x733450` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x733454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x733454` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x733454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x73345c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x733460` | **CALL** | `(unique, 0x100005bc, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 258 | `0x733460` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x733460` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005bc, 8)` | Type cast without changing bit representation |
| 260 | `0x733464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x733468` | **CALL** | `` | `(ram, 0x31d250, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 262 | `0x733468` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x73346c` | **BRANCH** | `` | `(ram, 0x7334f8, 1)` | Unconditional jump to target address |
| 264 | `0x733474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 265 | `0x733478` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x733478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x73347c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x733480` | **LOAD** | `(unique, 0x100000fc, 12)` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8)` | Load value from memory address |
| 269 | `0x733480` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x733494` | **CALL** | `` | `(ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 271 | `0x733494` | **CAST** | `(unique, 0x10000634, 12)` | `(unique, 0x100000fc, 12)` | Type cast without changing bit representation |
| 272 | `0x733498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7334a4` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000640, 8), (c...` | Direct function call |
| 274 | `0x7334a4` | **CAST** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 275 | `0x7334a8` | **BRANCH** | `` | `(ram, 0x7334f8, 1)` | Unconditional jump to target address |
| 276 | `0x7334ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x7334ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7334b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7334b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 280 | `0x7334bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8)` | Load value from memory address |
| 281 | `0x7334bc` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7334cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x7334cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x7334d0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 285 | `0x7334d4` | **BRANCH** | `` | `(ram, 0x7334f8, 1)` | Unconditional jump to target address |
| 286 | `0x7334d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x7334d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7334e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7334e4` | **CALL** | `(unique, 0x10000650, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 290 | `0x7334e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000650, 8)` | Type cast without changing bit representation |
| 291 | `0x7334e8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x7334e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7334ec` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 294 | `0x7334f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7334f0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7334f0` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7334f4` | **CALL** | `` | `(ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 298 | `0x7334f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 299 | `0x73350c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4000, 8) | ? | — | 410 | 411 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 624 | 2433 | 1809 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 366 | 2449 | 2083 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 247 | 248 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 295 | 1057 | 762 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1057 | 2450 | 1393 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1057 | 2451 | 1394 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 295 | 1109 | 814 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 290 | 1109 | 819 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 338 | 1109 | 771 |
| this | (register, 0x4000, 8) | ? | — | 257 | 2399 | 2142 |
| uVar5 | (register, 0x4000, 4) | ? | — | 661 | 1044 | 383 |
| uVar5 | (register, 0x4000, 4) | ? | — | 271 | 272 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 50 | 2311 | 2261 |
| uVar10 | (register, 0x4048, 8) | ? | — | 206 | 216 | 10 |
| uVar10 | (register, 0x5060, 8) | ? | — | 455 | 2427 | 1972 |
| pCVar11 | (register, 0x4098, 8) | ? | — | 32 | 296 | 264 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 240 | 243 | 3 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 352 | 2346 | 1994 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 100 | 2309 | 2209 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 414 | 2412 | 1998 |
| uVar13 | (register, 0x5020, 4) | ? | — | 2403 | 2426 | 23 |
| fVar14 | (register, 0x5020, 4) | ? | — | 476 | 514 | 38 |
| fVar14 | (register, 0x5040, 4) | ? | — | 526 | 546 | 20 |
| this_00 | (register, 0x40b0, 8) | ? | — | 242 | 2343 | 2101 |
| fVar12 | (register, 0x5000, 4) | ? | — | 498 | 588 | 90 |
| fVar17 | (register, 0x5040, 4) | ? | — | 481 | 519 | 38 |
| uVar18 | (register, 0x5060, 4) | ? | — | 2414 | 2431 | 17 |
| uVar15 | (register, 0x5024, 4) | ? | — | 2404 | 2428 | 24 |
| fVar16 | (register, 0x5024, 4) | ? | — | 477 | 515 | 38 |
| fVar16 | (register, 0x5040, 4) | ? | — | 552 | 573 | 21 |
| fVar16 | (register, 0x5040, 4) | ? | — | 583 | 593 | 10 |
| uVar21 | (register, 0x5084, 4) | ? | — | 2409 | 2430 | 21 |
| uVar19 | (register, 0x5064, 4) | ? | — | 2415 | 2432 | 17 |
| uVar20 | (register, 0x5080, 4) | ? | — | 2408 | 2429 | 21 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2091 | 2114 | 23 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2114 | 2418 | 304 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2097 | 2114 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2097 | 2098 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2098 | 2098 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 46 | 2347 | 2301 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 767 | 2332 | 1565 |
| pCVar1 | (unique, 0x10000574, 8) | ? | — | 767 | 2421 | 1654 |
| pCVar1 | (unique, 0x1000057c, 8) | ? | — | 767 | 2422 | 1655 |
| iVar3 | (register, 0x4000, 1) | ? | — | 46 | 50 | 4 |
| iVar3 | (register, 0x4018, 1) | ? | — | 295 | 2078 | 1783 |
| iVar3 | (register, 0x4018, 1) | ? | — | 2076 | 2078 | 2 |
| iVar3 | (register, 0x4018, 1) | ? | — | 2077 | 2078 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 68 | 85 | 17 |
| iVar4 | (register, 0x4000, 4) | ? | — | 257 | 263 | 6 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 43 | 50 | 7 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 201 | 2033 | 1832 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAiming * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar7 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar7 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar7 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar7 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar7 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar7 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| this | CTaskComplexGoToPointAiming * | (register, 0x4000, 8) |
| pCVar6 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4000, 8) | 0x7334f0 | CALL@0x7334f4 |
| pTargetEntity | (register, 0x4010, 8) | 0x7334f0 | CALL@0x7334f4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x733454 | INDIRECT@0x733460 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7333d0 | PTRSUB@0x7333d4, PTRSUB@0x7333d8 |
| iVar3 | (register, 0x4018, 1) | 0x7334f0 | CALL@0x7334f4 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 164

## Decompiler AST

Nodes: 628 | Edges: 627

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733240 | — |
| block_1 | BlockNode | B1 | 0x733388 | — |
| block_2 | BlockNode | B2 | 0x73328c | — |
| block_3 | BlockNode | B3 | 0x7333ac | — |
| block_4 | BlockNode | B4 | 0x7333b8 | — |
| block_5 | BlockNode | B5 | 0x7333d0 | — |
| block_6 | BlockNode | B6 | 0x7333d0 | — |
| block_7 | BlockNode | B7 | 0x733450 | — |
| block_8 | BlockNode | B8 | 0x733434 | — |
| block_9 | BlockNode | B9 | 0x733454 | — |
| block_10 | BlockNode | B10 | 0x7332a4 | — |
| block_11 | BlockNode | B11 | 0x7332ac | — |
| block_12 | BlockNode | B12 | 0x7332c4 | — |
| block_13 | BlockNode | B13 | 0x7332d4 | — |
| block_14 | BlockNode | B14 | 0x7332e4 | — |
| block_15 | BlockNode | B15 | 0x7332f4 | — |
| block_16 | BlockNode | B16 | 0x73331c | — |
| block_17 | BlockNode | B17 | 0x733324 | — |
| block_18 | BlockNode | B18 | 0x733470 | — |
| block_19 | BlockNode | B19 | 0x73333c | — |
| block_20 | BlockNode | B20 | 0x7334ac | — |
| block_21 | BlockNode | B21 | 0x733348 | — |
| block_22 | BlockNode | B22 | 0x733360 | — |
| block_23 | BlockNode | B23 | 0x73336c | — |
| block_24 | BlockNode | B24 | 0x7334d8 | — |
| block_25 | BlockNode | B25 | 0x7334f0 | — |
| block_26 | BlockNode | B26 | 0x7334f8 | — |
| stmt_0 | StmtNode | load | 0x733258 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x733258 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x733258 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x733260 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x733260 | 4 |
| expr_9 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x733260 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000126, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x73326c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000490, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73326c | 7 |
| expr_15 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73326c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x73326c | 9 |
| expr_19 | ExprNode | (unique, 0x10000490, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x733270 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | call | 0x73327c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_24 | StmtNode | load | 0x733280 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x733280 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x733288 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f1, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x733288 | 15 |
| expr_31 | ExprNode | None (ram, 0x733388, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x733288 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | load | 0x73328c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73328c | 18 |
| expr_37 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73328c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x733290 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x733290 | 21 |
| expr_43 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x733294 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x733294 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x733298 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73329c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fc, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7332a0 | 26 |
| expr_53 | ExprNode | None (ram, 0x7333ac, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7332a4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7332a8 | 28 |
| expr_57 | ExprNode | None (ram, 0x7334f8, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7332b0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7332b0 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7332b0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7332b0 | 32 |
| expr_65 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7332b4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7332b4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7332b4 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000186, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7332b8 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7332b8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000196, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7332b8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7332b8 | 39 |
| expr_79 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100005c4, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7332b8 | 40 |
| expr_81 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7332b8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005cc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7332bc | 42 |
| expr_85 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7332c0 | 43 |
| expr_87 | ExprNode | None (ram, 0x7332f4, 1), (register, 0x101, 1) | — | — |
| stmt_88 | StmtNode | load | 0x7332c4 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005d4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7332c4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7332c4 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7332c4 | 47 |
| expr_95 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7332c8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7332c8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7332c8 | 50 |
| expr_101 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7332c8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ee, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7332cc | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7332d0 | 53 |
| expr_107 | ExprNode | None (ram, 0x7332f4, 1), (register, 0x101, 1) | — | — |
| stmt_108 | StmtNode | load | 0x7332d4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7332d4 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7332d4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7332d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x100005dc, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7332d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7332d4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7332d8 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7332d8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7332d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7332d8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fe, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7332dc | 64 |
| expr_129 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7332e0 | 65 |
| expr_131 | ExprNode | None (ram, 0x7332f4, 1), (register, 0x101, 1) | — | — |
| stmt_132 | StmtNode | load | 0x7332e4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7332e4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7332e4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7332e4 | 69 |
| expr_139 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100005ec, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7332e4 | 70 |
| expr_141 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7332e4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7332ec | 72 |
| expr_145 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7332f0 | 73 |
| expr_147 | ExprNode | None (ram, 0x73331c, 1), (register, 0x101, 1) | — | — |
| stmt_148 | StmtNode | load | 0x7332f4 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7332f4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7332f4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7332f4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040e, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7332f8 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100005fc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7332f8 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7332f8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000226, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7332f8 | 81 |
| expr_163 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x10000226, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7332fc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7332fc | 83 |
| expr_167 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7332fc | 84 |
| expr_169 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7332fc | 85 |
| expr_171 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x10000604, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7332fc | 86 |
| expr_173 | ExprNode | (unique, 0x10000604, 8) (unique, 0x10000236, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7332fc | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000060c, 8) | — | — |
| stmt_176 | StmtNode | load | 0x733300 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000614, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x733300 | 89 |
| expr_179 | ExprNode | (unique, 0x10000246, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x733300 | 90 |
| expr_181 | ExprNode | (unique, 0x10000614, 8) (unique, 0x10000246, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73330c | 91 |
| expr_183 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_184 | StmtNode | store | 0x733310 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400000003f000000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x733310 | 93 |
| expr_187 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x733310 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x733314 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x733314 | 96 |
| expr_193 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x733314 | 97 |
| expr_195 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x733314 | 98 |
| expr_197 | ExprNode | (unique, 0x10000624, 8) (unique, 0x1000061c, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x733314 | 99 |
| expr_199 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x10000266, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x733314 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000624, 8) | — | — |
| stmt_202 | StmtNode | store | 0x733318 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062c, 8), (unique, 0x59b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x733318 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x733318 | 103 |
| expr_207 | ExprNode | (unique, 0x1000027e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x733318 | 104 |
| expr_209 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_210 | StmtNode | load | 0x73331c | 105 |
| expr_211 | ExprNode | (unique, 0x10000518, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73331c | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73331c | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000518, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x733320 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f3, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x733320 | 109 |
| expr_219 | ExprNode | None (ram, 0x7334f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x733320 | 110 |
| expr_221 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x733320 | 111 |
| expr_223 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x100000f2, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | load | 0x733324 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x733324 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73332c | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x733330 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | load | 0x733334 | 116 |
| expr_233 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x733334 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x733338 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x733338 | 119 |
| expr_239 | ExprNode | None (ram, 0x733470, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | call | 0x733340 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x40b0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x733344 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x733344 | 122 |
| expr_245 | ExprNode | None (ram, 0x7334ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | load | 0x733348 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004b0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x733348 | 124 |
| expr_249 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x733348 | 125 |
| expr_251 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x733348 | 126 |
| expr_253 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x1000041e, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x733350 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x733350 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | call | 0x733354 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x733358 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x385, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x73335c | 131 |
| expr_263 | ExprNode | None (ram, 0x73336c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | call | 0x733360 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x733364 | 133 |
| expr_267 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x733368 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x733368 | 135 |
| expr_271 | ExprNode | None (ram, 0x7334d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | load | 0x73336c | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x73336c | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x733374 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | call | 0x733378 | 139 |
| expr_279 | ExprNode | (unique, 0x10000648, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0... | — | — |
| stmt_280 | StmtNode | assignment | 0x733378 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (unique, 0x10000648, 8) | — | — |
| stmt_282 | StmtNode | load | 0x73337c | 141 |
| expr_283 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x73337c | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x733380 | 143 |
| expr_287 | ExprNode | (register, 0x4018, 1) (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x733384 | 144 |
| expr_289 | ExprNode | None (ram, 0x7334f0, 1) | — | — |
| stmt_290 | StmtNode | load | 0x733388 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004b8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x733388 | 146 |
| expr_293 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x733388 | 147 |
| expr_295 | ExprNode | (unique, 0x10000426, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x733388 | 148 |
| expr_297 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x10000426, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x733398 | 149 |
| expr_299 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x733398 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x7333a8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_304 | StmtNode | return | 0x7333a8 | 152 |
| expr_305 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7333a8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7333a8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000584, 8) (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7333a8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x10000584, 8) | — | — |
| stmt_312 | StmtNode | load | 0x7333ac | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7333ac | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_316 | StmtNode | call | 0x7333b0 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7333b4 | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x7333b4 | 160 |
| expr_321 | ExprNode | None (ram, 0x7334f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7333b8 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7333b8 | 162 |
| expr_325 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7333b8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7333b8 | 164 |
| expr_329 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x1000042e, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7333b8 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c0, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7333bc | 166 |
| expr_333 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7333bc | 167 |
| expr_335 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7333bc | 168 |
| expr_337 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x1000043e, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7333bc | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d0, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7333c0 | 170 |
| expr_341 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7333c0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000524, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7333c0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x10000524, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7333c0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000534, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7333c0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x10000534, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7333c0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1000053c, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x7333c0 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000052c, 8) | — | — |
| stmt_354 | StmtNode | load | 0x7333c0 | 177 |
| expr_355 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000544, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7333c4 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000045e, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7333c4 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7333c4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000030e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7333c4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7333c8 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7333cc | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x7333d0 | 184 |
| expr_369 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7333d0 | 185 |
| expr_371 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000574, 8), (unique, 0x1000057c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7333d0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000574, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7333d0 | 187 |
| expr_375 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x1000058c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7333d0 | 188 |
| expr_377 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | load | 0x7333d4 | 189 |
| expr_379 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000594, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7333d4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7333d4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7333d4 | 192 |
| expr_385 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000466, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7333d4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000594, 8) (unique, 0xcb00, 8) | — | — |
| stmt_388 | StmtNode | load | 0x7333d8 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004f0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7333d8 | 195 |
| expr_391 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7333d8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000476, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7333d8 | 197 |
| expr_395 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x10000476, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7333dc | 198 |
| expr_397 | ExprNode | (unique, 0x1000054c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7333dc | 199 |
| expr_399 | ExprNode | (unique, 0x10000554, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7333dc | 200 |
| expr_401 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000054c, 8) | — | — |
| stmt_402 | StmtNode | load | 0x7333dc | 201 |
| expr_403 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000554, 8) | — | — |
| stmt_404 | StmtNode | load | 0x7333e0 | 202 |
| expr_405 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000033e, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7333e0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7333e4 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (unique, 0x1000059c, 4), (register, 0x5060, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7333e4 | 205 |
| expr_411 | ExprNode | (register, 0x5024, 4) (unique, 0x100005a8, 4), (register, 0x5064, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7333e4 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7333e4 | 207 |
| expr_415 | ExprNode | (register, 0x5064, 4) (unique, 0x1000055c, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7333e4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x100005a0, 8), (const, 0x20, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7333e4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000059c, 4) (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7333e4 | 210 |
| expr_421 | ExprNode | (unique, 0x100005a0, 8) (register, 0x5060, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7333e4 | 211 |
| expr_423 | ExprNode | (unique, 0x100005a8, 4) (register, 0x5024, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7333e8 | 212 |
| expr_425 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7333ec | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x100005ac, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7333ec | 214 |
| expr_429 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4), (unique, 0x100005b0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7333ec | 215 |
| expr_431 | ExprNode | (unique, 0x100005ac, 4) (register, 0x5080, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7333ec | 216 |
| expr_433 | ExprNode | (unique, 0x100005b0, 4) (register, 0x5084, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7333f0 | 217 |
| expr_435 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7333f0 | 218 |
| expr_437 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7333f8 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5004, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7333fc | 220 |
| expr_441 | ExprNode | (unique, 0x10000564, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7333fc | 221 |
| expr_443 | ExprNode | (unique, 0x1000056c, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_444 | StmtNode | load | 0x7333fc | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000564, 8) | — | — |
| stmt_446 | StmtNode | load | 0x7333fc | 223 |
| expr_447 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000056c, 8) | — | — |
| stmt_448 | StmtNode | load | 0x733400 | 224 |
| expr_449 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x733400 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x733404 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x100005b4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x733404 | 227 |
| expr_455 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x100005b8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x733404 | 228 |
| expr_457 | ExprNode | (unique, 0x100005b4, 4) (register, 0x5060, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x733404 | 229 |
| expr_459 | ExprNode | (unique, 0x100005b8, 4) (register, 0x5064, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x733408 | 230 |
| expr_461 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x733408 | 231 |
| expr_463 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x733410 | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5024, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x733414 | 233 |
| expr_467 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4) | — | — |
| stmt_468 | StmtNode | load | 0x73341c | 234 |
| expr_469 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x73341c | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x733258 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x733258 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x733258 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x733260 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x733260 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x733260 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000126, 8), (const, 0x10, 8) | inferred |
| 6 | 0x73326c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000490, 8) | exact |
| 7 | 0x73326c | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 8 | 0x73326c | (unique, 0xc000, 8) = ptradd((unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 9 | 0x73326c | (unique, 0x10000490, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x733270 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x73327c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 12 | 0x733280 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x733280 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 14 | 0x733288 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f1, 1), (const, 0x0, 1) | inferred |
| 15 | 0x733288 | if ((unique, 0x30c00, 1)) goto (ram, 0x733388, 1) |  | (ram, 0x733388, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x733288 | (unique, 0x100000f1, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000f1, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 17 | 0x73328c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x73328c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73328c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x10, 8) | inferred |
| 20 | 0x733290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 21 | 0x733290 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x733294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x733294 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 24 | 0x733298 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 25 | 0x73329c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fc, 4) | inferred |
| 26 | 0x7332a0 | if ((register, 0x108, 1)) goto (ram, 0x7333ac, 1) |  | (ram, 0x7333ac, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7332a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 28 | 0x7332a8 | if ((register, 0x108, 1)) goto (ram, 0x7334f8, 1) |  | (ram, 0x7334f8, 1), (register, 0x108, 1) | inferred |
| 29 | 0x7332b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 30 | 0x7332b0 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 31 | 0x7332b0 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7332b0 | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7332b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 34 | 0x7332b4 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7332b4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000186, 8), (const, 0x10, 8) | inferred |
| 36 | 0x7332b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x7332b8 | (unique, 0x10000196, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000196, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x7332b8 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 39 | 0x7332b8 | (unique, 0x100005cc, 8) = (unique, 0x100005c4, 8) + (const, 0x4, 8) | (unique, 0x100005cc, 8) | (unique, 0x100005c4, 8), (const, 0x4, 8) | exact |
| 40 | 0x7332b8 | (unique, 0x100005c4, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x100005c4, 8) | (unique, 0x1000019e, 8) | inferred |
| 41 | 0x7332b8 | (unique, 0xc000, 8) = cast((unique, 0x100005cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cc, 8) | inferred |
| 42 | 0x7332bc | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x7332c0 | if ((register, 0x101, 1)) goto (ram, 0x7332f4, 1) |  | (ram, 0x7332f4, 1), (register, 0x101, 1) | inferred |
| 44 | 0x7332c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005d4, 8) | exact |
| 45 | 0x7332c4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 46 | 0x7332c4 | (unique, 0x100001b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7332c4 | (unique, 0x100005d4, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100001b6, 8) | inferred |
| 48 | 0x7332c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x7332c8 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 50 | 0x7332c8 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7332c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ee, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7332cc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x7332d0 | if ((register, 0x101, 1)) goto (ram, 0x7332f4, 1) |  | (ram, 0x7332f4, 1), (register, 0x101, 1) | inferred |
| 54 | 0x7332d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x7332d4 | (unique, 0x100001ce, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001ce, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 56 | 0x7332d4 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7332d4 | (unique, 0x100005e4, 8) = (unique, 0x100005dc, 8) + (const, 0x4, 8) | (unique, 0x100005e4, 8) | (unique, 0x100005dc, 8), (const, 0x4, 8) | exact |
| 58 | 0x7332d4 | (unique, 0x100005dc, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100001d6, 8) | inferred |
| 59 | 0x7332d4 | (unique, 0xc000, 8) = cast((unique, 0x100005e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e4, 8) | inferred |
| 60 | 0x7332d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x7332d8 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 62 | 0x7332d8 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7332d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fe, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7332dc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x7332e0 | if ((register, 0x101, 1)) goto (ram, 0x7332f4, 1) |  | (ram, 0x7332f4, 1), (register, 0x101, 1) | inferred |
| 66 | 0x7332e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x7332e4 | (unique, 0x100001f6, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001f6, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 68 | 0x7332e4 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x8, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x8, 8) | inferred |
| 69 | 0x7332e4 | (unique, 0x100005f4, 8) = (unique, 0x100005ec, 8) + (const, 0x4, 8) | (unique, 0x100005f4, 8) | (unique, 0x100005ec, 8), (const, 0x4, 8) | exact |
| 70 | 0x7332e4 | (unique, 0x100005ec, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100001fe, 8) | inferred |
| 71 | 0x7332e4 | (unique, 0xc000, 8) = cast((unique, 0x100005f4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f4, 8) | inferred |
| 72 | 0x7332ec | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 73 | 0x7332f0 | if ((register, 0x101, 1)) goto (ram, 0x73331c, 1) |  | (ram, 0x73331c, 1), (register, 0x101, 1) | inferred |
| 74 | 0x7332f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x7332f4 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 76 | 0x7332f4 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7332f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040e, 8), (const, 0x8, 8) | inferred |
| 78 | 0x7332f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100005fc, 8) | exact |
| 79 | 0x7332f8 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 80 | 0x7332f8 | (unique, 0x10000226, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7332f8 | (unique, 0x100005fc, 8) = cast((unique, 0x10000226, 8)) | (unique, 0x100005fc, 8) | (unique, 0x10000226, 8) | inferred |
| 82 | 0x7332fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x7332fc | (unique, 0x1000022e, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000022e, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 84 | 0x7332fc | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7332fc | (unique, 0x1000060c, 8) = (unique, 0x10000604, 8) + (const, 0x4, 8) | (unique, 0x1000060c, 8) | (unique, 0x10000604, 8), (const, 0x4, 8) | exact |
| 86 | 0x7332fc | (unique, 0x10000604, 8) = cast((unique, 0x10000236, 8)) | (unique, 0x10000604, 8) | (unique, 0x10000236, 8) | inferred |
| 87 | 0x7332fc | (unique, 0xc000, 8) = cast((unique, 0x1000060c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060c, 8) | inferred |
| 88 | 0x733300 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000614, 8) | exact |
| 89 | 0x733300 | (unique, 0x10000246, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 90 | 0x733300 | (unique, 0x10000614, 8) = cast((unique, 0x10000246, 8)) | (unique, 0x10000614, 8) | (unique, 0x10000246, 8) | inferred |
| 91 | 0x73330c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 92 | 0x733310 | *((unique, 0xc200, 8)) = (const, 0x400000003f000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400000003f000000, 8) | exact |
| 93 | 0x733310 | (unique, 0x1000024e, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000024e, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 94 | 0x733310 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 95 | 0x733314 | *((unique, 0xcb00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | exact |
| 96 | 0x733314 | (unique, 0x1000025e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000025e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 97 | 0x733314 | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 98 | 0x733314 | (unique, 0x10000624, 8) = (unique, 0x1000061c, 8) + (const, 0x4, 8) | (unique, 0x10000624, 8) | (unique, 0x1000061c, 8), (const, 0x4, 8) | exact |
| 99 | 0x733314 | (unique, 0x1000061c, 8) = cast((unique, 0x10000266, 8)) | (unique, 0x1000061c, 8) | (unique, 0x10000266, 8) | inferred |
| 100 | 0x733314 | (unique, 0xcb00, 8) = cast((unique, 0x10000624, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000624, 8) | inferred |
| 101 | 0x733318 | *((unique, 0x1000062c, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000062c, 8), (unique, 0x59b00, 1) | exact |
| 102 | 0x733318 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 103 | 0x733318 | (unique, 0x1000027e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 104 | 0x733318 | (unique, 0x1000062c, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x1000062c, 8) | (unique, 0x1000027e, 8) | inferred |
| 105 | 0x73331c | (unique, 0x10000518, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000518, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x73331c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 107 | 0x73331c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000518, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000518, 4), (const, 0x0, 4) | inferred |
| 108 | 0x733320 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f3, 1), (const, 0x0, 1) | inferred |
| 109 | 0x733320 | if ((unique, 0x30c00, 1)) goto (ram, 0x7334f8, 1) |  | (ram, 0x7334f8, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x733320 | (unique, 0x100000f2, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000f2, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 111 | 0x733320 | (unique, 0x100000f3, 1) = int_and((unique, 0x100000f2, 1), (const, 0x1, 1)) | (unique, 0x100000f3, 1) | (unique, 0x100000f2, 1), (const, 0x1, 1) | inferred |
| 112 | 0x733324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x733324 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 114 | 0x73332c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 115 | 0x733330 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 116 | 0x733334 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x733334 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 118 | 0x733338 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x733338 | if ((unique, 0x31600, 1)) goto (ram, 0x733470, 1) |  | (ram, 0x733470, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x733340 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x40b0, 8) | inferred |
| 121 | 0x733344 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x733344 | if ((unique, 0x31600, 1)) goto (ram, 0x7334ac, 1) |  | (ram, 0x7334ac, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x733348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004b0, 8) | exact |
| 124 | 0x733348 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x733348 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 126 | 0x733348 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 127 | 0x733350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x733350 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 129 | 0x733354 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x733358 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x385, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x385, 4) | inferred |
| 131 | 0x73335c | if ((register, 0x108, 1)) goto (ram, 0x73336c, 1) |  | (ram, 0x73336c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x733360 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 133 | 0x733364 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3f, 4) | inferred |
| 134 | 0x733368 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 135 | 0x733368 | if ((unique, 0x31500, 1)) goto (ram, 0x7334d8, 1) |  | (ram, 0x7334d8, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x73336c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x73336c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 138 | 0x733374 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 139 | 0x733378 | (unique, 0x10000648, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000648, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 140 | 0x733378 | (register, 0x4000, 8) = cast((unique, 0x10000648, 8)) | (register, 0x4000, 8) | (unique, 0x10000648, 8) | inferred |
| 141 | 0x73337c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x73337c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 143 | 0x733380 | (register, 0x4018, 1) = copy((const, 0x1, 1)) | (register, 0x4018, 1) | (const, 0x1, 1) | inferred |
| 144 | 0x733384 | branch((ram, 0x7334f0, 1)) |  | (ram, 0x7334f0, 1) | inferred |
| 145 | 0x733388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004b8, 8) | exact |
| 146 | 0x733388 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x733388 | (unique, 0x10000426, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 148 | 0x733388 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 149 | 0x733398 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x733398 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 151 | 0x7333a8 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x7333a8 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 153 | 0x7333a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 154 | 0x7333a8 | (unique, 0x10000584, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000584, 8) | (register, 0x4000, 4) | inferred |
| 155 | 0x7333a8 | (register, 0x4000, 8) = cast((unique, 0x10000584, 8)) | (register, 0x4000, 8) | (unique, 0x10000584, 8) | inferred |
| 156 | 0x7333ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x7333ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 158 | 0x7333b0 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x7333b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7333b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7334f8, 1) |  | (ram, 0x7334f8, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x7333b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x7333b8 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7333b8 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7333b8 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7333b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c0, 8), (const, 0x18, 8) | inferred |
| 166 | 0x7333bc | (unique, 0x100002e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7333bc | (unique, 0x1000043e, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7333bc | (unique, 0x100004d0, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7333bc | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d0, 8), (const, 0x8, 8) | inferred |
| 170 | 0x7333c0 | (unique, 0x1000051c, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 171 | 0x7333c0 | (unique, 0x10000524, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7333c0 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x4, 8)) | (unique, 0x1000052c, 8) | (unique, 0x10000524, 8), (const, 0x4, 8) | inferred |
| 173 | 0x7333c0 | (unique, 0x10000534, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000534, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 174 | 0x7333c0 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7333c0 | (unique, 0x10000544, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x8, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000053c, 8), (const, 0x8, 8) | inferred |
| 176 | 0x7333c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000052c, 8) | exact |
| 177 | 0x7333c0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000544, 8) | exact |
| 178 | 0x7333c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000045e, 8) | exact |
| 179 | 0x7333c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 180 | 0x7333c4 | (unique, 0x1000030e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7333c4 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7333c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 183 | 0x7333cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7333d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 185 | 0x7333d0 | (unique, 0x3b500, 8) = phi((unique, 0x10000574, 8), (unique, 0x1000057c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000574, 8), (unique, 0x1000057c, 8) | inferred |
| 186 | 0x7333d0 | (unique, 0x10000574, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000574, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x7333d0 | (unique, 0x1000057c, 8) = copy((unique, 0x1000058c, 8)) | (unique, 0x1000057c, 8) | (unique, 0x1000058c, 8) | inferred |
| 188 | 0x7333d0 | (unique, 0x1000058c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000058c, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x7333d4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000594, 8) | exact |
| 190 | 0x7333d4 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7333d4 | (unique, 0x10000466, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7333d4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000466, 8), (const, 0x4, 8) | inferred |
| 193 | 0x7333d4 | (unique, 0x10000594, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000594, 8) | (unique, 0xcb00, 8) | inferred |
| 194 | 0x7333d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004f0, 8) | exact |
| 195 | 0x7333d8 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7333d8 | (unique, 0x10000476, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7333d8 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7333dc | (unique, 0x1000054c, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000054c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 199 | 0x7333dc | (unique, 0x10000554, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000554, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 200 | 0x7333dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 201 | 0x7333dc | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000554, 8) | exact |
| 202 | 0x7333e0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 203 | 0x7333e0 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7333e4 | (register, 0x5020, 4) = float_sub((unique, 0x1000059c, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x1000059c, 4), (register, 0x5060, 4) | inferred |
| 205 | 0x7333e4 | (register, 0x5024, 4) = float_sub((unique, 0x100005a8, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100005a8, 4), (register, 0x5064, 4) | inferred |
| 206 | 0x7333e4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 207 | 0x7333e4 | (register, 0x5064, 4) = subpiece((unique, 0x1000055c, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000055c, 8), (const, 0x0, 4) | inferred |
| 208 | 0x7333e4 | (unique, 0x1000055c, 8) = int_right((unique, 0x100005a0, 8), (const, 0x20, 4)) | (unique, 0x1000055c, 8) | (unique, 0x100005a0, 8), (const, 0x20, 4) | inferred |
| 209 | 0x7333e4 | (unique, 0x1000059c, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000059c, 4) | (register, 0x5020, 4) | inferred |
| 210 | 0x7333e4 | (unique, 0x100005a0, 8) = cast((register, 0x5060, 8)) | (unique, 0x100005a0, 8) | (register, 0x5060, 8) | inferred |
| 211 | 0x7333e4 | (unique, 0x100005a8, 4) = cast((register, 0x5024, 4)) | (unique, 0x100005a8, 4) | (register, 0x5024, 4) | inferred |
| 212 | 0x7333e8 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 213 | 0x7333ec | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (unique, 0x100005ac, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x100005ac, 4) | inferred |
| 214 | 0x7333ec | (register, 0x5004, 4) = float_mult((register, 0x5024, 4), (unique, 0x100005b0, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4), (unique, 0x100005b0, 4) | inferred |
| 215 | 0x7333ec | (unique, 0x100005ac, 4) = cast((register, 0x5080, 4)) | (unique, 0x100005ac, 4) | (register, 0x5080, 4) | inferred |
| 216 | 0x7333ec | (unique, 0x100005b0, 4) = cast((register, 0x5084, 4)) | (unique, 0x100005b0, 4) | (register, 0x5084, 4) | inferred |
| 217 | 0x7333f0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 218 | 0x7333f0 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 219 | 0x7333f8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5004, 4) | inferred |
| 220 | 0x7333fc | (unique, 0x10000564, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000564, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 221 | 0x7333fc | (unique, 0x1000056c, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000056c, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 222 | 0x7333fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000564, 8) | exact |
| 223 | 0x7333fc | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000056c, 8) | exact |
| 224 | 0x733400 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x733400 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 226 | 0x733404 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x100005b4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100005b4, 4) | inferred |
| 227 | 0x733404 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x100005b8, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x100005b8, 4) | inferred |
| 228 | 0x733404 | (unique, 0x100005b4, 4) = cast((register, 0x5060, 4)) | (unique, 0x100005b4, 4) | (register, 0x5060, 4) | inferred |
| 229 | 0x733404 | (unique, 0x100005b8, 4) = cast((register, 0x5064, 4)) | (unique, 0x100005b8, 4) | (register, 0x5064, 4) | inferred |
| 230 | 0x733408 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 231 | 0x733408 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 232 | 0x733410 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5024, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5024, 4) | inferred |
| 233 | 0x733414 | (register, 0x5020, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 234 | 0x73341c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x73341c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 236 | 0x733420 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 237 | 0x733424 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x733424 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x733428 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 240 | 0x733430 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 241 | 0x733430 | if ((unique, 0x2b00, 1)) goto (ram, 0x733450, 1) |  | (ram, 0x733450, 1), (unique, 0x2b00, 1) | inferred |
| 242 | 0x733434 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 243 | 0x73343c | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 244 | 0x733440 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x733444 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 246 | 0x733448 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 247 | 0x733448 | (stack, 0xffffffffffffffcc, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5020, 4) | inferred |
| 248 | 0x733448 | (stack, 0xffffffffffffffc8, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4) | inferred |
| 249 | 0x73344c | branch((ram, 0x733454, 1)) |  | (ram, 0x733454, 1) | inferred |
| 250 | 0x733450 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 251 | 0x733450 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 252 | 0x733450 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 253 | 0x733454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x733454 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 255 | 0x733454 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 256 | 0x73345c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 257 | 0x733460 | (unique, 0x100005bc, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005bc, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 258 | 0x733460 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x267, 4) | inferred |
| 259 | 0x733460 | (register, 0x4000, 8) = cast((unique, 0x100005bc, 8)) | (register, 0x4000, 8) | (unique, 0x100005bc, 8) | inferred |
| 260 | 0x733464 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 261 | 0x733468 | (ram, 0x31d250, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d250, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 262 | 0x733468 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x270, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x270, 4) | inferred |
| 263 | 0x73346c | branch((ram, 0x7334f8, 1)) |  | (ram, 0x7334f8, 1) | inferred |
| 264 | 0x733474 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 265 | 0x733478 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x733478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 267 | 0x73347c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 268 | 0x733480 | (unique, 0x100000fc, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000fc, 12) | (const, 0x1b1, 4), (unique, 0x1000047e, 8) | exact |
| 269 | 0x733480 | (unique, 0x1000047e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x733494 | (ram, 0x31e650, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000634, 12), (const, 0x1, 1), (const, 0x1, 2), (const, 0x0, 1)) |  | (ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 271 | 0x733494 | (unique, 0x10000634, 12) = cast((unique, 0x100000fc, 12)) | (unique, 0x10000634, 12) | (unique, 0x100000fc, 12) | inferred |
| 272 | 0x733498 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 273 | 0x7334a4 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x10000640, 8), (const, 0x0, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000640, 8), ... | inferred |
| 274 | 0x7334a4 | (unique, 0x10000640, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000640, 8) | (register, 0x4000, 8) | inferred |
| 275 | 0x7334a8 | branch((ram, 0x7334f8, 1)) |  | (ram, 0x7334f8, 1) | inferred |
| 276 | 0x7334ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x7334ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 278 | 0x7334b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 279 | 0x7334b8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 280 | 0x7334bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000039e, 8) | exact |
| 281 | 0x7334bc | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7334cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x7334cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 284 | 0x7334d0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 285 | 0x7334d4 | branch((ram, 0x7334f8, 1)) |  | (ram, 0x7334f8, 1) | inferred |
| 286 | 0x7334d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x7334d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 288 | 0x7334e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 289 | 0x7334e4 | (unique, 0x10000650, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000650, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 290 | 0x7334e4 | (register, 0x4000, 8) = cast((unique, 0x10000650, 8)) | (register, 0x4000, 8) | (unique, 0x10000650, 8) | inferred |
| 291 | 0x7334e8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x7334e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 293 | 0x7334ec | (register, 0x4018, 1) = copy((const, 0x2, 1)) | (register, 0x4018, 1) | (const, 0x2, 1) | inferred |
| 294 | 0x7334f0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x7334f0 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 296 | 0x7334f0 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 297 | 0x7334f4 | (ram, 0x330830, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 298 | 0x7334f8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 299 | 0x73350c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x733240\n0x733288"]
    BB1["Block 1\n0x733388\n0x7333a8"]
    BB2["Block 2\n0x73328c\n0x7332a0"]
    BB3["Block 3\n0x7333ac\n0x7333b4"]
    BB4["Block 4\n0x7333b8\n0x7333d0"]
    BB5["Block 5\n0x7333d0\n0x7333d0"]
    BB6["Block 6\n0x7333d0\n0x733430"]
    BB7["Block 7\n0x733450\n0x733450"]
    BB8["Block 8\n0x733434\n0x73344c"]
    BB9["Block 9\n0x733454\n0x73346c"]
    BB10["Block 10\n0x7332a4\n0x7332a8"]
    BB11["Block 11\n0x7332ac\n0x7332c0"]
    BB12["Block 12\n0x7332c4\n0x7332d0"]
    BB13["Block 13\n0x7332d4\n0x7332e0"]
    BB14["Block 14\n0x7332e4\n0x7332f0"]
    BB15["Block 15\n0x7332f4\n0x733318"]
    BB16["Block 16\n0x73331c\n0x733320"]
    BB17["Block 17\n0x733324\n0x733338"]
    BB18["Block 18\n0x733470\n0x7334a8"]
    BB19["Block 19\n0x73333c\n0x733344"]
    BB20["Block 20\n0x7334ac\n0x7334d4"]
    BB21["Block 21\n0x733348\n0x73335c"]
    BB22["Block 22\n0x733360\n0x733368"]
    BB23["Block 23\n0x73336c\n0x733384"]
    BB24["Block 24\n0x7334d8\n0x7334ec"]
    BB25["Block 25\n0x7334f0\n0x7334f4"]
    BB26["Block 26\n0x7334f8\n0x73350c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB26
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733240 | 0x733288 | 0 | 2 |
| 1 | 0x733388 | 0x7333a8 | 1 | 0 |
| 2 | 0x73328c | 0x7332a0 | 1 | 2 |
| 3 | 0x7333ac | 0x7333b4 | 1 | 2 |
| 4 | 0x7333b8 | 0x7333d0 | 1 | 2 |
| 5 | 0x7333d0 | 0x7333d0 | 1 | 1 |
| 6 | 0x7333d0 | 0x733430 | 2 | 2 |
| 7 | 0x733450 | 0x733450 | 1 | 1 |
| 8 | 0x733434 | 0x73344c | 1 | 1 |
| 9 | 0x733454 | 0x73346c | 2 | 1 |
| 10 | 0x7332a4 | 0x7332a8 | 1 | 2 |
| 11 | 0x7332ac | 0x7332c0 | 1 | 2 |
| 12 | 0x7332c4 | 0x7332d0 | 1 | 2 |
| 13 | 0x7332d4 | 0x7332e0 | 1 | 2 |
| 14 | 0x7332e4 | 0x7332f0 | 1 | 2 |
| 15 | 0x7332f4 | 0x733318 | 4 | 1 |
| 16 | 0x73331c | 0x733320 | 2 | 2 |
| 17 | 0x733324 | 0x733338 | 1 | 2 |
| 18 | 0x733470 | 0x7334a8 | 1 | 1 |
| 19 | 0x73333c | 0x733344 | 1 | 2 |
| 20 | 0x7334ac | 0x7334d4 | 1 | 1 |
| 21 | 0x733348 | 0x73335c | 1 | 2 |
| 22 | 0x733360 | 0x733368 | 1 | 2 |
| 23 | 0x73336c | 0x733384 | 2 | 1 |
| 24 | 0x7334d8 | 0x7334ec | 1 | 1 |
| 25 | 0x7334f0 | 0x7334f4 | 2 | 1 |
| 26 | 0x7334f8 | 0x73350c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x733240\n0x73328b"]
    BB1["Block 1\n0x73328c\n0x7332a3"]
    BB2["Block 2\n0x7332a4\n0x7332ab"]
    BB3["Block 3\n0x7332ac\n0x7332c3"]
    BB4["Block 4\n0x7332c4\n0x7332d3"]
    BB5["Block 5\n0x7332d4\n0x7332e3"]
    BB6["Block 6\n0x7332e4\n0x7332f3"]
    BB7["Block 7\n0x7332f4\n0x73331b"]
    BB8["Block 8\n0x73331c\n0x733323"]
    BB9["Block 9\n0x733324\n0x73333b"]
    BB10["Block 10\n0x73333c\n0x733347"]
    BB11["Block 11\n0x733348\n0x73335f"]
    BB12["Block 12\n0x733360\n0x73336b"]
    BB13["Block 13\n0x73336c\n0x733387"]
    BB14["Block 14\n0x733388\n0x7333ab"]
    BB15["Block 15\n0x7333ac\n0x7333b7"]
    BB16["Block 16\n0x7333b8\n0x733433"]
    BB17["Block 17\n0x733434\n0x73344f"]
    BB18["Block 18\n0x733450\n0x733453"]
    BB19["Block 19\n0x733454\n0x73346f"]
    BB20["Block 20\n0x733470\n0x7334ab"]
    BB21["Block 21\n0x7334ac\n0x7334d7"]
    BB22["Block 22\n0x7334d8\n0x7334ef"]
    BB23["Block 23\n0x7334f0\n0x7334f7"]
    BB24["Block 24\n0x7334f8\n0x73350f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733240 | 0x73328b | 19 |
| 1 | 0x73328c | 0x7332a3 | 6 |
| 2 | 0x7332a4 | 0x7332ab | 2 |
| 3 | 0x7332ac | 0x7332c3 | 6 |
| 4 | 0x7332c4 | 0x7332d3 | 4 |
| 5 | 0x7332d4 | 0x7332e3 | 4 |
| 6 | 0x7332e4 | 0x7332f3 | 4 |
| 7 | 0x7332f4 | 0x73331b | 10 |
| 8 | 0x73331c | 0x733323 | 2 |
| 9 | 0x733324 | 0x73333b | 6 |
| 10 | 0x73333c | 0x733347 | 3 |
| 11 | 0x733348 | 0x73335f | 6 |
| 12 | 0x733360 | 0x73336b | 3 |
| 13 | 0x73336c | 0x733387 | 7 |
| 14 | 0x733388 | 0x7333ab | 9 |
| 15 | 0x7333ac | 0x7333b7 | 3 |
| 16 | 0x7333b8 | 0x733433 | 31 |
| 17 | 0x733434 | 0x73344f | 7 |
| 18 | 0x733450 | 0x733453 | 1 |
| 19 | 0x733454 | 0x73346f | 7 |
| 20 | 0x733470 | 0x7334ab | 15 |
| 21 | 0x7334ac | 0x7334d7 | 11 |
| 22 | 0x7334d8 | 0x7334ef | 6 |
| 23 | 0x7334f0 | 0x7334f7 | 2 |
| 24 | 0x7334f8 | 0x73350f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 21 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAiming * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000062c, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d250, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e650, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x330830, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    GetWeaponSkill_callee["GetWeaponSkill"]
    ControlSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ControlSubTask -->|"call"| GetWeaponInfo_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ControlSubTask -->|"call"| GetTaskUseGun_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ControlSubTask -->|"call"| GetTaskUseGun_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    ControlGunMove_callee["ControlGunMove"]
    ControlSubTask -->|"call"| ControlGunMove_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleUseGun_callee["CTaskSimpleUseGun"]
    ControlSubTask -->|"call"| CTaskSimpleUseGun_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    ControlGun_callee["ControlGun"]
    ControlSubTask -->|"call"| ControlGun_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x733270` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x73327c` | No | Yes | GetWeaponInfo |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x733298` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x733330` | No | Yes | GetTaskSecondary |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x733340` | No | Yes | GetTaskUseGun |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x733354` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x733360` | No | Yes | rand |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x733378` | No | Yes | GetTaskSecondary |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7333a8` | Yes | No |  |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x7333b0` | No | Yes | GetTaskUseGun |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x733460` | No | Yes | GetTaskSecondary |
| `ControlGunMove` | `CTaskSimpleUseGun` | `0x31d250` | `0x733468` | No | Yes | ControlGunMove |
| `operator_new` | `CTask` | `0x32c460` | `0x733474` | No | Yes | operator_new |
| `CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x31e650` | `0x733494` | No | Yes | CTaskSimpleUseGun |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x7334a4` | No | Yes | SetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x7334b8` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7334d0` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x7334e4` | No | Yes | GetTaskSecondary |
| `ControlGun` | `CTaskSimpleUseGun` | `0x330830` | `0x7334f4` | No | Yes | ControlGun |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882918` | — | — | INDIRECTION | No | Yes |
| `0x8fa110` | — | — | DATA | No | Yes |
| `0x939c08` | — | — | DATA | No | Yes |
| `0x9391a0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAiming`

```mermaid
classDiagram
    class CTaskComplexGoToPointAiming {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CEntity * m_pAimEntity
        CVector m_vecAimPos
        CVector m_vecMovePos
        CreateTask()
        CTaskComplexGoToPointAiming()
        CreateTask()
        CTaskComplexGoToPointAiming()
        virtual ~CTaskComplexGoToPointAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939130`
