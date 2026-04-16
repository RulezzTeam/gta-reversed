# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAiming::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733118` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGoToPointAiming * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAiming` |
| **Class** | `CTaskComplexGoToPointAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x733118` .. `0x73323f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1007
DWARF DIE: fbb376
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToPointAiming * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733118
 * Qualified namespace: CTaskComplexGoToPointAiming
 * Class / struct (namespace): CTaskComplexGoToPointAiming
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGoToPointAiming * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleUseGun @ 0x31e650 | CTaskSimpleUseGun
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: CreateSubTask @ 0x732fc0 | CTaskComplexGoToPointAiming
 * TYPE: CTaskComplexGoToPointAiming * | CTaskComplexGoToPointAiming
 * TYPE: eWeaponType | eWeaponType
 * TYPE: int | int
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1007
   DWARF DIE: fbb376
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToPointAiming * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGoToPointAiming::CreateFirstSubTask(CTaskComplexGoToPointAiming *this,CPed *pPed)

{
  eWeaponType WeaponType;
  int8 iVar1;
  int iVar2;
  CWeaponInfo *pCVar3;
  CTaskSimpleUseGun *this_00;
  CTask *pCVar4;
  int16 nBurstLength;
  CPedIntelligence *pCVar5;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CTask * pNewTask@[???] */
  this->field_0x48 = this->field_0x48 & 0xfe;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  iVar1 = CPed::GetWeaponSkill(pPed);
  pCVar3 = CWeaponInfo::GetWeaponInfo(WeaponType,iVar1);
  if (((uint)pCVar3->m_nFlags >> 1 & 1) == 0) {
    if (((pCVar3->m_nFlags & 1U) != 0) &&
       ((pCVar3->m_eFireType | FIRETYPE_PROJECTILE) == FIRETYPE_AREA_EFFECT)) {
      iVar2 = 0x3fc;
      goto LAB_0073322c;
    }
  }
  else {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar4 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
    if (pCVar4 == (CTask *)0x0) {
      iVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
      pCVar5 = pPed->m_pPedIntelligence;
      this_00 = CTask::operator_new(0x58);
      if (iVar2 == 0x385) {
        iVar1 = '\x03';
        nBurstLength = 3;
      }
      else {
        iVar1 = '\x01';
        nBurstLength = 1;
      }
      CTaskSimpleUseGun::CTaskSimpleUseGun
                (this_00,this->m_pAimEntity,(CVector)(this->m_vecAimPos).super_RwV3d,iVar1,
                 nBurstLength,'\0');
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
      CTaskManager::SetTaskSecondary(&pCVar5->m_taskManager,(CTask *)this_00,0);
    }
    else {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      pCVar4 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
      (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,1,0);
    }
  }
  iVar2 = 0x387;
LAB_0073322c:
  pCVar4 = CreateSubTask(this,iVar2);
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73312c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73312c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x733138` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 3 | `0x73313c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 4 | `0x73313c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x733140` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x733140` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x733140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x733148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 9 | `0x733148` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x733148` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x733148` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73314c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x733158` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 14 | `0x73315c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x73315c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x733160` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000158, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x733160` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x733160` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x733160` | **CBRANCH** | `` | `(ram, 0x733180, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x733160` | **CAST** | `(unique, 0x10000158, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 21 | `0x733164` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x733164` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x733164` | **CBRANCH** | `` | `(ram, 0x733228, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x733168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 25 | `0x733168` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73316c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 27 | `0x733170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 28 | `0x733174` | **CBRANCH** | `` | `(ram, 0x733228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x733178` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3fc, 4)` | Direct copy/assignment of a value |
| 30 | `0x73317c` | **BRANCH** | `` | `(ram, 0x73322c, 1)` | Unconditional jump to target address |
| 31 | `0x733180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x733180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x733188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73318c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 35 | `0x733190` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x733190` | **CBRANCH** | `` | `(ram, 0x7331c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x733194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x733194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73319c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7331a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x7331a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 42 | `0x7331a4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7331b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x7331b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7331b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 46 | `0x7331bc` | **BRANCH** | `` | `(ram, 0x733228, 1)` | Unconditional jump to target address |
| 47 | `0x7331c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 48 | `0x7331c0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7331c0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7331c0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7331c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7331c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7331cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x7331d0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x7331d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7331dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 57 | `0x7331e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x7331e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7331e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7331e8` | **LOAD** | `(unique, 0x1000007a, 12)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 61 | `0x7331e8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7331ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x385, 4)` | Integer equality comparison (==) |
| 63 | `0x7331f4` | **CBRANCH** | `` | `(ram, 0x733204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7331f8` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 65 | `0x7331fc` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 66 | `0x733200` | **BRANCH** | `` | `(ram, 0x73320c, 1)` | Unconditional jump to target address |
| 67 | `0x733204` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x733208` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 69 | `0x73320c` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x73320c` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x733214` | **CALL** | `` | `(ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 72 | `0x733214` | **CAST** | `(unique, 0x1000015c, 12)` | `(unique, 0x1000007a, 12)` | Type cast without changing bit representation |
| 73 | `0x733218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x733224` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000168, 8), (c...` | Direct function call |
| 75 | `0x733224` | **CAST** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x733228` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 77 | `0x73322c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x73323c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x732fc0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 79 | `0x73323c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 103 | 804 | 701 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 45 | 52 | 7 |
| iVar2 | (register, 0x4000, 4) | ? | — | 152 | 184 | 32 |
| iVar2 | (register, 0x4008, 4) | ? | — | 103 | 702 | 599 |
| iVar2 | (register, 0x4008, 4) | ? | — | 701 | 702 | 1 |
| iVar2 | (register, 0x4008, 4) | ? | — | 702 | 703 | 1 |
| iVar1 | (register, 0x4000, 1) | ? | — | 48 | 52 | 4 |
| iVar1 | (register, 0x4010, 1) | ? | — | 203 | 783 | 580 |
| iVar1 | (register, 0x4010, 1) | ? | — | 781 | 783 | 2 |
| iVar1 | (register, 0x4010, 1) | ? | — | 782 | 783 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 48 | 802 | 754 |
| this_00 | (register, 0x4000, 8) | ? | — | 158 | 815 | 657 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 52 | 795 | 743 |
| nBurstLength | (register, 0x4018, 2) | ? | — | 203 | 786 | 583 |
| nBurstLength | (register, 0x4018, 2) | ? | — | 784 | 786 | 2 |
| nBurstLength | (register, 0x4018, 2) | ? | — | 785 | 786 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 118 | 119 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 133 | 800 | 667 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 103 | 104 | 1 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 154 | 805 | 651 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAiming * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGoToPointAiming * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar3 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4008, 4) | 0x73322c | CALL@0x73323c |
| iVar1 | (register, 0x4010, 1) | 0x73320c | CALL@0x733214 |
| nBurstLength | (register, 0x4018, 2) | 0x73320c | CALL@0x733214 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 53

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733118 | — |
| block_1 | BlockNode | B1 | 0x733180 | — |
| block_2 | BlockNode | B2 | 0x7331c0 | — |
| block_3 | BlockNode | B3 | 0x733204 | — |
| block_4 | BlockNode | B4 | 0x7331f8 | — |
| block_5 | BlockNode | B5 | 0x73320c | — |
| block_6 | BlockNode | B6 | 0x733194 | — |
| block_7 | BlockNode | B7 | 0x733164 | — |
| block_8 | BlockNode | B8 | 0x733168 | — |
| block_9 | BlockNode | B9 | 0x733228 | — |
| block_10 | BlockNode | B10 | 0x733178 | — |
| block_11 | BlockNode | B11 | 0x73322c | — |
| stmt_0 | StmtNode | load | 0x73312c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73312c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x733138 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_6 | StmtNode | store | 0x73313c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x73313c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | load | 0x733140 | 5 |
| expr_11 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x733140 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x733140 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_16 | StmtNode | load | 0x733148 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x733148 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x733148 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x733148 | 11 |
| expr_23 | ExprNode | (unique, 0x10000140, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x73314c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | call | 0x733158 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_28 | StmtNode | load | 0x73315c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73315c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x733160 | 16 |
| expr_33 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000158, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x733160 | 17 |
| expr_35 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x733160 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x733160 | 19 |
| expr_39 | ExprNode | None (ram, 0x733180, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x733160 | 20 |
| expr_41 | ExprNode | (unique, 0x10000158, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x733164 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x733164 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x733164 | 23 |
| expr_47 | ExprNode | None (ram, 0x733228, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x733168 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x733168 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73316c | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x733170 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x733174 | 28 |
| expr_57 | ExprNode | None (ram, 0x733228, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x733178 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 4) (const, 0x3fc, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x73317c | 30 |
| expr_61 | ExprNode | None (ram, 0x73322c, 1) | — | — |
| stmt_62 | StmtNode | load | 0x733180 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x733180 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x733188 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x73318c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x733190 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x733190 | 36 |
| expr_73 | ExprNode | None (ram, 0x7331c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x733194 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x733194 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73319c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7331a0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x7331a4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7331a4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7331b4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7331b4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7331b8 | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_92 | StmtNode | branch | 0x7331bc | 46 |
| expr_93 | ExprNode | None (ram, 0x733228, 1) | — | — |
| stmt_94 | StmtNode | load | 0x7331c0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7331c0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7331c0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7331c0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7331c8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7331c8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7331cc | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7331d0 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7331d0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_112 | StmtNode | call | 0x7331dc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x58, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7331e0 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7331e0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7331e4 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7331e8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000007a, 12) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7331e8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000138, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7331ec | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x385, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7331f4 | 63 |
| expr_127 | ExprNode | None (ram, 0x733204, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7331f8 | 64 |
| expr_129 | ExprNode | (register, 0x4010, 1) (const, 0x3, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7331fc | 65 |
| expr_131 | ExprNode | (register, 0x4018, 2) (const, 0x3, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x733200 | 66 |
| expr_133 | ExprNode | None (ram, 0x73320c, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x733204 | 67 |
| expr_135 | ExprNode | (register, 0x4010, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x733208 | 68 |
| expr_137 | ExprNode | (register, 0x4018, 2) (const, 0x1, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x73320c | 69 |
| expr_139 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x73320c | 70 |
| expr_141 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2) | — | — |
| stmt_142 | StmtNode | call | 0x733214 | 71 |
| expr_143 | ExprNode | None (ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_144 | StmtNode | assignment | 0x733214 | 72 |
| expr_145 | ExprNode | (unique, 0x1000015c, 12) (unique, 0x1000007a, 12) | — | — |
| stmt_146 | StmtNode | assignment | 0x733218 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x733224 | 74 |
| expr_149 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000168, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x733224 | 75 |
| expr_151 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x733228 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 4) (const, 0x387, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x73322c | 77 |
| expr_155 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_156 | StmtNode | call | 0x73323c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x732fc0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_158 | StmtNode | return | 0x73323c | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73312c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73312c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x733138 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 3 | 0x73313c | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 4 | 0x73313c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 5 | 0x733140 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x733140 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 7 | 0x733140 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 8 | 0x733148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 9 | 0x733148 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 10 | 0x733148 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 11 | 0x733148 | (unique, 0x10000140, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73314c | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x733158 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 14 | 0x73315c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x73315c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x733160 | (unique, 0x30900, 4) = int_right((unique, 0x10000158, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x10000158, 4), (const, 0x1, 4) | inferred |
| 17 | 0x733160 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 18 | 0x733160 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x733160 | if ((unique, 0x30c00, 1)) goto (ram, 0x733180, 1) |  | (ram, 0x733180, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x733160 | (unique, 0x10000158, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000158, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x733164 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 22 | 0x733164 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x733164 | if ((unique, 0x30c00, 1)) goto (ram, 0x733228, 1) |  | (ram, 0x733228, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x733168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 25 | 0x733168 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x73316c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 27 | 0x733170 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 28 | 0x733174 | if ((register, 0x108, 1)) goto (ram, 0x733228, 1) |  | (ram, 0x733228, 1), (register, 0x108, 1) | inferred |
| 29 | 0x733178 | (register, 0x4008, 4) = copy((const, 0x3fc, 4)) | (register, 0x4008, 4) | (const, 0x3fc, 4) | inferred |
| 30 | 0x73317c | branch((ram, 0x73322c, 1)) |  | (ram, 0x73322c, 1) | inferred |
| 31 | 0x733180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x733180 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 33 | 0x733188 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x73318c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 35 | 0x733190 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x733190 | if ((unique, 0x31600, 1)) goto (ram, 0x7331c0, 1) |  | (ram, 0x7331c0, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x733194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x733194 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 39 | 0x73319c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7331a0 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 41 | 0x7331a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 42 | 0x7331a4 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7331b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x7331b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7331b8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 46 | 0x7331bc | branch((ram, 0x733228, 1)) |  | (ram, 0x733228, 1) | inferred |
| 47 | 0x7331c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 48 | 0x7331c0 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7331c0 | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7331c0 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7331c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7331c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 53 | 0x7331cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x7331d0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x7331d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 56 | 0x7331dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 57 | 0x7331e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x7331e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x7331e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x7331e8 | (unique, 0x1000007a, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000007a, 12) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 61 | 0x7331e8 | (unique, 0x10000138, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7331ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x385, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x385, 4) | inferred |
| 63 | 0x7331f4 | if ((register, 0x108, 1)) goto (ram, 0x733204, 1) |  | (ram, 0x733204, 1), (register, 0x108, 1) | inferred |
| 64 | 0x7331f8 | (register, 0x4010, 1) = copy((const, 0x3, 1)) | (register, 0x4010, 1) | (const, 0x3, 1) | inferred |
| 65 | 0x7331fc | (register, 0x4018, 2) = copy((const, 0x3, 2)) | (register, 0x4018, 2) | (const, 0x3, 2) | inferred |
| 66 | 0x733200 | branch((ram, 0x73320c, 1)) |  | (ram, 0x73320c, 1) | inferred |
| 67 | 0x733204 | (register, 0x4010, 1) = copy((const, 0x1, 1)) | (register, 0x4010, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x733208 | (register, 0x4018, 2) = copy((const, 0x1, 2)) | (register, 0x4018, 2) | (const, 0x1, 2) | inferred |
| 69 | 0x73320c | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 70 | 0x73320c | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 71 | 0x733214 | (ram, 0x31e650, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x1000015c, 12), (register, 0x4010, 1), (register, 0x4018, 2), (const, 0x0, 1)) |  | (ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 72 | 0x733214 | (unique, 0x1000015c, 12) = cast((unique, 0x1000007a, 12)) | (unique, 0x1000015c, 12) | (unique, 0x1000007a, 12) | inferred |
| 73 | 0x733218 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 74 | 0x733224 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x10000168, 8), (const, 0x0, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000168, 8), ... | inferred |
| 75 | 0x733224 | (unique, 0x10000168, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x733228 | (register, 0x4008, 4) = copy((const, 0x387, 4)) | (register, 0x4008, 4) | (const, 0x387, 4) | inferred |
| 77 | 0x73322c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 78 | 0x73323c | (register, 0x4000, 8) = (ram, 0x732fc0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x732fc0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 79 | 0x73323c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x733118\n0x733160"]
    BB1["Block 1\n0x733180\n0x733190"]
    BB2["Block 2\n0x7331c0\n0x7331f4"]
    BB3["Block 3\n0x733204\n0x733208"]
    BB4["Block 4\n0x7331f8\n0x733200"]
    BB5["Block 5\n0x73320c\n0x733224"]
    BB6["Block 6\n0x733194\n0x7331bc"]
    BB7["Block 7\n0x733164\n0x733164"]
    BB8["Block 8\n0x733168\n0x733174"]
    BB9["Block 9\n0x733228\n0x733228"]
    BB10["Block 10\n0x733178\n0x73317c"]
    BB11["Block 11\n0x73322c\n0x73323c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733118 | 0x733160 | 0 | 2 |
| 1 | 0x733180 | 0x733190 | 1 | 2 |
| 2 | 0x7331c0 | 0x7331f4 | 1 | 2 |
| 3 | 0x733204 | 0x733208 | 1 | 1 |
| 4 | 0x7331f8 | 0x733200 | 1 | 1 |
| 5 | 0x73320c | 0x733224 | 2 | 1 |
| 6 | 0x733194 | 0x7331bc | 1 | 1 |
| 7 | 0x733164 | 0x733164 | 1 | 2 |
| 8 | 0x733168 | 0x733174 | 1 | 2 |
| 9 | 0x733228 | 0x733228 | 4 | 1 |
| 10 | 0x733178 | 0x73317c | 1 | 1 |
| 11 | 0x73322c | 0x73323c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x733118\n0x733163"]
    BB1["Block 1\n0x733164\n0x733167"]
    BB2["Block 2\n0x733168\n0x733177"]
    BB3["Block 3\n0x733178\n0x73317f"]
    BB4["Block 4\n0x733180\n0x733193"]
    BB5["Block 5\n0x733194\n0x7331bf"]
    BB6["Block 6\n0x7331c0\n0x7331f7"]
    BB7["Block 7\n0x7331f8\n0x733203"]
    BB8["Block 8\n0x733204\n0x73320b"]
    BB9["Block 9\n0x73320c\n0x733227"]
    BB10["Block 10\n0x733228\n0x73322b"]
    BB11["Block 11\n0x73322c\n0x73323f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733118 | 0x733163 | 19 |
| 1 | 0x733164 | 0x733167 | 1 |
| 2 | 0x733168 | 0x733177 | 4 |
| 3 | 0x733178 | 0x73317f | 2 |
| 4 | 0x733180 | 0x733193 | 5 |
| 5 | 0x733194 | 0x7331bf | 11 |
| 6 | 0x7331c0 | 0x7331f7 | 14 |
| 7 | 0x7331f8 | 0x733203 | 3 |
| 8 | 0x733204 | 0x73320b | 2 |
| 9 | 0x73320c | 0x733227 | 7 |
| 10 | 0x733228 | 0x73322b | 1 |
| 11 | 0x73322c | 0x73323f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAiming * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e650, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x732fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateFirstSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateFirstSubTask -->|"call"| GetWeaponInfo_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CreateFirstSubTask -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CreateFirstSubTask -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleUseGun_callee["CTaskSimpleUseGun"]
    CreateFirstSubTask -->|"call"| CTaskSimpleUseGun_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    CreateFirstSubTask -->|"call"| SetTaskSecondary_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x73314c` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x733158` | No | Yes | GetWeaponInfo |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x73318c` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x7331a0` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7331b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7331cc` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7331dc` | No | Yes | operator_new |
| `CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x31e650` | `0x733214` | No | Yes | CTaskSimpleUseGun |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x733224` | No | Yes | SetTaskSecondary |
| `CreateSubTask` | `CTaskComplexGoToPointAiming` | `0x732fc0` | `0x73323c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882910` | — | — | INDIRECTION | No | Yes |
| `0x8fa0f0` | — | — | DATA | No | Yes |
| `0x939c00` | — | — | DATA | No | Yes |
| `0x939198` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToPointAiming::CreateFirstSubTask | CTaskComplexGoToPointAiming | WRITE | Yes | Yes |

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
