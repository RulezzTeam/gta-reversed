# Function: `IsGroupResponding`

> **Qualified Name:** `CPedGroupIntelligence::IsGroupResponding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6add88` |
| **Signature** | `bool IsGroupResponding(CPedGroupIntelligence * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x6add88` .. `0x6ade97` |

## Function Metadata

**Comment:**

PedGroup.cpp:1320
DWARF DIE: db140b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsGroupResponding(CPedGroupIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6add88
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: bool IsGroupResponding(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1320
   DWARF DIE: db140b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsGroupResponding(CPedGroupIntelligence * this) */

bool __thiscall CPedGroupIntelligence::IsGroupResponding(CPedGroupIntelligence *this)

{
                    /* Unresolved local var: bool bResult@[???]
                       Unresolved local var: int i@[???] */
  if ((((((this->m_pedTaskPairs[0].m_pPed == (CPed *)0x0) ||
         (this->m_pedTaskPairs[0].m_pTask == (CTask *)0x0)) &&
        ((this->m_secondaryPedTaskPairs[0].m_pPed == (CPed *)0x0 ||
         (this->m_secondaryPedTaskPairs[0].m_pTask == (CTask *)0x0)))) &&
       ((this->m_pedTaskPairs[1].m_pPed == (CPed *)0x0 ||
        (this->m_pedTaskPairs[1].m_pTask == (CTask *)0x0)))) &&
      (((this->m_secondaryPedTaskPairs[1].m_pPed == (CPed *)0x0 ||
        (this->m_secondaryPedTaskPairs[1].m_pTask == (CTask *)0x0)) &&
       (((this->m_pedTaskPairs[2].m_pPed == (CPed *)0x0 ||
         (this->m_pedTaskPairs[2].m_pTask == (CTask *)0x0)) &&
        ((this->m_secondaryPedTaskPairs[2].m_pPed == (CPed *)0x0 ||
         (this->m_secondaryPedTaskPairs[2].m_pTask == (CTask *)0x0)))))))) &&
     ((((this->m_pedTaskPairs[3].m_pPed == (CPed *)0x0 ||
        (this->m_pedTaskPairs[3].m_pTask == (CTask *)0x0)) &&
       ((this->m_secondaryPedTaskPairs[3].m_pPed == (CPed *)0x0 ||
        (this->m_secondaryPedTaskPairs[3].m_pTask == (CTask *)0x0)))) &&
      ((((((this->m_pedTaskPairs[4].m_pPed == (CPed *)0x0 ||
           (this->m_pedTaskPairs[4].m_pTask == (CTask *)0x0)) &&
          ((this->m_secondaryPedTaskPairs[4].m_pPed == (CPed *)0x0 ||
           (this->m_secondaryPedTaskPairs[4].m_pTask == (CTask *)0x0)))) &&
         (((this->m_pedTaskPairs[5].m_pPed == (CPed *)0x0 ||
           (this->m_pedTaskPairs[5].m_pTask == (CTask *)0x0)) &&
          ((this->m_secondaryPedTaskPairs[5].m_pPed == (CPed *)0x0 ||
           (this->m_secondaryPedTaskPairs[5].m_pTask == (CTask *)0x0)))))) &&
        ((((this->m_pedTaskPairs[6].m_pPed == (CPed *)0x0 ||
           (this->m_pedTaskPairs[6].m_pTask == (CTask *)0x0)) &&
          ((this->m_secondaryPedTaskPairs[6].m_pPed == (CPed *)0x0 ||
           (this->m_secondaryPedTaskPairs[6].m_pTask == (CTask *)0x0)))) &&
         ((this->m_pedTaskPairs[7].m_pPed == (CPed *)0x0 ||
          (this->m_pedTaskPairs[7].m_pTask == (CTask *)0x0)))))) &&
       ((this->m_secondaryPedTaskPairs[7].m_pPed == (CPed *)0x0 ||
        (this->m_secondaryPedTaskPairs[7].m_pTask == (CTask *)0x0)))))))) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6add88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000017, 8)` | Load value from memory address |
| 1 | `0x6add88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6add88` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6add8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6add8c` | **CBRANCH** | `` | `(ram, 0x6add98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6add90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6add90` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6add90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6add94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6add94` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6add98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 11 | `0x6add98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6add98` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6add9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x6add9c` | **CBRANCH** | `` | `(ram, 0x6adda8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6adda0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6adda0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6adda0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6adda4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x6adda4` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6adda8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 21 | `0x6adda8` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6adda8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6adda8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6addac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x6addac` | **CBRANCH** | `` | `(ram, 0x6addb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6addb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6addb0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6addb0` | **PTRADD** | `(unique, 0x10000297, 8)` | `(unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6addb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6addb4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x6addb4` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6addb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 33 | `0x6addb8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6addb8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6addb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6addbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x6addbc` | **CBRANCH** | `` | `(ram, 0x6addc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6addc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6addc0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6addc0` | **PTRADD** | `(unique, 0x100002af, 8)` | `(unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6addc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6addc4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x6addc4` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6addc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 45 | `0x6addc8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6addc8` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6addc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6addcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x6addcc` | **CBRANCH** | `` | `(ram, 0x6addd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6addd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6addd0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6addd0` | **PTRADD** | `(unique, 0x100002c7, 8)` | `(unique, 0x100000b7, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6addd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6addd4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x6addd4` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6addd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 57 | `0x6addd8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6addd8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6addd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6adddc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x6adddc` | **CBRANCH** | `` | `(ram, 0x6adde8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6adde0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6adde0` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6adde0` | **PTRADD** | `(unique, 0x100002df, 8)` | `(unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6adde0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6adde4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x6adde4` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6adde8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 69 | `0x6adde8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6adde8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6adde8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6addec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x6addec` | **CBRANCH** | `` | `(ram, 0x6addf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6addf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x6addf0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6addf0` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000107, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6addf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6addf4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x6addf4` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6addf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 81 | `0x6addf8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6addf8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6addf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6addfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x6addfc` | **CBRANCH** | `` | `(ram, 0x6ade08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6ade00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x6ade00` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ade00` | **PTRADD** | `(unique, 0x1000030f, 8)` | `(unique, 0x1000012f, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6ade00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6ade04` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x6ade04` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6ade08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 93 | `0x6ade08` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6ade08` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ade08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6ade0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x6ade0c` | **CBRANCH** | `` | `(ram, 0x6ade18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6ade10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6ade10` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6ade10` | **PTRADD** | `(unique, 0x10000327, 8)` | `(unique, 0x10000157, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6ade10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6ade14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x6ade14` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6ade18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 105 | `0x6ade18` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ade18` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ade18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6ade1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x6ade1c` | **CBRANCH** | `` | `(ram, 0x6ade28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6ade20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x6ade20` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6ade20` | **PTRADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6ade20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ade24` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 115 | `0x6ade24` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6ade28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 117 | `0x6ade28` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6ade28` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6ade28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6ade2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 121 | `0x6ade2c` | **CBRANCH** | `` | `(ram, 0x6ade38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6ade30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6ade30` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6ade30` | **PTRADD** | `(unique, 0x10000357, 8)` | `(unique, 0x100001a7, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6ade30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000357, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6ade34` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x6ade34` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6ade38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 129 | `0x6ade38` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ade38` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ade38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6ade3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x6ade3c` | **CBRANCH** | `` | `(ram, 0x6ade48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6ade40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6ade40` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6ade40` | **PTRADD** | `(unique, 0x1000036f, 8)` | `(unique, 0x100001cf, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6ade40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ade44` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 139 | `0x6ade44` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6ade48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 141 | `0x6ade48` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ade48` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ade48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6ade4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x6ade4c` | **CBRANCH** | `` | `(ram, 0x6ade58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6ade50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6ade50` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ade50` | **PTRADD** | `(unique, 0x10000387, 8)` | `(unique, 0x100001f7, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6ade50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000387, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6ade54` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 151 | `0x6ade54` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6ade58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 153 | `0x6ade58` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6ade58` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6ade58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6ade5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 157 | `0x6ade5c` | **CBRANCH** | `` | `(ram, 0x6ade68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6ade60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x6ade60` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6ade60` | **PTRADD** | `(unique, 0x1000039f, 8)` | `(unique, 0x1000021f, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6ade60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6ade64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 163 | `0x6ade64` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6ade68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 165 | `0x6ade68` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6ade68` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6ade68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022f, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6ade6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 169 | `0x6ade6c` | **CBRANCH** | `` | `(ram, 0x6ade78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x6ade70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x6ade70` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6ade70` | **PTRADD** | `(unique, 0x100003b7, 8)` | `(unique, 0x10000247, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x6ade70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6ade74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 175 | `0x6ade74` | **CBRANCH** | `` | `(ram, 0x6ade88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6ade78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000267, 8)` | Load value from memory address |
| 177 | `0x6ade78` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6ade78` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6ade78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000257, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x6ade7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 181 | `0x6ade7c` | **CBRANCH** | `` | `(ram, 0x6ade90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x6ade80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x6ade80` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6ade80` | **PTRADD** | `(unique, 0x100003cf, 8)` | `(unique, 0x1000026f, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x6ade80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6ade84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 187 | `0x6ade84` | **CBRANCH** | `` | `(ram, 0x6ade90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6ade8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 189 | `0x6ade8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 190 | `0x6ade94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 191 | `0x6ade94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 205 | 281 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 32

## Decompiler AST

Nodes: 419 | Edges: 418

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6add88 | — |
| block_1 | BlockNode | B1 | 0x6add90 | — |
| block_2 | BlockNode | B2 | 0x6add98 | — |
| block_3 | BlockNode | B3 | 0x6adda0 | — |
| block_4 | BlockNode | B4 | 0x6adda8 | — |
| block_5 | BlockNode | B5 | 0x6addb0 | — |
| block_6 | BlockNode | B6 | 0x6addb8 | — |
| block_7 | BlockNode | B7 | 0x6addc0 | — |
| block_8 | BlockNode | B8 | 0x6addc8 | — |
| block_9 | BlockNode | B9 | 0x6addd0 | — |
| block_10 | BlockNode | B10 | 0x6addd8 | — |
| block_11 | BlockNode | B11 | 0x6adde0 | — |
| block_12 | BlockNode | B12 | 0x6adde8 | — |
| block_13 | BlockNode | B13 | 0x6addf0 | — |
| block_14 | BlockNode | B14 | 0x6addf8 | — |
| block_15 | BlockNode | B15 | 0x6ade00 | — |
| block_16 | BlockNode | B16 | 0x6ade08 | — |
| block_17 | BlockNode | B17 | 0x6ade10 | — |
| block_18 | BlockNode | B18 | 0x6ade18 | — |
| block_19 | BlockNode | B19 | 0x6ade20 | — |
| block_20 | BlockNode | B20 | 0x6ade28 | — |
| block_21 | BlockNode | B21 | 0x6ade30 | — |
| block_22 | BlockNode | B22 | 0x6ade38 | — |
| block_23 | BlockNode | B23 | 0x6ade40 | — |
| block_24 | BlockNode | B24 | 0x6ade48 | — |
| block_25 | BlockNode | B25 | 0x6ade50 | — |
| block_26 | BlockNode | B26 | 0x6ade58 | — |
| block_27 | BlockNode | B27 | 0x6ade60 | — |
| block_28 | BlockNode | B28 | 0x6ade68 | — |
| block_29 | BlockNode | B29 | 0x6ade70 | — |
| block_30 | BlockNode | B30 | 0x6ade78 | — |
| block_31 | BlockNode | B31 | 0x6ade80 | — |
| block_32 | BlockNode | B32 | 0x6ade90 | — |
| block_33 | BlockNode | B33 | 0x6ade88 | — |
| stmt_0 | StmtNode | load | 0x6add88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000017, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6add88 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6add88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000017, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6add8c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6add8c | 4 |
| expr_9 | ExprNode | None (ram, 0x6add98, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6add90 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6add90 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6add90 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6add94 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6add94 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6add98 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6add98 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6add98 | 12 |
| expr_25 | ExprNode | (unique, 0x10000037, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6add9c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6add9c | 14 |
| expr_29 | ExprNode | None (ram, 0x6adda8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6adda0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6adda0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6adda0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003f, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6adda4 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6adda4 | 19 |
| expr_39 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6adda8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6adda8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6adda8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6adda8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6addac | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6addac | 25 |
| expr_51 | ExprNode | None (ram, 0x6addb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6addb0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6addb0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6addb0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | assignment | 0x6addb0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000297, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6addb4 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6addb4 | 31 |
| expr_63 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6addb8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6addb8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6addb8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000087, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6addb8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6addbc | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6addbc | 37 |
| expr_75 | ExprNode | None (ram, 0x6addc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6addc0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6addc0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6addc0 | 40 |
| expr_81 | ExprNode | (unique, 0x100002af, 8) (unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_82 | StmtNode | assignment | 0x6addc0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002af, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6addc4 | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6addc4 | 43 |
| expr_87 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6addc8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6addc8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6addc8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000af, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6addc8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6addcc | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6addcc | 49 |
| expr_99 | ExprNode | None (ram, 0x6addd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6addd0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6addd0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6addd0 | 52 |
| expr_105 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100000b7, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_106 | StmtNode | assignment | 0x6addd0 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c7, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6addd4 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6addd4 | 55 |
| expr_111 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6addd8 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6addd8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6addd8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6addd8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6adddc | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6adddc | 61 |
| expr_123 | ExprNode | None (ram, 0x6adde8, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6adde0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6adde0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6adde0 | 64 |
| expr_129 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_130 | StmtNode | assignment | 0x6adde0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6adde4 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6adde4 | 67 |
| expr_135 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6adde8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6adde8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6adde8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6adde8 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6addec | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6addec | 73 |
| expr_147 | ExprNode | None (ram, 0x6addf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6addf0 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6addf0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6addf0 | 76 |
| expr_153 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000107, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_154 | StmtNode | assignment | 0x6addf0 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f7, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6addf4 | 78 |
| expr_157 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6addf4 | 79 |
| expr_159 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6addf8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6addf8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6addf8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000127, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6addf8 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6addfc | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6addfc | 85 |
| expr_171 | ExprNode | None (ram, 0x6ade08, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6ade00 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ade00 | 87 |
| expr_175 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ade00 | 88 |
| expr_177 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x1000012f, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_178 | StmtNode | assignment | 0x6ade00 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030f, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ade04 | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6ade04 | 91 |
| expr_183 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6ade08 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ade08 | 93 |
| expr_187 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ade08 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ade08 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ade0c | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6ade0c | 97 |
| expr_195 | ExprNode | None (ram, 0x6ade18, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x6ade10 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ade10 | 99 |
| expr_199 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ade10 | 100 |
| expr_201 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000157, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_202 | StmtNode | assignment | 0x6ade10 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000327, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ade14 | 102 |
| expr_205 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6ade14 | 103 |
| expr_207 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6ade18 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ade18 | 105 |
| expr_211 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ade18 | 106 |
| expr_213 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ade18 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ade1c | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x6ade1c | 109 |
| expr_219 | ExprNode | None (ram, 0x6ade28, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | load | 0x6ade20 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ade20 | 111 |
| expr_223 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ade20 | 112 |
| expr_225 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_226 | StmtNode | assignment | 0x6ade20 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033f, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ade24 | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x6ade24 | 115 |
| expr_231 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | load | 0x6ade28 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ade28 | 117 |
| expr_235 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ade28 | 118 |
| expr_237 | ExprNode | (unique, 0x1000019f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ade28 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ade2c | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x6ade2c | 121 |
| expr_243 | ExprNode | None (ram, 0x6ade38, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6ade30 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ade30 | 123 |
| expr_247 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ade30 | 124 |
| expr_249 | ExprNode | (unique, 0x10000357, 8) (unique, 0x100001a7, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_250 | StmtNode | assignment | 0x6ade30 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000357, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ade34 | 126 |
| expr_253 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6ade34 | 127 |
| expr_255 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_256 | StmtNode | load | 0x6ade38 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ade38 | 129 |
| expr_259 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ade38 | 130 |
| expr_261 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ade38 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ade3c | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x6ade3c | 133 |
| expr_267 | ExprNode | None (ram, 0x6ade48, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | load | 0x6ade40 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ade40 | 135 |
| expr_271 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ade40 | 136 |
| expr_273 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x100001cf, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_274 | StmtNode | assignment | 0x6ade40 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036f, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ade44 | 138 |
| expr_277 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x6ade44 | 139 |
| expr_279 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_280 | StmtNode | load | 0x6ade48 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ade48 | 141 |
| expr_283 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ade48 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ade48 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ade4c | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6ade4c | 145 |
| expr_291 | ExprNode | None (ram, 0x6ade58, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | load | 0x6ade50 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ade50 | 147 |
| expr_295 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ade50 | 148 |
| expr_297 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100001f7, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_298 | StmtNode | assignment | 0x6ade50 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000387, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ade54 | 150 |
| expr_301 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x6ade54 | 151 |
| expr_303 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_304 | StmtNode | load | 0x6ade58 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ade58 | 153 |
| expr_307 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ade58 | 154 |
| expr_309 | ExprNode | (unique, 0x10000217, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ade58 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ade5c | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x6ade5c | 157 |
| expr_315 | ExprNode | None (ram, 0x6ade68, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | load | 0x6ade60 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ade60 | 159 |
| expr_319 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ade60 | 160 |
| expr_321 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x1000021f, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_322 | StmtNode | assignment | 0x6ade60 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039f, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ade64 | 162 |
| expr_325 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x6ade64 | 163 |
| expr_327 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_328 | StmtNode | load | 0x6ade68 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ade68 | 165 |
| expr_331 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ade68 | 166 |
| expr_333 | ExprNode | (unique, 0x1000023f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ade68 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022f, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ade6c | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x6ade6c | 169 |
| expr_339 | ExprNode | None (ram, 0x6ade78, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | load | 0x6ade70 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ade70 | 171 |
| expr_343 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ade70 | 172 |
| expr_345 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x10000247, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_346 | StmtNode | assignment | 0x6ade70 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b7, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ade74 | 174 |
| expr_349 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x6ade74 | 175 |
| expr_351 | ExprNode | None (ram, 0x6ade88, 1), (unique, 0x31400, 1) | — | — |
| stmt_352 | StmtNode | load | 0x6ade78 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000267, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ade78 | 177 |
| expr_355 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ade78 | 178 |
| expr_357 | ExprNode | (unique, 0x10000267, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ade78 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000257, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ade7c | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x6ade7c | 181 |
| expr_363 | ExprNode | None (ram, 0x6ade90, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | load | 0x6ade80 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ade80 | 183 |
| expr_367 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ade80 | 184 |
| expr_369 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x1000026f, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_370 | StmtNode | assignment | 0x6ade80 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cf, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ade84 | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x6ade84 | 187 |
| expr_375 | ExprNode | None (ram, 0x6ade90, 1), (unique, 0x31600, 1) | — | — |
| stmt_376 | StmtNode | return | 0x6ade8c | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ade8c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | return | 0x6ade94 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ade94 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6add88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000017, 8) | exact |
| 1 | 0x6add88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6add88 | (unique, 0x10000017, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6add8c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6add8c | if ((unique, 0x31600, 1)) goto (ram, 0x6add98, 1) |  | (ram, 0x6add98, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6add90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6add90 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6add90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6add94 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6add94 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x6add98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 11 | 0x6add98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 12 | 0x6add98 | (unique, 0x10000037, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6add9c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6add9c | if ((unique, 0x31600, 1)) goto (ram, 0x6adda8, 1) |  | (ram, 0x6adda8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6adda0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6adda0 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 17 | 0x6adda0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003f, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6adda4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6adda4 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x6adda8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 21 | 0x6adda8 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x6adda8 | (unique, 0x1000005f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6adda8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6addac | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6addac | if ((unique, 0x31600, 1)) goto (ram, 0x6addb8, 1) |  | (ram, 0x6addb8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6addb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6addb0 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x6addb0 | (unique, 0x10000297, 8) = ptradd((unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000067, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 29 | 0x6addb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6addb4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6addb4 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x6addb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 33 | 0x6addb8 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 34 | 0x6addb8 | (unique, 0x10000087, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6addb8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000077, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6addbc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6addbc | if ((unique, 0x31600, 1)) goto (ram, 0x6addc8, 1) |  | (ram, 0x6addc8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6addc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6addc0 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 40 | 0x6addc0 | (unique, 0x100002af, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100002af, 8) | (unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6addc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002af, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6addc4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6addc4 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x6addc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 45 | 0x6addc8 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x6addc8 | (unique, 0x100000af, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6addc8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 48 | 0x6addcc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6addcc | if ((unique, 0x31600, 1)) goto (ram, 0x6addd8, 1) |  | (ram, 0x6addd8, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x6addd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6addd0 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6addd0 | (unique, 0x100002c7, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100000b7, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 53 | 0x6addd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c7, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6addd4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6addd4 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x6addd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 57 | 0x6addd8 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 58 | 0x6addd8 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6addd8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c7, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 60 | 0x6adddc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6adddc | if ((unique, 0x31600, 1)) goto (ram, 0x6adde8, 1) |  | (ram, 0x6adde8, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x6adde0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6adde0 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 64 | 0x6adde0 | (unique, 0x100002df, 8) = ptradd((unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100002df, 8) | (unique, 0x100000df, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 65 | 0x6adde0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6adde4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6adde4 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x6adde8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 69 | 0x6adde8 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x6adde8 | (unique, 0x100000ff, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6adde8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 72 | 0x6addec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6addec | if ((unique, 0x31600, 1)) goto (ram, 0x6addf8, 1) |  | (ram, 0x6addf8, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x6addf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x6addf0 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6addf0 | (unique, 0x100002f7, 8) = ptradd((unique, 0x10000107, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000107, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6addf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f7, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6addf4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6addf4 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 80 | 0x6addf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 81 | 0x6addf8 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 82 | 0x6addf8 | (unique, 0x10000127, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6addf8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000117, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6addfc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6addfc | if ((unique, 0x31600, 1)) goto (ram, 0x6ade08, 1) |  | (ram, 0x6ade08, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x6ade00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x6ade00 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 88 | 0x6ade00 | (unique, 0x1000030f, 8) = ptradd((unique, 0x1000012f, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000030f, 8) | (unique, 0x1000012f, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 89 | 0x6ade00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030f, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6ade04 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6ade04 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x6ade08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 93 | 0x6ade08 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x6ade08 | (unique, 0x1000014f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6ade08 | (unique, 0xc200, 8) = ptradd((unique, 0x1000013f, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 96 | 0x6ade0c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6ade0c | if ((unique, 0x31600, 1)) goto (ram, 0x6ade18, 1) |  | (ram, 0x6ade18, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6ade10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6ade10 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x6ade10 | (unique, 0x10000327, 8) = ptradd((unique, 0x10000157, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000157, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6ade10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6ade14 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6ade14 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 104 | 0x6ade18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 105 | 0x6ade18 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 106 | 0x6ade18 | (unique, 0x10000177, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6ade18 | (unique, 0xc200, 8) = ptradd((unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6ade1c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6ade1c | if ((unique, 0x31600, 1)) goto (ram, 0x6ade28, 1) |  | (ram, 0x6ade28, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x6ade20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x6ade20 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 112 | 0x6ade20 | (unique, 0x1000033f, 8) = ptradd((unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 113 | 0x6ade20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6ade24 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6ade24 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x6ade28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 117 | 0x6ade28 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 118 | 0x6ade28 | (unique, 0x1000019f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6ade28 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018f, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 120 | 0x6ade2c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6ade2c | if ((unique, 0x31600, 1)) goto (ram, 0x6ade38, 1) |  | (ram, 0x6ade38, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x6ade30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6ade30 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6ade30 | (unique, 0x10000357, 8) = ptradd((unique, 0x100001a7, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000357, 8) | (unique, 0x100001a7, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 125 | 0x6ade30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000357, 8), (const, 0x8, 8) | inferred |
| 126 | 0x6ade34 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6ade34 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 128 | 0x6ade38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 129 | 0x6ade38 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 130 | 0x6ade38 | (unique, 0x100001c7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6ade38 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b7, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 132 | 0x6ade3c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6ade3c | if ((unique, 0x31600, 1)) goto (ram, 0x6ade48, 1) |  | (ram, 0x6ade48, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x6ade40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6ade40 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 136 | 0x6ade40 | (unique, 0x1000036f, 8) = ptradd((unique, 0x100001cf, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000036f, 8) | (unique, 0x100001cf, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 137 | 0x6ade40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036f, 8), (const, 0x8, 8) | inferred |
| 138 | 0x6ade44 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6ade44 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 140 | 0x6ade48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 141 | 0x6ade48 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 142 | 0x6ade48 | (unique, 0x100001ef, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6ade48 | (unique, 0xc200, 8) = ptradd((unique, 0x100001df, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 144 | 0x6ade4c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6ade4c | if ((unique, 0x31600, 1)) goto (ram, 0x6ade58, 1) |  | (ram, 0x6ade58, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x6ade50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6ade50 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 148 | 0x6ade50 | (unique, 0x10000387, 8) = ptradd((unique, 0x100001f7, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000387, 8) | (unique, 0x100001f7, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 149 | 0x6ade50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000387, 8), (const, 0x8, 8) | inferred |
| 150 | 0x6ade54 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6ade54 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 152 | 0x6ade58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 153 | 0x6ade58 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 154 | 0x6ade58 | (unique, 0x10000217, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6ade58 | (unique, 0xc200, 8) = ptradd((unique, 0x10000207, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 156 | 0x6ade5c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6ade5c | if ((unique, 0x31600, 1)) goto (ram, 0x6ade68, 1) |  | (ram, 0x6ade68, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x6ade60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x6ade60 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 160 | 0x6ade60 | (unique, 0x1000039f, 8) = ptradd((unique, 0x1000021f, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000039f, 8) | (unique, 0x1000021f, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 161 | 0x6ade60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039f, 8), (const, 0x8, 8) | inferred |
| 162 | 0x6ade64 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6ade64 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 164 | 0x6ade68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 165 | 0x6ade68 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 166 | 0x6ade68 | (unique, 0x1000023f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6ade68 | (unique, 0xc200, 8) = ptradd((unique, 0x1000022f, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022f, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 168 | 0x6ade6c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6ade6c | if ((unique, 0x31600, 1)) goto (ram, 0x6ade78, 1) |  | (ram, 0x6ade78, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x6ade70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x6ade70 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 172 | 0x6ade70 | (unique, 0x100003b7, 8) = ptradd((unique, 0x10000247, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100003b7, 8) | (unique, 0x10000247, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 173 | 0x6ade70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b7, 8), (const, 0x8, 8) | inferred |
| 174 | 0x6ade74 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6ade74 | if ((unique, 0x31400, 1)) goto (ram, 0x6ade88, 1) |  | (ram, 0x6ade88, 1), (unique, 0x31400, 1) | inferred |
| 176 | 0x6ade78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000267, 8) | exact |
| 177 | 0x6ade78 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 178 | 0x6ade78 | (unique, 0x10000267, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6ade78 | (unique, 0xc200, 8) = ptradd((unique, 0x10000257, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000257, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 180 | 0x6ade7c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6ade7c | if ((unique, 0x31600, 1)) goto (ram, 0x6ade90, 1) |  | (ram, 0x6ade90, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x6ade80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x6ade80 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 184 | 0x6ade80 | (unique, 0x100003cf, 8) = ptradd((unique, 0x1000026f, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100003cf, 8) | (unique, 0x1000026f, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 185 | 0x6ade80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cf, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6ade84 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6ade84 | if ((unique, 0x31600, 1)) goto (ram, 0x6ade90, 1) |  | (ram, 0x6ade90, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x6ade8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 189 | 0x6ade8c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 190 | 0x6ade94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 191 | 0x6ade94 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x6add88\n0x6add8c"]
    BB1["Block 1\n0x6add90\n0x6add94"]
    BB2["Block 2\n0x6add98\n0x6add9c"]
    BB3["Block 3\n0x6adda0\n0x6adda4"]
    BB4["Block 4\n0x6adda8\n0x6addac"]
    BB5["Block 5\n0x6addb0\n0x6addb4"]
    BB6["Block 6\n0x6addb8\n0x6addbc"]
    BB7["Block 7\n0x6addc0\n0x6addc4"]
    BB8["Block 8\n0x6addc8\n0x6addcc"]
    BB9["Block 9\n0x6addd0\n0x6addd4"]
    BB10["Block 10\n0x6addd8\n0x6adddc"]
    BB11["Block 11\n0x6adde0\n0x6adde4"]
    BB12["Block 12\n0x6adde8\n0x6addec"]
    BB13["Block 13\n0x6addf0\n0x6addf4"]
    BB14["Block 14\n0x6addf8\n0x6addfc"]
    BB15["Block 15\n0x6ade00\n0x6ade04"]
    BB16["Block 16\n0x6ade08\n0x6ade0c"]
    BB17["Block 17\n0x6ade10\n0x6ade14"]
    BB18["Block 18\n0x6ade18\n0x6ade1c"]
    BB19["Block 19\n0x6ade20\n0x6ade24"]
    BB20["Block 20\n0x6ade28\n0x6ade2c"]
    BB21["Block 21\n0x6ade30\n0x6ade34"]
    BB22["Block 22\n0x6ade38\n0x6ade3c"]
    BB23["Block 23\n0x6ade40\n0x6ade44"]
    BB24["Block 24\n0x6ade48\n0x6ade4c"]
    BB25["Block 25\n0x6ade50\n0x6ade54"]
    BB26["Block 26\n0x6ade58\n0x6ade5c"]
    BB27["Block 27\n0x6ade60\n0x6ade64"]
    BB28["Block 28\n0x6ade68\n0x6ade6c"]
    BB29["Block 29\n0x6ade70\n0x6ade74"]
    BB30["Block 30\n0x6ade78\n0x6ade7c"]
    BB31["Block 31\n0x6ade80\n0x6ade84"]
    BB32["Block 32\n0x6ade90\n0x6ade94"]
    BB33["Block 33\n0x6ade88\n0x6ade8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB33
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB33
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB33
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB33
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6add88 | 0x6add8c | 0 | 2 |
| 1 | 0x6add90 | 0x6add94 | 1 | 2 |
| 2 | 0x6add98 | 0x6add9c | 2 | 2 |
| 3 | 0x6adda0 | 0x6adda4 | 1 | 2 |
| 4 | 0x6adda8 | 0x6addac | 2 | 2 |
| 5 | 0x6addb0 | 0x6addb4 | 1 | 2 |
| 6 | 0x6addb8 | 0x6addbc | 2 | 2 |
| 7 | 0x6addc0 | 0x6addc4 | 1 | 2 |
| 8 | 0x6addc8 | 0x6addcc | 2 | 2 |
| 9 | 0x6addd0 | 0x6addd4 | 1 | 2 |
| 10 | 0x6addd8 | 0x6adddc | 2 | 2 |
| 11 | 0x6adde0 | 0x6adde4 | 1 | 2 |
| 12 | 0x6adde8 | 0x6addec | 2 | 2 |
| 13 | 0x6addf0 | 0x6addf4 | 1 | 2 |
| 14 | 0x6addf8 | 0x6addfc | 2 | 2 |
| 15 | 0x6ade00 | 0x6ade04 | 1 | 2 |
| 16 | 0x6ade08 | 0x6ade0c | 2 | 2 |
| 17 | 0x6ade10 | 0x6ade14 | 1 | 2 |
| 18 | 0x6ade18 | 0x6ade1c | 2 | 2 |
| 19 | 0x6ade20 | 0x6ade24 | 1 | 2 |
| 20 | 0x6ade28 | 0x6ade2c | 2 | 2 |
| 21 | 0x6ade30 | 0x6ade34 | 1 | 2 |
| 22 | 0x6ade38 | 0x6ade3c | 2 | 2 |
| 23 | 0x6ade40 | 0x6ade44 | 1 | 2 |
| 24 | 0x6ade48 | 0x6ade4c | 2 | 2 |
| 25 | 0x6ade50 | 0x6ade54 | 1 | 2 |
| 26 | 0x6ade58 | 0x6ade5c | 2 | 2 |
| 27 | 0x6ade60 | 0x6ade64 | 1 | 2 |
| 28 | 0x6ade68 | 0x6ade6c | 2 | 2 |
| 29 | 0x6ade70 | 0x6ade74 | 1 | 2 |
| 30 | 0x6ade78 | 0x6ade7c | 2 | 2 |
| 31 | 0x6ade80 | 0x6ade84 | 1 | 2 |
| 32 | 0x6ade90 | 0x6ade94 | 2 | 0 |
| 33 | 0x6ade88 | 0x6ade8c | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x6add88\n0x6add8f"]
    BB1["Block 1\n0x6add90\n0x6add97"]
    BB2["Block 2\n0x6add98\n0x6add9f"]
    BB3["Block 3\n0x6adda0\n0x6adda7"]
    BB4["Block 4\n0x6adda8\n0x6addaf"]
    BB5["Block 5\n0x6addb0\n0x6addb7"]
    BB6["Block 6\n0x6addb8\n0x6addbf"]
    BB7["Block 7\n0x6addc0\n0x6addc7"]
    BB8["Block 8\n0x6addc8\n0x6addcf"]
    BB9["Block 9\n0x6addd0\n0x6addd7"]
    BB10["Block 10\n0x6addd8\n0x6adddf"]
    BB11["Block 11\n0x6adde0\n0x6adde7"]
    BB12["Block 12\n0x6adde8\n0x6addef"]
    BB13["Block 13\n0x6addf0\n0x6addf7"]
    BB14["Block 14\n0x6addf8\n0x6addff"]
    BB15["Block 15\n0x6ade00\n0x6ade07"]
    BB16["Block 16\n0x6ade08\n0x6ade0f"]
    BB17["Block 17\n0x6ade10\n0x6ade17"]
    BB18["Block 18\n0x6ade18\n0x6ade1f"]
    BB19["Block 19\n0x6ade20\n0x6ade27"]
    BB20["Block 20\n0x6ade28\n0x6ade2f"]
    BB21["Block 21\n0x6ade30\n0x6ade37"]
    BB22["Block 22\n0x6ade38\n0x6ade3f"]
    BB23["Block 23\n0x6ade40\n0x6ade47"]
    BB24["Block 24\n0x6ade48\n0x6ade4f"]
    BB25["Block 25\n0x6ade50\n0x6ade57"]
    BB26["Block 26\n0x6ade58\n0x6ade5f"]
    BB27["Block 27\n0x6ade60\n0x6ade67"]
    BB28["Block 28\n0x6ade68\n0x6ade6f"]
    BB29["Block 29\n0x6ade70\n0x6ade77"]
    BB30["Block 30\n0x6ade78\n0x6ade7f"]
    BB31["Block 31\n0x6ade80\n0x6ade87"]
    BB32["Block 32\n0x6ade88\n0x6ade8f"]
    BB33["Block 33\n0x6ade90\n0x6ade97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB32
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB32
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB32
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB32
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB32
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6add88 | 0x6add8f | 2 |
| 1 | 0x6add90 | 0x6add97 | 2 |
| 2 | 0x6add98 | 0x6add9f | 2 |
| 3 | 0x6adda0 | 0x6adda7 | 2 |
| 4 | 0x6adda8 | 0x6addaf | 2 |
| 5 | 0x6addb0 | 0x6addb7 | 2 |
| 6 | 0x6addb8 | 0x6addbf | 2 |
| 7 | 0x6addc0 | 0x6addc7 | 2 |
| 8 | 0x6addc8 | 0x6addcf | 2 |
| 9 | 0x6addd0 | 0x6addd7 | 2 |
| 10 | 0x6addd8 | 0x6adddf | 2 |
| 11 | 0x6adde0 | 0x6adde7 | 2 |
| 12 | 0x6adde8 | 0x6addef | 2 |
| 13 | 0x6addf0 | 0x6addf7 | 2 |
| 14 | 0x6addf8 | 0x6addff | 2 |
| 15 | 0x6ade00 | 0x6ade07 | 2 |
| 16 | 0x6ade08 | 0x6ade0f | 2 |
| 17 | 0x6ade10 | 0x6ade17 | 2 |
| 18 | 0x6ade18 | 0x6ade1f | 2 |
| 19 | 0x6ade20 | 0x6ade27 | 2 |
| 20 | 0x6ade28 | 0x6ade2f | 2 |
| 21 | 0x6ade30 | 0x6ade37 | 2 |
| 22 | 0x6ade38 | 0x6ade3f | 2 |
| 23 | 0x6ade40 | 0x6ade47 | 2 |
| 24 | 0x6ade48 | 0x6ade4f | 2 |
| 25 | 0x6ade50 | 0x6ade57 | 2 |
| 26 | 0x6ade58 | 0x6ade5f | 2 |
| 27 | 0x6ade60 | 0x6ade67 | 2 |
| 28 | 0x6ade68 | 0x6ade6f | 2 |
| 29 | 0x6ade70 | 0x6ade77 | 2 |
| 30 | 0x6ade78 | 0x6ade7f | 2 |
| 31 | 0x6ade80 | 0x6ade87 | 2 |
| 32 | 0x6ade88 | 0x6ade8f | 2 |
| 33 | 0x6ade90 | 0x6ade97 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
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
| 30 | 31 |
| 30 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsGroupResponding["IsGroupResponding"]
    Process_caller["Process"]
    Process_caller --> IsGroupResponding
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d580` | — | — | INDIRECTION | No | Yes |
| `0x8e4b98` | — | — | DATA | No | Yes |
| `0x6ae648` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

