# Function: `SetPanel`

> **Qualified Name:** `CBouncingPanel::SetPanel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791920` |
| **Signature** | `void SetPanel(CBouncingPanel * this, int16 nIndex, int16 nAxis, float fMult)` |
| **Return Type** | `void` |
| **Namespace** | `CBouncingPanel` |
| **Class** | `CBouncingPanel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x791920` .. `0x791937` |

## Function Metadata

**Comment:**

door.cpp:492
DWARF DIE: 112c7d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetPanel(CBouncingPanel * this, int16 nIndex, int16 nAxis, float fMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x791920
 * Qualified namespace: CBouncingPanel
 * Class / struct (namespace): CBouncingPanel
 * Signature: void SetPanel(CBouncingPanel * this, int16 nIndex, int16 nAxis, float fMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: float | float
 * TYPE: CBouncingPanel * | CBouncingPanel
 */

/* door.cpp:492
   DWARF DIE: 112c7d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetPanel(CBouncingPanel * this, int16 nIndex, int16 nAxis, float
   fMult) */

void __thiscall CBouncingPanel::SetPanel(CBouncingPanel *this,int16 nIndex,int16 nAxis,float fMult)

{
  this->m_nComponentIndex = nIndex;
  this->m_nBounceAxis = nAxis;
  this->m_fBounceApplyMult = fMult;
  *(undefined8 *)&(this->m_vecBounceAngle).super_RwV3d.z = 0;
  (this->m_vecBounceTurnSpeed).super_RwV3d.y = 0.0;
  (this->m_vecBounceTurnSpeed).super_RwV3d.z = 0.0;
  (this->m_vecBounceAngle).super_RwV3d.x = 0.0;
  (this->m_vecBounceAngle).super_RwV3d.y = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4008, 2)` | Store value to memory address |
| 1 | `0x791920` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x791924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 3 | `0x791924` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x791928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x791928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79192c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x79192c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x79192c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79192c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79192c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79192c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x79192c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79192c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79192c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79192c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79192c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79192c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x79192c` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 19 | `0x791930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x791930` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x791930` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x791930` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x791930` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x791930` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x791930` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x791930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x791934` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| nAxis | (register, 0x4010, 2) | ? | — | 5 | 5 | 0 |
| nIndex | (register, 0x4008, 2) | ? | — | 2 | 2 | 0 |
| fMult | (register, 0x5000, 4) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 35 | 60 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAxis | typedef int16 sword | 1 |
| nIndex | typedef int16 sword | 1 |
| fMult | float | 1 |
| this | CBouncingPanel * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x791920 | — |
| stmt_0 | StmtNode | store | 0x791920 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x791920 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x791924 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x791924 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | store | 0x791928 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x791928 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x79192c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x79192c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x79192c | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79192c | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79192c | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79192c | 11 |
| expr_23 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79192c | 12 |
| expr_25 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79192c | 13 |
| expr_27 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79192c | 14 |
| expr_29 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79192c | 15 |
| expr_31 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79192c | 16 |
| expr_33 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x79192c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x79192c | 18 |
| expr_37 | ExprNode | (unique, 0x100000d8, 8) (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | store | 0x791930 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x791930 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x791930 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x791930 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x791930 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x791930 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x791930 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x791930 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x791934 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x791920 | *((unique, 0x10000000, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4008, 2) | exact |
| 1 | 0x791920 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x791924 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 3 | 0x791924 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 4 | 0x791928 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 5 | 0x791928 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x79192c | *((unique, 0x100000d8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 8) | exact |
| 7 | 0x79192c | *((unique, 0x10000088, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | exact |
| 8 | 0x79192c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x79192c | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x79192c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 11 | 0x79192c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 12 | 0x79192c | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 13 | 0x79192c | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x4, 8) | inferred |
| 14 | 0x79192c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x79192c | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 16 | 0x79192c | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 17 | 0x79192c | *((unique, 0x100000a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | exact |
| 18 | 0x79192c | (unique, 0x100000d8, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000d8, 8) | (unique, 0xef00, 8) | inferred |
| 19 | 0x791930 | *((unique, 0x100000b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4) | exact |
| 20 | 0x791930 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x791930 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x791930 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x791930 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x791930 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x791930 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x4, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x4, 8) | inferred |
| 26 | 0x791930 | *((unique, 0x100000d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 4) | exact |
| 27 | 0x791934 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x791920\n0x791934"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791920 | 0x791934 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x791920\n0x791937"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x791920 | 0x791937 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAxis | typedef int16 sword |
| parameter | nIndex | typedef int16 sword |
| parameter | fMult | float |
| parameter | this | CBouncingPanel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPanel["SetPanel"]
    SetPanel_caller["SetPanel"]
    SetPanel_caller --> SetPanel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPanel` | `CBouncingPanel` | `0x322c70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426e8` | — | — | DATA | No | Yes |
| `0x322c7c` | CBouncingPanel::SetPanel | CBouncingPanel | COMPUTED_CALL | Yes | Yes |
| `0x8851e0` | — | — | INDIRECTION | No | Yes |
| `0x904db8` | — | — | DATA | No | Yes |

## Class Context: `CBouncingPanel`

```mermaid
classDiagram
    class CBouncingPanel {
        int16 m_nComponentIndex
        int16 m_nBounceAxis
        float m_fBounceApplyMult
        CVector m_vecBounceAngle
        CVector m_vecBounceTurnSpeed
        ProcessPanel()
        SetPanel()
        ResetPanel()
        SetPanel()
        ProcessPanel()
    }
    note "No inheritance relations found"
```

