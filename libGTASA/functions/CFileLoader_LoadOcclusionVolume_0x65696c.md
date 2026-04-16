# Function: `LoadOcclusionVolume`

> **Qualified Name:** `CFileLoader::LoadOcclusionVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65696c` |
| **Signature** | `void LoadOcclusionVolume(char * pLine, char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x65696c` .. `0x656a83` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2924
DWARF DIE: c087ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65696c
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadOcclusionVolume(char * pLine, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: AddOne @ 0x319480 | COcclusion
 * TYPE: float[2] | float[2
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long | long
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: undefined1[8] | undefined1[8
 */

/* FileLoader_overlay.cpp:2924
   DWARF DIE: c087ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadOcclusionVolume(char *pLine,char *pFilename)

{
  bool bInterior;
  size_t sVar1;
  long lVar2;
  float Z;
  UInt32 local_54;
  undefined1[8] local_50 [8];
  float fStack_48;
  float local_44;
  ulonglong local_40;
  float local_38 [2];
  float local_18;
  float fStack_14;
  
                    /* Unresolved local var: float yRot@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: Int32 flags@[???]
                       Unresolved local var: float xRot@[???]
                       Unresolved local var: float zRot@[???]
                       Unresolved local var: float height@[???]
                       Unresolved local var: float length@[???]
                       Unresolved local var: float width@[???]
                       Unresolved local var: bool bInterior@[???]
                       Unresolved local var: Int32 StrLength@[???] */
  local_50 = (undefined1  [8])0x0;
  local_54 = 0;
  sscanf(pLine,"%f %f %f %f %f %f %f %f %f %d ",(double *)&local_40,(double *)((ulong)&local_40 | 4)
         ,(double *)local_38,(double *)&fStack_14,(double *)&local_18,(double *)&local_44,
         (double *)&fStack_48,(double *)(local_50 + 4),(double *)local_50,(int *)&local_54);
  Z = local_38[0] + local_44 * 0.5;
  local_38[0] = Z;
  sVar1 = strlen(pFilename);
  lVar2 = sVar1 << 0x20;
  bInterior = false;
  if (pFilename[lVar2 + -0x700000000 >> 0x20] == 'i') {
    if (pFilename[lVar2 + -0x600000000 >> 0x20] == 'n') {
      bInterior = pFilename[lVar2 + -0x500000000 >> 0x20] == 't';
    }
    else {
      bInterior = false;
    }
  }
  COcclusion::AddOne((float)local_40,local_40._4_4_,Z,fStack_14,local_18,local_44,fStack_48,
                     (float)local_50._4_4_,(float)local_50._0_4_,local_54,bInterior);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656984` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x65698c` | **INT_OR** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x4, 8)` | Bitwise OR |
| 2 | `0x65698c` | **CAST** | `(unique, 0x100000f6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3 | `0x65698c` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 4 | `0x656990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x656994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x656998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x65699c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x65699c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6569a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6569a8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6569ac` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6569b0` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6569b4` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6569b8` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6569bc` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x6569c8` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000092, 8), (...` | Direct function call |
| 17 | `0x6569c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6569c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6569c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6569c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6569c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6569c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6569c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6569c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6569c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6569c8` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x857f41, 8)` | Direct copy/assignment of a value |
| 27 | `0x6569c8` | **CAST** | `(unique, 0x10000106, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 28 | `0x6569c8` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x6569c8` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 30 | `0x6569c8` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 31 | `0x6569c8` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 32 | `0x6569c8` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x6569c8` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x6569c8` | **CAST** | `(unique, 0x1000013e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x6569c8` | **CAST** | `(unique, 0x10000146, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x6569dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 37 | `0x6569dc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x6569e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x6569e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6569e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6569e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6569e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6569e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6569e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000f2, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6569e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6569e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6569e4` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 48 | `0x6569ec` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Left bit shift |
| 49 | `0x6569f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffff900000000, 8)` | Integer addition |
| 50 | `0x6569f8` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 51 | `0x6569fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6569fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x656a00` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x656a04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x69, 1)` | Integer equality comparison (==) |
| 55 | `0x656a08` | **CBRANCH** | `` | `(ram, 0x656a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x656a14` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffffa00000000, 8)` | Integer addition |
| 57 | `0x656a18` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 58 | `0x656a1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x656a1c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x656a20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 61 | `0x656a24` | **CBRANCH** | `` | `(ram, 0x656a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x656a30` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffffb00000000, 8)` | Integer addition |
| 63 | `0x656a34` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 64 | `0x656a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x656a38` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x656a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| 67 | `0x656a44` | **BRANCH** | `` | `(ram, 0x656a4c, 1)` | Unconditional jump to target address |
| 68 | `0x656a48` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x656a4c` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x656a4c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x108, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x656a58` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x656a6c` | **CALL** | `` | `(ram, 0x319480, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffff...` | Direct function call |
| 73 | `0x656a6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x656a6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x656a6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x656a6c` | **CAST** | `(unique, 0x1000014e, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 77 | `0x656a6c` | **CAST** | `(unique, 0x10000152, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 78 | `0x656a80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (unique, 0x100000f2, 4) | ? | — | 606 | 646 | 40 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 605 | 605 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 109 | 605 | 496 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 606 | 607 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 607 | 607 | 0 |
| pFilename | (register, 0x4008, 8) | ? | — | 113 | 189 | 76 |
| pLine | (register, 0x4000, 8) | ? | — | 89 | 89 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 596 | 596 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 108 | 596 | 488 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 599 | 599 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 599 | 600 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 258 | 600 | 342 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 617 | 617 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 617 | 618 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 258 | 618 | 360 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 593 | 593 | 0 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 593 | 594 | 1 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 258 | 594 | 336 |
| fStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 620 | 620 | 0 |
| fStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 620 | 621 | 1 |
| fStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 258 | 621 | 363 |
| bInterior | (register, 0x108, 1) | ? | — | 197 | 631 | 434 |
| bInterior | (register, 0x4008, 1) | ? | — | 258 | 631 | 373 |
| bInterior | (register, 0x4008, 1) | ? | — | 631 | 633 | 2 |
| bInterior | (register, 0x4008, 1) | ? | — | 631 | 632 | 1 |
| sVar1 | (register, 0x4000, 8) | ? | — | 113 | 115 | 2 |
| lVar2 | (register, 0x4040, 8) | ? | — | 115 | 181 | 66 |
| Z | (register, 0x5120, 4) | ? | — | 109 | 646 | 537 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 75 | 585 | 510 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 585 | 586 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 258 | 587 | 329 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 587 | 587 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 72 | 590 | 518 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 590 | 591 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 588 | 592 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 592 | 592 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| pLine | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bInterior | (register, 0x4008, 1) | 0x656a4c | CALL@0x656a6c |

### SSA Def-Use Graph

Nodes: 36 | Edges: 71

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65696c | — |
| block_1 | BlockNode | B1 | 0x656a0c | — |
| block_2 | BlockNode | B2 | 0x656a48 | — |
| block_3 | BlockNode | B3 | 0x656a28 | — |
| block_4 | BlockNode | B4 | 0x656a4c | — |
| stmt_0 | StmtNode | assignment | 0x656984 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65698c | 1 |
| expr_3 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x65698c | 2 |
| expr_5 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65698c | 3 |
| expr_7 | ExprNode | (register, 0x4018, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x656990 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x656994 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x656998 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65699c | 7 |
| expr_15 | ExprNode | (unique, 0x100000ba, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x65699c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ba, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6569a0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6569a8 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6569ac | 11 |
| expr_23 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6569b0 | 12 |
| expr_25 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6569b4 | 13 |
| expr_27 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6569b8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6569bc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x6569c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000092, 8), (uni... | — | — |
| stmt_34 | StmtNode | assignment | 0x6569c8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x59, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6569c8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6569c8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6569c8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6569c8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6569c8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6569c8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6569c8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6569c8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6569c8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000092, 8) (const, 0x857f41, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6569c8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000106, 8) (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6569c8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6569c8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000116, 8) (register, 0x4028, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6569c8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4030, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6569c8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000126, 8) (register, 0x4038, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6569c8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6569c8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000136, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6569c8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6569c8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000146, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6569dc | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3f000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6569dc | 37 |
| expr_75 | ExprNode | (register, 0x5120, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | call | 0x6569e4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6569e4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x71, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6569e4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6569e4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x71, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6569e4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x71, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6569e4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x71, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6569e4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x100000f2, 4), (const, 0x71, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6569e4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x71, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6569e4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x71, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6569e4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f2, 4) (register, 0x5120, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6569ec | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6569f4 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffff900000000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6569f8 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6569fc | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | load | 0x6569fc | 52 |
| expr_105 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x656a00 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x656a04 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x69, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x656a08 | 55 |
| expr_111 | ExprNode | None (ram, 0x656a4c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x656a14 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffffa00000000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x656a18 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x656a1c | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | load | 0x656a1c | 59 |
| expr_119 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x656a20 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x6e, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x656a24 | 61 |
| expr_123 | ExprNode | None (ram, 0x656a48, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x656a30 | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffffb00000000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x656a34 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x656a38 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | load | 0x656a38 | 65 |
| expr_131 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x656a3c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x74, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x656a44 | 67 |
| expr_135 | ExprNode | None (ram, 0x656a4c, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x656a48 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x656a4c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x656a4c | 70 |
| expr_141 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x108, 1), (register,... | — | — |
| stmt_142 | StmtNode | assignment | 0x656a58 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | call | 0x656a6c | 72 |
| expr_145 | ExprNode | None (ram, 0x319480, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x656a6c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x102, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x656a6c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x102, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x656a6c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x102, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x656a6c | 76 |
| expr_153 | ExprNode | (unique, 0x1000014e, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x656a6c | 77 |
| expr_155 | ExprNode | (unique, 0x10000152, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_156 | StmtNode | return | 0x656a80 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x656984 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x65698c | (unique, 0x100000fe, 8) = int_or((unique, 0x100000f6, 8), (const, 0x4, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x4, 8) | inferred |
| 2 | 0x65698c | (unique, 0x100000f6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f6, 8) | (register, 0x4040, 8) | inferred |
| 3 | 0x65698c | (register, 0x4018, 8) = cast((unique, 0x100000fe, 8)) | (register, 0x4018, 8) | (unique, 0x100000fe, 8) | inferred |
| 4 | 0x656990 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 5 | 0x656994 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 6 | 0x656998 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 7 | 0x65699c | (unique, 0x100000ba, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x100000ba, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 8 | 0x65699c | (unique, 0x23700, 8) = ptradd((unique, 0x100000ba, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6569a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 10 | 0x6569a8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 11 | 0x6569ac | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 12 | 0x6569b0 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 13 | 0x6569b4 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 14 | 0x6569b8 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6569bc | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x6569c8 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000092, 8), (unique, 0x10000106, 8), (register, 0x4018, 8), (unique, 0x1000010e, 8), (unique, 0x10000116, 8), (unique, 0x1000011e, 8), (unique, 0x10000126, 8), (unique, 0x1000012e, 8), (unique, 0x10000136, 8), (unique, 0x1000013e, 8), (unique, 0x10000146, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000092, 8),... | inferred |
| 17 | 0x6569c8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x59, 4) | inferred |
| 18 | 0x6569c8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | inferred |
| 19 | 0x6569c8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | inferred |
| 20 | 0x6569c8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x59, 4) | inferred |
| 21 | 0x6569c8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x59, 4) | inferred |
| 22 | 0x6569c8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x59, 4) | inferred |
| 23 | 0x6569c8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x59, 4) | inferred |
| 24 | 0x6569c8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x59, 4) | inferred |
| 25 | 0x6569c8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x59, 4) | inferred |
| 26 | 0x6569c8 | (unique, 0x10000092, 8) = copy((const, 0x857f41, 8)) | (unique, 0x10000092, 8) | (const, 0x857f41, 8) | inferred |
| 27 | 0x6569c8 | (unique, 0x10000106, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000106, 8) | (register, 0x4010, 8) | inferred |
| 28 | 0x6569c8 | (unique, 0x1000010e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010e, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x6569c8 | (unique, 0x10000116, 8) = cast((register, 0x4028, 8)) | (unique, 0x10000116, 8) | (register, 0x4028, 8) | inferred |
| 30 | 0x6569c8 | (unique, 0x1000011e, 8) = cast((register, 0x4030, 8)) | (unique, 0x1000011e, 8) | (register, 0x4030, 8) | inferred |
| 31 | 0x6569c8 | (unique, 0x10000126, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000126, 8) | (register, 0x4038, 8) | inferred |
| 32 | 0x6569c8 | (unique, 0x1000012e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012e, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6569c8 | (unique, 0x10000136, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000136, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x6569c8 | (unique, 0x1000013e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013e, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6569c8 | (unique, 0x10000146, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000146, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6569dc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffbc, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3f000000, 4) | inferred |
| 37 | 0x6569dc | (register, 0x5120, 4) = float_add((stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x6569e4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x6569e4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x71, 4) | inferred |
| 40 | 0x6569e4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x71, 4) | inferred |
| 41 | 0x6569e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x71, 4) | inferred |
| 42 | 0x6569e4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x71, 4) | inferred |
| 43 | 0x6569e4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x71, 4) | inferred |
| 44 | 0x6569e4 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x100000f2, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x100000f2, 4), (const, 0x71, 4) | inferred |
| 45 | 0x6569e4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x71, 4) | inferred |
| 46 | 0x6569e4 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x71, 4) | inferred |
| 47 | 0x6569e4 | (unique, 0x100000f2, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000f2, 4) | (register, 0x5120, 4) | inferred |
| 48 | 0x6569ec | (register, 0x4040, 8) = int_left((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6569f4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffff900000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffff900000000, 8) | exact |
| 50 | 0x6569f8 | (register, 0x4048, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6569fc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 52 | 0x6569fc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x656a00 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x656a04 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x69, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x69, 1) | inferred |
| 55 | 0x656a08 | if ((register, 0x108, 1)) goto (ram, 0x656a4c, 1) |  | (ram, 0x656a4c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x656a14 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffffa00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffffa00000000, 8) | exact |
| 57 | 0x656a18 | (register, 0x4048, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 58 | 0x656a1c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 59 | 0x656a1c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x656a20 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x6e, 1) | inferred |
| 61 | 0x656a24 | if ((register, 0x108, 1)) goto (ram, 0x656a48, 1) |  | (ram, 0x656a48, 1), (register, 0x108, 1) | inferred |
| 62 | 0x656a30 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffffb00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffffb00000000, 8) | exact |
| 63 | 0x656a34 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 64 | 0x656a38 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 65 | 0x656a38 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x656a3c | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x74, 1) | inferred |
| 67 | 0x656a44 | branch((ram, 0x656a4c, 1)) |  | (ram, 0x656a4c, 1) | inferred |
| 68 | 0x656a48 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x656a4c | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x656a4c | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x108, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x108, 1), (register, 0x4008, 1) | inferred |
| 71 | 0x656a58 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 72 | 0x656a6c | (ram, 0x319480, 8)((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc4, 4), (register, 0x5120, 4), (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4), (unique, 0x1000014e, 4), (unique, 0x10000152, 4), (stack, 0xffffffffffffffac, 4), (register, 0x4008, 1)) |  | (ram, 0x319480, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xfffff... | inferred |
| 73 | 0x656a6c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x102, 4) | inferred |
| 74 | 0x656a6c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x102, 4) | inferred |
| 75 | 0x656a6c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x102, 4) | inferred |
| 76 | 0x656a6c | (unique, 0x1000014e, 4) = cast((stack, 0xffffffffffffffb4, 4)) | (unique, 0x1000014e, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 77 | 0x656a6c | (unique, 0x10000152, 4) = cast((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000152, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 78 | 0x656a80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x65696c\n0x656a08"]
    BB1["Block 1\n0x656a0c\n0x656a24"]
    BB2["Block 2\n0x656a48\n0x656a48"]
    BB3["Block 3\n0x656a28\n0x656a44"]
    BB4["Block 4\n0x656a4c\n0x656a80"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65696c | 0x656a08 | 0 | 2 |
| 1 | 0x656a0c | 0x656a24 | 1 | 2 |
| 2 | 0x656a48 | 0x656a48 | 1 | 1 |
| 3 | 0x656a28 | 0x656a44 | 1 | 1 |
| 4 | 0x656a4c | 0x656a80 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x65696c\n0x6569c7"]
    BB1["Block 1\n0x6569c8\n0x656a0b"]
    BB2["Block 2\n0x656a0c\n0x656a27"]
    BB3["Block 3\n0x656a28\n0x656a47"]
    BB4["Block 4\n0x656a48\n0x656a4b"]
    BB5["Block 5\n0x656a4c\n0x656a83"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65696c | 0x6569c7 | 23 |
| 1 | 0x6569c8 | 0x656a0b | 17 |
| 2 | 0x656a0c | 0x656a27 | 7 |
| 3 | 0x656a28 | 0x656a47 | 8 |
| 4 | 0x656a48 | 0x656a4b | 1 |
| 5 | 0x656a4c | 0x656a83 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x319480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadOcclusionVolume["LoadOcclusionVolume"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadOcclusionVolume
    sscanf_callee["sscanf"]
    LoadOcclusionVolume -->|"call"| sscanf_callee
    strlen_callee["strlen"]
    LoadOcclusionVolume -->|"call"| strlen_callee
    AddOne_callee["AddOne"]
    LoadOcclusionVolume -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6569c8` | No | Yes | sscanf |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x6569e4` | No | Yes | strlen |
| `AddOne` | `COcclusion` | `0x319480` | `0x656a6c` | No | Yes | AddOne |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b4a0` | — | — | INDIRECTION | No | Yes |
| `0x8dc088` | — | — | DATA | No | Yes |
| `0x654220` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

