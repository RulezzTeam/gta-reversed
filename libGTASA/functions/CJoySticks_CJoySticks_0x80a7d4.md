# Function: `CJoySticks`

> **Qualified Name:** `CJoySticks::CJoySticks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a7d4` |
| **Signature** | `void CJoySticks(CJoySticks * this)` |
| **Return Type** | `void` |
| **Namespace** | `CJoySticks` |
| **Class** | `CJoySticks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x80a7d4` .. `0x80a7ef` |

## Function Metadata

**Comment:**

osw.cpp:305
DWARF DIE: 13507a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CJoySticks(CJoySticks * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a7d4
 * Qualified namespace: CJoySticks
 * Class / struct (namespace): CJoySticks
 * Signature: void CJoySticks(CJoySticks * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CJoySticks * | CJoySticks
 */

/* osw.cpp:305
   DWARF DIE: 13507a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CJoySticks(CJoySticks * this) */

void __thiscall CJoySticks::CJoySticks(CJoySticks *this)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int JoyNumber@[???]
                       Begin: inline void ClearJoyInfo(CJoySticks * this, int JoyNumber) */
  this->JoyStickNum[0].bZRotPresent = false;
  this->JoyStickNum[0].bJoyAttachedToPort = false;
  this->JoyStickNum[0].bZAxisPresent = false;
  this->JoyStickNum[0].wDeviceID = 0;
  this->JoyStickNum[1].bZRotPresent = false;
  this->JoyStickNum[1].bJoyAttachedToPort = false;
  this->JoyStickNum[1].bZAxisPresent = false;
  this->JoyStickNum[1].wDeviceID = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x80a7d4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x80a7d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x80a7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x80a7d8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x80a7d8` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x80a7d8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x80a7d8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x80a7d8` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x80a7d8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x80a7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x80a7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x80a7dc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x80a7dc` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x80a7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x80a7e0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x80a7e0` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x80a7e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000078, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x80a7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x80a7e4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x80a7e4` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x80a7e4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x80a7e4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x80a7e4` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x80a7e4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x80a7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x80a7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x80a7e8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x80a7e8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x80a7e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x80a7ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 28 | 58 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CJoySticks * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a7d4 | — |
| stmt_0 | StmtNode | store | 0x80a7d4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x80a7d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x80a7d4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000000, 8), (const, 0x6, 8) | — | — |
| stmt_6 | StmtNode | store | 0x80a7d8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x80a7d8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x80a7d8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x80a7d8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x80a7d8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x80a7d8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x80a7d8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x5, 8) | — | — |
| stmt_20 | StmtNode | store | 0x80a7d8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | store | 0x80a7dc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x80a7dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x80a7dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x80a7e0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x80a7e0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x80a7e0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x80a7e0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000078, 8), (const, 0x6, 8) | — | — |
| stmt_36 | StmtNode | store | 0x80a7e4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x80a7e4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x80a7e4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x80a7e4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x80a7e4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x80a7e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x80a7e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x5, 8) | — | — |
| stmt_50 | StmtNode | store | 0x80a7e4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | store | 0x80a7e8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80a7e8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x80a7e8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x80a7e8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | return | 0x80a7ec | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a7d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x80a7d4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x80a7d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000000, 8), (const, 0x6, 8) | inferred |
| 3 | 0x80a7d8 | *((unique, 0x100000b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | exact |
| 4 | 0x80a7d8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x80a7d8 | (unique, 0x100000a8, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 6 | 0x80a7d8 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 7 | 0x80a7d8 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x80a7d8 | (unique, 0x100000c0, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 9 | 0x80a7d8 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x5, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x5, 8) | inferred |
| 10 | 0x80a7d8 | *((unique, 0x100000c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | exact |
| 11 | 0x80a7dc | *((unique, 0x10000070, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 4) | exact |
| 12 | 0x80a7dc | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x80a7dc | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 14 | 0x80a7e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x80a7e0 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x80a7e0 | (unique, 0x10000078, 8) = ptradd((unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000028, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x80a7e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000078, 8), (const, 0x6, 8) | inferred |
| 18 | 0x80a7e4 | *((unique, 0x100000e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | exact |
| 19 | 0x80a7e4 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x80a7e4 | (unique, 0x100000d8, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x80a7e4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 22 | 0x80a7e4 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x80a7e4 | (unique, 0x100000f0, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x80a7e4 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x5, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x5, 8) | inferred |
| 25 | 0x80a7e4 | *((unique, 0x100000f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | exact |
| 26 | 0x80a7e8 | *((unique, 0x10000058, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4) | exact |
| 27 | 0x80a7e8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x80a7e8 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x80a7e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x80a7ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a7d4\n0x80a7ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a7d4 | 0x80a7ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a7d4\n0x80a7ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a7d4 | 0x80a7ef | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CJoySticks * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887cd8` | — | — | INDIRECTION | No | Yes |
| `0x910a10` | — | — | DATA | No | Yes |

## Class Context: `CJoySticks`

```mermaid
classDiagram
    class CJoySticks {
        JoyStruct[2] JoyStickNum
        CJoySticks()
        ClearJoyInfo()
    }
    note "No inheritance relations found"
```

