# Function: `AddMember`

> **Qualified Name:** `CLoadedCarGroup::AddMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1388` |
| **Signature** | `void AddMember(CLoadedCarGroup * this, Int32 NewMember)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x6d1388` .. `0x6d14a3` |

## Function Metadata

**Comment:**

Population.cpp:5019
DWARF DIE: e4801b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddMember(CLoadedCarGroup * this, Int32 NewMember)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1388
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: void AddMember(CLoadedCarGroup * this, Int32 NewMember)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int16 * | Int16
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Population.cpp:5019
   DWARF DIE: e4801b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddMember(CLoadedCarGroup * this, Int32 NewMember) */

void __thiscall CLoadedCarGroup::AddMember(CLoadedCarGroup *this,Int32 NewMember)

{
  Int16 *pIVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  pIVar1 = this->aMembers;
  if ((((((this->aMembers[0] < 0) || (pIVar1 = this->aMembers + 1, *pIVar1 < 0)) ||
        (pIVar1 = this->aMembers + 2, *pIVar1 < 0)) ||
       (((pIVar1 = this->aMembers + 3, *pIVar1 < 0 || (pIVar1 = this->aMembers + 4, *pIVar1 < 0)) ||
        ((pIVar1 = this->aMembers + 5, *pIVar1 < 0 ||
         ((pIVar1 = this->aMembers + 6, *pIVar1 < 0 || (pIVar1 = this->aMembers + 7, *pIVar1 < 0))))
        )))) || ((pIVar1 = this->aMembers + 8, *pIVar1 < 0 ||
                 ((((((pIVar1 = this->aMembers + 9, *pIVar1 < 0 ||
                      (pIVar1 = this->aMembers + 10, *pIVar1 < 0)) ||
                     (pIVar1 = this->aMembers + 0xb, *pIVar1 < 0)) ||
                    ((pIVar1 = this->aMembers + 0xc, *pIVar1 < 0 ||
                     (pIVar1 = this->aMembers + 0xd, *pIVar1 < 0)))) ||
                   ((pIVar1 = this->aMembers + 0xe, *pIVar1 < 0 ||
                    ((pIVar1 = this->aMembers + 0xf, *pIVar1 < 0 ||
                     (pIVar1 = this->aMembers + 0x10, *pIVar1 < 0)))))) ||
                  (pIVar1 = this->aMembers + 0x11, *pIVar1 < 0)))))) ||
     ((((pIVar1 = this->aMembers + 0x12, *pIVar1 < 0 ||
        (pIVar1 = this->aMembers + 0x13, *pIVar1 < 0)) ||
       (pIVar1 = this->aMembers + 0x14, *pIVar1 < 0)) ||
      ((pIVar1 = this->aMembers + 0x15, *pIVar1 < 0 || (pIVar1 = this->aMembers + 0x16, *pIVar1 < 0)
       ))))) {
    *pIVar1 = (short)NewMember;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1388` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 1 | `0x6d1388` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d138c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 3 | `0x6d138c` | **CBRANCH** | `` | `(ram, 0x6d149c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d138c` | **COPY** | `(unique, 0x10000277, 8)` | `(unique, 0x1000027f, 8)` | Direct copy/assignment of a value |
| 5 | `0x6d138c` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d1394` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x6d1394` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d1394` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6d1398` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 10 | `0x6d1398` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d13a0` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12 | `0x6d13a0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d13a0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6d13a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 15 | `0x6d13a4` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6d13ac` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17 | `0x6d13ac` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d13ac` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6d13b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 20 | `0x6d13b0` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d13b8` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 22 | `0x6d13b8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d13b8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000095, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6d13bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 25 | `0x6d13bc` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6d13c4` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 27 | `0x6d13c4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d13c4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000a5, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6d13c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 30 | `0x6d13c8` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6d13d0` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 32 | `0x6d13d0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d13d0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000b5, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d13d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 35 | `0x6d13d4` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6d13dc` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 37 | `0x6d13dc` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d13dc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000c5, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6d13e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 40 | `0x6d13e0` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6d13e8` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 42 | `0x6d13e8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d13e8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000d5, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6d13ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 45 | `0x6d13ec` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6d13f4` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 47 | `0x6d13f4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d13f4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000e5, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6d13f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 50 | `0x6d13f8` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6d1400` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 52 | `0x6d1400` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d1400` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000f5, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6d1404` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 55 | `0x6d1404` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6d140c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 57 | `0x6d140c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d140c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000105, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6d1410` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 60 | `0x6d1410` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6d1418` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 62 | `0x6d1418` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d1418` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000115, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6d141c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 65 | `0x6d141c` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6d1424` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 67 | `0x6d1424` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d1424` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000125, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6d1428` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 70 | `0x6d1428` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6d1430` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 72 | `0x6d1430` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d1430` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000135, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6d1434` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 75 | `0x6d1434` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6d143c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 77 | `0x6d143c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6d143c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000145, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6d1440` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 80 | `0x6d1440` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6d1448` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 82 | `0x6d1448` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d1448` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000155, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6d144c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 85 | `0x6d144c` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6d1454` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 87 | `0x6d1454` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d1454` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000165, 8), (const, 0x11, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6d1458` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 90 | `0x6d1458` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6d1460` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 92 | `0x6d1460` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6d1460` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000175, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6d1464` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 95 | `0x6d1464` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6d146c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 97 | `0x6d146c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d146c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000185, 8), (const, 0x13, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6d1470` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 100 | `0x6d1470` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6d1478` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 102 | `0x6d1478` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d1478` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000195, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6d147c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 105 | `0x6d147c` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6d1484` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 107 | `0x6d1484` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d1484` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001a5, 8), (const, 0x15, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6d1488` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 110 | `0x6d1488` | **CBRANCH** | `` | `(ram, 0x6d1498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6d148c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 112 | `0x6d148c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6d148c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100001b5, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6d1490` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bf00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 115 | `0x6d1490` | **CBRANCH** | `` | `(ram, 0x6d14a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6d149c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 117 | `0x6d149c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x6d149c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000277, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6d14a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar1 | (unique, 0x10000277, 8) | ? | — | 232 | 404 | 172 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 208 | 232 | 24 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 198 | 403 | 205 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 10 | 382 | 372 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 19 | 383 | 364 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 28 | 384 | 356 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 37 | 385 | 348 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 46 | 386 | 340 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 55 | 387 | 332 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 64 | 388 | 324 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 73 | 389 | 316 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 82 | 390 | 308 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 91 | 391 | 300 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 100 | 392 | 292 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 109 | 393 | 284 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 118 | 394 | 276 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 127 | 395 | 268 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 136 | 396 | 260 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 145 | 397 | 252 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 154 | 398 | 244 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 163 | 399 | 236 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 172 | 400 | 228 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 181 | 401 | 220 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 190 | 402 | 212 |
| this | (register, 0x4000, 8) | ? | — | 335 | 405 | 70 |
| NewMember | (register, 0x4008, 4) | ? | — | 226 | 226 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |
| NewMember | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar1 | (register, 0x4000, 8) | 0x6d149c | STORE@0x6d149c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 95

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1388 | — |
| block_1 | BlockNode | B1 | 0x6d1390 | — |
| block_2 | BlockNode | B2 | 0x6d139c | — |
| block_3 | BlockNode | B3 | 0x6d13a8 | — |
| block_4 | BlockNode | B4 | 0x6d13b4 | — |
| block_5 | BlockNode | B5 | 0x6d13c0 | — |
| block_6 | BlockNode | B6 | 0x6d13cc | — |
| block_7 | BlockNode | B7 | 0x6d13d8 | — |
| block_8 | BlockNode | B8 | 0x6d13e4 | — |
| block_9 | BlockNode | B9 | 0x6d13f0 | — |
| block_10 | BlockNode | B10 | 0x6d13fc | — |
| block_11 | BlockNode | B11 | 0x6d1408 | — |
| block_12 | BlockNode | B12 | 0x6d1414 | — |
| block_13 | BlockNode | B13 | 0x6d1420 | — |
| block_14 | BlockNode | B14 | 0x6d142c | — |
| block_15 | BlockNode | B15 | 0x6d1438 | — |
| block_16 | BlockNode | B16 | 0x6d1444 | — |
| block_17 | BlockNode | B17 | 0x6d1450 | — |
| block_18 | BlockNode | B18 | 0x6d145c | — |
| block_19 | BlockNode | B19 | 0x6d1468 | — |
| block_20 | BlockNode | B20 | 0x6d1474 | — |
| block_21 | BlockNode | B21 | 0x6d1480 | — |
| block_22 | BlockNode | B22 | 0x6d148c | — |
| block_23 | BlockNode | B23 | 0x6d149c | — |
| block_24 | BlockNode | B24 | 0x6d14a0 | — |
| stmt_0 | StmtNode | load | 0x6d1388 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d1388 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d138c | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x6d138c | 3 |
| expr_7 | ExprNode | None (ram, 0x6d149c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d138c | 4 |
| expr_9 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000027f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d138c | 5 |
| expr_11 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6d1394 | 6 |
| expr_13 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1394 | 7 |
| expr_15 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d1394 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d1398 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x6d1398 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6d13a0 | 11 |
| expr_23 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d13a0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d13a0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d13a4 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x6d13a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6d13ac | 16 |
| expr_33 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d13ac | 17 |
| expr_35 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d13ac | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d13b0 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x6d13b0 | 20 |
| expr_41 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6d13b8 | 21 |
| expr_43 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d13b8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d13b8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x10000095, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d13bc | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x6d13bc | 25 |
| expr_51 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6d13c4 | 26 |
| expr_53 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d13c4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d13c4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a5, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d13c8 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x6d13c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6d13d0 | 31 |
| expr_63 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d13d0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d13d0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b5, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d13d4 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x6d13d4 | 35 |
| expr_71 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6d13dc | 36 |
| expr_73 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d13dc | 37 |
| expr_75 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d13dc | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c5, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d13e0 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x6d13e0 | 40 |
| expr_81 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6d13e8 | 41 |
| expr_83 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d13e8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d13e8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d5, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d13ec | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x6d13ec | 45 |
| expr_91 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6d13f4 | 46 |
| expr_93 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d13f4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d13f4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e5, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d13f8 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x6d13f8 | 50 |
| expr_101 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6d1400 | 51 |
| expr_103 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d1400 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d1400 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f5, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d1404 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x6d1404 | 55 |
| expr_111 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6d140c | 56 |
| expr_113 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d140c | 57 |
| expr_115 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d140c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x10000105, 8), (const, 0xb, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d1410 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x6d1410 | 60 |
| expr_121 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6d1418 | 61 |
| expr_123 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d1418 | 62 |
| expr_125 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d1418 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x10000115, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d141c | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x6d141c | 65 |
| expr_131 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | load | 0x6d1424 | 66 |
| expr_133 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d1424 | 67 |
| expr_135 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d1424 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x10000125, 8), (const, 0xd, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d1428 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x6d1428 | 70 |
| expr_141 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6d1430 | 71 |
| expr_143 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d1430 | 72 |
| expr_145 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d1430 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x10000135, 8), (const, 0xe, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d1434 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x6d1434 | 75 |
| expr_151 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6d143c | 76 |
| expr_153 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d143c | 77 |
| expr_155 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d143c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x10000145, 8), (const, 0xf, 8), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d1440 | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x6d1440 | 80 |
| expr_161 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6d1448 | 81 |
| expr_163 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d1448 | 82 |
| expr_165 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d1448 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x10000155, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d144c | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x6d144c | 85 |
| expr_171 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6d1454 | 86 |
| expr_173 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d1454 | 87 |
| expr_175 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d1454 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x10000165, 8), (const, 0x11, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d1458 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | branch | 0x6d1458 | 90 |
| expr_181 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | load | 0x6d1460 | 91 |
| expr_183 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d1460 | 92 |
| expr_185 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d1460 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x10000175, 8), (const, 0x12, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d1464 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x6d1464 | 95 |
| expr_191 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6d146c | 96 |
| expr_193 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d146c | 97 |
| expr_195 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d146c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x10000185, 8), (const, 0x13, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d1470 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x6d1470 | 100 |
| expr_201 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6d1478 | 101 |
| expr_203 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d1478 | 102 |
| expr_205 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d1478 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x10000195, 8), (const, 0x14, 8), (const, 0x2, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d147c | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_210 | StmtNode | branch | 0x6d147c | 105 |
| expr_211 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | load | 0x6d1484 | 106 |
| expr_213 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d1484 | 107 |
| expr_215 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d1484 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a5, 8), (const, 0x15, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d1488 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x6d1488 | 110 |
| expr_221 | ExprNode | None (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | load | 0x6d148c | 111 |
| expr_223 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d148c | 112 |
| expr_225 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d148c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b5, 8), (const, 0x16, 8), (const, 0x2, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d1490 | 114 |
| expr_229 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bf00, 2), (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x6d1490 | 115 |
| expr_231 | ExprNode | None (ram, 0x6d14a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_232 | StmtNode | store | 0x6d149c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d149c | 117 |
| expr_235 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d149c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (unique, 0x10000277, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_238 | StmtNode | return | 0x6d14a0 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1388 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 1 | 0x6d1388 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d138c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 3 | 0x6d138c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d149c, 1) |  | (ram, 0x6d149c, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x6d138c | (unique, 0x10000277, 8) = copy((unique, 0x1000027f, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000027f, 8) | inferred |
| 5 | 0x6d138c | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x6d1394 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x6d1394 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d1394 | (register, 0x4040, 8) = ptradd((unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 9 | 0x6d1398 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 10 | 0x6d1398 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x6d13a0 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 12 | 0x6d13a0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d13a0 | (register, 0x4040, 8) = ptradd((unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 14 | 0x6d13a4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 15 | 0x6d13a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x6d13ac | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 17 | 0x6d13ac | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d13ac | (register, 0x4040, 8) = ptradd((unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000085, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 19 | 0x6d13b0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 20 | 0x6d13b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x6d13b8 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 22 | 0x6d13b8 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d13b8 | (register, 0x4040, 8) = ptradd((unique, 0x10000095, 8), (const, 0x4, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000095, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 24 | 0x6d13bc | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 25 | 0x6d13bc | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x6d13c4 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 27 | 0x6d13c4 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d13c4 | (register, 0x4040, 8) = ptradd((unique, 0x100000a5, 8), (const, 0x5, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100000a5, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 29 | 0x6d13c8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 30 | 0x6d13c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x6d13d0 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 32 | 0x6d13d0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d13d0 | (register, 0x4040, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x6, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100000b5, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 34 | 0x6d13d4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 35 | 0x6d13d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x6d13dc | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 37 | 0x6d13dc | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d13dc | (register, 0x4040, 8) = ptradd((unique, 0x100000c5, 8), (const, 0x7, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100000c5, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 39 | 0x6d13e0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 40 | 0x6d13e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x6d13e8 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 42 | 0x6d13e8 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d13e8 | (register, 0x4040, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x8, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100000d5, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 44 | 0x6d13ec | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 45 | 0x6d13ec | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x6d13f4 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 47 | 0x6d13f4 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6d13f4 | (register, 0x4040, 8) = ptradd((unique, 0x100000e5, 8), (const, 0x9, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100000e5, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 49 | 0x6d13f8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 50 | 0x6d13f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x6d1400 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 52 | 0x6d1400 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d1400 | (register, 0x4040, 8) = ptradd((unique, 0x100000f5, 8), (const, 0xa, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100000f5, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 54 | 0x6d1404 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 55 | 0x6d1404 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x6d140c | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 57 | 0x6d140c | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d140c | (register, 0x4040, 8) = ptradd((unique, 0x10000105, 8), (const, 0xb, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000105, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 59 | 0x6d1410 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 60 | 0x6d1410 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x6d1418 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 62 | 0x6d1418 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6d1418 | (register, 0x4040, 8) = ptradd((unique, 0x10000115, 8), (const, 0xc, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000115, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 64 | 0x6d141c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 65 | 0x6d141c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x6d1424 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 67 | 0x6d1424 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d1424 | (register, 0x4040, 8) = ptradd((unique, 0x10000125, 8), (const, 0xd, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000125, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 69 | 0x6d1428 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 70 | 0x6d1428 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x6d1430 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 72 | 0x6d1430 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d1430 | (register, 0x4040, 8) = ptradd((unique, 0x10000135, 8), (const, 0xe, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000135, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 74 | 0x6d1434 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 75 | 0x6d1434 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x6d143c | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 77 | 0x6d143c | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6d143c | (register, 0x4040, 8) = ptradd((unique, 0x10000145, 8), (const, 0xf, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000145, 8), (const, 0xf, 8), (const, 0x2, 8) | inferred |
| 79 | 0x6d1440 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 80 | 0x6d1440 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x6d1448 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 82 | 0x6d1448 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6d1448 | (register, 0x4040, 8) = ptradd((unique, 0x10000155, 8), (const, 0x10, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000155, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 84 | 0x6d144c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 85 | 0x6d144c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x6d1454 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 87 | 0x6d1454 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6d1454 | (register, 0x4040, 8) = ptradd((unique, 0x10000165, 8), (const, 0x11, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000165, 8), (const, 0x11, 8), (const, 0x2, 8) | inferred |
| 89 | 0x6d1458 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 90 | 0x6d1458 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x6d1460 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 92 | 0x6d1460 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6d1460 | (register, 0x4040, 8) = ptradd((unique, 0x10000175, 8), (const, 0x12, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000175, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 94 | 0x6d1464 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 95 | 0x6d1464 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x6d146c | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 97 | 0x6d146c | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6d146c | (register, 0x4040, 8) = ptradd((unique, 0x10000185, 8), (const, 0x13, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000185, 8), (const, 0x13, 8), (const, 0x2, 8) | inferred |
| 99 | 0x6d1470 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 100 | 0x6d1470 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x6d1478 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 102 | 0x6d1478 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6d1478 | (register, 0x4040, 8) = ptradd((unique, 0x10000195, 8), (const, 0x14, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000195, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 104 | 0x6d147c | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 105 | 0x6d147c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x6d1484 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 107 | 0x6d1484 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6d1484 | (register, 0x4040, 8) = ptradd((unique, 0x100001a5, 8), (const, 0x15, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100001a5, 8), (const, 0x15, 8), (const, 0x2, 8) | inferred |
| 109 | 0x6d1488 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 110 | 0x6d1488 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d1498, 1) |  | (ram, 0x6d1498, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x6d148c | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 112 | 0x6d148c | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6d148c | (register, 0x4000, 8) = ptradd((unique, 0x100001b5, 8), (const, 0x16, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (unique, 0x100001b5, 8), (const, 0x16, 8), (const, 0x2, 8) | inferred |
| 114 | 0x6d1490 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bf00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bf00, 2), (const, 0x0, 2) | inferred |
| 115 | 0x6d1490 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d14a0, 1) |  | (ram, 0x6d14a0, 1), (unique, 0x30c00, 1) | inferred |
| 116 | 0x6d149c | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 117 | 0x6d149c | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 118 | 0x6d149c | (register, 0x4000, 8) = phi((unique, 0x10000277, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000277, 8), (register, 0x4040, 8), (register, 0x4040, ... | inferred |
| 119 | 0x6d14a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1388\n0x6d138c"]
    BB1["Block 1\n0x6d1390\n0x6d1398"]
    BB2["Block 2\n0x6d139c\n0x6d13a4"]
    BB3["Block 3\n0x6d13a8\n0x6d13b0"]
    BB4["Block 4\n0x6d13b4\n0x6d13bc"]
    BB5["Block 5\n0x6d13c0\n0x6d13c8"]
    BB6["Block 6\n0x6d13cc\n0x6d13d4"]
    BB7["Block 7\n0x6d13d8\n0x6d13e0"]
    BB8["Block 8\n0x6d13e4\n0x6d13ec"]
    BB9["Block 9\n0x6d13f0\n0x6d13f8"]
    BB10["Block 10\n0x6d13fc\n0x6d1404"]
    BB11["Block 11\n0x6d1408\n0x6d1410"]
    BB12["Block 12\n0x6d1414\n0x6d141c"]
    BB13["Block 13\n0x6d1420\n0x6d1428"]
    BB14["Block 14\n0x6d142c\n0x6d1434"]
    BB15["Block 15\n0x6d1438\n0x6d1440"]
    BB16["Block 16\n0x6d1444\n0x6d144c"]
    BB17["Block 17\n0x6d1450\n0x6d1458"]
    BB18["Block 18\n0x6d145c\n0x6d1464"]
    BB19["Block 19\n0x6d1468\n0x6d1470"]
    BB20["Block 20\n0x6d1474\n0x6d147c"]
    BB21["Block 21\n0x6d1480\n0x6d1488"]
    BB22["Block 22\n0x6d148c\n0x6d1490"]
    BB23["Block 23\n0x6d149c\n0x6d149c"]
    BB24["Block 24\n0x6d14a0\n0x6d14a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB23
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB23
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB23
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB23
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB23
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB23
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1388 | 0x6d138c | 0 | 2 |
| 1 | 0x6d1390 | 0x6d1398 | 1 | 2 |
| 2 | 0x6d139c | 0x6d13a4 | 1 | 2 |
| 3 | 0x6d13a8 | 0x6d13b0 | 1 | 2 |
| 4 | 0x6d13b4 | 0x6d13bc | 1 | 2 |
| 5 | 0x6d13c0 | 0x6d13c8 | 1 | 2 |
| 6 | 0x6d13cc | 0x6d13d4 | 1 | 2 |
| 7 | 0x6d13d8 | 0x6d13e0 | 1 | 2 |
| 8 | 0x6d13e4 | 0x6d13ec | 1 | 2 |
| 9 | 0x6d13f0 | 0x6d13f8 | 1 | 2 |
| 10 | 0x6d13fc | 0x6d1404 | 1 | 2 |
| 11 | 0x6d1408 | 0x6d1410 | 1 | 2 |
| 12 | 0x6d1414 | 0x6d141c | 1 | 2 |
| 13 | 0x6d1420 | 0x6d1428 | 1 | 2 |
| 14 | 0x6d142c | 0x6d1434 | 1 | 2 |
| 15 | 0x6d1438 | 0x6d1440 | 1 | 2 |
| 16 | 0x6d1444 | 0x6d144c | 1 | 2 |
| 17 | 0x6d1450 | 0x6d1458 | 1 | 2 |
| 18 | 0x6d145c | 0x6d1464 | 1 | 2 |
| 19 | 0x6d1468 | 0x6d1470 | 1 | 2 |
| 20 | 0x6d1474 | 0x6d147c | 1 | 2 |
| 21 | 0x6d1480 | 0x6d1488 | 1 | 2 |
| 22 | 0x6d148c | 0x6d1490 | 1 | 2 |
| 23 | 0x6d149c | 0x6d149c | 23 | 1 |
| 24 | 0x6d14a0 | 0x6d14a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1388\n0x6d138f"]
    BB1["Block 1\n0x6d1390\n0x6d139b"]
    BB2["Block 2\n0x6d139c\n0x6d13a7"]
    BB3["Block 3\n0x6d13a8\n0x6d13b3"]
    BB4["Block 4\n0x6d13b4\n0x6d13bf"]
    BB5["Block 5\n0x6d13c0\n0x6d13cb"]
    BB6["Block 6\n0x6d13cc\n0x6d13d7"]
    BB7["Block 7\n0x6d13d8\n0x6d13e3"]
    BB8["Block 8\n0x6d13e4\n0x6d13ef"]
    BB9["Block 9\n0x6d13f0\n0x6d13fb"]
    BB10["Block 10\n0x6d13fc\n0x6d1407"]
    BB11["Block 11\n0x6d1408\n0x6d1413"]
    BB12["Block 12\n0x6d1414\n0x6d141f"]
    BB13["Block 13\n0x6d1420\n0x6d142b"]
    BB14["Block 14\n0x6d142c\n0x6d1437"]
    BB15["Block 15\n0x6d1438\n0x6d1443"]
    BB16["Block 16\n0x6d1444\n0x6d144f"]
    BB17["Block 17\n0x6d1450\n0x6d145b"]
    BB18["Block 18\n0x6d145c\n0x6d1467"]
    BB19["Block 19\n0x6d1468\n0x6d1473"]
    BB20["Block 20\n0x6d1474\n0x6d147f"]
    BB21["Block 21\n0x6d1480\n0x6d148b"]
    BB22["Block 22\n0x6d148c\n0x6d1493"]
    BB23["Block 23\n0x6d1494\n0x6d1497"]
    BB24["Block 24\n0x6d1498\n0x6d149b"]
    BB25["Block 25\n0x6d149c\n0x6d149f"]
    BB26["Block 26\n0x6d14a0\n0x6d14a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1388 | 0x6d138f | 2 |
| 1 | 0x6d1390 | 0x6d139b | 3 |
| 2 | 0x6d139c | 0x6d13a7 | 3 |
| 3 | 0x6d13a8 | 0x6d13b3 | 3 |
| 4 | 0x6d13b4 | 0x6d13bf | 3 |
| 5 | 0x6d13c0 | 0x6d13cb | 3 |
| 6 | 0x6d13cc | 0x6d13d7 | 3 |
| 7 | 0x6d13d8 | 0x6d13e3 | 3 |
| 8 | 0x6d13e4 | 0x6d13ef | 3 |
| 9 | 0x6d13f0 | 0x6d13fb | 3 |
| 10 | 0x6d13fc | 0x6d1407 | 3 |
| 11 | 0x6d1408 | 0x6d1413 | 3 |
| 12 | 0x6d1414 | 0x6d141f | 3 |
| 13 | 0x6d1420 | 0x6d142b | 3 |
| 14 | 0x6d142c | 0x6d1437 | 3 |
| 15 | 0x6d1438 | 0x6d1443 | 3 |
| 16 | 0x6d1444 | 0x6d144f | 3 |
| 17 | 0x6d1450 | 0x6d145b | 3 |
| 18 | 0x6d145c | 0x6d1467 | 3 |
| 19 | 0x6d1468 | 0x6d1473 | 3 |
| 20 | 0x6d1474 | 0x6d147f | 3 |
| 21 | 0x6d1480 | 0x6d148b | 3 |
| 22 | 0x6d148c | 0x6d1493 | 2 |
| 23 | 0x6d1494 | 0x6d1497 | 1 |
| 24 | 0x6d1498 | 0x6d149b | 1 |
| 25 | 0x6d149c | 0x6d149f | 1 |
| 26 | 0x6d14a0 | 0x6d14a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 0 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |
| parameter | NewMember | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMember["AddMember"]
    AddMember_caller["AddMember"]
    AddMember_caller --> AddMember
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMember` | `CLoadedCarGroup` | `0x31c610` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3b8` | — | — | DATA | No | Yes |
| `0x31c61c` | CLoadedCarGroup::AddMember | CLoadedCarGroup | COMPUTED_CALL | Yes | Yes |
| `0x87e558` | — | — | INDIRECTION | No | Yes |
| `0x8e8dd8` | — | — | DATA | No | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

