# Function: `RemoveCarFromCheck`

> **Qualified Name:** `CUpsideDownCarCheck::RemoveCarFromCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0db0` |
| **Signature** | `void RemoveCarFromCheck(CUpsideDownCarCheck * this, Int32 RemoveCarID)` |
| **Return Type** | `void` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4f0db0` .. `0x4f0e2b` |

## Function Metadata

**Comment:**

script.cpp:1682
DWARF DIE: 6026aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveCarFromCheck(CUpsideDownCarCheck * this, Int32 RemoveCarID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0db0
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: void RemoveCarFromCheck(CUpsideDownCarCheck * this, Int32 RemoveCarID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* script.cpp:1682
   DWARF DIE: 6026aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveCarFromCheck(CUpsideDownCarCheck * this, Int32 RemoveCarID)
    */

void __thiscall CUpsideDownCarCheck::RemoveCarFromCheck(CUpsideDownCarCheck *this,Int32 RemoveCarID)

{
                    /* Unresolved local var: UInt16 loop@[???] */
  if (this->Cars[0].CarID == RemoveCarID) {
    this->Cars[0].CarID = -1;
    this->Cars[0].UpsideDownTimer = 0;
  }
  if (this->Cars[1].CarID == RemoveCarID) {
    this->Cars[1].CarID = -1;
    this->Cars[1].UpsideDownTimer = 0;
  }
  if (this->Cars[2].CarID == RemoveCarID) {
    this->Cars[2].CarID = -1;
    this->Cars[2].UpsideDownTimer = 0;
  }
  if (this->Cars[3].CarID == RemoveCarID) {
    this->Cars[3].CarID = -1;
    this->Cars[3].UpsideDownTimer = 0;
  }
  if (this->Cars[4].CarID == RemoveCarID) {
    this->Cars[4].CarID = -1;
    this->Cars[4].UpsideDownTimer = 0;
  }
  if (this->Cars[5].CarID == RemoveCarID) {
    this->Cars[5].CarID = -1;
    this->Cars[5].UpsideDownTimer = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0db0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 1 | `0x4f0db0` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f0db0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f0db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x4f0db8` | **CBRANCH** | `` | `(ram, 0x4f0dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4f0dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 6 | `0x4f0dc0` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f0dc0` | **PTRADD** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4f0dc0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f0dc0` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f0dc0` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4f0dc0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f0dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4f0dc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 14 | `0x4f0dc4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f0dc4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f0dc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4f0dc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 18 | `0x4f0dcc` | **CBRANCH** | `` | `(ram, 0x4f0dd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4f0dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 20 | `0x4f0dd4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f0dd4` | **PTRADD** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4f0dd4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4f0dd4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4f0dd4` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4f0dd4` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f0dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x4f0dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 28 | `0x4f0dd8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f0dd8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f0dd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4f0ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 32 | `0x4f0de0` | **CBRANCH** | `` | `(ram, 0x4f0dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4f0de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 34 | `0x4f0de8` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f0de8` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4f0de8` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f0de8` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f0de8` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4f0de8` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f0de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x4f0dec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 42 | `0x4f0dec` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4f0dec` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4f0dec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4f0df0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 46 | `0x4f0df4` | **CBRANCH** | `` | `(ram, 0x4f0e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4f0dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 48 | `0x4f0dfc` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4f0dfc` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4f0dfc` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4f0dfc` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4f0dfc` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4f0dfc` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4f0dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x4f0e00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 56 | `0x4f0e00` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f0e00` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4f0e00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4f0e04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 60 | `0x4f0e08` | **CBRANCH** | `` | `(ram, 0x4f0e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4f0e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 62 | `0x4f0e10` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4f0e10` | **PTRADD** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4f0e10` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4f0e10` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4f0e10` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4f0e10` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4f0e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x4f0e14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 70 | `0x4f0e14` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4f0e14` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4f0e14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4f0e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 74 | `0x4f0e1c` | **CBRANCH** | `` | `(ram, 0x4f0e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4f0e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 76 | `0x4f0e24` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4f0e24` | **PTRADD** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4f0e24` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4f0e24` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4f0e24` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000256, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4f0e24` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4f0e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x4f0e28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 173 | 249 | 76 |
| RemoveCarID | (register, 0x4008, 4) | ? | — | 7 | 92 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CUpsideDownCarCheck * | 1 |
| RemoveCarID | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 24

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0db0 | — |
| block_1 | BlockNode | B1 | 0x4f0dbc | — |
| block_2 | BlockNode | B2 | 0x4f0dc4 | — |
| block_3 | BlockNode | B3 | 0x4f0dd0 | — |
| block_4 | BlockNode | B4 | 0x4f0dd8 | — |
| block_5 | BlockNode | B5 | 0x4f0de4 | — |
| block_6 | BlockNode | B6 | 0x4f0dec | — |
| block_7 | BlockNode | B7 | 0x4f0df8 | — |
| block_8 | BlockNode | B8 | 0x4f0e00 | — |
| block_9 | BlockNode | B9 | 0x4f0e0c | — |
| block_10 | BlockNode | B10 | 0x4f0e14 | — |
| block_11 | BlockNode | B11 | 0x4f0e20 | — |
| block_12 | BlockNode | B12 | 0x4f0e28 | — |
| stmt_0 | StmtNode | load | 0x4f0db0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f0db0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f0db0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f0db4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4f0db8 | 4 |
| expr_9 | ExprNode | None (ram, 0x4f0dc4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x4f0dc0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f0dc0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f0dc0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (const, 0x0, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0dc0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f0dc0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f0dc0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (const, 0x0, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | assignment | 0x4f0dc0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4f0dc0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4f0dc4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f0dc4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f0dc4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f0dc4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f0dc8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4f0dcc | 18 |
| expr_37 | ExprNode | None (ram, 0x4f0dd8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | store | 0x4f0dd4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f0dd4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f0dd4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_44 | StmtNode | assignment | 0x4f0dd4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f0dd4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f0dd4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_50 | StmtNode | assignment | 0x4f0dd4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4f0dd4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x4f0dd8 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f0dd8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f0dd8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000066, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f0dd8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f0ddc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4f0de0 | 32 |
| expr_65 | ExprNode | None (ram, 0x4f0dec, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | store | 0x4f0de8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f0de8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f0de8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_72 | StmtNode | assignment | 0x4f0de8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f0de8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f0de8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | assignment | 0x4f0de8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4f0de8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x4f0dec | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f0dec | 42 |
| expr_85 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f0dec | 43 |
| expr_87 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f0dec | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f0df0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4f0df4 | 46 |
| expr_93 | ExprNode | None (ram, 0x4f0e00, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | store | 0x4f0dfc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f0dfc | 48 |
| expr_97 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f0dfc | 49 |
| expr_99 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_100 | StmtNode | assignment | 0x4f0dfc | 50 |
| expr_101 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f0dfc | 51 |
| expr_103 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f0dfc | 52 |
| expr_105 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_106 | StmtNode | assignment | 0x4f0dfc | 53 |
| expr_107 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x4f0dfc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x4f0e00 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f0e00 | 56 |
| expr_113 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f0e00 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f0e00 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f0e04 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4f0e08 | 60 |
| expr_121 | ExprNode | None (ram, 0x4f0e14, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | store | 0x4f0e10 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f0e10 | 62 |
| expr_125 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f0e10 | 63 |
| expr_127 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_128 | StmtNode | assignment | 0x4f0e10 | 64 |
| expr_129 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f0e10 | 65 |
| expr_131 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f0e10 | 66 |
| expr_133 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_134 | StmtNode | assignment | 0x4f0e10 | 67 |
| expr_135 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x4f0e10 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x4f0e14 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f0e14 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f0e14 | 71 |
| expr_143 | ExprNode | (unique, 0x100000de, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f0e14 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f0e18 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4f0e1c | 74 |
| expr_149 | ExprNode | None (ram, 0x4f0e28, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | store | 0x4f0e24 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f0e24 | 76 |
| expr_153 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f0e24 | 77 |
| expr_155 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_156 | StmtNode | assignment | 0x4f0e24 | 78 |
| expr_157 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f0e24 | 79 |
| expr_159 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f0e24 | 80 |
| expr_161 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000256, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_162 | StmtNode | assignment | 0x4f0e24 | 81 |
| expr_163 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000025e, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | store | 0x4f0e24 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | return | 0x4f0e28 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0db0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 1 | 0x4f0db0 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f0db0 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f0db4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x4f0db8 | if ((register, 0x108, 1)) goto (ram, 0x4f0dc4, 1) |  | (ram, 0x4f0dc4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4f0dc0 | *((unique, 0x1000015e, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0xffffffff, 4) | exact |
| 6 | 0x4f0dc0 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4f0dc0 | (unique, 0x10000156, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4f0dc0 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4f0dc0 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4f0dc0 | (unique, 0x1000016e, 8) = ptradd((unique, 0x10000166, 8), (const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4f0dc0 | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x4, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4f0dc0 | *((unique, 0x10000176, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 4) | exact |
| 13 | 0x4f0dc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 14 | 0x4f0dc4 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4f0dc4 | (unique, 0x1000003e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4f0dc4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4f0dc8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x4f0dcc | if ((register, 0x108, 1)) goto (ram, 0x4f0dd8, 1) |  | (ram, 0x4f0dd8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4f0dd4 | *((unique, 0x1000018e, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0xffffffff, 4) | exact |
| 20 | 0x4f0dd4 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4f0dd4 | (unique, 0x10000186, 8) = ptradd((unique, 0x1000017e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4f0dd4 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4f0dd4 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4f0dd4 | (unique, 0x1000019e, 8) = ptradd((unique, 0x10000196, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4f0dd4 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x4, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4f0dd4 | *((unique, 0x100001a6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 4) | exact |
| 27 | 0x4f0dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 28 | 0x4f0dd8 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4f0dd8 | (unique, 0x10000066, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4f0dd8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4f0ddc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 32 | 0x4f0de0 | if ((register, 0x108, 1)) goto (ram, 0x4f0dec, 1) |  | (ram, 0x4f0dec, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4f0de8 | *((unique, 0x100001be, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0xffffffff, 4) | exact |
| 34 | 0x4f0de8 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4f0de8 | (unique, 0x100001b6, 8) = ptradd((unique, 0x100001ae, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4f0de8 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4f0de8 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4f0de8 | (unique, 0x100001ce, 8) = ptradd((unique, 0x100001c6, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4f0de8 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x4, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x4, 8) | inferred |
| 40 | 0x4f0de8 | *((unique, 0x100001d6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x0, 4) | exact |
| 41 | 0x4f0dec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 42 | 0x4f0dec | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4f0dec | (unique, 0x1000008e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4f0dec | (unique, 0xc000, 8) = ptradd((unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4f0df0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 46 | 0x4f0df4 | if ((register, 0x108, 1)) goto (ram, 0x4f0e00, 1) |  | (ram, 0x4f0e00, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4f0dfc | *((unique, 0x100001ee, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0xffffffff, 4) | exact |
| 48 | 0x4f0dfc | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4f0dfc | (unique, 0x100001e6, 8) = ptradd((unique, 0x100001de, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4f0dfc | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4f0dfc | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4f0dfc | (unique, 0x100001fe, 8) = ptradd((unique, 0x100001f6, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4f0dfc | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x4, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4f0dfc | *((unique, 0x10000206, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 4) | exact |
| 55 | 0x4f0e00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 56 | 0x4f0e00 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4f0e00 | (unique, 0x100000b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4f0e00 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4f0e04 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 60 | 0x4f0e08 | if ((register, 0x108, 1)) goto (ram, 0x4f0e14, 1) |  | (ram, 0x4f0e14, 1), (register, 0x108, 1) | inferred |
| 61 | 0x4f0e10 | *((unique, 0x1000021e, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0xffffffff, 4) | exact |
| 62 | 0x4f0e10 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4f0e10 | (unique, 0x10000216, 8) = ptradd((unique, 0x1000020e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 64 | 0x4f0e10 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4f0e10 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4f0e10 | (unique, 0x1000022e, 8) = ptradd((unique, 0x10000226, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4f0e10 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x4, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (const, 0x4, 8) | inferred |
| 68 | 0x4f0e10 | *((unique, 0x10000236, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 4) | exact |
| 69 | 0x4f0e14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 70 | 0x4f0e14 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4f0e14 | (unique, 0x100000de, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4f0e14 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 73 | 0x4f0e18 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 74 | 0x4f0e1c | if ((register, 0x108, 1)) goto (ram, 0x4f0e28, 1) |  | (ram, 0x4f0e28, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4f0e24 | *((unique, 0x1000024e, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0xffffffff, 4) | exact |
| 76 | 0x4f0e24 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4f0e24 | (unique, 0x10000246, 8) = ptradd((unique, 0x1000023e, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 78 | 0x4f0e24 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4f0e24 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4f0e24 | (unique, 0x1000025e, 8) = ptradd((unique, 0x10000256, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000256, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 81 | 0x4f0e24 | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x4, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (const, 0x4, 8) | inferred |
| 82 | 0x4f0e24 | *((unique, 0x10000266, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (const, 0x0, 4) | exact |
| 83 | 0x4f0e28 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0db0\n0x4f0db8"]
    BB1["Block 1\n0x4f0dbc\n0x4f0dc0"]
    BB2["Block 2\n0x4f0dc4\n0x4f0dcc"]
    BB3["Block 3\n0x4f0dd0\n0x4f0dd4"]
    BB4["Block 4\n0x4f0dd8\n0x4f0de0"]
    BB5["Block 5\n0x4f0de4\n0x4f0de8"]
    BB6["Block 6\n0x4f0dec\n0x4f0df4"]
    BB7["Block 7\n0x4f0df8\n0x4f0dfc"]
    BB8["Block 8\n0x4f0e00\n0x4f0e08"]
    BB9["Block 9\n0x4f0e0c\n0x4f0e10"]
    BB10["Block 10\n0x4f0e14\n0x4f0e1c"]
    BB11["Block 11\n0x4f0e20\n0x4f0e24"]
    BB12["Block 12\n0x4f0e28\n0x4f0e28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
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
| 0 | 0x4f0db0 | 0x4f0db8 | 0 | 2 |
| 1 | 0x4f0dbc | 0x4f0dc0 | 1 | 1 |
| 2 | 0x4f0dc4 | 0x4f0dcc | 2 | 2 |
| 3 | 0x4f0dd0 | 0x4f0dd4 | 1 | 1 |
| 4 | 0x4f0dd8 | 0x4f0de0 | 2 | 2 |
| 5 | 0x4f0de4 | 0x4f0de8 | 1 | 1 |
| 6 | 0x4f0dec | 0x4f0df4 | 2 | 2 |
| 7 | 0x4f0df8 | 0x4f0dfc | 1 | 1 |
| 8 | 0x4f0e00 | 0x4f0e08 | 2 | 2 |
| 9 | 0x4f0e0c | 0x4f0e10 | 1 | 1 |
| 10 | 0x4f0e14 | 0x4f0e1c | 2 | 2 |
| 11 | 0x4f0e20 | 0x4f0e24 | 1 | 1 |
| 12 | 0x4f0e28 | 0x4f0e28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0db0\n0x4f0dbb"]
    BB1["Block 1\n0x4f0dbc\n0x4f0dc3"]
    BB2["Block 2\n0x4f0dc4\n0x4f0dcf"]
    BB3["Block 3\n0x4f0dd0\n0x4f0dd7"]
    BB4["Block 4\n0x4f0dd8\n0x4f0de3"]
    BB5["Block 5\n0x4f0de4\n0x4f0deb"]
    BB6["Block 6\n0x4f0dec\n0x4f0df7"]
    BB7["Block 7\n0x4f0df8\n0x4f0dff"]
    BB8["Block 8\n0x4f0e00\n0x4f0e0b"]
    BB9["Block 9\n0x4f0e0c\n0x4f0e13"]
    BB10["Block 10\n0x4f0e14\n0x4f0e1f"]
    BB11["Block 11\n0x4f0e20\n0x4f0e27"]
    BB12["Block 12\n0x4f0e28\n0x4f0e2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0db0 | 0x4f0dbb | 3 |
| 1 | 0x4f0dbc | 0x4f0dc3 | 2 |
| 2 | 0x4f0dc4 | 0x4f0dcf | 3 |
| 3 | 0x4f0dd0 | 0x4f0dd7 | 2 |
| 4 | 0x4f0dd8 | 0x4f0de3 | 3 |
| 5 | 0x4f0de4 | 0x4f0deb | 2 |
| 6 | 0x4f0dec | 0x4f0df7 | 3 |
| 7 | 0x4f0df8 | 0x4f0dff | 2 |
| 8 | 0x4f0e00 | 0x4f0e0b | 3 |
| 9 | 0x4f0e0c | 0x4f0e13 | 2 |
| 10 | 0x4f0e14 | 0x4f0e1f | 3 |
| 11 | 0x4f0e20 | 0x4f0e27 | 2 |
| 12 | 0x4f0e28 | 0x4f0e2b | 1 |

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
| parameter | this | CUpsideDownCarCheck * |
| parameter | RemoveCarID | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000015e, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| global_write | addr: (unique, 0x100001ee, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| global_write | addr: (unique, 0x10000236, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0x10000266, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCarFromCheck["RemoveCarFromCheck"]
    RemoveCarFromCheck_caller["RemoveCarFromCheck"]
    RemoveCarFromCheck_caller --> RemoveCarFromCheck
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCarFromCheck` | `CUpsideDownCarCheck` | `0x31a430` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e2c8` | — | — | DATA | No | Yes |
| `0x31a43c` | CUpsideDownCarCheck::RemoveCarFromCheck | CUpsideDownCarCheck | COMPUTED_CALL | Yes | Yes |
| `0x8728e8` | — | — | INDIRECTION | No | Yes |
| `0x8b85f8` | — | — | DATA | No | Yes |

## Class Context: `CUpsideDownCarCheck`

```mermaid
classDiagram
    class CUpsideDownCarCheck {
        upsidedown_car_data[6] Cars
        IsCarUpsideDown()
        RemoveCarFromCheck()
        HasCarBeenUpsideDownForAWhile()
        AddCarToCheck()
        Init()
    }
    note "No inheritance relations found"
```

