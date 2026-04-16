# Function: `CTaskSimpleGunControl`

> **Qualified Name:** `CTaskSimpleGunControl::CTaskSimpleGunControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0228` |
| **Signature** | `void CTaskSimpleGunControl(CTaskSimpleGunControl * this, CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget, int8 nFiringTask, int16 nBurstLength, int32 nMaxDuration)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGunControl` |
| **Class** | `CTaskSimpleGunControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x6e0228` .. `0x6e02f3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3584
DWARF DIE: eaa39c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleGunControl(CTaskSimpleGunControl * this, CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget, int8 nFiringTask, int16 nBurstLength, int32 nMaxDuration)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e0228
 * Qualified namespace: CTaskSimpleGunControl
 * Class / struct (namespace): CTaskSimpleGunControl
 * Signature: void CTaskSimpleGunControl(CTaskSimpleGunControl * this, CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget, int8 nFiringTask, int16 nBurstLength, int32 nMaxDuration)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CVector * | CVector
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 */

/* TaskAttack.cpp:3584
   DWARF DIE: eaa39c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleGunControl(CTaskSimpleGunControl * this, CEntity *
   pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget, int8 nFiringTask, int16 nBurstLength,
   int32 nMaxDuration) */

void __thiscall
CTaskSimpleGunControl::CTaskSimpleGunControl
          (CTaskSimpleGunControl *this,CEntity *pTargetEntity,CVector *pTargetPos,
          CVector *pMoveTarget,int8 nFiringTask,int16 nBurstLength,int32 nMaxDuration)

{
  RwReal RVar1;
  CVector *pCVar2;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleGunControl_00933940;
  this->m_pTargetEntity = pTargetEntity;
  pCVar2 = &this->m_vecTargetPos;
  (pCVar2->super_RwV3d).x = 0.0;
  (pCVar2->super_RwV3d).y = 0.0;
  this->m_bIsFinished = false;
  *(undefined8 *)&(this->m_vecTargetPos).super_RwV3d.z = 0;
  (this->m_vecMoveTarget).super_RwV3d.y = 0.0;
  (this->m_vecMoveTarget).super_RwV3d.z = 0.0;
  if (pTargetEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pTargetEntity,&this->m_pTargetEntity);
  }
  if (pTargetPos != (CVector *)0x0) {
    (this->m_vecTargetPos).super_RwV3d.z = (pTargetPos->super_RwV3d).z;
    RVar1 = (pTargetPos->super_RwV3d).y;
    (pCVar2->super_RwV3d).x = (pTargetPos->super_RwV3d).x;
    (pCVar2->super_RwV3d).y = RVar1;
  }
  if (pMoveTarget != (CVector *)0x0) {
    (this->m_vecMoveTarget).super_RwV3d.z = (pMoveTarget->super_RwV3d).z;
    RVar1 = (pMoveTarget->super_RwV3d).y;
    (this->m_vecMoveTarget).super_RwV3d.x = (pMoveTarget->super_RwV3d).x;
    (this->m_vecMoveTarget).super_RwV3d.y = RVar1;
  }
  this->m_nFiringTask = nFiringTask;
  this->m_nBurstLength = nBurstLength;
  this->m_nDuration = nMaxDuration;
  this->m_fAttackFreq = 1.0;
  this->m_nNextAttackTime = 0;
  this->m_bFirstTime = true;
  this->m_bBlockedLOS = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e025c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000285, 8)` | Direct function call |
| 1 | `0x6e025c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e0274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x1000028d, 8)` | Store value to memory address |
| 3 | `0x6e0274` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0x933940, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e0274` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e0274` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000001d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e0274` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e0274` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000015, 8)` | Type cast without changing bit representation |
| 8 | `0x6e0278` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x6e0278` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e027c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6e027c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e027c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e027c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e027c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e027c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e027c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x6e0280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x6e0280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e0284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x6e0284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x6e0284` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e0284` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e0284` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e0284` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e0284` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e0284` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000019d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e0284` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e0284` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e0284` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e0284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x6e0284` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 32 | `0x6e0288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6e0288` | **CBRANCH** | `` | `(ram, 0x6e0294, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6e0290` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x6e0294` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6e0294` | **CBRANCH** | `` | `(ram, 0x6e02a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6e0298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6e0298` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e0298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e029c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x6e029c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e029c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e029c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e02a0` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e02a0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e02a0` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e02a0` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e02a0` | **LOAD** | `(unique, 0x100001e5, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 49 | `0x6e02a0` | **LOAD** | `(unique, 0x100001e9, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 50 | `0x6e02a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x100001e5, 4)` | Store value to memory address |
| 51 | `0x6e02a4` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e02a4` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e02a4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e02a4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e02a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x100001e9, 4)` | Store value to memory address |
| 56 | `0x6e02a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x6e02a8` | **CBRANCH** | `` | `(ram, 0x6e02c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6e02ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x6e02ac` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e02ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e02b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x6e02b4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e02b4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e02b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e02b8` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e02b8` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e02b8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e02b8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e02b8` | **LOAD** | `(unique, 0x1000022d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 70 | `0x6e02b8` | **LOAD** | `(unique, 0x10000231, 4)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 71 | `0x6e02bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (unique, 0x1000022d, 4)` | Store value to memory address |
| 72 | `0x6e02bc` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6e02bc` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e02bc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e02bc` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e02bc` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e02bc` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e02bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8), (unique, 0x10000231, 4)` | Store value to memory address |
| 79 | `0x6e02c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 80 | `0x6e02c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e02cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2)` | Store value to memory address |
| 82 | `0x6e02cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e02d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4)` | Store value to memory address |
| 84 | `0x6e02d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e02d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 86 | `0x6e02d4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e02d4` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6e02d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x6e02d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x1, 1)` | Store value to memory address |
| 90 | `0x6e02d8` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e02d8` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e02d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x6e02f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nBurstLength | (register, 0x4028, 2) | ? | — | 122 | 122 | 0 |
| pCVar2 | (register, 0x40d0, 8) | ? | — | 296 | 357 | 61 |
| nFiringTask | (register, 0x4020, 1) | ? | — | 119 | 119 | 0 |
| nMaxDuration | (register, 0x4030, 4) | ? | — | 124 | 124 | 0 |
| RVar1 | (unique, 0x100001e9, 4) | ? | — | 354 | 359 | 5 |
| RVar1 | (unique, 0x10000231, 4) | ? | — | 365 | 372 | 7 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 62 | 83 | 21 |
| this | (register, 0x4000, 8) | ? | — | 294 | 379 | 85 |
| pMoveTarget | (register, 0x4018, 8) | ? | — | 95 | 362 | 267 |
| pTargetPos | (register, 0x4010, 8) | ? | — | 84 | 351 | 267 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nBurstLength | typedef int16 sword | 1 |
| nFiringTask | typedef int8 char | 1 |
| nMaxDuration | typedef int32 sdword | 1 |
| pTargetEntity | CEntity * | 1 |
| this | CTaskSimpleGunControl * | 1 |
| pMoveTarget | CVector * | 1 |
| pTargetPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 42

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e0228 | — |
| block_1 | BlockNode | B1 | 0x6e028c | — |
| block_2 | BlockNode | B2 | 0x6e0294 | — |
| block_3 | BlockNode | B3 | 0x6e0298 | — |
| block_4 | BlockNode | B4 | 0x6e02a8 | — |
| block_5 | BlockNode | B5 | 0x6e02ac | — |
| block_6 | BlockNode | B6 | 0x6e02c0 | — |
| stmt_0 | StmtNode | call | 0x6e025c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000285, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e025c | 1 |
| expr_3 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6e0274 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x1000028d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e0274 | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0x933940, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e0274 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e0274 | 5 |
| expr_11 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e0274 | 6 |
| expr_13 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e0274 | 7 |
| expr_15 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000015, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6e0278 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e0278 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6e027c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e027c | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e027c | 12 |
| expr_25 | ExprNode | (unique, 0x10000175, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e027c | 13 |
| expr_27 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e027c | 14 |
| expr_29 | ExprNode | (unique, 0x10000185, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e027c | 15 |
| expr_31 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6e027c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x6e0280 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e0280 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6e0284 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6e0284 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e0284 | 21 |
| expr_43 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e0284 | 22 |
| expr_45 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e0284 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fd, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e0284 | 24 |
| expr_49 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e0284 | 25 |
| expr_51 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e0284 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000019d, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e0284 | 27 |
| expr_55 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e0284 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e0284 | 29 |
| expr_59 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6e0284 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e0284 | 31 |
| expr_63 | ExprNode | (unique, 0x10000295, 8) (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e0288 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6e0288 | 33 |
| expr_67 | ExprNode | None (ram, 0x6e0294, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6e0290 | 34 |
| expr_69 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e0294 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6e0294 | 36 |
| expr_73 | ExprNode | None (ram, 0x6e02a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6e0298 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e0298 | 38 |
| expr_77 | ExprNode | (unique, 0x10000065, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e0298 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6e029c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e029c | 41 |
| expr_83 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e029c | 42 |
| expr_85 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e029c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e02a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e02a0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e02a0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e02a0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6e02a0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001e5, 4) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6e02a0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001e9, 4) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6e02a4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x100001e5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e02a4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ed, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e02a4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e02a4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001fd, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e02a4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6e02a4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x100001e9, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e02a8 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6e02a8 | 57 |
| expr_115 | ExprNode | None (ram, 0x6e02c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6e02ac | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e02ac | 59 |
| expr_119 | ExprNode | (unique, 0x10000095, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e02ac | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6e02b4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e02b4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e02b4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e02b4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e02b8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e02b8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e02b8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e02b8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6e02b8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022d, 4) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6e02b8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000231, 4) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6e02bc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (unique, 0x1000022d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e02bc | 72 |
| expr_145 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e02bc | 73 |
| expr_147 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e02bc | 74 |
| expr_149 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e02bc | 75 |
| expr_151 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e02bc | 76 |
| expr_153 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e02bc | 77 |
| expr_155 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6e02bc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025d, 8), (unique, 0x10000231, 4) | — | — |
| stmt_158 | StmtNode | store | 0x6e02c8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e02c8 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6e02cc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e02cc | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6e02d0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e02d0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6e02d4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x3f800000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e02d4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e02d4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6e02d4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | store | 0x6e02d8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e02d8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e02d8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6e02d8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | return | 0x6e02f0 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e025c | (ram, 0x32b7f0, 8)((unique, 0x10000285, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000285, 8) | inferred |
| 1 | 0x6e025c | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6e0274 | *((unique, 0x1000014d, 8)) = (unique, 0x1000028d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x1000028d, 8) | exact |
| 3 | 0x6e0274 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0x933940, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0x933940, 8) | inferred |
| 4 | 0x6e0274 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e0274 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000001d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e0274 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e0274 | (unique, 0x1000028d, 8) = cast((unique, 0x10000015, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000015, 8) | inferred |
| 8 | 0x6e0278 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x6e0278 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6e027c | *((unique, 0x1000017d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 4) | exact |
| 11 | 0x6e027c | (register, 0x40d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6e027c | (unique, 0x10000175, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e027c | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6e027c | (unique, 0x10000185, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6e027c | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x4, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6e027c | *((unique, 0x1000018d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 4) | exact |
| 17 | 0x6e0280 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 18 | 0x6e0280 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6e0284 | *((unique, 0x10000295, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 8) | exact |
| 20 | 0x6e0284 | *((unique, 0x100001a5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a5, 8), (const, 0x0, 4) | exact |
| 21 | 0x6e0284 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6e0284 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e0284 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fd, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6e0284 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x6e0284 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6e0284 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x4, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000019d, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6e0284 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x6e0284 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6e0284 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x8, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6e0284 | *((unique, 0x100001bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 4) | exact |
| 31 | 0x6e0284 | (unique, 0x10000295, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000295, 8) | (unique, 0xef00, 8) | inferred |
| 32 | 0x6e0288 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e0288 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0294, 1) |  | (ram, 0x6e0294, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6e0290 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x6e0294 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6e0294 | if ((unique, 0x31600, 1)) goto (ram, 0x6e02a8, 1) |  | (ram, 0x6e02a8, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x6e0298 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6e0298 | (unique, 0x10000065, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6e0298 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6e029c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x6e029c | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x6e029c | (unique, 0x10000125, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6e029c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6e02a0 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6e02a0 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e02a0 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6e02a0 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x4, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6e02a0 | (unique, 0x100001e5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e5, 4) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 49 | 0x6e02a0 | (unique, 0x100001e9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e9, 4) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 50 | 0x6e02a4 | *((unique, 0x100001f5, 8)) = (unique, 0x100001e5, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (unique, 0x100001e5, 4) | exact |
| 51 | 0x6e02a4 | (unique, 0x100001ed, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6e02a4 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6e02a4 | (unique, 0x100001fd, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6e02a4 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x4, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6e02a4 | *((unique, 0x10000205, 8)) = (unique, 0x100001e9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x100001e9, 4) | exact |
| 56 | 0x6e02a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e02a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e02c0, 1) |  | (ram, 0x6e02c0, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x6e02ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x6e02ac | (unique, 0x10000095, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e02ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6e02b4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x6e02b4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 63 | 0x6e02b4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6e02b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6e02b8 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6e02b8 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6e02b8 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6e02b8 | (unique, 0x10000225, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x4, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6e02b8 | (unique, 0x1000022d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000022d, 4) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 70 | 0x6e02b8 | (unique, 0x10000231, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000231, 4) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 71 | 0x6e02bc | *((unique, 0x10000245, 8)) = (unique, 0x1000022d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (unique, 0x1000022d, 4) | exact |
| 72 | 0x6e02bc | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 73 | 0x6e02bc | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e02bc | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e02bc | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 76 | 0x6e02bc | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e02bc | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x4, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x4, 8) | inferred |
| 78 | 0x6e02bc | *((unique, 0x1000025d, 8)) = (unique, 0x10000231, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025d, 8), (unique, 0x10000231, 4) | exact |
| 79 | 0x6e02c8 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 80 | 0x6e02c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 81 | 0x6e02cc | *((unique, 0xbe00, 8)) = (register, 0x4028, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4028, 2) | exact |
| 82 | 0x6e02cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 83 | 0x6e02d0 | *((unique, 0xc000, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | exact |
| 84 | 0x6e02d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 85 | 0x6e02d4 | *((unique, 0x10000265, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x3f800000, 4) | exact |
| 86 | 0x6e02d4 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 87 | 0x6e02d4 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 88 | 0x6e02d4 | *((unique, 0x1000026d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x0, 4) | exact |
| 89 | 0x6e02d8 | *((unique, 0x10000275, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x1, 1) | exact |
| 90 | 0x6e02d8 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 91 | 0x6e02d8 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 92 | 0x6e02d8 | *((unique, 0x1000027d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 1) | exact |
| 93 | 0x6e02f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0228\n0x6e0288"]
    BB1["Block 1\n0x6e028c\n0x6e0290"]
    BB2["Block 2\n0x6e0294\n0x6e0294"]
    BB3["Block 3\n0x6e0298\n0x6e02a4"]
    BB4["Block 4\n0x6e02a8\n0x6e02a8"]
    BB5["Block 5\n0x6e02ac\n0x6e02bc"]
    BB6["Block 6\n0x6e02c0\n0x6e02f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0228 | 0x6e0288 | 0 | 2 |
| 1 | 0x6e028c | 0x6e0290 | 1 | 1 |
| 2 | 0x6e0294 | 0x6e0294 | 2 | 2 |
| 3 | 0x6e0298 | 0x6e02a4 | 1 | 1 |
| 4 | 0x6e02a8 | 0x6e02a8 | 2 | 2 |
| 5 | 0x6e02ac | 0x6e02bc | 1 | 1 |
| 6 | 0x6e02c0 | 0x6e02f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0228\n0x6e028b"]
    BB1["Block 1\n0x6e028c\n0x6e0293"]
    BB2["Block 2\n0x6e0294\n0x6e0297"]
    BB3["Block 3\n0x6e0298\n0x6e02a7"]
    BB4["Block 4\n0x6e02a8\n0x6e02ab"]
    BB5["Block 5\n0x6e02ac\n0x6e02bf"]
    BB6["Block 6\n0x6e02c0\n0x6e02f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e0228 | 0x6e028b | 25 |
| 1 | 0x6e028c | 0x6e0293 | 2 |
| 2 | 0x6e0294 | 0x6e0297 | 1 |
| 3 | 0x6e0298 | 0x6e02a7 | 4 |
| 4 | 0x6e02a8 | 0x6e02ab | 1 |
| 5 | 0x6e02ac | 0x6e02bf | 5 |
| 6 | 0x6e02c0 | 0x6e02f3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nBurstLength | typedef int16 sword |
| parameter | nFiringTask | typedef int8 char |
| parameter | nMaxDuration | typedef int32 sdword |
| parameter | pTargetEntity | CEntity * |
| parameter | this | CTaskSimpleGunControl * |
| parameter | pMoveTarget | CVector * |
| parameter | pTargetPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000014d, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| global_write | addr: (unique, 0x1000018d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0x100001a5, 8) |
| global_write | addr: (unique, 0x100001bd, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| global_write | addr: (unique, 0x1000025d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000265, 8) |
| global_write | addr: (unique, 0x1000026d, 8) |
| global_write | addr: (unique, 0x10000275, 8) |
| global_write | addr: (unique, 0x1000027d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGunControl["CTaskSimpleGunControl"]
    CTaskSimpleGunControl_caller["CTaskSimpleGunControl"]
    CTaskSimpleGunControl_caller --> CTaskSimpleGunControl
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleGunControl -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleGunControl -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x325c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e025c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e0290` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ec0` | — | — | DATA | No | Yes |
| `0x325c2c` | CTaskSimpleGunControl::CTaskSimpleGunControl | CTaskSimpleGunControl | COMPUTED_CALL | Yes | Yes |
| `0x87eda8` | — | — | INDIRECTION | No | Yes |
| `0x8eb0a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleGunControl::CTaskSimpleGunControl | CTaskSimpleGunControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGunControl`

```mermaid
classDiagram
    class CTaskSimpleGunControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CVector m_vecMoveTarget
        CTaskSimpleGunControl()
        CreateTask()
        CreateTask()
        CTaskSimpleGunControl()
        virtual ~CTaskSimpleGunControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933930`
