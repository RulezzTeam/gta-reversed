# Function: `GetTileStatus`

> **Qualified Name:** `Interior_c::GetTileStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62cdb0` |
| **Signature** | `int32 GetTileStatus(Interior_c * this, int32 x, int32 y)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x62cdb0` .. `0x62cdeb` |

## Function Metadata

**Comment:**

Interior.cpp:1662
DWARF DIE: b37dac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetTileStatus(Interior_c * this, int32 x, int32 y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62cdb0
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 GetTileStatus(Interior_c * this, int32 x, int32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Interior_c * | Interior_c
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1662
   DWARF DIE: b37dac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */

int32 __thiscall Interior_c::GetTileStatus(Interior_c *this,int32 x,int32 y)

{
  uint uVar1;
  
  uVar1 = 1;
  if (((x < (int)(uint)this->m_box->m_width) && (-1 < x)) && ((uint)y < (uint)this->m_box->m_depth))
  {
    uVar1 = (uint)this->m_tiles[x][y];
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62cdb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x62cdb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62cdb8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x62cdbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x62cdbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62cdc0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x62cdc4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (unique, 0x10000067, 4)` | Signed integer less-than (<) |
| 7 | `0x62cdc4` | **CBRANCH** | `` | `(ram, 0x62cde8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x62cdc4` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 9 | `0x62cdc8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 10 | `0x62cdc8` | **CBRANCH** | `` | `(ram, 0x62cde8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x62cdcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x62cdcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62cdd0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x62cdd4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x1000006b, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 15 | `0x62cdd4` | **CBRANCH** | `` | `(ram, 0x62cde8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x62cdd4` | **CAST** | `(unique, 0x1000006b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 17 | `0x62cddc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x62cde0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x62cde4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x62cde4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x62cde4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x62cde4` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x1000003f, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x62cde4` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62cde4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x62cde8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x62cde8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 27 | `0x62cde8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 123 | 129 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 89 | 118 | 29 |
| uVar1 | (register, 0x4000, 4) | ? | — | 116 | 118 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 117 | 118 | 1 |
| y | (register, 0x4010, 4) | ? | — | 46 | 135 | 89 |
| x | (register, 0x4008, 4) | ? | — | 17 | 42 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x62cde8 | COPY@0x62cde8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62cdb0 | — |
| block_1 | BlockNode | B1 | 0x62cdc8 | — |
| block_2 | BlockNode | B2 | 0x62cdcc | — |
| block_3 | BlockNode | B3 | 0x62cdd8 | — |
| block_4 | BlockNode | B4 | 0x62cde8 | — |
| stmt_0 | StmtNode | load | 0x62cdb4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62cdb4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62cdb8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | load | 0x62cdbc | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62cdbc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62cdc0 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x62cdc4 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (unique, 0x10000067, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x62cdc4 | 7 |
| expr_15 | ExprNode | None (ram, 0x62cde8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x62cdc4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000067, 4) (register, 0x4050, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x62cdc8 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x62cdc8 | 10 |
| expr_21 | ExprNode | None (ram, 0x62cde8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x62cdcc | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62cdcc | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62cdd0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x62cdd4 | 14 |
| expr_29 | ExprNode | (unique, 0x2000, 1) (unique, 0x1000006b, 4), (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x62cdd4 | 15 |
| expr_31 | ExprNode | None (ram, 0x62cde8, 1), (unique, 0x2000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x62cdd4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006b, 4) (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62cddc | 17 |
| expr_35 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62cde0 | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | load | 0x62cde4 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62cde4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x62cde4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62cde4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x1000003f, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_46 | StmtNode | assignment | 0x62cde4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62cde4 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_50 | StmtNode | return | 0x62cde8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62cde8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62cde8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62cdb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x62cdb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x62cdb8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x62cdbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x62cdbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 5 | 0x62cdc0 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x62cdc4 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (unique, 0x10000067, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (unique, 0x10000067, 4) | inferred |
| 7 | 0x62cdc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x62cde8, 1) |  | (ram, 0x62cde8, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x62cdc4 | (unique, 0x10000067, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000067, 4) | (register, 0x4050, 4) | inferred |
| 9 | 0x62cdc8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x62cdc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x62cde8, 1) |  | (ram, 0x62cde8, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x62cdcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x62cdcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 13 | 0x62cdd0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x62cdd4 | (unique, 0x2000, 1) = int_less((unique, 0x1000006b, 4), (register, 0x4048, 4)) | (unique, 0x2000, 1) | (unique, 0x1000006b, 4), (register, 0x4048, 4) | inferred |
| 15 | 0x62cdd4 | if ((unique, 0x2000, 1)) goto (ram, 0x62cde8, 1) |  | (ram, 0x62cde8, 1), (unique, 0x2000, 1) | inferred |
| 16 | 0x62cdd4 | (unique, 0x1000006b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000006b, 4) | (register, 0x4010, 4) | inferred |
| 17 | 0x62cddc | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x62cde0 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x62cde4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x62cde4 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x62cde4 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 22 | 0x62cde4 | (unique, 0x1000004f, 8) = ptradd((unique, 0x1000003f, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x1000004f, 8) | (unique, 0x1000003f, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 23 | 0x62cde4 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 24 | 0x62cde4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000057, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 25 | 0x62cde8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x62cde8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 27 | 0x62cde8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x62cdb0\n0x62cdc4"]
    BB1["Block 1\n0x62cdc8\n0x62cdc8"]
    BB2["Block 2\n0x62cdcc\n0x62cdd4"]
    BB3["Block 3\n0x62cdd8\n0x62cde4"]
    BB4["Block 4\n0x62cde8\n0x62cde8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62cdb0 | 0x62cdc4 | 0 | 2 |
| 1 | 0x62cdc8 | 0x62cdc8 | 1 | 2 |
| 2 | 0x62cdcc | 0x62cdd4 | 1 | 2 |
| 3 | 0x62cdd8 | 0x62cde4 | 1 | 1 |
| 4 | 0x62cde8 | 0x62cde8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x62cdb0\n0x62cdc7"]
    BB1["Block 1\n0x62cdc8\n0x62cdcb"]
    BB2["Block 2\n0x62cdcc\n0x62cdd7"]
    BB3["Block 3\n0x62cdd8\n0x62cde7"]
    BB4["Block 4\n0x62cde8\n0x62cdeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62cdb0 | 0x62cdc7 | 6 |
| 1 | 0x62cdc8 | 0x62cdcb | 1 |
| 2 | 0x62cdcc | 0x62cdd7 | 3 |
| 3 | 0x62cdd8 | 0x62cde7 | 4 |
| 4 | 0x62cde8 | 0x62cdeb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTileStatus["GetTileStatus"]
    GetTileStatus_caller["GetTileStatus"]
    GetTileStatus_caller --> GetTileStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTileStatus` | `Interior_c` | `0x320ee0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941820` | — | — | DATA | No | Yes |
| `0x320eec` | Interior_c::GetTileStatus | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a658` | — | — | INDIRECTION | No | Yes |
| `0x8d81e0` | — | — | DATA | No | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

