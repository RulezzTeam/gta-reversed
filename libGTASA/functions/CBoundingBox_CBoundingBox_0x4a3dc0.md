# Function: `CBoundingBox`

> **Qualified Name:** `CBoundingBox::CBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3dc0` |
| **Signature** | `void CBoundingBox(CBoundingBox * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBoundingBox` |
| **Class** | `CBoundingBox` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4a3dc0` .. `0x4a3ddb` |

## Function Metadata

**Comment:**

ColModel.cpp:17
DWARF DIE: 4af38a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CBoundingBox(CBoundingBox * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3dc0
 * Qualified namespace: CBoundingBox
 * Class / struct (namespace): CBoundingBox
 * Signature: void CBoundingBox(CBoundingBox * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBoundingBox * | CBoundingBox
 */

/* ColModel.cpp:17
   DWARF DIE: 4af38a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CBoundingBox(CBoundingBox * this) */

void __thiscall CBoundingBox::CBoundingBox(CBoundingBox *this)

{
  (this->m_boxBound).m_vecMax.super_RwV3d.y = -1.0;
  (this->m_boxBound).m_vecMax.super_RwV3d.z = -1.0;
  *(undefined8 *)&(this->m_boxBound).m_vecMin.super_RwV3d.z = 0xbf8000003f800000;
  (this->m_boxBound).m_vecMin.super_RwV3d.x = 1.0;
  (this->m_boxBound).m_vecMin.super_RwV3d.y = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a3dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 1 | `0x4a3dd0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a3dd0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a3dd0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a3dd0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a3dd0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a3dd0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a3dd0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a3dd0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a3dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 10 | `0x4a3dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xbf8000003f80000...` | Store value to memory address |
| 11 | `0x4a3dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 12 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a3dd4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a3dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 25 | `0x4a3dd4` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 26 | `0x4a3dd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 50 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoundingBox * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3dc0 | — |
| stmt_0 | StmtNode | store | 0x4a3dd0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xbf800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a3dd0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a3dd0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a3dd0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a3dd0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a3dd0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a3dd0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a3dd0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a3dd0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4a3dd0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0xbf800000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x4a3dd4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xbf8000003f800000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4a3dd4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a3dd4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a3dd4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a3dd4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a3dd4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a3dd4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a3dd4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a3dd4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a3dd4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a3dd4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a3dd4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a3dd4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a3dd4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4a3dd4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a3dd4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000008, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4a3dd8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a3dd0 | *((unique, 0x100000b0, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xbf800000, 4) | exact |
| 1 | 0x4a3dd0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a3dd0 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0xc, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0xc, 8) | inferred |
| 3 | 0x4a3dd0 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a3dd0 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4a3dd0 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a3dd0 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0xc, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0xc, 8) | inferred |
| 7 | 0x4a3dd0 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a3dd0 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4a3dd0 | *((unique, 0x100000d0, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0xbf800000, 4) | exact |
| 10 | 0x4a3dd4 | *((unique, 0x10000118, 8)) = (const, 0xbf8000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xbf8000003f800... | exact |
| 11 | 0x4a3dd4 | *((unique, 0x100000f0, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x3f800000, 4) | exact |
| 12 | 0x4a3dd4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a3dd4 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a3dd4 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a3dd4 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4a3dd4 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a3dd4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a3dd4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a3dd4 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a3dd4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a3dd4 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a3dd4 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a3dd4 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4a3dd4 | *((unique, 0x10000110, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x3f800000, 4) | exact |
| 25 | 0x4a3dd4 | (unique, 0x10000118, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000008, 8) | inferred |
| 26 | 0x4a3dd8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3dc0\n0x4a3dd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3dc0 | 0x4a3dd8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3dc0\n0x4a3ddb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3dc0 | 0x4a3ddb | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoundingBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CBoundingBox["CBoundingBox"]
    CBoundingBox_caller["CBoundingBox"]
    CBoundingBox_caller --> CBoundingBox
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBoundingBox` | `CBoundingBox` | `0x326580` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944370` | — | — | DATA | No | Yes |
| `0x32658c` | CBoundingBox::CBoundingBox | CBoundingBox | COMPUTED_CALL | Yes | Yes |
| `0x870f70` | — | — | INDIRECTION | No | Yes |
| `0x8b16b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CBoundingBox::CBoundingBox | CBoundingBox | DATA | Yes | Yes |

## Class Context: `CBoundingBox`

```mermaid
classDiagram
    class CBoundingBox {
        CBox m_boxBound
        CSphere m_sphereBound
        CBoundingBox()
        CBoundingBox()
    }
    note "No inheritance relations found"
```

