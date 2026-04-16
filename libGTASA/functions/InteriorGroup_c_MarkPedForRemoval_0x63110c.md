# Function: `MarkPedForRemoval`

> **Qualified Name:** `InteriorGroup_c::MarkPedForRemoval`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63110c` |
| **Signature** | `void MarkPedForRemoval(InteriorGroup_c * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x63110c` .. `0x631207` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:392
DWARF DIE: b49bdb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void MarkPedForRemoval(InteriorGroup_c * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63110c
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void MarkPedForRemoval(InteriorGroup_c * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CPed * * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:392
   DWARF DIE: b49bdb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void MarkPedForRemoval(InteriorGroup_c * this, CPed * pPed) */

void __thiscall InteriorGroup_c::MarkPedForRemoval(InteriorGroup_c *this,CPed *pPed)

{
  CPed **ppCVar1;
  
  ppCVar1 = this->m_pPedsToRemove;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ((*ppCVar1 != (CPed *)0x0) && (ppCVar1 = this->m_pPedsToRemove + 1, *ppCVar1 != (CPed *)0x0)) {
    if (this->m_pPedsToRemove[2] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 2;
    }
    else if (this->m_pPedsToRemove[3] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 3;
    }
    else if (this->m_pPedsToRemove[4] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 4;
    }
    else if (this->m_pPedsToRemove[5] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 5;
    }
    else if (this->m_pPedsToRemove[6] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 6;
    }
    else if (this->m_pPedsToRemove[7] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 7;
    }
    else if (this->m_pPedsToRemove[8] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 8;
    }
    else if (this->m_pPedsToRemove[9] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 9;
    }
    else if (this->m_pPedsToRemove[10] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 10;
    }
    else if (this->m_pPedsToRemove[0xb] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 0xb;
    }
    else if (this->m_pPedsToRemove[0xc] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 0xc;
    }
    else if (this->m_pPedsToRemove[0xd] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 0xd;
    }
    else if (this->m_pPedsToRemove[0xe] == (CPed *)0x0) {
      ppCVar1 = this->m_pPedsToRemove + 0xe;
    }
    else {
      if (this->m_pPedsToRemove[0xf] != (CPed *)0x0) {
        return;
      }
      ppCVar1 = this->m_pPedsToRemove + 0xf;
    }
  }
  *ppCVar1 = pPed;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x631110` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1 | `0x631110` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x631114` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x631114` | **CBRANCH** | `` | `(ram, 0x631200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x63111c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x63111c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63111c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000000a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x631120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x631120` | **CBRANCH** | `` | `(ram, 0x631200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x631124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x631124` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x631124` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x631128` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x631128` | **CBRANCH** | `` | `(ram, 0x63119c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x63112c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x63112c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63112c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x631130` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x631130` | **CBRANCH** | `` | `(ram, 0x6311a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x631134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x631134` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x631134` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x631138` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x631138` | **CBRANCH** | `` | `(ram, 0x6311ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x63113c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x63113c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63113c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x631140` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x631140` | **CBRANCH** | `` | `(ram, 0x6311b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x631144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x631144` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x631144` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x631148` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x631148` | **CBRANCH** | `` | `(ram, 0x6311bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x63114c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x63114c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63114c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x631150` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x631150` | **CBRANCH** | `` | `(ram, 0x6311c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x631154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x631154` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x631154` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x631158` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x631158` | **CBRANCH** | `` | `(ram, 0x6311cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x63115c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x63115c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63115c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x631160` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x631160` | **CBRANCH** | `` | `(ram, 0x6311d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x631164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x631164` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x631164` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x631168` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x631168` | **CBRANCH** | `` | `(ram, 0x6311dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x63116c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x63116c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63116c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x631170` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x631170` | **CBRANCH** | `` | `(ram, 0x6311e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x631174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x631174` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x631174` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x631178` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x631178` | **CBRANCH** | `` | `(ram, 0x6311ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x63117c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x63117c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x63117c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x631180` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x631180` | **CBRANCH** | `` | `(ram, 0x6311f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x631184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x631184` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x631184` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x631188` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x631188` | **CBRANCH** | `` | `(ram, 0x6311fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x63118c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x63118c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x63118c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x631190` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x631190` | **CBRANCH** | `` | `(ram, 0x631204, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x631194` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x631194` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000fa, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x631198` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 82 | `0x63119c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63119c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000010a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6311a0` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 85 | `0x6311a4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6311a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6311a8` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 88 | `0x6311ac` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6311ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6311b0` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 91 | `0x6311b4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6311b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000013a, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6311b8` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 94 | `0x6311bc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6311bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000014a, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6311c0` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 97 | `0x6311c4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6311c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015a, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6311c8` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 100 | `0x6311cc` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6311cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6311d0` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 103 | `0x6311d4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6311d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000017a, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6311d8` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 106 | `0x6311dc` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6311dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6311e0` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 109 | `0x6311e4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6311e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019a, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6311e8` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 112 | `0x6311ec` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6311ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001aa, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6311f0` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 115 | `0x6311f4` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6311f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ba, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6311f8` | **BRANCH** | `` | `(ram, 0x631200, 1)` | Unconditional jump to target address |
| 118 | `0x6311fc` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6311fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ca, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x631200` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 121 | `0x631200` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x631204` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x631204` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 207 | 264 | 57 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 281 | 81 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 294 | 94 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 293 | 93 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 292 | 92 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 291 | 91 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 290 | 90 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 289 | 89 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 288 | 88 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 287 | 87 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 286 | 86 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 285 | 85 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 284 | 84 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 283 | 83 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 200 | 282 | 82 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 75 | 200 | 125 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 2 | 207 | 205 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 7 | 266 | 259 |
| pPed | (register, 0x4008, 8) | ? | — | 75 | 75 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (register, 0x4040, 8) | 0x631200 | STORE@0x631200 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 67

## Decompiler AST

Nodes: 281 | Edges: 280

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63110c | — |
| block_1 | BlockNode | B1 | 0x631118 | — |
| block_2 | BlockNode | B2 | 0x631124 | — |
| block_3 | BlockNode | B3 | 0x63119c | — |
| block_4 | BlockNode | B4 | 0x63112c | — |
| block_5 | BlockNode | B5 | 0x6311a4 | — |
| block_6 | BlockNode | B6 | 0x631134 | — |
| block_7 | BlockNode | B7 | 0x6311ac | — |
| block_8 | BlockNode | B8 | 0x63113c | — |
| block_9 | BlockNode | B9 | 0x6311b4 | — |
| block_10 | BlockNode | B10 | 0x631144 | — |
| block_11 | BlockNode | B11 | 0x6311bc | — |
| block_12 | BlockNode | B12 | 0x63114c | — |
| block_13 | BlockNode | B13 | 0x6311c4 | — |
| block_14 | BlockNode | B14 | 0x631154 | — |
| block_15 | BlockNode | B15 | 0x6311cc | — |
| block_16 | BlockNode | B16 | 0x63115c | — |
| block_17 | BlockNode | B17 | 0x6311d4 | — |
| block_18 | BlockNode | B18 | 0x631164 | — |
| block_19 | BlockNode | B19 | 0x6311dc | — |
| block_20 | BlockNode | B20 | 0x63116c | — |
| block_21 | BlockNode | B21 | 0x6311e4 | — |
| block_22 | BlockNode | B22 | 0x631174 | — |
| block_23 | BlockNode | B23 | 0x6311ec | — |
| block_24 | BlockNode | B24 | 0x63117c | — |
| block_25 | BlockNode | B25 | 0x6311f4 | — |
| block_26 | BlockNode | B26 | 0x631184 | — |
| block_27 | BlockNode | B27 | 0x6311fc | — |
| block_28 | BlockNode | B28 | 0x63118c | — |
| block_29 | BlockNode | B29 | 0x631204 | — |
| block_30 | BlockNode | B30 | 0x631194 | — |
| block_31 | BlockNode | B31 | 0x631200 | — |
| stmt_0 | StmtNode | load | 0x631110 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x631110 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x631114 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x631114 | 3 |
| expr_7 | ExprNode | None (ram, 0x631200, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x63111c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63111c | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63111c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x631120 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x631120 | 8 |
| expr_17 | ExprNode | None (ram, 0x631200, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x631124 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x631124 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x631124 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x631128 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x631128 | 13 |
| expr_27 | ExprNode | None (ram, 0x63119c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x63112c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63112c | 15 |
| expr_31 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63112c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x631130 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x631130 | 18 |
| expr_37 | ExprNode | None (ram, 0x6311a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x631134 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x631134 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x631134 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x631138 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x631138 | 23 |
| expr_47 | ExprNode | None (ram, 0x6311ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x63113c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63113c | 25 |
| expr_51 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63113c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x631140 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x631140 | 28 |
| expr_57 | ExprNode | None (ram, 0x6311b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x631144 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x631144 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x631144 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x631148 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x631148 | 33 |
| expr_67 | ExprNode | None (ram, 0x6311bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x63114c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63114c | 35 |
| expr_71 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63114c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x631150 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x631150 | 38 |
| expr_77 | ExprNode | None (ram, 0x6311c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x631154 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x631154 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x631154 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x631158 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x631158 | 43 |
| expr_87 | ExprNode | None (ram, 0x6311cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x63115c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63115c | 45 |
| expr_91 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63115c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x631160 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x631160 | 48 |
| expr_97 | ExprNode | None (ram, 0x6311d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x631164 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x631164 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x631164 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x631168 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x631168 | 53 |
| expr_107 | ExprNode | None (ram, 0x6311dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x63116c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63116c | 55 |
| expr_111 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63116c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x631170 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x631170 | 58 |
| expr_117 | ExprNode | None (ram, 0x6311e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x631174 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x631174 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x631174 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x631178 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x631178 | 63 |
| expr_127 | ExprNode | None (ram, 0x6311ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x63117c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63117c | 65 |
| expr_131 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63117c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x631180 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x631180 | 68 |
| expr_137 | ExprNode | None (ram, 0x6311f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x631184 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x631184 | 70 |
| expr_141 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x631184 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x631188 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x631188 | 73 |
| expr_147 | ExprNode | None (ram, 0x6311fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x63118c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63118c | 75 |
| expr_151 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63118c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x631190 | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x631190 | 78 |
| expr_157 | ExprNode | None (ram, 0x631204, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x631194 | 79 |
| expr_159 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x631194 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fa, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x631198 | 81 |
| expr_163 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x63119c | 82 |
| expr_165 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63119c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010a, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6311a0 | 84 |
| expr_169 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6311a4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6311a4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6311a8 | 87 |
| expr_175 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6311ac | 88 |
| expr_177 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6311ac | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012a, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x6311b0 | 90 |
| expr_181 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6311b4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6311b4 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013a, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6311b8 | 93 |
| expr_187 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6311bc | 94 |
| expr_189 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6311bc | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014a, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6311c0 | 96 |
| expr_193 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6311c4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6311c4 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015a, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6311c8 | 99 |
| expr_199 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6311cc | 100 |
| expr_201 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6311cc | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016a, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6311d0 | 102 |
| expr_205 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6311d4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6311d4 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017a, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x6311d8 | 105 |
| expr_211 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6311dc | 106 |
| expr_213 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6311dc | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6311e0 | 108 |
| expr_217 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6311e4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6311e4 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019a, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x6311e8 | 111 |
| expr_223 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6311ec | 112 |
| expr_225 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6311ec | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001aa, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x6311f0 | 114 |
| expr_229 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6311f4 | 115 |
| expr_231 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6311f4 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ba, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6311f8 | 117 |
| expr_235 | ExprNode | None (ram, 0x631200, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6311fc | 118 |
| expr_237 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6311fc | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ca, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | store | 0x631200 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x631200 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (unique, ... | — | — |
| stmt_244 | StmtNode | return | 0x631204 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | return | 0x631204 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x631110 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 1 | 0x631110 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 2 | 0x631114 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x631114 | if ((unique, 0x31600, 1)) goto (ram, 0x631200, 1) |  | (ram, 0x631200, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x63111c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x63111c | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 6 | 0x63111c | (register, 0x4040, 8) = ptradd((unique, 0x1000000a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000000a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x631120 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x631120 | if ((unique, 0x31600, 1)) goto (ram, 0x631200, 1) |  | (ram, 0x631200, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x631124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x631124 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 11 | 0x631124 | (unique, 0xc200, 8) = ptradd((unique, 0x1000001a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x631128 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x631128 | if ((unique, 0x31600, 1)) goto (ram, 0x63119c, 1) |  | (ram, 0x63119c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x63112c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x63112c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 16 | 0x63112c | (unique, 0xc200, 8) = ptradd((unique, 0x1000002a, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x631130 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x631130 | if ((unique, 0x31600, 1)) goto (ram, 0x6311a4, 1) |  | (ram, 0x6311a4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x631134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x631134 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 21 | 0x631134 | (unique, 0xc200, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x631138 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x631138 | if ((unique, 0x31600, 1)) goto (ram, 0x6311ac, 1) |  | (ram, 0x6311ac, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x63113c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x63113c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 26 | 0x63113c | (unique, 0xc200, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x631140 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x631140 | if ((unique, 0x31600, 1)) goto (ram, 0x6311b4, 1) |  | (ram, 0x6311b4, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x631144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x631144 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 31 | 0x631144 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x631148 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x631148 | if ((unique, 0x31600, 1)) goto (ram, 0x6311bc, 1) |  | (ram, 0x6311bc, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x63114c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x63114c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 36 | 0x63114c | (unique, 0xc200, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x631150 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x631150 | if ((unique, 0x31600, 1)) goto (ram, 0x6311c4, 1) |  | (ram, 0x6311c4, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x631154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x631154 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 41 | 0x631154 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007a, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x631158 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x631158 | if ((unique, 0x31600, 1)) goto (ram, 0x6311cc, 1) |  | (ram, 0x6311cc, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x63115c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x63115c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 46 | 0x63115c | (unique, 0xc200, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 47 | 0x631160 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x631160 | if ((unique, 0x31600, 1)) goto (ram, 0x6311d4, 1) |  | (ram, 0x6311d4, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x631164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x631164 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 51 | 0x631164 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009a, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 52 | 0x631168 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x631168 | if ((unique, 0x31600, 1)) goto (ram, 0x6311dc, 1) |  | (ram, 0x6311dc, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x63116c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x63116c | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 56 | 0x63116c | (unique, 0xc200, 8) = ptradd((unique, 0x100000aa, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 57 | 0x631170 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x631170 | if ((unique, 0x31600, 1)) goto (ram, 0x6311e4, 1) |  | (ram, 0x6311e4, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x631174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x631174 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 61 | 0x631174 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ba, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 62 | 0x631178 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x631178 | if ((unique, 0x31600, 1)) goto (ram, 0x6311ec, 1) |  | (ram, 0x6311ec, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x63117c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x63117c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 66 | 0x63117c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ca, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 67 | 0x631180 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x631180 | if ((unique, 0x31600, 1)) goto (ram, 0x6311f4, 1) |  | (ram, 0x6311f4, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x631184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x631184 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 71 | 0x631184 | (unique, 0xc200, 8) = ptradd((unique, 0x100000da, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 72 | 0x631188 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x631188 | if ((unique, 0x31600, 1)) goto (ram, 0x6311fc, 1) |  | (ram, 0x6311fc, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x63118c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x63118c | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 76 | 0x63118c | (unique, 0xc200, 8) = ptradd((unique, 0x100000ea, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 77 | 0x631190 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x631190 | if ((unique, 0x31400, 1)) goto (ram, 0x631204, 1) |  | (ram, 0x631204, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x631194 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 80 | 0x631194 | (unique, 0x23700, 8) = ptradd((unique, 0x100000fa, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fa, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 81 | 0x631198 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 82 | 0x63119c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 83 | 0x63119c | (unique, 0x23700, 8) = ptradd((unique, 0x1000010a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6311a0 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 85 | 0x6311a4 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 86 | 0x6311a4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011a, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6311a8 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 88 | 0x6311ac | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 89 | 0x6311ac | (unique, 0x23700, 8) = ptradd((unique, 0x1000012a, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6311b0 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 91 | 0x6311b4 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 92 | 0x6311b4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000013a, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013a, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6311b8 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 94 | 0x6311bc | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 95 | 0x6311bc | (unique, 0x23700, 8) = ptradd((unique, 0x1000014a, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014a, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6311c0 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 97 | 0x6311c4 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 98 | 0x6311c4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000015a, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015a, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6311c8 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 100 | 0x6311cc | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 101 | 0x6311cc | (unique, 0x23700, 8) = ptradd((unique, 0x1000016a, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6311d0 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 103 | 0x6311d4 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 104 | 0x6311d4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000017a, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017a, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6311d8 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 106 | 0x6311dc | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 107 | 0x6311dc | (unique, 0x23700, 8) = ptradd((unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6311e0 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 109 | 0x6311e4 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 110 | 0x6311e4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000019a, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019a, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6311e8 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 112 | 0x6311ec | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 113 | 0x6311ec | (unique, 0x23700, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001aa, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6311f0 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 115 | 0x6311f4 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 116 | 0x6311f4 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ba, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ba, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6311f8 | branch((ram, 0x631200, 1)) |  | (ram, 0x631200, 1) | inferred |
| 118 | 0x6311fc | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 119 | 0x6311fc | (unique, 0x23700, 8) = ptradd((unique, 0x100001ca, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ca, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 120 | 0x631200 | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 121 | 0x631200 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8),... | inferred |
| 122 | 0x631204 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x631204 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x63110c\n0x631114"]
    BB1["Block 1\n0x631118\n0x631120"]
    BB2["Block 2\n0x631124\n0x631128"]
    BB3["Block 3\n0x63119c\n0x6311a0"]
    BB4["Block 4\n0x63112c\n0x631130"]
    BB5["Block 5\n0x6311a4\n0x6311a8"]
    BB6["Block 6\n0x631134\n0x631138"]
    BB7["Block 7\n0x6311ac\n0x6311b0"]
    BB8["Block 8\n0x63113c\n0x631140"]
    BB9["Block 9\n0x6311b4\n0x6311b8"]
    BB10["Block 10\n0x631144\n0x631148"]
    BB11["Block 11\n0x6311bc\n0x6311c0"]
    BB12["Block 12\n0x63114c\n0x631150"]
    BB13["Block 13\n0x6311c4\n0x6311c8"]
    BB14["Block 14\n0x631154\n0x631158"]
    BB15["Block 15\n0x6311cc\n0x6311d0"]
    BB16["Block 16\n0x63115c\n0x631160"]
    BB17["Block 17\n0x6311d4\n0x6311d8"]
    BB18["Block 18\n0x631164\n0x631168"]
    BB19["Block 19\n0x6311dc\n0x6311e0"]
    BB20["Block 20\n0x63116c\n0x631170"]
    BB21["Block 21\n0x6311e4\n0x6311e8"]
    BB22["Block 22\n0x631174\n0x631178"]
    BB23["Block 23\n0x6311ec\n0x6311f0"]
    BB24["Block 24\n0x63117c\n0x631180"]
    BB25["Block 25\n0x6311f4\n0x6311f8"]
    BB26["Block 26\n0x631184\n0x631188"]
    BB27["Block 27\n0x6311fc\n0x6311fc"]
    BB28["Block 28\n0x63118c\n0x631190"]
    BB29["Block 29\n0x631204\n0x631204"]
    BB30["Block 30\n0x631194\n0x631198"]
    BB31["Block 31\n0x631200\n0x631204"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB31
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB31
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB31
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB31
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB31
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB31
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB31
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB31
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB31
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB31
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB31
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63110c | 0x631114 | 0 | 2 |
| 1 | 0x631118 | 0x631120 | 1 | 2 |
| 2 | 0x631124 | 0x631128 | 1 | 2 |
| 3 | 0x63119c | 0x6311a0 | 1 | 1 |
| 4 | 0x63112c | 0x631130 | 1 | 2 |
| 5 | 0x6311a4 | 0x6311a8 | 1 | 1 |
| 6 | 0x631134 | 0x631138 | 1 | 2 |
| 7 | 0x6311ac | 0x6311b0 | 1 | 1 |
| 8 | 0x63113c | 0x631140 | 1 | 2 |
| 9 | 0x6311b4 | 0x6311b8 | 1 | 1 |
| 10 | 0x631144 | 0x631148 | 1 | 2 |
| 11 | 0x6311bc | 0x6311c0 | 1 | 1 |
| 12 | 0x63114c | 0x631150 | 1 | 2 |
| 13 | 0x6311c4 | 0x6311c8 | 1 | 1 |
| 14 | 0x631154 | 0x631158 | 1 | 2 |
| 15 | 0x6311cc | 0x6311d0 | 1 | 1 |
| 16 | 0x63115c | 0x631160 | 1 | 2 |
| 17 | 0x6311d4 | 0x6311d8 | 1 | 1 |
| 18 | 0x631164 | 0x631168 | 1 | 2 |
| 19 | 0x6311dc | 0x6311e0 | 1 | 1 |
| 20 | 0x63116c | 0x631170 | 1 | 2 |
| 21 | 0x6311e4 | 0x6311e8 | 1 | 1 |
| 22 | 0x631174 | 0x631178 | 1 | 2 |
| 23 | 0x6311ec | 0x6311f0 | 1 | 1 |
| 24 | 0x63117c | 0x631180 | 1 | 2 |
| 25 | 0x6311f4 | 0x6311f8 | 1 | 1 |
| 26 | 0x631184 | 0x631188 | 1 | 2 |
| 27 | 0x6311fc | 0x6311fc | 1 | 1 |
| 28 | 0x63118c | 0x631190 | 1 | 2 |
| 29 | 0x631204 | 0x631204 | 1 | 0 |
| 30 | 0x631194 | 0x631198 | 1 | 1 |
| 31 | 0x631200 | 0x631204 | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x63110c\n0x631117"]
    BB1["Block 1\n0x631118\n0x631123"]
    BB2["Block 2\n0x631124\n0x63112b"]
    BB3["Block 3\n0x63112c\n0x631133"]
    BB4["Block 4\n0x631134\n0x63113b"]
    BB5["Block 5\n0x63113c\n0x631143"]
    BB6["Block 6\n0x631144\n0x63114b"]
    BB7["Block 7\n0x63114c\n0x631153"]
    BB8["Block 8\n0x631154\n0x63115b"]
    BB9["Block 9\n0x63115c\n0x631163"]
    BB10["Block 10\n0x631164\n0x63116b"]
    BB11["Block 11\n0x63116c\n0x631173"]
    BB12["Block 12\n0x631174\n0x63117b"]
    BB13["Block 13\n0x63117c\n0x631183"]
    BB14["Block 14\n0x631184\n0x63118b"]
    BB15["Block 15\n0x63118c\n0x631193"]
    BB16["Block 16\n0x631194\n0x63119b"]
    BB17["Block 17\n0x63119c\n0x6311a3"]
    BB18["Block 18\n0x6311a4\n0x6311ab"]
    BB19["Block 19\n0x6311ac\n0x6311b3"]
    BB20["Block 20\n0x6311b4\n0x6311bb"]
    BB21["Block 21\n0x6311bc\n0x6311c3"]
    BB22["Block 22\n0x6311c4\n0x6311cb"]
    BB23["Block 23\n0x6311cc\n0x6311d3"]
    BB24["Block 24\n0x6311d4\n0x6311db"]
    BB25["Block 25\n0x6311dc\n0x6311e3"]
    BB26["Block 26\n0x6311e4\n0x6311eb"]
    BB27["Block 27\n0x6311ec\n0x6311f3"]
    BB28["Block 28\n0x6311f4\n0x6311fb"]
    BB29["Block 29\n0x6311fc\n0x6311ff"]
    BB30["Block 30\n0x631200\n0x631203"]
    BB31["Block 31\n0x631204\n0x631207"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"UNCONDITIONAL JUMP"| BB30
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"UNCONDITIONAL JUMP"| BB30
    BB20 -->|"UNCONDITIONAL JUMP"| BB30
    BB21 -->|"UNCONDITIONAL JUMP"| BB30
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63110c | 0x631117 | 3 |
| 1 | 0x631118 | 0x631123 | 3 |
| 2 | 0x631124 | 0x63112b | 2 |
| 3 | 0x63112c | 0x631133 | 2 |
| 4 | 0x631134 | 0x63113b | 2 |
| 5 | 0x63113c | 0x631143 | 2 |
| 6 | 0x631144 | 0x63114b | 2 |
| 7 | 0x63114c | 0x631153 | 2 |
| 8 | 0x631154 | 0x63115b | 2 |
| 9 | 0x63115c | 0x631163 | 2 |
| 10 | 0x631164 | 0x63116b | 2 |
| 11 | 0x63116c | 0x631173 | 2 |
| 12 | 0x631174 | 0x63117b | 2 |
| 13 | 0x63117c | 0x631183 | 2 |
| 14 | 0x631184 | 0x63118b | 2 |
| 15 | 0x63118c | 0x631193 | 2 |
| 16 | 0x631194 | 0x63119b | 2 |
| 17 | 0x63119c | 0x6311a3 | 2 |
| 18 | 0x6311a4 | 0x6311ab | 2 |
| 19 | 0x6311ac | 0x6311b3 | 2 |
| 20 | 0x6311b4 | 0x6311bb | 2 |
| 21 | 0x6311bc | 0x6311c3 | 2 |
| 22 | 0x6311c4 | 0x6311cb | 2 |
| 23 | 0x6311cc | 0x6311d3 | 2 |
| 24 | 0x6311d4 | 0x6311db | 2 |
| 25 | 0x6311dc | 0x6311e3 | 2 |
| 26 | 0x6311e4 | 0x6311eb | 2 |
| 27 | 0x6311ec | 0x6311f3 | 2 |
| 28 | 0x6311f4 | 0x6311fb | 2 |
| 29 | 0x6311fc | 0x6311ff | 1 |
| 30 | 0x631200 | 0x631203 | 1 |
| 31 | 0x631204 | 0x631207 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 0 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a768` | — | — | INDIRECTION | No | Yes |
| `0x8d86b0` | — | — | DATA | No | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

