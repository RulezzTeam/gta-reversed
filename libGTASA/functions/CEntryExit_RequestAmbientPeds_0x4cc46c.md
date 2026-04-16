# Function: `RequestAmbientPeds`

> **Qualified Name:** `CEntryExit::RequestAmbientPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc46c` |
| **Signature** | `void RequestAmbientPeds(CEntryExit * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x4cc46c` .. `0x4cc58b` |

## Function Metadata

**Comment:**

entryexits.cpp:1460
DWARF DIE: 54900a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RequestAmbientPeds(CEntryExit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc46c
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: void RequestAmbientPeds(CEntryExit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: StreamPedsIntoRandomSlots @ 0x31a0e0 | CStreaming
 * CALLEE: RemoveDodgyPedsFromRandomSlots @ 0x31b280 | CStreaming
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: int | int
 * TYPE: Int32[8] | Int32[8
 */

/* entryexits.cpp:1460
   DWARF DIE: 54900a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RequestAmbientPeds(CEntryExit * this) */

void __thiscall CEntryExit::RequestAmbientPeds(CEntryExit *this)

{
  int iVar1;
  Int32 local_40 [8];
  
  if (CGame::currArea != AREA_MAIN_MAP) {
    iVar1 = strcasecmp("bar1",this->cTitle);
    if (iVar1 == 0) {
      local_40[2] = 0x5d;
      local_40[3] = 0x65;
      local_40[0] = 0xc;
      local_40[1] = 0x38;
      local_40[6] = 0x3a;
      local_40[7] = 0x3c;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
      local_40[4] = 0x14;
      local_40[5] = 0x16;
      CStreaming::StreamPedsIntoRandomSlots(local_40);
    }
    iVar1 = strcasecmp("strip2",this->cTitle);
    if (iVar1 == 0) {
      local_40[2] = -1;
      local_40[3] = -1;
      local_40[0] = 0x100;
      local_40[1] = 0x101;
      local_40[6] = -1;
      local_40[7] = -1;
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
      local_40[4] = -1;
      local_40[5] = -1;
      CStreaming::StreamPedsIntoRandomSlots(local_40);
    }
    iVar1 = strcasecmp("LAstrip",this->cTitle);
    if (iVar1 == 0) {
      local_40[2] = 0xf6;
      local_40[3] = -1;
      local_40[0] = 0x57;
      local_40[1] = 0xf4;
      local_40[6] = -1;
      local_40[7] = -1;
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
      local_40[4] = -1;
      local_40[5] = -1;
      CStreaming::StreamPedsIntoRandomSlots(local_40);
    }
    iVar1 = strcasecmp("MAFCAS",this->cTitle);
    if (iVar1 == 0) {
      local_40[2] = 0x3b;
      local_40[3] = 0x62;
      local_40[0] = 9;
      local_40[1] = 0x28;
      local_40[6] = 0x5f;
      local_40[7] = 0xe;
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
      local_40[4] = 0x38;
      local_40[5] = 0x52;
      CStreaming::StreamPedsIntoRandomSlots(local_40);
    }
    iVar1 = strcasecmp("TRICAS",this->cTitle);
    if (iVar1 == 0) {
      local_40[2] = 0x26;
      local_40[3] = 0x2b;
      local_40[0] = 0xc;
      local_40[1] = 0x14;
      local_40[6] = 0x3a;
      local_40[7] = 0x53;
                    /* Begin: lexical_block_4
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
      local_40[4] = 0x5e;
      local_40[5] = 0x5b;
      CStreaming::StreamPedsIntoRandomSlots(local_40);
    }
    return;
  }
  CStreaming::RemoveDodgyPedsFromRandomSlots();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc46c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4cc46c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4cc46c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cc46c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cc46c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4cc48c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4cc48c` | **CBRANCH** | `` | `(ram, 0x4cc57c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4cc49c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000111, 8), (unique, 0x10000161, 8)` | Direct function call |
| 8 | `0x4cc49c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4cc49c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4cc49c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4cc49c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cc49c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cc49c` | **COPY** | `(unique, 0x10000111, 8)` | `(const, 0x8402a0, 8)` | Direct copy/assignment of a value |
| 14 | `0x4cc49c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4cc4a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x4cc4a0` | **CBRANCH** | `` | `(ram, 0x4cc4bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4cc4b4` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 18 | `0x4cc4b4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| 19 | `0x4cc4b4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 20 | `0x4cc4b4` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 21 | `0x4cc4b4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 22 | `0x4cc4b4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 23 | `0x4cc4b4` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 24 | `0x4cc4b4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x5d, 4)` | Direct copy/assignment of a value |
| 25 | `0x4cc4b4` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x65, 4)` | Direct copy/assignment of a value |
| 26 | `0x4cc4b4` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 27 | `0x4cc4b4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 28 | `0x4cc4b4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 29 | `0x4cc4b8` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 30 | `0x4cc4b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4cc4b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4cc4b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4cc4b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cc4b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4cc4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4cc4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4cc4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4cc4bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4cc4bc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4cc4c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000119, 8), (unique, 0x10000169, 8)` | Direct function call |
| 41 | `0x4cc4c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cc4c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cc4c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cc4c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cc4c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cc4c8` | **COPY** | `(unique, 0x10000119, 8)` | `(const, 0x8402a5, 8)` | Direct copy/assignment of a value |
| 47 | `0x4cc4c8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4cc4cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x4cc4cc` | **CBRANCH** | `` | `(ram, 0x4cc4e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4cc4e0` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 51 | `0x4cc4e0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 52 | `0x4cc4e0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x4cc4e0` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 54 | `0x4cc4e0` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x4cc4e0` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 56 | `0x4cc4e0` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 57 | `0x4cc4e0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 58 | `0x4cc4e0` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 59 | `0x4cc4e0` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 60 | `0x4cc4e0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 61 | `0x4cc4e0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x101, 4)` | Direct copy/assignment of a value |
| 62 | `0x4cc4e4` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 63 | `0x4cc4e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4cc4e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4cc4e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4cc4e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4cc4e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4cc4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4cc4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4cc4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4cc4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4cc4e8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4cc4f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000121, 8), (unique, 0x10000171, 8)` | Direct function call |
| 74 | `0x4cc4f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4cc4f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4cc4f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4cc4f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4cc4f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4cc4f4` | **COPY** | `(unique, 0x10000121, 8)` | `(const, 0x8402ac, 8)` | Direct copy/assignment of a value |
| 80 | `0x4cc4f4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x4cc4f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x4cc4f8` | **CBRANCH** | `` | `(ram, 0x4cc514, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4cc50c` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 84 | `0x4cc50c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 85 | `0x4cc50c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 86 | `0x4cc50c` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 87 | `0x4cc50c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 88 | `0x4cc50c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 89 | `0x4cc50c` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 90 | `0x4cc50c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xf6, 4)` | Direct copy/assignment of a value |
| 91 | `0x4cc50c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 92 | `0x4cc50c` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 93 | `0x4cc50c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| 94 | `0x4cc50c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xf4, 4)` | Direct copy/assignment of a value |
| 95 | `0x4cc510` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 96 | `0x4cc510` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4cc510` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4cc510` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4cc510` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4cc510` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4cc514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4cc514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4cc514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4cc514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4cc514` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4cc520` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000129, 8), (unique, 0x10000179, 8)` | Direct function call |
| 107 | `0x4cc520` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4cc520` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4cc520` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4cc520` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4cc520` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4cc520` | **COPY** | `(unique, 0x10000129, 8)` | `(const, 0x8402b4, 8)` | Direct copy/assignment of a value |
| 113 | `0x4cc520` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x4cc524` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x4cc524` | **CBRANCH** | `` | `(ram, 0x4cc540, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4cc538` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 117 | `0x4cc538` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x5f, 4)` | Direct copy/assignment of a value |
| 118 | `0x4cc538` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 119 | `0x4cc538` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 120 | `0x4cc538` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 121 | `0x4cc538` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| 122 | `0x4cc538` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 123 | `0x4cc538` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| 124 | `0x4cc538` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x62, 4)` | Direct copy/assignment of a value |
| 125 | `0x4cc538` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 126 | `0x4cc538` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 127 | `0x4cc538` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 128 | `0x4cc53c` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 129 | `0x4cc53c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4cc53c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4cc53c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4cc53c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4cc53c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4cc540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4cc540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4cc540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4cc540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4cc540` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4cc54c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000131, 8), (unique, 0x10000181, 8)` | Direct function call |
| 140 | `0x4cc54c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4cc54c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4cc54c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4cc54c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4cc54c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4cc54c` | **COPY** | `(unique, 0x10000131, 8)` | `(const, 0x8402bb, 8)` | Direct copy/assignment of a value |
| 146 | `0x4cc54c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x4cc550` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x4cc550` | **CBRANCH** | `` | `(ram, 0x4cc56c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 149 | `0x4cc564` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 150 | `0x4cc564` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| 151 | `0x4cc564` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x53, 4)` | Direct copy/assignment of a value |
| 152 | `0x4cc564` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 153 | `0x4cc564` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x5e, 4)` | Direct copy/assignment of a value |
| 154 | `0x4cc564` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x5b, 4)` | Direct copy/assignment of a value |
| 155 | `0x4cc564` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 156 | `0x4cc564` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 157 | `0x4cc564` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 158 | `0x4cc564` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 159 | `0x4cc564` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 160 | `0x4cc564` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 161 | `0x4cc568` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 162 | `0x4cc568` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4cc568` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4cc568` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4cc568` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4cc568` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4cc56c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4cc578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x4cc578` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 170 | `0x4cc588` | **CALL** | `` | `(ram, 0x31b280, 8)` | Direct function call |
| 171 | `0x4cc588` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 172 | `0x4cc588` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4cc588` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 856 | 860 | 4 |
| iVar1 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 71 | 72 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 107 | 108 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 143 | 144 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 179 | 180 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 646 | 646 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 646 | 660 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 647 | 805 | 158 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 647 | 660 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 648 | 660 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 648 | 659 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 649 | 817 | 168 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 649 | 659 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 650 | 659 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 650 | 658 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 651 | 829 | 178 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 651 | 658 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 652 | 658 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 652 | 657 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 653 | 841 | 188 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 653 | 657 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 654 | 657 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 654 | 654 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 655 | 853 | 198 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 655 | 655 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntryExit * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4cc4bc | INDIRECT@0x4cc4c8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4cc4e8 | INDIRECT@0x4cc4f4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4cc514 | INDIRECT@0x4cc520 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x4cc540 | INDIRECT@0x4cc54c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 52

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc46c | — |
| block_1 | BlockNode | B1 | 0x4cc57c | — |
| block_2 | BlockNode | B2 | 0x4cc490 | — |
| block_3 | BlockNode | B3 | 0x4cc4a4 | — |
| block_4 | BlockNode | B4 | 0x4cc4bc | — |
| block_5 | BlockNode | B5 | 0x4cc4d0 | — |
| block_6 | BlockNode | B6 | 0x4cc4e8 | — |
| block_7 | BlockNode | B7 | 0x4cc4fc | — |
| block_8 | BlockNode | B8 | 0x4cc514 | — |
| block_9 | BlockNode | B9 | 0x4cc528 | — |
| block_10 | BlockNode | B10 | 0x4cc540 | — |
| block_11 | BlockNode | B11 | 0x4cc554 | — |
| block_12 | BlockNode | B12 | 0x4cc56c | — |
| stmt_0 | StmtNode | assignment | 0x4cc46c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cc46c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc46c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cc46c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cc46c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc48c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4cc48c | 6 |
| expr_13 | ExprNode | None (ram, 0x4cc57c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4cc49c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000111, 8), (unique, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x4cc49c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cc49c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cc49c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cc49c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cc49c | 12 |
| expr_25 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc49c | 13 |
| expr_27 | ExprNode | (unique, 0x10000111, 8) (const, 0x8402a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cc49c | 14 |
| expr_29 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cc4a0 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4cc4a0 | 16 |
| expr_33 | ExprNode | None (ram, 0x4cc4bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cc4b4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x4cc4b4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cc4b4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cc4b4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x4cc4b4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x14, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cc4b4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x16, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cc4b4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc4b4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cc4b4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x65, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cc4b4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x4cc4b4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0xc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cc4b4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4cc4b8 | 29 |
| expr_59 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cc4b8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cc4b8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cc4b8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cc4b8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cc4b8 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cc4bc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x4cc4bc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x4cc4bc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x4cc4bc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x4cc4bc | 39 |
| expr_79 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4cc4c8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000119, 8), (unique, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x4cc4c8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x47, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cc4c8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x47, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cc4c8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x47, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cc4c8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x47, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cc4c8 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x47, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cc4c8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000119, 8) (const, 0x8402a5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cc4c8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cc4cc | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4cc4cc | 49 |
| expr_99 | ExprNode | None (ram, 0x4cc4e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cc4e0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x4cc4e0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cc4e0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cc4e0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x4cc4e0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cc4e0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cc4e0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x4cc4e0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cc4e0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cc4e0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x4cc4e0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x100, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cc4e0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x101, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4cc4e4 | 62 |
| expr_125 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cc4e4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x60, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cc4e4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x60, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cc4e4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cc4e4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cc4e4 | 67 |
| expr_135 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cc4e8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x4cc4e8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x4cc4e8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x4cc4e8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x4cc4e8 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_146 | StmtNode | call | 0x4cc4f4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000121, 8), (unique, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x4cc4f4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cc4f4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cc4f4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cc4f4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cc4f4 | 78 |
| expr_157 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cc4f4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000121, 8) (const, 0x8402ac, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cc4f4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cc4f8 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4cc4f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x4cc514, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cc50c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x4cc50c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cc50c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cc50c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x4cc50c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cc50c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cc50c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x4cc50c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0xf6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cc50c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cc50c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x4cc50c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x57, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cc50c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0xf4, 4) | — | — |
| stmt_190 | StmtNode | call | 0x4cc510 | 95 |
| expr_191 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cc510 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x84, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cc510 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cc510 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x84, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cc510 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x84, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cc510 | 100 |
| expr_201 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cc514 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x4cc514 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x4cc514 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x4cc514 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x4cc514 | 105 |
| expr_211 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_212 | StmtNode | call | 0x4cc520 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000129, 8), (unique, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x4cc520 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cc520 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cc520 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cc520 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cc520 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x8f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cc520 | 112 |
| expr_225 | ExprNode | (unique, 0x10000129, 8) (const, 0x8402b4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cc520 | 113 |
| expr_227 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cc524 | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4cc524 | 115 |
| expr_231 | ExprNode | None (ram, 0x4cc540, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cc538 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x4cc538 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x5f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cc538 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0xe, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cc538 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x4cc538 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x38, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cc538 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x52, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cc538 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x4cc538 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x3b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4cc538 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x62, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cc538 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x4cc538 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cc538 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x28, 4) | — | — |
| stmt_256 | StmtNode | call | 0x4cc53c | 128 |
| expr_257 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4cc53c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4cc53c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cc53c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xa8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cc53c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cc53c | 133 |
| expr_267 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4cc540 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x4cc540 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x4cc540 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x4cc540 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x4cc540 | 138 |
| expr_277 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_278 | StmtNode | call | 0x4cc54c | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000131, 8), (unique, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x4cc54c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cc54c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4cc54c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cc54c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xb3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4cc54c | 144 |
| expr_289 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xb3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cc54c | 145 |
| expr_291 | ExprNode | (unique, 0x10000131, 8) (const, 0x8402bb, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4cc54c | 146 |
| expr_293 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cc550 | 147 |
| expr_295 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x4cc550 | 148 |
| expr_297 | ExprNode | None (ram, 0x4cc56c, 1), (unique, 0x31300, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4cc564 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x4cc564 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x3a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4cc564 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x53, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4cc564 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x4cc564 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x5e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4cc564 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x5b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4cc564 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x4cc564 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x26, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cc564 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x2b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4cc564 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x4cc564 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0xc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cc564 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x14, 4) | — | — |
| stmt_322 | StmtNode | call | 0x4cc568 | 161 |
| expr_323 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4cc568 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xcc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4cc568 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4cc568 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xcc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4cc568 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xcc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4cc568 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xcc, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4cc56c | 167 |
| expr_335 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_336 | StmtNode | return | 0x4cc578 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4cc578 | 169 |
| expr_339 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_340 | StmtNode | call | 0x4cc588 | 170 |
| expr_341 | ExprNode | None (ram, 0x31b280, 8) | — | — |
| stmt_342 | StmtNode | return | 0x4cc588 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4cc588 | 172 |
| expr_345 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xed, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4cc588 | 173 |
| expr_347 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc46c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x4cc46c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x4cc46c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x4cc46c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x4cc46c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x4cc48c | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4cc48c | if ((unique, 0x31500, 1)) goto (ram, 0x4cc57c, 1) |  | (ram, 0x4cc57c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x4cc49c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000111, 8), (unique, 0x10000161, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000111, 8), (unique, 0x10000161, 8) | inferred |
| 8 | 0x4cc49c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x23, 4) | inferred |
| 9 | 0x4cc49c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x23, 4) | inferred |
| 10 | 0x4cc49c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x23, 4) | inferred |
| 11 | 0x4cc49c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x23, 4) | inferred |
| 12 | 0x4cc49c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x23, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x23, 4) | inferred |
| 13 | 0x4cc49c | (unique, 0x10000111, 8) = copy((const, 0x8402a0, 8)) | (unique, 0x10000111, 8) | (const, 0x8402a0, 8) | inferred |
| 14 | 0x4cc49c | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x4cc4a0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4cc4a0 | if ((unique, 0x31300, 1)) goto (ram, 0x4cc4bc, 1) |  | (ram, 0x4cc4bc, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x4cc4b4 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 18 | 0x4cc4b4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x3a, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x3a, 4) | inferred |
| 19 | 0x4cc4b4 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x3c, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x3c, 4) | inferred |
| 20 | 0x4cc4b4 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 21 | 0x4cc4b4 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x14, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x14, 4) | inferred |
| 22 | 0x4cc4b4 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x16, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x16, 4) | inferred |
| 23 | 0x4cc4b4 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 24 | 0x4cc4b4 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x5d, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x5d, 4) | inferred |
| 25 | 0x4cc4b4 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x65, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x65, 4) | inferred |
| 26 | 0x4cc4b4 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 27 | 0x4cc4b4 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0xc, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0xc, 4) | inferred |
| 28 | 0x4cc4b4 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x38, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x38, 4) | inferred |
| 29 | 0x4cc4b8 | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 30 | 0x4cc4b8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3c, 4) | inferred |
| 31 | 0x4cc4b8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3c, 4) | inferred |
| 32 | 0x4cc4b8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | inferred |
| 33 | 0x4cc4b8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4) | inferred |
| 34 | 0x4cc4b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3c, 4) | inferred |
| 35 | 0x4cc4bc | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 36 | 0x4cc4bc | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 37 | 0x4cc4bc | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 38 | 0x4cc4bc | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 39 | 0x4cc4bc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 40 | 0x4cc4c8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000119, 8), (unique, 0x10000169, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000119, 8), (unique, 0x10000169, 8) | inferred |
| 41 | 0x4cc4c8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x47, 4) | inferred |
| 42 | 0x4cc4c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x47, 4) | inferred |
| 43 | 0x4cc4c8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x47, 4) | inferred |
| 44 | 0x4cc4c8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x47, 4) | inferred |
| 45 | 0x4cc4c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x47, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x47, 4) | inferred |
| 46 | 0x4cc4c8 | (unique, 0x10000119, 8) = copy((const, 0x8402a5, 8)) | (unique, 0x10000119, 8) | (const, 0x8402a5, 8) | inferred |
| 47 | 0x4cc4c8 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x4cc4cc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x4cc4cc | if ((unique, 0x31300, 1)) goto (ram, 0x4cc4e8, 1) |  | (ram, 0x4cc4e8, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x4cc4e0 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 51 | 0x4cc4e0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0xffffffff, 4) | inferred |
| 52 | 0x4cc4e0 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xffffffff, 4) | inferred |
| 53 | 0x4cc4e0 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 54 | 0x4cc4e0 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xffffffff, 4) | inferred |
| 55 | 0x4cc4e0 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0xffffffff, 4) | inferred |
| 56 | 0x4cc4e0 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 57 | 0x4cc4e0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0xffffffff, 4) | inferred |
| 58 | 0x4cc4e0 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0xffffffff, 4) | inferred |
| 59 | 0x4cc4e0 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 60 | 0x4cc4e0 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x100, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x100, 4) | inferred |
| 61 | 0x4cc4e0 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x101, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x101, 4) | inferred |
| 62 | 0x4cc4e4 | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 63 | 0x4cc4e4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x60, 4) | inferred |
| 64 | 0x4cc4e4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x60, 4) | inferred |
| 65 | 0x4cc4e4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x60, 4) | inferred |
| 66 | 0x4cc4e4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x60, 4) | inferred |
| 67 | 0x4cc4e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x60, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x60, 4) | inferred |
| 68 | 0x4cc4e8 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 69 | 0x4cc4e8 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 70 | 0x4cc4e8 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 71 | 0x4cc4e8 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 72 | 0x4cc4e8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 73 | 0x4cc4f4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000121, 8), (unique, 0x10000171, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000121, 8), (unique, 0x10000171, 8) | inferred |
| 74 | 0x4cc4f4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4) | inferred |
| 75 | 0x4cc4f4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | inferred |
| 76 | 0x4cc4f4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | inferred |
| 77 | 0x4cc4f4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4) | inferred |
| 78 | 0x4cc4f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6b, 4) | inferred |
| 79 | 0x4cc4f4 | (unique, 0x10000121, 8) = copy((const, 0x8402ac, 8)) | (unique, 0x10000121, 8) | (const, 0x8402ac, 8) | inferred |
| 80 | 0x4cc4f4 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 81 | 0x4cc4f8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x4cc4f8 | if ((unique, 0x31300, 1)) goto (ram, 0x4cc514, 1) |  | (ram, 0x4cc514, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x4cc50c | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 84 | 0x4cc50c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0xffffffff, 4) | inferred |
| 85 | 0x4cc50c | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xffffffff, 4) | inferred |
| 86 | 0x4cc50c | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 87 | 0x4cc50c | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xffffffff, 4) | inferred |
| 88 | 0x4cc50c | (stack, 0xffffffffffffffd4, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0xffffffff, 4) | inferred |
| 89 | 0x4cc50c | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 90 | 0x4cc50c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0xf6, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0xf6, 4) | inferred |
| 91 | 0x4cc50c | (stack, 0xffffffffffffffcc, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0xffffffff, 4) | inferred |
| 92 | 0x4cc50c | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 93 | 0x4cc50c | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x57, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x57, 4) | inferred |
| 94 | 0x4cc50c | (stack, 0xffffffffffffffc4, 4) = copy((const, 0xf4, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0xf4, 4) | inferred |
| 95 | 0x4cc510 | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 96 | 0x4cc510 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x84, 4) | inferred |
| 97 | 0x4cc510 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | inferred |
| 98 | 0x4cc510 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x84, 4) | inferred |
| 99 | 0x4cc510 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x84, 4) | inferred |
| 100 | 0x4cc510 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x84, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x84, 4) | inferred |
| 101 | 0x4cc514 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 102 | 0x4cc514 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 103 | 0x4cc514 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 104 | 0x4cc514 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 105 | 0x4cc514 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 106 | 0x4cc520 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000129, 8), (unique, 0x10000179, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000129, 8), (unique, 0x10000179, 8) | inferred |
| 107 | 0x4cc520 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8f, 4) | inferred |
| 108 | 0x4cc520 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4) | inferred |
| 109 | 0x4cc520 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8f, 4) | inferred |
| 110 | 0x4cc520 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x8f, 4) | inferred |
| 111 | 0x4cc520 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8f, 4) | inferred |
| 112 | 0x4cc520 | (unique, 0x10000129, 8) = copy((const, 0x8402b4, 8)) | (unique, 0x10000129, 8) | (const, 0x8402b4, 8) | inferred |
| 113 | 0x4cc520 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x4cc524 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 115 | 0x4cc524 | if ((unique, 0x31300, 1)) goto (ram, 0x4cc540, 1) |  | (ram, 0x4cc540, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x4cc538 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 117 | 0x4cc538 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x5f, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x5f, 4) | inferred |
| 118 | 0x4cc538 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0xe, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0xe, 4) | inferred |
| 119 | 0x4cc538 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 120 | 0x4cc538 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x38, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x38, 4) | inferred |
| 121 | 0x4cc538 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x52, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x52, 4) | inferred |
| 122 | 0x4cc538 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 123 | 0x4cc538 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x3b, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x3b, 4) | inferred |
| 124 | 0x4cc538 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x62, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x62, 4) | inferred |
| 125 | 0x4cc538 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 126 | 0x4cc538 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x9, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x9, 4) | inferred |
| 127 | 0x4cc538 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x28, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x28, 4) | inferred |
| 128 | 0x4cc53c | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 129 | 0x4cc53c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4) | inferred |
| 130 | 0x4cc53c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4) | inferred |
| 131 | 0x4cc53c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xa8, 4) | inferred |
| 132 | 0x4cc53c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa8, 4) | inferred |
| 133 | 0x4cc53c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa8, 4) | inferred |
| 134 | 0x4cc540 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 135 | 0x4cc540 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 136 | 0x4cc540 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 137 | 0x4cc540 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 138 | 0x4cc540 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 139 | 0x4cc54c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000131, 8), (unique, 0x10000181, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000131, 8), (unique, 0x10000181, 8) | inferred |
| 140 | 0x4cc54c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb3, 4) | inferred |
| 141 | 0x4cc54c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb3, 4) | inferred |
| 142 | 0x4cc54c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4) | inferred |
| 143 | 0x4cc54c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xb3, 4) | inferred |
| 144 | 0x4cc54c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb3, 4) | inferred |
| 145 | 0x4cc54c | (unique, 0x10000131, 8) = copy((const, 0x8402bb, 8)) | (unique, 0x10000131, 8) | (const, 0x8402bb, 8) | inferred |
| 146 | 0x4cc54c | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 147 | 0x4cc550 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x4cc550 | if ((unique, 0x31300, 1)) goto (ram, 0x4cc56c, 1) |  | (ram, 0x4cc56c, 1), (unique, 0x31300, 1) | inferred |
| 149 | 0x4cc564 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 150 | 0x4cc564 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x3a, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x3a, 4) | inferred |
| 151 | 0x4cc564 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x53, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x53, 4) | inferred |
| 152 | 0x4cc564 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 153 | 0x4cc564 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x5e, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x5e, 4) | inferred |
| 154 | 0x4cc564 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x5b, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x5b, 4) | inferred |
| 155 | 0x4cc564 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 156 | 0x4cc564 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x26, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x26, 4) | inferred |
| 157 | 0x4cc564 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x2b, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x2b, 4) | inferred |
| 158 | 0x4cc564 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 159 | 0x4cc564 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0xc, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0xc, 4) | inferred |
| 160 | 0x4cc564 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x14, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x14, 4) | inferred |
| 161 | 0x4cc568 | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 162 | 0x4cc568 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xcc, 4) | inferred |
| 163 | 0x4cc568 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4) | inferred |
| 164 | 0x4cc568 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xcc, 4) | inferred |
| 165 | 0x4cc568 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xcc, 4) | inferred |
| 166 | 0x4cc568 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xcc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xcc, 4) | inferred |
| 167 | 0x4cc56c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 168 | 0x4cc578 | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x4cc578 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 170 | 0x4cc588 | (ram, 0x31b280, 8)() |  | (ram, 0x31b280, 8) | inferred |
| 171 | 0x4cc588 | return  |  | (const, 0x0, 8) | inferred |
| 172 | 0x4cc588 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xed, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xed, 4) | inferred |
| 173 | 0x4cc588 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc46c\n0x4cc48c"]
    BB1["Block 1\n0x4cc57c\n0x4cc588"]
    BB2["Block 2\n0x4cc490\n0x4cc4a0"]
    BB3["Block 3\n0x4cc4a4\n0x4cc4b8"]
    BB4["Block 4\n0x4cc4bc\n0x4cc4cc"]
    BB5["Block 5\n0x4cc4d0\n0x4cc4e4"]
    BB6["Block 6\n0x4cc4e8\n0x4cc4f8"]
    BB7["Block 7\n0x4cc4fc\n0x4cc510"]
    BB8["Block 8\n0x4cc514\n0x4cc524"]
    BB9["Block 9\n0x4cc528\n0x4cc53c"]
    BB10["Block 10\n0x4cc540\n0x4cc550"]
    BB11["Block 11\n0x4cc554\n0x4cc568"]
    BB12["Block 12\n0x4cc56c\n0x4cc578"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc46c | 0x4cc48c | 0 | 2 |
| 1 | 0x4cc57c | 0x4cc588 | 1 | 0 |
| 2 | 0x4cc490 | 0x4cc4a0 | 1 | 2 |
| 3 | 0x4cc4a4 | 0x4cc4b8 | 1 | 1 |
| 4 | 0x4cc4bc | 0x4cc4cc | 2 | 2 |
| 5 | 0x4cc4d0 | 0x4cc4e4 | 1 | 1 |
| 6 | 0x4cc4e8 | 0x4cc4f8 | 2 | 2 |
| 7 | 0x4cc4fc | 0x4cc510 | 1 | 1 |
| 8 | 0x4cc514 | 0x4cc524 | 2 | 2 |
| 9 | 0x4cc528 | 0x4cc53c | 1 | 1 |
| 10 | 0x4cc540 | 0x4cc550 | 2 | 2 |
| 11 | 0x4cc554 | 0x4cc568 | 1 | 1 |
| 12 | 0x4cc56c | 0x4cc578 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc46c\n0x4cc48f"]
    BB1["Block 1\n0x4cc490\n0x4cc4a3"]
    BB2["Block 2\n0x4cc4a4\n0x4cc4bb"]
    BB3["Block 3\n0x4cc4bc\n0x4cc4cf"]
    BB4["Block 4\n0x4cc4d0\n0x4cc4e7"]
    BB5["Block 5\n0x4cc4e8\n0x4cc4fb"]
    BB6["Block 6\n0x4cc4fc\n0x4cc513"]
    BB7["Block 7\n0x4cc514\n0x4cc527"]
    BB8["Block 8\n0x4cc528\n0x4cc53f"]
    BB9["Block 9\n0x4cc540\n0x4cc553"]
    BB10["Block 10\n0x4cc554\n0x4cc56b"]
    BB11["Block 11\n0x4cc56c\n0x4cc57b"]
    BB12["Block 12\n0x4cc57c\n0x4cc58b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc46c | 0x4cc48f | 9 |
| 1 | 0x4cc490 | 0x4cc4a3 | 5 |
| 2 | 0x4cc4a4 | 0x4cc4bb | 6 |
| 3 | 0x4cc4bc | 0x4cc4cf | 5 |
| 4 | 0x4cc4d0 | 0x4cc4e7 | 6 |
| 5 | 0x4cc4e8 | 0x4cc4fb | 5 |
| 6 | 0x4cc4fc | 0x4cc513 | 6 |
| 7 | 0x4cc514 | 0x4cc527 | 5 |
| 8 | 0x4cc528 | 0x4cc53f | 6 |
| 9 | 0x4cc540 | 0x4cc553 | 5 |
| 10 | 0x4cc554 | 0x4cc56b | 6 |
| 11 | 0x4cc56c | 0x4cc57b | 4 |
| 12 | 0x4cc57c | 0x4cc58b | 4 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31a0e0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31a0e0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31a0e0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31a0e0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31a0e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestAmbientPeds["RequestAmbientPeds"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> RequestAmbientPeds
    strcasecmp_callee["strcasecmp"]
    RequestAmbientPeds -->|"call"| strcasecmp_callee
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    RequestAmbientPeds -->|"call"| StreamPedsIntoRandomSlots_callee
    strcasecmp_callee["strcasecmp"]
    RequestAmbientPeds -->|"call"| strcasecmp_callee
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    RequestAmbientPeds -->|"call"| StreamPedsIntoRandomSlots_callee
    strcasecmp_callee["strcasecmp"]
    RequestAmbientPeds -->|"call"| strcasecmp_callee
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    RequestAmbientPeds -->|"call"| StreamPedsIntoRandomSlots_callee
    strcasecmp_callee["strcasecmp"]
    RequestAmbientPeds -->|"call"| strcasecmp_callee
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    RequestAmbientPeds -->|"call"| StreamPedsIntoRandomSlots_callee
    strcasecmp_callee["strcasecmp"]
    RequestAmbientPeds -->|"call"| strcasecmp_callee
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    RequestAmbientPeds -->|"call"| StreamPedsIntoRandomSlots_callee
    RemoveDodgyPedsFromRandomSlots_callee["RemoveDodgyPedsFromRandomSlots"]
    RequestAmbientPeds -->|"call"| RemoveDodgyPedsFromRandomSlots_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc49c` | No | Yes | strcasecmp |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4cc4b8` | No | Yes | StreamPedsIntoRandomSlots |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc4c8` | No | Yes | strcasecmp |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4cc4e4` | No | Yes | StreamPedsIntoRandomSlots |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc4f4` | No | Yes | strcasecmp |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4cc510` | No | Yes | StreamPedsIntoRandomSlots |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc520` | No | Yes | strcasecmp |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4cc53c` | No | Yes | StreamPedsIntoRandomSlots |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4cc54c` | No | Yes | strcasecmp |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4cc568` | No | Yes | StreamPedsIntoRandomSlots |
| `RemoveDodgyPedsFromRandomSlots` | `CStreaming` | `0x31b280` | `0x4cc588` | No | Yes | RemoveDodgyPedsFromRandomSlots |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c80` | — | — | INDIRECTION | No | Yes |
| `0x8b50c8` | — | — | DATA | No | Yes |
| `0x4cab00` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

