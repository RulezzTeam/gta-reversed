# Function: `CTaskComplexKillPedOnFootStealth`

> **Qualified Name:** `CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4570` |
| **Signature** | `void CTaskComplexKillPedOnFootStealth(CTaskComplexKillPedOnFootStealth * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFootStealth` |
| **Class** | `CTaskComplexKillPedOnFootStealth` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x6e4570` .. `0x6e4663` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6069
DWARF DIE: eb1152
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexKillPedOnFootStealth(CTaskComplexKillPedOnFootStealth * this, CPed * pTargetPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e4570
 * Qualified namespace: CTaskComplexKillPedOnFootStealth
 * Class / struct (namespace): CTaskComplexKillPedOnFootStealth
 * Signature: void CTaskComplexKillPedOnFootStealth(CTaskComplexKillPedOnFootStealth * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexKillPedOnFootStealth * | CTaskComplexKillPedOnFootStealth
 * TYPE: byte | byte
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* TaskAttack.cpp:6069
   DWARF DIE: eb1152
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexKillPedOnFootStealth(CTaskComplexKillPedOnFootStealth
   * this, CPed * pTargetPed) */

void __thiscall
CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth
          (CTaskComplexKillPedOnFootStealth *this,CPed *pTargetPed)

{
  CSimpleTransform *pCVar1;
  uint32 uVar2;
  CPed **ppAddress;
  byte bVar3;
  CMatrix *pCVar4;
  undefined1 *puVar5;
  
                    /* Begin: inline void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *
                       this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  bVar3 = (this->super_CTaskComplexKillPedOnFoot).field_0x18;
  (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
  bVar3 = bVar3 & 0x8b | 4;
  (this->super_CTaskComplexKillPedOnFoot).field_0x18 = bVar3;
  ppAddress = &(this->super_CTaskComplexKillPedOnFoot).m_pTargetPed;
  *ppAddress = pTargetPed;
  (this->super_CTaskComplexKillPedOnFoot).m_nCompetence = '\x01';
  (this->super_CTaskComplexKillPedOnFoot).m_nDuckingConditions = 0;
  (this->super_CTaskComplexKillPedOnFoot).m_nTimeToDuck = 0;
  (this->super_CTaskComplexKillPedOnFoot).m_nPercentageDuckChance = 0;
  (this->super_CTaskComplexKillPedOnFoot).m_nDuration = -1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->super_CTaskComplexKillPedOnFoot).m_RoomToLeaveCarTimer.m_bIsActive = '\0';
  (this->super_CTaskComplexKillPedOnFoot).m_RoomToLeaveCarTimer.m_bIsStopped = '\0';
  (this->super_CTaskComplexKillPedOnFoot).m_RoomToLeaveCarTimer.m_iStartTime = 0;
  (this->super_CTaskComplexKillPedOnFoot).m_RoomToLeaveCarTimer.m_iDuration = 0;
  if (pTargetPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetPed,(CEntity **)ppAddress);
    bVar3 = (this->super_CTaskComplexKillPedOnFoot).field_0x18;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->super_CTaskComplexKillPedOnFoot).field_0x18 = bVar3 & 0xf7;
  (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933d08;
  (this->super_CTaskComplexKillPedOnFoot).m_nStartTime = uVar2;
  puVar5 = &(this->super_CTaskComplexKillPedOnFoot).field_0x4c;
  *(undefined4 *)puVar5 = 0;
  *(undefined8 *)&this->field_0x50 = 0xc61c3f9a00000000;
  this->m_iCantSeePedStartTime = -1;
  if (pTargetPed != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    *(RwReal *)&this->field_0x54 = (pCVar1->m_translate).super_RwV3d.z;
    *(undefined8 *)puVar5 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e4588` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000311, 8)` | Direct function call |
| 1 | `0x6e4588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6e4588` | **CAST** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x6e4594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6e4594` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e4594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e45a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8), (unique, 0x10000319, 8)` | Store value to memory address |
| 7 | `0x6e45a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6e45a4` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e45a4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e45a4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e45a4` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e45a4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e45a4` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 14 | `0x6e45a8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8b, 1)` | Bitwise AND |
| 15 | `0x6e45ac` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 16 | `0x6e45b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 17 | `0x6e45b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6e45b4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e45b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000045, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e45b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 21 | `0x6e45b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6e45b8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e45b8` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000055, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e45c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x6e45c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6e45c0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e45c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000065, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e45c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x6e45c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6e45c4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e45c4` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e45c4` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e45c4` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e45c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x6e45c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x6e45c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6e45c8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e45c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e45cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 40 | `0x6e45cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6e45cc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e45cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000095, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e45d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x6e45d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6e45d0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e45d0` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e45d0` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e45d0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e45d0` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e45d0` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e45d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x6e45d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x6e45d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6e45d4` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e45d4` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e45d4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e45d4` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e45d4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e45d4` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e45d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x6e45d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x6e45d8` | **CBRANCH** | `` | `(ram, 0x6e45e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6e45e0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000321, 8), (unique, 0x10000329, 8)` | Direct function call |
| 64 | `0x6e45e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6e45e0` | **CAST** | `(unique, 0x10000321, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x6e45e0` | **CAST** | `(unique, 0x10000329, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 67 | `0x6e45e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x6e45e4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e45e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e45e8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6e45e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6e45e8` | **COPY** | `(unique, 0x100002fd, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 73 | `0x6e4608` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 74 | `0x6e4614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 75 | `0x6e4614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6e4614` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e4614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e4618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000331, 8)` | Store value to memory address |
| 79 | `0x6e4618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6e4618` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x933d08, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e4618` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e4618` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e4618` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e4618` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e4618` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 86 | `0x6e461c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002fd, 4)` | Store value to memory address |
| 87 | `0x6e461c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6e461c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e461c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e4620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x6e4620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6e4620` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e4620` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100000fd, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e4620` | **CAST** | `(unique, 0x10000339, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 95 | `0x6e4624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0xc61c3f9a0000000...` | Store value to memory address |
| 96 | `0x6e4624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6e4624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e4624` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 99 | `0x6e4628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 100 | `0x6e4628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6e4628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e462c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x6e462c` | **CBRANCH** | `` | `(ram, 0x6e4654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6e4630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6e4630` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e4630` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e4630` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e4630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6e4634` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e4634` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e4634` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e4634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000245, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e4638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6e463c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x6e4640` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6e4640` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000301, 8), (unique, 0x10000309, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6e4640` | **COPY** | `(unique, 0x10000301, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 118 | `0x6e4640` | **COPY** | `(unique, 0x10000309, 8)` | `(unique, 0x10000349, 8)` | Direct copy/assignment of a value |
| 119 | `0x6e4640` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x6e4644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x6e4644` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6e4644` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6e4644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6e4648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000351, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 125 | `0x6e4648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6e4648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e4648` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 128 | `0x6e464c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 129 | `0x6e464c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e464c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e464c` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 132 | `0x6e4650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (register, 0x4040, 8)` | Store value to memory address |
| 133 | `0x6e4650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6e4650` | **CAST** | `(unique, 0x10000361, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 135 | `0x6e4654` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6e4660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x6e4660` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 189 | 383 | 194 |
| pCVar1 | (unique, 0x10000301, 8) | ? | — | 189 | 439 | 250 |
| pCVar1 | (unique, 0x10000309, 8) | ? | — | 189 | 440 | 251 |
| uVar2 | (unique, 0x100002fd, 4) | ? | — | 110 | 438 | 328 |
| pTargetPed | (register, 0x4008, 8) | ? | — | 53 | 443 | 390 |
| this | (register, 0x4000, 8) | ? | — | 345 | 441 | 96 |
| ppAddress | (register, 0x4008, 8) | ? | — | 53 | 444 | 391 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 30 | 274 | 244 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 79 | 280 | 201 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 50 | 280 | 230 |
| bVar3 | (register, 0x4040, 1) | ? | — | 280 | 282 | 2 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 122 | 379 | 257 |
| puVar5 | (register, 0x4048, 8) | ? | — | 399 | 451 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| this | CTaskComplexKillPedOnFootStealth * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e4640 | PTRSUB@0x6e4644, PTRSUB@0x6e464c |
| bVar3 | (register, 0x4040, 1) | 0x6e45e8 | INT_AND@0x6e4608 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 55

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e4570 | — |
| block_1 | BlockNode | B1 | 0x6e45dc | — |
| block_2 | BlockNode | B2 | 0x6e45e8 | — |
| block_3 | BlockNode | B3 | 0x6e4630 | — |
| block_4 | BlockNode | B4 | 0x6e4640 | — |
| block_5 | BlockNode | B5 | 0x6e4640 | — |
| block_6 | BlockNode | B6 | 0x6e4654 | — |
| stmt_0 | StmtNode | call | 0x6e4588 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000311, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e4588 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e4588 | 2 |
| expr_5 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6e4594 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e4594 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e4594 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002d, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6e45a4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025d, 8), (unique, 0x10000319, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e45a4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e45a4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e45a4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e45a4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e45a4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e45a4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e45a4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000319, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e45a8 | 14 |
| expr_29 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8b, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e45ac | 15 |
| expr_31 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_32 | StmtNode | store | 0x6e45b4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e45b4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e45b4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e45b4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000045, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6e45b8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e45b8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e45b8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e45b8 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (unique, 0x10000055, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6e45c0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e45c0 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e45c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e45c0 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000065, 8), (const, 0x34, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6e45c4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e45c4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e45c4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e45c4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e45c4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e45c4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6e45c4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x6e45c8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e45c8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e45c8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e45c8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6e45cc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e45cc | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e45cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e45cc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000095, 8), (const, 0x3c, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6e45d0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e45d0 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e45d0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e45d0 | 46 |
| expr_93 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e45d0 | 47 |
| expr_95 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e45d0 | 48 |
| expr_97 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e45d0 | 49 |
| expr_99 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (const, 0x40, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e45d0 | 50 |
| expr_101 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x9, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6e45d0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | store | 0x6e45d4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e45d4 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e45d4 | 54 |
| expr_109 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e45d4 | 55 |
| expr_111 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x40, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e45d4 | 56 |
| expr_113 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e45d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e45d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0x40, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e45d4 | 59 |
| expr_119 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6e45d4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e45d8 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6e45d8 | 62 |
| expr_125 | ExprNode | None (ram, 0x6e45e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x6e45e0 | 63 |
| expr_127 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000321, 8), (unique, 0x10000329, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e45e0 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e45e0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000321, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e45e0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000329, 8) (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6e45e4 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e45e4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e45e4 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c5, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e45e8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e45e8 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e45e8 | 72 |
| expr_145 | ExprNode | (unique, 0x100002fd, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e4608 | 73 |
| expr_147 | ExprNode | (unique, 0x24900, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_148 | StmtNode | store | 0x6e4614 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e4614 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e4614 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e4614 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d5, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6e4618 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000331, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e4618 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e4618 | 80 |
| expr_161 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x933d08, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e4618 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e4618 | 82 |
| expr_165 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e4618 | 83 |
| expr_167 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e4618 | 84 |
| expr_169 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e4618 | 85 |
| expr_171 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000025, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6e461c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002fd, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e461c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e461c | 88 |
| expr_177 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e461c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6e4620 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e4620 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e4620 | 92 |
| expr_185 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e4620 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (unique, 0x100000fd, 8), (const, 0x4c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e4620 | 94 |
| expr_189 | ExprNode | (unique, 0x10000339, 8) (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6e4624 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0xc61c3f9a00000000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e4624 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e4624 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e4624 | 98 |
| expr_197 | ExprNode | (unique, 0x10000341, 8) (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6e4628 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e4628 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e4628 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e462c | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6e462c | 103 |
| expr_207 | ExprNode | None (ram, 0x6e4654, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6e4630 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e4630 | 105 |
| expr_211 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e4630 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e4630 | 107 |
| expr_215 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e4630 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000235, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e4634 | 109 |
| expr_219 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e4634 | 110 |
| expr_221 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e4634 | 111 |
| expr_223 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e4634 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000245, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e4638 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e463c | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x6e4640 | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e4640 | 116 |
| expr_233 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000301, 8), (unique, 0x10000309, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e4640 | 117 |
| expr_235 | ExprNode | (unique, 0x10000301, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e4640 | 118 |
| expr_237 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000349, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e4640 | 119 |
| expr_239 | ExprNode | (unique, 0x10000349, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | load | 0x6e4644 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e4644 | 121 |
| expr_243 | ExprNode | (unique, 0x10000145, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e4644 | 122 |
| expr_245 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e4644 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6e4648 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000351, 8), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e4648 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e4648 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e4648 | 127 |
| expr_255 | ExprNode | (unique, 0x10000351, 8) (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6e464c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e464c | 129 |
| expr_259 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e464c | 130 |
| expr_261 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e464c | 131 |
| expr_263 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000215, 8) | — | — |
| stmt_264 | StmtNode | store | 0x6e4650 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e4650 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e4650 | 134 |
| expr_269 | ExprNode | (unique, 0x10000361, 8) (register, 0x4048, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e4654 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | return | 0x6e4660 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e4660 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e4588 | (ram, 0x329ba0, 8)((unique, 0x10000311, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000311, 8) | inferred |
| 1 | 0x6e4588 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19, 4) | inferred |
| 2 | 0x6e4588 | (unique, 0x10000311, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6e4594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6e4594 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e4594 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002d, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6e45a4 | *((unique, 0x1000025d, 8)) = (unique, 0x10000319, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025d, 8), (unique, 0x10000319, 8) | exact |
| 7 | 0x6e45a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 8 | 0x6e45a4 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 9 | 0x6e45a4 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6e45a4 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6e45a4 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6e45a4 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e45a4 | (unique, 0x10000319, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x10000319, 8) | (unique, 0x1000001d, 8) | inferred |
| 14 | 0x6e45a8 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8b, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8b, 1) | inferred |
| 15 | 0x6e45ac | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 16 | 0x6e45b4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 17 | 0x6e45b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 18 | 0x6e45b4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6e45b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000045, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6e45b8 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 21 | 0x6e45b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 22 | 0x6e45b8 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e45b8 | (register, 0x4008, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (unique, 0x10000055, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6e45c0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 25 | 0x6e45c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 26 | 0x6e45c0 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6e45c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000065, 8), (const, 0x34, 8) | inferred |
| 28 | 0x6e45c4 | *((unique, 0x10000285, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 4) | exact |
| 29 | 0x6e45c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 30 | 0x6e45c4 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6e45c4 | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x28, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x28, 8) | inferred |
| 32 | 0x6e45c4 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e45c4 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x2c, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x6e45c4 | *((unique, 0x10000295, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 4) | exact |
| 35 | 0x6e45c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 36 | 0x6e45c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 37 | 0x6e45c8 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e45c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6e45cc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 40 | 0x6e45cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 41 | 0x6e45cc | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6e45cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000095, 8), (const, 0x3c, 8) | inferred |
| 43 | 0x6e45d0 | *((unique, 0x100002ad, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 1) | exact |
| 44 | 0x6e45d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 45 | 0x6e45d0 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e45d0 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x40, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x40, 8) | inferred |
| 47 | 0x6e45d0 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x8, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6e45d0 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6e45d0 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x40, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (const, 0x40, 8) | inferred |
| 50 | 0x6e45d0 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x9, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x9, 8) | inferred |
| 51 | 0x6e45d0 | *((unique, 0x100002c5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1) | exact |
| 52 | 0x6e45d4 | *((unique, 0x100002dd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 4) | exact |
| 53 | 0x6e45d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 54 | 0x6e45d4 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6e45d4 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x40, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x40, 8) | inferred |
| 56 | 0x6e45d4 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e45d4 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6e45d4 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x40, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0x40, 8) | inferred |
| 59 | 0x6e45d4 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x4, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x4, 8) | inferred |
| 60 | 0x6e45d4 | *((unique, 0x100002f5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x0, 4) | exact |
| 61 | 0x6e45d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e45d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e45e8, 1) |  | (ram, 0x6e45e8, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x6e45e0 | (ram, 0x325aa0, 8)((unique, 0x10000321, 8), (unique, 0x10000329, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000321, 8), (unique, 0x10000329, 8) | inferred |
| 64 | 0x6e45e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 65 | 0x6e45e0 | (unique, 0x10000321, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000321, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x6e45e0 | (unique, 0x10000329, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000329, 8) | (register, 0x4008, 8) | inferred |
| 67 | 0x6e45e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x6e45e4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6e45e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c5, 8), (const, 0x18, 8) | inferred |
| 70 | 0x6e45e8 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 71 | 0x6e45e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 72 | 0x6e45e8 | (unique, 0x100002fd, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002fd, 4) | (ram, 0xcdc558, 4) | inferred |
| 73 | 0x6e4608 | (unique, 0x24900, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 74 | 0x6e4614 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 75 | 0x6e4614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 76 | 0x6e4614 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e4614 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d5, 8), (const, 0x18, 8) | inferred |
| 78 | 0x6e4618 | *((unique, 0x10000265, 8)) = (unique, 0x10000331, 8) |  | (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000331, 8) | exact |
| 79 | 0x6e4618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 80 | 0x6e4618 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x933d08, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x933d08, 8) | inferred |
| 81 | 0x6e4618 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6e4618 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6e4618 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6e4618 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6e4618 | (unique, 0x10000331, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000025, 8) | inferred |
| 86 | 0x6e461c | *((unique, 0xc000, 8)) = (unique, 0x100002fd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002fd, 4) | exact |
| 87 | 0x6e461c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 88 | 0x6e461c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6e461c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x38, 8) | inferred |
| 90 | 0x6e4620 | *((unique, 0x10000339, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x0, 4) | exact |
| 91 | 0x6e4620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 92 | 0x6e4620 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6e4620 | (register, 0x4048, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x4c, 8)) | (register, 0x4048, 8) | (unique, 0x100000fd, 8), (const, 0x4c, 8) | inferred |
| 94 | 0x6e4620 | (unique, 0x10000339, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000339, 8) | (register, 0x4048, 8) | inferred |
| 95 | 0x6e4624 | *((unique, 0x10000341, 8)) = (const, 0xc61c3f9a00000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0xc61c3f9a00000... | exact |
| 96 | 0x6e4624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 97 | 0x6e4624 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 98 | 0x6e4624 | (unique, 0x10000341, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000341, 8) | (unique, 0xc200, 8) | inferred |
| 99 | 0x6e4628 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 100 | 0x6e4628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 101 | 0x6e4628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 102 | 0x6e462c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6e462c | if ((unique, 0x31600, 1)) goto (ram, 0x6e4654, 1) |  | (ram, 0x6e4654, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x6e4630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6e4630 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6e4630 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6e4630 | (unique, 0x10000235, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6e4630 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8), (const, 0x18, 8) | inferred |
| 109 | 0x6e4634 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6e4634 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6e4634 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6e4634 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000245, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6e4638 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 114 | 0x6e463c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6e4640 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 116 | 0x6e4640 | (unique, 0x3b500, 8) = phi((unique, 0x10000301, 8), (unique, 0x10000309, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000301, 8), (unique, 0x10000309, 8) | inferred |
| 117 | 0x6e4640 | (unique, 0x10000301, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000301, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x6e4640 | (unique, 0x10000309, 8) = copy((unique, 0x10000349, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000349, 8) | inferred |
| 119 | 0x6e4640 | (unique, 0x10000349, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000349, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x6e4644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x6e4644 | (unique, 0x10000145, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6e4644 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6e4644 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 124 | 0x6e4648 | *((unique, 0x10000351, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000351, 8), (unique, 0x48f00, 4) | exact |
| 125 | 0x6e4648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 126 | 0x6e4648 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 127 | 0x6e4648 | (unique, 0x10000351, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000351, 8) | (unique, 0xc000, 8) | inferred |
| 128 | 0x6e464c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 129 | 0x6e464c | (unique, 0x1000015d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6e464c | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6e464c | (unique, 0x10000359, 8) = cast((unique, 0x10000215, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000215, 8) | inferred |
| 132 | 0x6e4650 | *((unique, 0x10000361, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (register, 0x4040, 8) | exact |
| 133 | 0x6e4650 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 134 | 0x6e4650 | (unique, 0x10000361, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000361, 8) | (register, 0x4048, 8) | inferred |
| 135 | 0x6e4654 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 136 | 0x6e4660 | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x6e4660 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4570\n0x6e45d8"]
    BB1["Block 1\n0x6e45dc\n0x6e45e4"]
    BB2["Block 2\n0x6e45e8\n0x6e462c"]
    BB3["Block 3\n0x6e4630\n0x6e4640"]
    BB4["Block 4\n0x6e4640\n0x6e4640"]
    BB5["Block 5\n0x6e4640\n0x6e4650"]
    BB6["Block 6\n0x6e4654\n0x6e4660"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4570 | 0x6e45d8 | 0 | 2 |
| 1 | 0x6e45dc | 0x6e45e4 | 1 | 1 |
| 2 | 0x6e45e8 | 0x6e462c | 2 | 2 |
| 3 | 0x6e4630 | 0x6e4640 | 1 | 2 |
| 4 | 0x6e4640 | 0x6e4640 | 1 | 1 |
| 5 | 0x6e4640 | 0x6e4650 | 2 | 1 |
| 6 | 0x6e4654 | 0x6e4660 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4570\n0x6e45db"]
    BB1["Block 1\n0x6e45dc\n0x6e45e7"]
    BB2["Block 2\n0x6e45e8\n0x6e462f"]
    BB3["Block 3\n0x6e4630\n0x6e4653"]
    BB4["Block 4\n0x6e4654\n0x6e4663"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e4570 | 0x6e45db | 27 |
| 1 | 0x6e45dc | 0x6e45e7 | 3 |
| 2 | 0x6e45e8 | 0x6e462f | 18 |
| 3 | 0x6e4630 | 0x6e4653 | 9 |
| 4 | 0x6e4654 | 0x6e4663 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskComplexKillPedOnFootStealth * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000025d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ad, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0x100002dd, 8) |
| global_write | addr: (unique, 0x100002f5, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000265, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000339, 8) |
| global_write | addr: (unique, 0x10000341, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000351, 8) |
| global_write | addr: (unique, 0x10000361, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexKillPedOnFootStealth["CTaskComplexKillPedOnFootStealth"]
    CTaskComplexKillPedOnFootStealth_caller["CTaskComplexKillPedOnFootStealth"]
    CTaskComplexKillPedOnFootStealth_caller --> CTaskComplexKillPedOnFootStealth
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexKillPedOnFootStealth -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexKillPedOnFootStealth -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexKillPedOnFootStealth` | `CTaskComplexKillPedOnFootStealth` | `0x31fd30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e4588` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e45e0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f48` | — | — | DATA | No | Yes |
| `0x31fd3c` | CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth | CTaskComplexKillPedOnFootStealth | COMPUTED_CALL | Yes | Yes |
| `0x87efa8` | — | — | INDIRECTION | No | Yes |
| `0x8eb940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth | CTaskComplexKillPedOnFootStealth | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootStealth`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootStealth {
        CTaskComplexKillPedOnFoot super_CTaskComplexKillPedOnFoot
        CVector m_vecLastPositionSeen
        int m_iCantSeePedStartTime
        undefined ?
        undefined ?
        CTaskComplexKillPedOnFootStealth()
        CTaskComplexKillPedOnFootStealth()
        virtual ~CTaskComplexKillPedOnFootStealth()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933cf8`
