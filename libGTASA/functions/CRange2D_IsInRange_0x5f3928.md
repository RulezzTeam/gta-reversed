# Function: `IsInRange`

> **Qualified Name:** `CRange2D::IsInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3928` |
| **Signature** | `bool IsInRange(CRange2D * this, CVector2D vec2DCoord)` |
| **Return Type** | `bool` |
| **Namespace** | `CRange2D` |
| **Class** | `CRange2D` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5f3928` .. `0x5f3967` |

## Function Metadata

**Comment:**

Range2D.cpp:41
DWARF DIE: a6b8d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsInRange(CRange2D * this, CVector2D vec2DCoord)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3928
 * Qualified namespace: CRange2D
 * Class / struct (namespace): CRange2D
 * Signature: bool IsInRange(CRange2D * this, CVector2D vec2DCoord)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRange2D * | CRange2D
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* Range2D.cpp:41
   DWARF DIE: a6b8d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsInRange(CRange2D * this, CVector2D vec2DCoord) */

bool __thiscall CRange2D::IsInRange(CRange2D *this,CVector2D vec2DCoord)

{
  if (((((this->m_vec2DTopLeft).x < vec2DCoord.x) && (vec2DCoord.x < (this->m_vec2DBotRight).x)) &&
      ((this->m_vec2DTopLeft).y < vec2DCoord.y)) && (vec2DCoord.y < (this->m_vec2DBotRight).y)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3928` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 1 | `0x5f3928` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5f3928` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5f3928` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f3928` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f3930` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6 | `0x5f3930` | **CBRANCH** | `` | `(ram, 0x5f3960, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f3934` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 8 | `0x5f3934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f3934` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f3938` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 11 | `0x5f393c` | **CBRANCH** | `` | `(ram, 0x5f3960, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5f3940` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5f3940` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f3940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f3948` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 16 | `0x5f3948` | **CBRANCH** | `` | `(ram, 0x5f3960, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5f394c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x5f394c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5f394c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f3950` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 21 | `0x5f3954` | **CBRANCH** | `` | `(ram, 0x5f3960, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f395c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x5f395c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x5f3964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x5f3964` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 171 | 176 | 5 |
| vec2DCoord | (VARIABLE, 0x0, 8) | ? | — | 89 | 90 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRange2D * | 1 |
| vec2DCoord | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3928 | — |
| block_1 | BlockNode | B1 | 0x5f3934 | — |
| block_2 | BlockNode | B2 | 0x5f3940 | — |
| block_3 | BlockNode | B3 | 0x5f394c | — |
| block_4 | BlockNode | B4 | 0x5f3958 | — |
| block_5 | BlockNode | B5 | 0x5f3960 | — |
| stmt_0 | StmtNode | load | 0x5f3928 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3928 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3928 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f3928 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3928 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f3930 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5f3930 | 6 |
| expr_13 | ExprNode | None (ram, 0x5f3960, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5f3934 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f3934 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f3934 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f3938 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5f393c | 11 |
| expr_23 | ExprNode | None (ram, 0x5f3960, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5f3940 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f3940 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f3940 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f3948 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5f3948 | 16 |
| expr_33 | ExprNode | None (ram, 0x5f3960, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5f394c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f394c | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f394c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f3950 | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5f3954 | 21 |
| expr_43 | ExprNode | None (ram, 0x5f3960, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5f395c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f395c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | return | 0x5f3964 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f3964 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3928 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 1 | 0x5f3928 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 2 | 0x5f3928 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 3 | 0x5f3928 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f3928 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f3930 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x5f3930 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f3960, 1) |  | (ram, 0x5f3960, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x5f3934 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 8 | 0x5f3934 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5f3934 | (unique, 0x10000032, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f3938 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x5f393c | if ((register, 0x100, 1)) goto (ram, 0x5f3960, 1) |  | (ram, 0x5f3960, 1), (register, 0x100, 1) | inferred |
| 12 | 0x5f3940 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5f3940 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f3940 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5f3948 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x5f3948 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f3960, 1) |  | (ram, 0x5f3960, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x5f394c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x5f394c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5f394c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5f3950 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x5f3954 | if ((register, 0x100, 1)) goto (ram, 0x5f3960, 1) |  | (ram, 0x5f3960, 1), (register, 0x100, 1) | inferred |
| 22 | 0x5f395c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x5f395c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x5f3964 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x5f3964 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3928\n0x5f3930"]
    BB1["Block 1\n0x5f3934\n0x5f393c"]
    BB2["Block 2\n0x5f3940\n0x5f3948"]
    BB3["Block 3\n0x5f394c\n0x5f3954"]
    BB4["Block 4\n0x5f3958\n0x5f395c"]
    BB5["Block 5\n0x5f3960\n0x5f3964"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3928 | 0x5f3930 | 0 | 2 |
| 1 | 0x5f3934 | 0x5f393c | 1 | 2 |
| 2 | 0x5f3940 | 0x5f3948 | 1 | 2 |
| 3 | 0x5f394c | 0x5f3954 | 1 | 2 |
| 4 | 0x5f3958 | 0x5f395c | 1 | 0 |
| 5 | 0x5f3960 | 0x5f3964 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3928\n0x5f3933"]
    BB1["Block 1\n0x5f3934\n0x5f393f"]
    BB2["Block 2\n0x5f3940\n0x5f394b"]
    BB3["Block 3\n0x5f394c\n0x5f3957"]
    BB4["Block 4\n0x5f3958\n0x5f395f"]
    BB5["Block 5\n0x5f3960\n0x5f3967"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3928 | 0x5f3933 | 3 |
| 1 | 0x5f3934 | 0x5f393f | 3 |
| 2 | 0x5f3940 | 0x5f394b | 3 |
| 3 | 0x5f394c | 0x5f3957 | 3 |
| 4 | 0x5f3958 | 0x5f395f | 2 |
| 5 | 0x5f3960 | 0x5f3967 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRange2D * |
| parameter | vec2DCoord | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879330` | — | — | INDIRECTION | No | Yes |
| `0x8d2f50` | — | — | DATA | No | Yes |

## Class Context: `CRange2D`

```mermaid
classDiagram
    class CRange2D {
        CVector2D m_vec2DTopLeft
        CVector2D m_vec2DBotRight
        CRange2D()
        ~CRange2D()
        IsInRange()
        GetRandomPointInRange()
        DebugShowRange()
    }
    note "No inheritance relations found"
```

