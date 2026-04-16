# Function: `ClearCriminalsToKill`

> **Qualified Name:** `CCopPed::ClearCriminalsToKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69424c` |
| **Signature** | `void ClearCriminalsToKill(CCopPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCopPed` |
| **Class** | `CCopPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x69424c` .. `0x6943f7` |

## Function Metadata

**Comment:**

CopPed.cpp:651
DWARF DIE: d228f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearCriminalsToKill(CCopPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69424c
 * Qualified namespace: CCopPed
 * Class / struct (namespace): CCopPed
 * Signature: void ClearCriminalsToKill(CCopPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPed * * | CPed
 * TYPE: CCopPed * | CCopPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CopPed.cpp:651
   DWARF DIE: d228f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearCriminalsToKill(CCopPed * this) */

void __thiscall CCopPed::ClearCriminalsToKill(CCopPed *this)

{
  CPed **ppCVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_aCriminalsImAfter[0] != (CPed *)0x0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    ppCVar1 = this->m_aCriminalsImAfter;
    this->m_aCriminalsImAfter[0]->DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds;
    *(ulong *)&(*ppCVar1)->m_nPedFlags = *(ulong *)&(*ppCVar1)->m_nPedFlags & 0xffffffbfffffffff;
    (*ppCVar1)->fRemoveRangeMultiplier = 1.0;
    if (*ppCVar1 != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar1,(CEntity **)ppCVar1);
    }
    *ppCVar1 = (CPed *)0x0;
  }
  if (this->m_aCriminalsImAfter[1] != (CPed *)0x0) {
    ppCVar1 = this->m_aCriminalsImAfter + 1;
    this->m_aCriminalsImAfter[1]->DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds;
    *(ulong *)&(*ppCVar1)->m_nPedFlags = *(ulong *)&(*ppCVar1)->m_nPedFlags & 0xffffffbfffffffff;
    (*ppCVar1)->fRemoveRangeMultiplier = 1.0;
    if (*ppCVar1 != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar1,(CEntity **)ppCVar1);
    }
    *ppCVar1 = (CPed *)0x0;
  }
  if (this->m_aCriminalsImAfter[2] != (CPed *)0x0) {
    ppCVar1 = this->m_aCriminalsImAfter + 2;
    this->m_aCriminalsImAfter[2]->DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds;
    *(ulong *)&(*ppCVar1)->m_nPedFlags = *(ulong *)&(*ppCVar1)->m_nPedFlags & 0xffffffbfffffffff;
    (*ppCVar1)->fRemoveRangeMultiplier = 1.0;
    if (*ppCVar1 != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar1,(CEntity **)ppCVar1);
    }
    *ppCVar1 = (CPed *)0x0;
  }
  if (this->m_aCriminalsImAfter[3] != (CPed *)0x0) {
    ppCVar1 = this->m_aCriminalsImAfter + 3;
    this->m_aCriminalsImAfter[3]->DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds;
    *(ulong *)&(*ppCVar1)->m_nPedFlags = *(ulong *)&(*ppCVar1)->m_nPedFlags & 0xffffffbfffffffff;
    (*ppCVar1)->fRemoveRangeMultiplier = 1.0;
    if (*ppCVar1 != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar1,(CEntity **)ppCVar1);
    }
    *ppCVar1 = (CPed *)0x0;
  }
  if (this->m_aCriminalsImAfter[4] != (CPed *)0x0) {
    ppCVar1 = this->m_aCriminalsImAfter + 4;
    this->m_aCriminalsImAfter[4]->DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds;
    *(ulong *)&(*ppCVar1)->m_nPedFlags = *(ulong *)&(*ppCVar1)->m_nPedFlags & 0xffffffbfffffffff;
    (*ppCVar1)->fRemoveRangeMultiplier = 1.0;
    if (*ppCVar1 != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppCVar1,(CEntity **)ppCVar1);
    }
    *ppCVar1 = (CPed *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69425c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69425c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x694260` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x694260` | **CBRANCH** | `` | `(ram, 0x6942ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69426c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x694274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 6 | `0x694274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x694274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x694278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 9 | `0x69427c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x694280` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8)` | Load value from memory address |
| 11 | `0x694280` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x694284` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 13 | `0x694288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x4048, 8)` | Store value to memory address |
| 14 | `0x694288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x694288` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x69428c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 17 | `0x694294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 18 | `0x694294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x694294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x978, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x694298` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 21 | `0x69429c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x69429c` | **CBRANCH** | `` | `(ram, 0x6942a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6942a4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000018f, 8), (unique, 0x10000197, 8)` | Direct function call |
| 24 | `0x6942a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6942a4` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x6942a4` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x6942a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x6942a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6942a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6942ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6942ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6942ac` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6942ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6942b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6942b0` | **CBRANCH** | `` | `(ram, 0x6942fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6942bc` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6942bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6942c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 39 | `0x6942c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6942c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6942c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 42 | `0x6942cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6942d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 44 | `0x6942d0` | **CAST** | `(unique, 0x1000019f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x6942d4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 46 | `0x6942d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x4048, 8)` | Store value to memory address |
| 47 | `0x6942d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6942d8` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x6942dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 50 | `0x6942e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 51 | `0x6942e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6942e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x978, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6942e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x6942ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6942ec` | **CBRANCH** | `` | `(ram, 0x6942f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6942f4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001af, 8), (unique, 0x100001b7, 8)` | Direct function call |
| 57 | `0x6942f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6942f4` | **CAST** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x6942f4` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x6942f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x6942f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6942f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6942fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6942fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6942fc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6942fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x694300` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x694300` | **CBRANCH** | `` | `(ram, 0x69434c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x69430c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x69430c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a7, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x694314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 72 | `0x694314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x694314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x694318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 75 | `0x69431c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x694320` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 77 | `0x694320` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x694324` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 79 | `0x694328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x4048, 8)` | Store value to memory address |
| 80 | `0x694328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x694328` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x69432c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 83 | `0x694334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 84 | `0x694334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x694334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x978, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x694338` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 87 | `0x69433c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x69433c` | **CBRANCH** | `` | `(ram, 0x694348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x694344` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001cf, 8), (unique, 0x100001d7, 8)` | Direct function call |
| 90 | `0x694344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x694344` | **CAST** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x694344` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x694348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x694348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x694348` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x69434c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x69434c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x69434c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x69434c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x694350` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x694350` | **CBRANCH** | `` | `(ram, 0x69439c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x69435c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x69435c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000df, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x694364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 105 | `0x694364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x694364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x694368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 108 | `0x69436c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x694370` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 110 | `0x694370` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x694374` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 112 | `0x694378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x4048, 8)` | Store value to memory address |
| 113 | `0x694378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x694378` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x69437c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 116 | `0x694384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 117 | `0x694384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x694384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x978, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x694388` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 120 | `0x69438c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x69438c` | **CBRANCH** | `` | `(ram, 0x694398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x694394` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001ef, 8), (unique, 0x100001f7, 8)` | Direct function call |
| 123 | `0x694394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x694394` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 125 | `0x694394` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 126 | `0x694398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x694398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x694398` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x69439c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x69439c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x69439c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x69439c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6943a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x6943a0` | **CBRANCH** | `` | `(ram, 0x6943ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6943ac` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6943ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000117, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6943b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 138 | `0x6943b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6943b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6943b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 141 | `0x6943bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6943c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 143 | `0x6943c0` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x6943c4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 145 | `0x6943c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (register, 0x4048, 8)` | Store value to memory address |
| 146 | `0x6943c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6943c8` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x6943cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 149 | `0x6943d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 150 | `0x6943d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6943d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x978, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6943d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 153 | `0x6943dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x6943dc` | **CBRANCH** | `` | `(ram, 0x6943e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6943e4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000020f, 8), (unique, 0x10000217, 8)` | Direct function call |
| 156 | `0x6943e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6943e4` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 158 | `0x6943e4` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 159 | `0x6943e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 160 | `0x6943e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6943e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6943ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6943f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x6943f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 40 | 670 | 630 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 90 | 674 | 584 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 140 | 678 | 538 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 190 | 682 | 492 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 240 | 686 | 446 |
| this | (register, 0x4000, 8) | ? | — | 626 | 654 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCopPed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 40

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69424c | — |
| block_1 | BlockNode | B1 | 0x694264 | — |
| block_2 | BlockNode | B2 | 0x6942a0 | — |
| block_3 | BlockNode | B3 | 0x6942a8 | — |
| block_4 | BlockNode | B4 | 0x6942ac | — |
| block_5 | BlockNode | B5 | 0x6942b4 | — |
| block_6 | BlockNode | B6 | 0x6942f0 | — |
| block_7 | BlockNode | B7 | 0x6942f8 | — |
| block_8 | BlockNode | B8 | 0x6942fc | — |
| block_9 | BlockNode | B9 | 0x694304 | — |
| block_10 | BlockNode | B10 | 0x694340 | — |
| block_11 | BlockNode | B11 | 0x694348 | — |
| block_12 | BlockNode | B12 | 0x69434c | — |
| block_13 | BlockNode | B13 | 0x694354 | — |
| block_14 | BlockNode | B14 | 0x694390 | — |
| block_15 | BlockNode | B15 | 0x694398 | — |
| block_16 | BlockNode | B16 | 0x69439c | — |
| block_17 | BlockNode | B17 | 0x6943a4 | — |
| block_18 | BlockNode | B18 | 0x6943e0 | — |
| block_19 | BlockNode | B19 | 0x6943e8 | — |
| block_20 | BlockNode | B20 | 0x6943ec | — |
| stmt_0 | StmtNode | load | 0x69425c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69425c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x694260 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x694260 | 3 |
| expr_7 | ExprNode | None (ram, 0x6942ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x69426c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_10 | StmtNode | store | 0x694274 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x694274 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x694274 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6b8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x694278 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69427c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | load | 0x694280 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000017f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x694280 | 11 |
| expr_23 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x694284 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_26 | StmtNode | store | 0x694288 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x694288 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x694288 | 15 |
| expr_31 | ExprNode | (unique, 0x10000187, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x69428c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | store | 0x694294 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x694294 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x694294 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x978, 8) | — | — |
| stmt_40 | StmtNode | load | 0x694298 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69429c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x69429c | 22 |
| expr_45 | ExprNode | None (ram, 0x6942a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6942a4 | 23 |
| expr_47 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000018f, 8), (unique, 0x10000197, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6942a4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6942a4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6942a4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000197, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6942a8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6942a8 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6942a8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | load | 0x6942ac | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6942ac | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6942ac | 32 |
| expr_65 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6942ac | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6942b0 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6942b0 | 35 |
| expr_71 | ExprNode | None (ram, 0x6942fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6942bc | 36 |
| expr_73 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6942bc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6942c4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6942c4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6942c4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6b8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6942c8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6942cc | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6942d0 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6942d0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6942d4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6942d8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6942d8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6942d8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6942dc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6942e4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6942e4 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6942e4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x978, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6942e8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6942ec | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6942ec | 55 |
| expr_111 | ExprNode | None (ram, 0x6942f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x6942f4 | 56 |
| expr_113 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001af, 8), (unique, 0x100001b7, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6942f4 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6942f4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6942f4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6942f8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6942f8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6942f8 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_126 | StmtNode | load | 0x6942fc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6942fc | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6942fc | 65 |
| expr_131 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6942fc | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x694300 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x694300 | 68 |
| expr_137 | ExprNode | None (ram, 0x69434c, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x69430c | 69 |
| expr_139 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69430c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a7, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x694314 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x694314 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x694314 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6b8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x694318 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x69431c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_152 | StmtNode | load | 0x694320 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x694320 | 77 |
| expr_155 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x694324 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_158 | StmtNode | store | 0x694328 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x694328 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x694328 | 81 |
| expr_163 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x69432c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | store | 0x694334 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x694334 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x694334 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x978, 8) | — | — |
| stmt_172 | StmtNode | load | 0x694338 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69433c | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x69433c | 88 |
| expr_177 | ExprNode | None (ram, 0x694348, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | call | 0x694344 | 89 |
| expr_179 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x694344 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x694344 | 91 |
| expr_183 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x694344 | 92 |
| expr_185 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | store | 0x694348 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x694348 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x694348 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | load | 0x69434c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69434c | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x69434c | 98 |
| expr_197 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x69434c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x694350 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x694350 | 101 |
| expr_203 | ExprNode | None (ram, 0x69439c, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x69435c | 102 |
| expr_205 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69435c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000df, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x694364 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x694364 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x694364 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6b8, 8) | — | — |
| stmt_214 | StmtNode | load | 0x694368 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69436c | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_218 | StmtNode | load | 0x694370 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x694370 | 110 |
| expr_221 | ExprNode | (unique, 0x100001df, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x694374 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_224 | StmtNode | store | 0x694378 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x694378 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x694378 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | load | 0x69437c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | store | 0x694384 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x694384 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x694384 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x978, 8) | — | — |
| stmt_238 | StmtNode | load | 0x694388 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x69438c | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x69438c | 121 |
| expr_243 | ExprNode | None (ram, 0x694398, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | call | 0x694394 | 122 |
| expr_245 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001ef, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x694394 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x694394 | 124 |
| expr_249 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x694394 | 125 |
| expr_251 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | store | 0x694398 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x694398 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x694398 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | load | 0x69439c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x69439c | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x69439c | 131 |
| expr_263 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x69439c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6943a0 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x6943a0 | 134 |
| expr_269 | ExprNode | None (ram, 0x6943ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6943ac | 135 |
| expr_271 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6943ac | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000117, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | store | 0x6943b4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6943b4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6943b4 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6b8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6943b8 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6943bc | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6943c0 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6943c0 | 143 |
| expr_287 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6943c4 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_290 | StmtNode | store | 0x6943c8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (register, 0x4048, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6943c8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6943c8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000207, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6943cc | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | store | 0x6943d4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6943d4 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x103, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6943d4 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x978, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6943d8 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6943dc | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x6943dc | 154 |
| expr_309 | ExprNode | None (ram, 0x6943e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | call | 0x6943e4 | 155 |
| expr_311 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000020f, 8), (unique, 0x10000217, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6943e4 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6943e4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6943e4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000217, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | store | 0x6943e8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6943e8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6943e8 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6943ec | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_326 | StmtNode | return | 0x6943f4 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6943f4 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69425c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69425c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 2 | 0x694260 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x694260 | if ((unique, 0x31600, 1)) goto (ram, 0x6942ac, 1) |  | (ram, 0x6942ac, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x69426c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 5 | 0x694274 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 6 | 0x694274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 7 | 0x694274 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6b8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6b8, 8) | inferred |
| 8 | 0x694278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 9 | 0x69427c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 10 | 0x694280 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000017f, 8) | exact |
| 11 | 0x694280 | (unique, 0x1000017f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017f, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x694284 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 13 | 0x694288 | *((unique, 0x10000187, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x4048, 8) | exact |
| 14 | 0x694288 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 15 | 0x694288 | (unique, 0x10000187, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000187, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x69428c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 17 | 0x694294 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 18 | 0x694294 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 19 | 0x694294 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x978, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x978, 8) | inferred |
| 20 | 0x694298 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 21 | 0x69429c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x69429c | if ((unique, 0x31600, 1)) goto (ram, 0x6942a8, 1) |  | (ram, 0x6942a8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6942a4 | (ram, 0x32e120, 8)((unique, 0x1000018f, 8), (unique, 0x10000197, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000018f, 8), (unique, 0x10000197, 8) | inferred |
| 24 | 0x6942a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 25 | 0x6942a4 | (unique, 0x1000018f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x6942a4 | (unique, 0x10000197, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000197, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x6942a8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 28 | 0x6942a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 29 | 0x6942a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 30 | 0x6942ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6942ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 32 | 0x6942ac | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 33 | 0x6942ac | (unique, 0xc200, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6942b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6942b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6942fc, 1) |  | (ram, 0x6942fc, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x6942bc | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 37 | 0x6942bc | (unique, 0x23700, 8) = ptradd((unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6942c4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 39 | 0x6942c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 40 | 0x6942c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6b8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6b8, 8) | inferred |
| 41 | 0x6942c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 42 | 0x6942cc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 43 | 0x6942d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 44 | 0x6942d0 | (unique, 0x1000019f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019f, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6942d4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 46 | 0x6942d8 | *((unique, 0x100001a7, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x4048, 8) | exact |
| 47 | 0x6942d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 48 | 0x6942d8 | (unique, 0x100001a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a7, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x6942dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 50 | 0x6942e4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 51 | 0x6942e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 52 | 0x6942e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x978, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x978, 8) | inferred |
| 53 | 0x6942e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x6942ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6942ec | if ((unique, 0x31600, 1)) goto (ram, 0x6942f8, 1) |  | (ram, 0x6942f8, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x6942f4 | (ram, 0x32e120, 8)((unique, 0x100001af, 8), (unique, 0x100001b7, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001af, 8), (unique, 0x100001b7, 8) | inferred |
| 57 | 0x6942f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 58 | 0x6942f4 | (unique, 0x100001af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x6942f4 | (unique, 0x100001b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b7, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x6942f8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 61 | 0x6942f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 62 | 0x6942f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 63 | 0x6942fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6942fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 65 | 0x6942fc | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 66 | 0x6942fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000097, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 67 | 0x694300 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x694300 | if ((unique, 0x31600, 1)) goto (ram, 0x69434c, 1) |  | (ram, 0x69434c, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x69430c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 70 | 0x69430c | (unique, 0x23700, 8) = ptradd((unique, 0x100000a7, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a7, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 71 | 0x694314 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 72 | 0x694314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 73 | 0x694314 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6b8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6b8, 8) | inferred |
| 74 | 0x694318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 75 | 0x69431c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 76 | 0x694320 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 77 | 0x694320 | (unique, 0x100001bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001bf, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x694324 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 79 | 0x694328 | *((unique, 0x100001c7, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x4048, 8) | exact |
| 80 | 0x694328 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 81 | 0x694328 | (unique, 0x100001c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c7, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x69432c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 83 | 0x694334 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 84 | 0x694334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 85 | 0x694334 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x978, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x978, 8) | inferred |
| 86 | 0x694338 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 87 | 0x69433c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x69433c | if ((unique, 0x31600, 1)) goto (ram, 0x694348, 1) |  | (ram, 0x694348, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x694344 | (ram, 0x32e120, 8)((unique, 0x100001cf, 8), (unique, 0x100001d7, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001cf, 8), (unique, 0x100001d7, 8) | inferred |
| 90 | 0x694344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 91 | 0x694344 | (unique, 0x100001cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x694344 | (unique, 0x100001d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d7, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x694348 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 94 | 0x694348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 95 | 0x694348 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 96 | 0x69434c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x69434c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 98 | 0x69434c | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 99 | 0x69434c | (unique, 0xc200, 8) = ptradd((unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 100 | 0x694350 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x694350 | if ((unique, 0x31600, 1)) goto (ram, 0x69439c, 1) |  | (ram, 0x69439c, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x69435c | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 103 | 0x69435c | (unique, 0x23700, 8) = ptradd((unique, 0x100000df, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000df, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 104 | 0x694364 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 105 | 0x694364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 106 | 0x694364 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6b8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6b8, 8) | inferred |
| 107 | 0x694368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 108 | 0x69436c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 109 | 0x694370 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 110 | 0x694370 | (unique, 0x100001df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001df, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x694374 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 112 | 0x694378 | *((unique, 0x100001e7, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x4048, 8) | exact |
| 113 | 0x694378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 114 | 0x694378 | (unique, 0x100001e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e7, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x69437c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 116 | 0x694384 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 117 | 0x694384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 118 | 0x694384 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x978, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x978, 8) | inferred |
| 119 | 0x694388 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 120 | 0x69438c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x69438c | if ((unique, 0x31600, 1)) goto (ram, 0x694398, 1) |  | (ram, 0x694398, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x694394 | (ram, 0x32e120, 8)((unique, 0x100001ef, 8), (unique, 0x100001f7, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001ef, 8), (unique, 0x100001f7, 8) | inferred |
| 123 | 0x694394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 124 | 0x694394 | (unique, 0x100001ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x694394 | (unique, 0x100001f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f7, 8) | (unique, 0x23700, 8) | inferred |
| 126 | 0x694398 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 127 | 0x694398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 128 | 0x694398 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 129 | 0x69439c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x69439c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 131 | 0x69439c | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 132 | 0x69439c | (unique, 0xc200, 8) = ptradd((unique, 0x10000107, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6943a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6943a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6943ec, 1) |  | (ram, 0x6943ec, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x6943ac | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 136 | 0x6943ac | (unique, 0x23700, 8) = ptradd((unique, 0x10000117, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000117, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6943b4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 138 | 0x6943b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 139 | 0x6943b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6b8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6b8, 8) | inferred |
| 140 | 0x6943b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 141 | 0x6943bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 142 | 0x6943c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 143 | 0x6943c0 | (unique, 0x100001ff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ff, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x6943c4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 145 | 0x6943c8 | *((unique, 0x10000207, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (register, 0x4048, 8) | exact |
| 146 | 0x6943c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 147 | 0x6943c8 | (unique, 0x10000207, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000207, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x6943cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 149 | 0x6943d4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 150 | 0x6943d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x103, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x103, 4) | inferred |
| 151 | 0x6943d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x978, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x978, 8) | inferred |
| 152 | 0x6943d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 153 | 0x6943dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6943dc | if ((unique, 0x31600, 1)) goto (ram, 0x6943e8, 1) |  | (ram, 0x6943e8, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x6943e4 | (ram, 0x32e120, 8)((unique, 0x1000020f, 8), (unique, 0x10000217, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000020f, 8), (unique, 0x10000217, 8) | inferred |
| 156 | 0x6943e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 157 | 0x6943e4 | (unique, 0x1000020f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8) | inferred |
| 158 | 0x6943e4 | (unique, 0x10000217, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000217, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x6943e8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 160 | 0x6943e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 161 | 0x6943e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 162 | 0x6943ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 163 | 0x6943f4 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x6943f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x69424c\n0x694260"]
    BB1["Block 1\n0x694264\n0x69429c"]
    BB2["Block 2\n0x6942a0\n0x6942a4"]
    BB3["Block 3\n0x6942a8\n0x6942a8"]
    BB4["Block 4\n0x6942ac\n0x6942b0"]
    BB5["Block 5\n0x6942b4\n0x6942ec"]
    BB6["Block 6\n0x6942f0\n0x6942f4"]
    BB7["Block 7\n0x6942f8\n0x6942f8"]
    BB8["Block 8\n0x6942fc\n0x694300"]
    BB9["Block 9\n0x694304\n0x69433c"]
    BB10["Block 10\n0x694340\n0x694344"]
    BB11["Block 11\n0x694348\n0x694348"]
    BB12["Block 12\n0x69434c\n0x694350"]
    BB13["Block 13\n0x694354\n0x69438c"]
    BB14["Block 14\n0x694390\n0x694394"]
    BB15["Block 15\n0x694398\n0x694398"]
    BB16["Block 16\n0x69439c\n0x6943a0"]
    BB17["Block 17\n0x6943a4\n0x6943dc"]
    BB18["Block 18\n0x6943e0\n0x6943e4"]
    BB19["Block 19\n0x6943e8\n0x6943e8"]
    BB20["Block 20\n0x6943ec\n0x6943f4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69424c | 0x694260 | 0 | 2 |
| 1 | 0x694264 | 0x69429c | 1 | 2 |
| 2 | 0x6942a0 | 0x6942a4 | 1 | 1 |
| 3 | 0x6942a8 | 0x6942a8 | 2 | 1 |
| 4 | 0x6942ac | 0x6942b0 | 2 | 2 |
| 5 | 0x6942b4 | 0x6942ec | 1 | 2 |
| 6 | 0x6942f0 | 0x6942f4 | 1 | 1 |
| 7 | 0x6942f8 | 0x6942f8 | 2 | 1 |
| 8 | 0x6942fc | 0x694300 | 2 | 2 |
| 9 | 0x694304 | 0x69433c | 1 | 2 |
| 10 | 0x694340 | 0x694344 | 1 | 1 |
| 11 | 0x694348 | 0x694348 | 2 | 1 |
| 12 | 0x69434c | 0x694350 | 2 | 2 |
| 13 | 0x694354 | 0x69438c | 1 | 2 |
| 14 | 0x694390 | 0x694394 | 1 | 1 |
| 15 | 0x694398 | 0x694398 | 2 | 1 |
| 16 | 0x69439c | 0x6943a0 | 2 | 2 |
| 17 | 0x6943a4 | 0x6943dc | 1 | 2 |
| 18 | 0x6943e0 | 0x6943e4 | 1 | 1 |
| 19 | 0x6943e8 | 0x6943e8 | 2 | 1 |
| 20 | 0x6943ec | 0x6943f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x69424c\n0x694263"]
    BB1["Block 1\n0x694264\n0x69429f"]
    BB2["Block 2\n0x6942a0\n0x6942a7"]
    BB3["Block 3\n0x6942a8\n0x6942ab"]
    BB4["Block 4\n0x6942ac\n0x6942b3"]
    BB5["Block 5\n0x6942b4\n0x6942ef"]
    BB6["Block 6\n0x6942f0\n0x6942f7"]
    BB7["Block 7\n0x6942f8\n0x6942fb"]
    BB8["Block 8\n0x6942fc\n0x694303"]
    BB9["Block 9\n0x694304\n0x69433f"]
    BB10["Block 10\n0x694340\n0x694347"]
    BB11["Block 11\n0x694348\n0x69434b"]
    BB12["Block 12\n0x69434c\n0x694353"]
    BB13["Block 13\n0x694354\n0x69438f"]
    BB14["Block 14\n0x694390\n0x694397"]
    BB15["Block 15\n0x694398\n0x69439b"]
    BB16["Block 16\n0x69439c\n0x6943a3"]
    BB17["Block 17\n0x6943a4\n0x6943df"]
    BB18["Block 18\n0x6943e0\n0x6943e7"]
    BB19["Block 19\n0x6943e8\n0x6943eb"]
    BB20["Block 20\n0x6943ec\n0x6943f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69424c | 0x694263 | 6 |
| 1 | 0x694264 | 0x69429f | 15 |
| 2 | 0x6942a0 | 0x6942a7 | 2 |
| 3 | 0x6942a8 | 0x6942ab | 1 |
| 4 | 0x6942ac | 0x6942b3 | 2 |
| 5 | 0x6942b4 | 0x6942ef | 15 |
| 6 | 0x6942f0 | 0x6942f7 | 2 |
| 7 | 0x6942f8 | 0x6942fb | 1 |
| 8 | 0x6942fc | 0x694303 | 2 |
| 9 | 0x694304 | 0x69433f | 15 |
| 10 | 0x694340 | 0x694347 | 2 |
| 11 | 0x694348 | 0x69434b | 1 |
| 12 | 0x69434c | 0x694353 | 2 |
| 13 | 0x694354 | 0x69438f | 15 |
| 14 | 0x694390 | 0x694397 | 2 |
| 15 | 0x694398 | 0x69439b | 1 |
| 16 | 0x69439c | 0x6943a3 | 2 |
| 17 | 0x6943a4 | 0x6943df | 15 |
| 18 | 0x6943e0 | 0x6943e7 | 2 |
| 19 | 0x6943e8 | 0x6943eb | 1 |
| 20 | 0x6943ec | 0x6943f7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCopPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearCriminalsToKill["ClearCriminalsToKill"]
    _CCopPed_caller["~CCopPed"]
    _CCopPed_caller --> ClearCriminalsToKill
    _CCopPed_caller["~CCopPed"]
    _CCopPed_caller --> ClearCriminalsToKill
    CleanUpOldReference_callee["CleanUpOldReference"]
    ClearCriminalsToKill -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ClearCriminalsToKill -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ClearCriminalsToKill -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ClearCriminalsToKill -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ClearCriminalsToKill -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CCopPed` | `CCopPed` | `0x6943f8` |
| `~CCopPed` | `CCopPed` | `0x6941e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6942a4` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6942f4` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x694344` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x694394` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6943e4` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c9d8` | — | — | INDIRECTION | No | Yes |
| `0x8e1c48` | — | — | DATA | No | Yes |
| `0x694238` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694448` | CCopPed::~CCopPed | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCopPed::ClearCriminalsToKill | CCopPed | WRITE | Yes | Yes |

## Class Context: `CCopPed`

```mermaid
classDiagram
    class CCopPed {
        CPed super_CPed
        bool m_bRoadBlockCop
        bool m_bRemoveIfNonVisible
        undefined ?
        undefined ?
        AddCriminalToKill()
        CCopPed()
        SetPartner()
        CCopPed()
        virtual ~CCopPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931c80`
