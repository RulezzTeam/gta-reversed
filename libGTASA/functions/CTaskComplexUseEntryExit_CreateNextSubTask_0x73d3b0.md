# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexUseEntryExit::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d3b0` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexUseEntryExit * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseEntryExit` |
| **Class** | `CTaskComplexUseEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x73d3b0` .. `0x73d4d3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6731
DWARF DIE: fcd9f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseEntryExit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d3b0
 * Qualified namespace: CTaskComplexUseEntryExit
 * Class / struct (namespace): CTaskComplexUseEntryExit
 * Signature: CTask * CreateNextSubTask(CTaskComplexUseEntryExit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestDoor @ 0x327550 | CEntryExitManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: CTaskComplexUseEntryExit * | CTaskComplexUseEntryExit
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: _func_int * * | _func_int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6731
   DWARF DIE: fcd9f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseEntryExit * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexUseEntryExit::CreateNextSubTask(CTaskComplexUseEntryExit *this,CPed *pPed)

{
  byte bVar1;
  CEntryExit *entryExit;
  CEntity *this_00;
  CTaskComplex *this_01;
  CEntryExit *pCVar2;
  _func_int **pp_Var3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((this->field_0x28 & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEntity * pDoor@[???] */
    entryExit = this->m_pEE;
    this->field_0x28 = this->field_0x28 | 1;
    pCVar2 = entryExit;
    if (entryExit->pLink != (CEntryExit *)0x0) {
      pCVar2 = entryExit->pLink;
    }
    this->m_pSpawnEE = pCVar2;
    this_00 = CEntryExitManager::FindNearestDoor(entryExit,10.0);
    if (this_00 != (CEntity *)0x0) {
      this_01 = CTask::operator_new(0x48);
                    /* Begin: inline void CTaskComplexGotoDoorAndOpen(CTaskComplexGotoDoorAndOpen *
                       this, CObject * pDoor) */
      CTaskComplex::CTaskComplex(this_01);
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGotoDoorAndOpen_00939720;
      this_01[1].super_CTask._vptr_CTask = (_func_int **)this_00;
      bVar1 = *(byte *)((long)&this_01[2].m_pSubTask + 4);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_01[2].m_pSubTask = 0;
      this_01[2].super_CTask.m_pParent = (CTask *)0x0;
      *(byte *)((long)&this_01[2].m_pSubTask + 4) = bVar1 & 0xf0 | 1;
      CEntity::RegisterReference(this_00,(CEntity **)(this_01 + 1));
      return &this_01->super_CTask;
    }
  }
                    /* Begin: inline void UseEntryExit(CTaskComplexUseEntryExit * this, CPed * pPed)
                        */
  pCVar2 = this->m_pSpawnEE;
  fVar4 = pCVar2->spawnx;
  fVar5 = pCVar2->spawny;
  fVar6 = pCVar2->spawnz;
  (pPed->super_CPhysical).super_CEntity.m_areaCode = pCVar2->areacode;
  pp_Var3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
  pPed->m_pLastEntryExit = this->m_pEE;
  (*pp_Var3[0xf])(fVar4,fVar5,fVar6,pPed,0);
  fVar4 = (this->m_pSpawnEE->spawnrot * 3.1415927) / 180.0;
  pPed->m_fCurrentHeading = fVar4;
  pPed->m_fDesiredHeading = fVar4;
  CWorld::Remove((CEntity *)pPed);
  (pPed->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 0x40000);
  CWorld::Add((CEntity *)pPed);
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d3c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73d3c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73d3cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x73d3cc` | **CBRANCH** | `` | `(ram, 0x73d448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73d3cc` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x73d3d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73d3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73d3d4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 8 | `0x73d3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 9 | `0x73d3d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73d3e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x73d3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73d3e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x73d3e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73d3e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000205, 8), (unique, 0x1000020d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x73d3e8` | **COPY** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x73d3e8` | **COPY** | `(unique, 0x1000020d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17 | `0x73d3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 18 | `0x73d3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73d3f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327550, 8), (register, 0x4000, 8), (const, 0x41200000, 4)` | Direct function call |
| 20 | `0x73d3f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x73d3f8` | **CBRANCH** | `` | `(ram, 0x73d448, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x73d400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 23 | `0x73d408` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x73d420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (unique, 0x10000215, 8)` | Store value to memory address |
| 25 | `0x73d420` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x939720, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73d420` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73d420` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73d420` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 29 | `0x73d424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8), (unique, 0x1000021d, 8)` | Store value to memory address |
| 30 | `0x73d424` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x73d424` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73d424` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73d424` | **CAST** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x73d428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x73d428` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x73d428` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73d428` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x73d428` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 39 | `0x73d428` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 40 | `0x73d42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x0, 2)` | Store value to memory address |
| 41 | `0x73d42c` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x73d42c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73d42c` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 44 | `0x73d430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x73d430` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x73d430` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73d430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73d434` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 49 | `0x73d438` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 50 | `0x73d43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 51 | `0x73d43c` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x73d43c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73d43c` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x73d43c` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 55 | `0x73d43c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 56 | `0x73d440` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000024d, 8)` | Direct function call |
| 57 | `0x73d440` | **CAST** | `(unique, 0x1000024d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 58 | `0x73d448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x73d448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73d454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x73d454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73d458` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 63 | `0x73d458` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x73d458` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73d458` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73d45c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x73d45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73d460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 69 | `0x73d460` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73d460` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73d460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73d464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x73d464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73d468` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 75 | `0x73d468` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73d468` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73d468` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73d468` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73d46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 80 | `0x73d46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73d470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x73d470` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x73d474` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 84 | `0x73d478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x73d478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73d488` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x73d488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73d494` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 89 | `0x73d498` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 90 | `0x73d49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x73d49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73d4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 93 | `0x73d4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73d4a4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000025d, 8)` | Direct function call |
| 95 | `0x73d4a4` | **CAST** | `(unique, 0x1000025d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 96 | `0x73d4a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x73d4a8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x73d4a8` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x73d4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73d4b0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000265, 8), (const, 0x40000, 8)` | Bitwise OR |
| 101 | `0x73d4b0` | **CAST** | `(unique, 0x10000265, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 102 | `0x73d4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000026d, 8)` | Store value to memory address |
| 103 | `0x73d4b4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x73d4b4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x73d4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73d4b4` | **CAST** | `(unique, 0x1000026d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 107 | `0x73d4b8` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000275, 8)` | Direct function call |
| 108 | `0x73d4b8` | **CAST** | `(unique, 0x10000275, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 109 | `0x73d4c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x73d4c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 111 | `0x73d4d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 112 | `0x73d4d0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000255, 8)` | Return from current function |
| 113 | `0x73d4d0` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 668 | 605 |
| this_01 | (register, 0x4000, 8) | ? | — | 69 | 628 | 559 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 91 | 545 | 454 |
| entryExit | (register, 0x4000, 8) | ? | — | 33 | 665 | 632 |
| this | (register, 0x4000, 8) | ? | — | 612 | 641 | 29 |
| pPed | (register, 0x4008, 8) | ? | — | 167 | 679 | 512 |
| fVar6 | (register, 0x5040, 4) | ? | — | 149 | 167 | 18 |
| fVar4 | (register, 0x5000, 4) | ? | — | 137 | 167 | 30 |
| fVar4 | (register, 0x5000, 4) | ? | — | 196 | 204 | 8 |
| fVar5 | (register, 0x5020, 4) | ? | — | 143 | 167 | 24 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 61 | 251 | 190 |
| pCVar2 | (unique, 0x10000205, 8) | ? | — | 251 | 665 | 414 |
| pCVar2 | (unique, 0x1000020d, 8) | ? | — | 251 | 666 | 415 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 129 | 635 | 506 |
| pp_Var3 | (register, 0x4048, 8) | ? | — | 160 | 664 | 504 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseEntryExit * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CEntity * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| entryExit | CEntryExit * | (register, 0x4000, 8) |
| this | CTaskComplexUseEntryExit * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x73d3e8 | STORE@0x73d3ec |

### SSA Def-Use Graph

Nodes: 15 | Edges: 58

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d3b0 | — |
| block_1 | BlockNode | B1 | 0x73d3d0 | — |
| block_2 | BlockNode | B2 | 0x73d3e8 | — |
| block_3 | BlockNode | B3 | 0x73d3e8 | — |
| block_4 | BlockNode | B4 | 0x73d3fc | — |
| block_5 | BlockNode | B5 | 0x73d448 | — |
| stmt_0 | StmtNode | load | 0x73d3c4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73d3c4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73d3cc | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004f, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x73d3cc | 3 |
| expr_7 | ExprNode | None (ram, 0x73d448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x73d3cc | 4 |
| expr_9 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | load | 0x73d3d0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73d3d0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73d3d4 | 7 |
| expr_15 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | store | 0x73d3d8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x73d3d8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | load | 0x73d3e0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73d3e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73d3e4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x73d3e8 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x73d3e8 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000205, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73d3e8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73d3e8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | store | 0x73d3ec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73d3ec | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | call | 0x73d3f0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x327550, 8), (register, 0x4000, 8), (const, 0x41... | — | — |
| stmt_40 | StmtNode | assignment | 0x73d3f8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x73d3f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x73d448, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x73d400 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | call | 0x73d408 | 23 |
| expr_47 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x73d420 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (unique, 0x10000215, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73d420 | 25 |
| expr_51 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x939720, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73d420 | 26 |
| expr_53 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73d420 | 27 |
| expr_55 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73d420 | 28 |
| expr_57 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000055, 8) | — | — |
| stmt_58 | StmtNode | store | 0x73d424 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018d, 8), (unique, 0x1000021d, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73d424 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73d424 | 31 |
| expr_63 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73d424 | 32 |
| expr_65 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73d424 | 33 |
| expr_67 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x73d428 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73d428 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73d428 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73d428 | 37 |
| expr_75 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73d428 | 38 |
| expr_77 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73d428 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_80 | StmtNode | store | 0x73d42c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x73d42c | 41 |
| expr_83 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73d42c | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b5, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73d42c | 43 |
| expr_87 | ExprNode | (unique, 0x10000235, 8) (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | store | 0x73d430 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73d430 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73d430 | 46 |
| expr_93 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73d430 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73d434 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x73d438 | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | store | 0x73d43c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x73d43c | 51 |
| expr_103 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73d43c | 52 |
| expr_105 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73d43c | 53 |
| expr_107 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73d43c | 54 |
| expr_109 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73d43c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000245, 8) | — | — |
| stmt_112 | StmtNode | call | 0x73d440 | 56 |
| expr_113 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000024d, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73d440 | 57 |
| expr_115 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | load | 0x73d448 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73d448 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | load | 0x73d454 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73d454 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_124 | StmtNode | load | 0x73d458 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_126 | StmtNode | load | 0x73d458 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73d458 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73d458 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_132 | StmtNode | load | 0x73d45c | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73d45c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | store | 0x73d460 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x73d460 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73d460 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73d460 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x4b, 8) | — | — |
| stmt_144 | StmtNode | load | 0x73d464 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73d464 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | load | 0x73d468 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73d468 | 75 |
| expr_151 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73d468 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73d468 | 77 |
| expr_155 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73d468 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | store | 0x73d46c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73d46c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x970, 8) | — | — |
| stmt_162 | StmtNode | load | 0x73d470 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73d470 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x73d474 | 83 |
| expr_167 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re... | — | — |
| stmt_168 | StmtNode | load | 0x73d478 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73d478 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | load | 0x73d488 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73d488 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73d494 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x73d498 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_180 | StmtNode | store | 0x73d49c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73d49c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x73d4a0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x73d4a0 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x73d4a4 | 94 |
| expr_189 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000025d, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73d4a4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | load | 0x73d4a8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73d4a8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73d4a8 | 98 |
| expr_197 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73d4a8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73d4b0 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x10000265, 8), (const, 0x40000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73d4b0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000265, 8) (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | store | 0x73d4b4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000026d, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73d4b4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000175, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73d4b4 | 104 |
| expr_209 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73d4b4 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73d4b4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | call | 0x73d4b8 | 107 |
| expr_215 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000275, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73d4b8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000275, 8) (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73d4c0 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73d4c0 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | return | 0x73d4d0 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | return | 0x73d4d0 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (unique, 0x10000255, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73d4d0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d3c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73d3c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x73d3cc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004f, 1), (const, 0x0, 1) | inferred |
| 3 | 0x73d3cc | if ((unique, 0x30c00, 1)) goto (ram, 0x73d448, 1) |  | (ram, 0x73d448, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x73d3cc | (unique, 0x1000004f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000004f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 5 | 0x73d3d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73d3d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x73d3d4 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 8 | 0x73d3d8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 9 | 0x73d3d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x73d3e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x73d3e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x73d3e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73d3e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x73d3e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000205, 8), (unique, 0x1000020d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000205, 8), (unique, 0x1000020d, 8) | inferred |
| 15 | 0x73d3e8 | (unique, 0x10000205, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x73d3e8 | (unique, 0x1000020d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000020d, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x73d3ec | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 18 | 0x73d3ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x73d3f0 | (register, 0x4000, 8) = (ram, 0x327550, 8)((register, 0x4000, 8), (const, 0x41200000, 4)) | (register, 0x4000, 8) | (ram, 0x327550, 8), (register, 0x4000, 8), (const, 0x41200000, 4) | inferred |
| 20 | 0x73d3f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73d3f8 | if ((unique, 0x31600, 1)) goto (ram, 0x73d448, 1) |  | (ram, 0x73d448, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x73d400 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 23 | 0x73d408 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x73d420 | *((unique, 0x10000185, 8)) = (unique, 0x10000215, 8) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (unique, 0x10000215, 8) | exact |
| 25 | 0x73d420 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x939720, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x939720, 8) | inferred |
| 26 | 0x73d420 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73d420 | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73d420 | (unique, 0x10000215, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000055, 8) | inferred |
| 29 | 0x73d424 | *((unique, 0x1000018d, 8)) = (unique, 0x1000021d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018d, 8), (unique, 0x1000021d, 8) | exact |
| 30 | 0x73d424 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 31 | 0x73d424 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73d424 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73d424 | (unique, 0x1000021d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x73d428 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x73d428 | (unique, 0x1000009d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x73d428 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x10, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x10, 8) | inferred |
| 37 | 0x73d428 | (unique, 0x1000022d, 8) = (unique, 0x10000225, 8) + (const, 0x4, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x4, 8) | exact |
| 38 | 0x73d428 | (unique, 0x10000225, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x10000225, 8) | (unique, 0x100000a5, 8) | inferred |
| 39 | 0x73d428 | (unique, 0xbc00, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022d, 8) | inferred |
| 40 | 0x73d42c | *((unique, 0x10000235, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x0, 2) | exact |
| 41 | 0x73d42c | (unique, 0x100000b5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 42 | 0x73d42c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b5, 8), (const, 0x10, 8) | inferred |
| 43 | 0x73d42c | (unique, 0x10000235, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000235, 8) | (unique, 0xbe00, 8) | inferred |
| 44 | 0x73d430 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 45 | 0x73d430 | (unique, 0x100000c5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 46 | 0x73d430 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73d430 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 48 | 0x73d434 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 49 | 0x73d438 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 50 | 0x73d43c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 51 | 0x73d43c | (unique, 0x100000dd, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 52 | 0x73d43c | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x10, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x10, 8) | inferred |
| 53 | 0x73d43c | (unique, 0x10000245, 8) = (unique, 0x1000023d, 8) + (const, 0x4, 8) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x4, 8) | exact |
| 54 | 0x73d43c | (unique, 0x1000023d, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100000e5, 8) | inferred |
| 55 | 0x73d43c | (unique, 0xbc00, 8) = cast((unique, 0x10000245, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000245, 8) | inferred |
| 56 | 0x73d440 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x1000024d, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000024d, 8) | inferred |
| 57 | 0x73d440 | (unique, 0x1000024d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000024d, 8) | (register, 0x4008, 8) | inferred |
| 58 | 0x73d448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x73d448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x73d454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x73d454 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 62 | 0x73d458 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 63 | 0x73d458 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x73d458 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 65 | 0x73d458 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 66 | 0x73d45c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x73d45c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 68 | 0x73d460 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 69 | 0x73d460 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x73d460 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73d460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x4b, 8) | inferred |
| 72 | 0x73d464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x73d464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x73d468 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 75 | 0x73d468 | (unique, 0x10000135, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73d468 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73d468 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 78 | 0x73d468 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 79 | 0x73d46c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 80 | 0x73d46c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x970, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x970, 8) | inferred |
| 81 | 0x73d470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x73d470 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 83 | 0x73d474 | (register, 0x4040, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4)... | inferred |
| 84 | 0x73d478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x73d478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x73d488 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x73d488 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 88 | 0x73d494 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 89 | 0x73d498 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 90 | 0x73d49c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 91 | 0x73d49c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 92 | 0x73d4a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 93 | 0x73d4a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 94 | 0x73d4a4 | (ram, 0x32e6a0, 8)((unique, 0x1000025d, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000025d, 8) | inferred |
| 95 | 0x73d4a4 | (unique, 0x1000025d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000025d, 8) | (register, 0x4008, 8) | inferred |
| 96 | 0x73d4a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x73d4a8 | (unique, 0x10000165, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x73d4a8 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 99 | 0x73d4a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8), (const, 0x28, 8) | inferred |
| 100 | 0x73d4b0 | (register, 0x4040, 8) = int_or((unique, 0x10000265, 8), (const, 0x40000, 8)) | (register, 0x4040, 8) | (unique, 0x10000265, 8), (const, 0x40000, 8) | inferred |
| 101 | 0x73d4b0 | (unique, 0x10000265, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000265, 8) | (register, 0x4040, 8) | inferred |
| 102 | 0x73d4b4 | *((unique, 0xc200, 8)) = (unique, 0x1000026d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000026d, 8) | exact |
| 103 | 0x73d4b4 | (unique, 0x10000175, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x73d4b4 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 105 | 0x73d4b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x28, 8) | inferred |
| 106 | 0x73d4b4 | (unique, 0x1000026d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000026d, 8) | (register, 0x4040, 8) | inferred |
| 107 | 0x73d4b8 | (ram, 0x32b1e0, 8)((unique, 0x10000275, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000275, 8) | inferred |
| 108 | 0x73d4b8 | (unique, 0x10000275, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000275, 8) | (register, 0x4008, 8) | inferred |
| 109 | 0x73d4c0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x73d4c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 111 | 0x73d4d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x73d4d0 | return (unique, 0x10000255, 8) |  | (const, 0x0, 8), (unique, 0x10000255, 8) | inferred |
| 113 | 0x73d4d0 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x73d3b0\n0x73d3cc"]
    BB1["Block 1\n0x73d3d0\n0x73d3e8"]
    BB2["Block 2\n0x73d3e8\n0x73d3e8"]
    BB3["Block 3\n0x73d3e8\n0x73d3f8"]
    BB4["Block 4\n0x73d3fc\n0x73d4d0"]
    BB5["Block 5\n0x73d448\n0x73d4d0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d3b0 | 0x73d3cc | 0 | 2 |
| 1 | 0x73d3d0 | 0x73d3e8 | 1 | 2 |
| 2 | 0x73d3e8 | 0x73d3e8 | 1 | 1 |
| 3 | 0x73d3e8 | 0x73d3f8 | 2 | 2 |
| 4 | 0x73d3fc | 0x73d4d0 | 1 | 0 |
| 5 | 0x73d448 | 0x73d4d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73d3b0\n0x73d3cf"]
    BB1["Block 1\n0x73d3d0\n0x73d3fb"]
    BB2["Block 2\n0x73d3fc\n0x73d447"]
    BB3["Block 3\n0x73d448\n0x73d4bf"]
    BB4["Block 4\n0x73d4c0\n0x73d4d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d3b0 | 0x73d3cf | 8 |
| 1 | 0x73d3d0 | 0x73d3fb | 11 |
| 2 | 0x73d3fc | 0x73d447 | 19 |
| 3 | 0x73d448 | 0x73d4bf | 30 |
| 4 | 0x73d4c0 | 0x73d4d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseEntryExit * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327550, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0x1000018d, 8) |
| global_write | addr: (unique, 0x10000235, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000255 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    FindNearestDoor_callee["FindNearestDoor"]
    CreateNextSubTask -->|"call"| FindNearestDoor_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    Remove_callee["Remove"]
    CreateNextSubTask -->|"call"| Remove_callee
    Add_callee["Add"]
    CreateNextSubTask -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestDoor` | `CEntryExitManager` | `0x327550` | `0x73d3f0` | No | Yes | FindNearestDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x73d400` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73d408` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73d440` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73d474` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x73d4a4` | No | Yes | Remove |
| `Add` | `CWorld` | `0x32b1e0` | `0x73d4b8` | No | Yes | Add |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882df0` | — | — | INDIRECTION | No | Yes |
| `0x8fb658` | — | — | DATA | No | Yes |
| `0x939b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseEntryExit::CreateNextSubTask | CTaskComplexUseEntryExit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseEntryExit`

```mermaid
classDiagram
    class CTaskComplexUseEntryExit {
        CTaskComplex super_CTaskComplex
        CEntryExit * m_pEE
        CEntryExit * m_pSpawnEE
        uint8:1 m_bUsingEntryExit
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
        UseEntryExit()
        virtual ControlSubTask()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939aa8`
