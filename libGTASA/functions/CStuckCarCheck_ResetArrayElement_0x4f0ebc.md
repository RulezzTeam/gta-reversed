# Function: `ResetArrayElement`

> **Qualified Name:** `CStuckCarCheck::ResetArrayElement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0ebc` |
| **Signature** | `void ResetArrayElement(CStuckCarCheck * this, UInt16 Index)` |
| **Return Type** | `void` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4f0ebc` .. `0x4f0ef3` |

## Function Metadata

**Comment:**

script.cpp:1735
DWARF DIE: 602733
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResetArrayElement(CStuckCarCheck * this, UInt16 Index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0ebc
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: void ResetArrayElement(CStuckCarCheck * this, UInt16 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStuckCarCheck * | CStuckCarCheck
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: stuck_car_data * | stuck_car_data
 */

/* script.cpp:1735
   DWARF DIE: 602733
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResetArrayElement(CStuckCarCheck * this, UInt16 Index) */

void __thiscall CStuckCarCheck::ResetArrayElement(CStuckCarCheck *this,UInt16 Index)

{
  stuck_car_data *psVar1;
  
  psVar1 = this->Cars + Index;
  psVar1->CarID = -1;
  (psVar1->LastPos).super_RwV3d.x = -5000.0;
  (psVar1->LastPos).super_RwV3d.y = -5000.0;
  (psVar1->LastPos).super_RwV3d.z = -5000.0;
  psVar1->LastChecked = -1;
  *(undefined8 *)((long)&psVar1->CheckTime + 2) = 0;
  psVar1->StuckRadius = 0.0;
  psVar1->CheckTime = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0ebc` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4f0edc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f0edc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4f0ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 4 | `0x4f0ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xc59c4000, 4)` | Store value to memory address |
| 5 | `0x4f0ee0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f0ee0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f0ee0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f0ee0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f0ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xc59c4000, 4)` | Store value to memory address |
| 10 | `0x4f0ee0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4f0ee0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f0ee0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f0ee0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4f0ee0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f0ee0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f0ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xc59c4000, 4)` | Store value to memory address |
| 17 | `0x4f0ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 18 | `0x4f0ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f0ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x4f0ee8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f0ee8` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x2, 8)` | Integer addition |
| 22 | `0x4f0ee8` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 23 | `0x4f0ee8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 24 | `0x4f0eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4f0eec` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f0eec` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4f0eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x4f0ef0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |
| Index | (register, 0x4008, 2) | ? | — | 35 | 35 | 0 |
| psVar1 | (register, 0x4040, 8) | ? | — | 47 | 70 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStuckCarCheck * | 1 |
| Index | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0ebc | — |
| stmt_0 | StmtNode | assignment | 0x4f0ebc | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f0edc | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f0edc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000010, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_6 | StmtNode | store | 0x4f0ee0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | store | 0x4f0ee0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xc59c4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f0ee0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f0ee0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f0ee0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0ee0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4f0ee0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xc59c4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f0ee0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f0ee0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f0ee0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f0ee0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f0ee0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f0ee0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x4f0ee0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xc59c4000, 4) | — | — |
| stmt_34 | StmtNode | store | 0x4f0ee4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f0ee4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4f0ee8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f0ee8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f0ee8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f0ee8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f0ee8 | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4f0eec | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f0eec | 25 |
| expr_51 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f0eec | 26 |
| expr_53 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4f0eec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | return | 0x4f0ef0 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0ebc | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x4f0edc | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f0edc | (register, 0x4040, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x24, 8)) | (register, 0x4040, 8) | (unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 3 | 0x4f0ee0 | *((unique, 0x10000080, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xffffffff, 4) | exact |
| 4 | 0x4f0ee0 | *((unique, 0x100000b0, 8)) = (const, 0xc59c4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xc59c4000, 4) | exact |
| 5 | 0x4f0ee0 | (unique, 0x10000080, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4f0ee0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4f0ee0 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4f0ee0 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4f0ee0 | *((unique, 0x10000098, 8)) = (const, 0xc59c4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xc59c4000, 4) | exact |
| 10 | 0x4f0ee0 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000a0, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4f0ee0 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4f0ee0 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4f0ee0 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4f0ee0 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4f0ee0 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4f0ee0 | *((unique, 0x100000c8, 8)) = (const, 0xc59c4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xc59c4000, 4) | exact |
| 17 | 0x4f0ee4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 18 | 0x4f0ee4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 19 | 0x4f0ee8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 20 | 0x4f0ee8 | (unique, 0x10000050, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 21 | 0x4f0ee8 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x2, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x2, 8) | exact |
| 22 | 0x4f0ee8 | (unique, 0x100000e0, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000050, 8) | inferred |
| 23 | 0x4f0ee8 | (unique, 0xcb00, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e8, 8) | inferred |
| 24 | 0x4f0eec | *((unique, 0x100000d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4) | exact |
| 25 | 0x4f0eec | (unique, 0x100000d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 26 | 0x4f0eec | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 27 | 0x4f0eec | *((unique, 0x100000d8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4) | exact |
| 28 | 0x4f0ef0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0ebc\n0x4f0ef0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0ebc | 0x4f0ef0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0ebc\n0x4f0ef3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0ebc | 0x4f0ef3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStuckCarCheck * |
| parameter | Index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8728f8` | — | — | INDIRECTION | No | Yes |
| `0x8b8628` | — | — | DATA | No | Yes |

## Class Context: `CStuckCarCheck`

```mermaid
classDiagram
    class CStuckCarCheck {
        stuck_car_data[16] Cars
        RemoveCarFromCheck()
        IsCarInStuckCarArray()
        AddCarToCheck()
        HasCarBeenStuckForAWhile()
        ClearStuckFlagForCar()
    }
    note "No inheritance relations found"
```

