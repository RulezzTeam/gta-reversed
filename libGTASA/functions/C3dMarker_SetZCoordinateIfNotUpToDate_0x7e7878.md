# Function: `SetZCoordinateIfNotUpToDate`

> **Qualified Name:** `C3dMarker::SetZCoordinateIfNotUpToDate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e7878` |
| **Signature** | `void SetZCoordinateIfNotUpToDate(C3dMarker * this, float NewZ)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarker` |
| **Class** | `C3dMarker` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7e7878` .. `0x7e78a7` |

## Function Metadata

**Comment:**

specialfx.cpp:2878
DWARF DIE: 129165d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetZCoordinateIfNotUpToDate(C3dMarker * this, float NewZ)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e7878
 * Qualified namespace: C3dMarker
 * Class / struct (namespace): C3dMarker
 * Signature: void SetZCoordinateIfNotUpToDate(C3dMarker * this, float NewZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: C3dMarker * | C3dMarker
 * TYPE: float | float
 */

/* specialfx.cpp:2878
   DWARF DIE: 129165d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetZCoordinateIfNotUpToDate(C3dMarker * this, float NewZ) */

void __thiscall C3dMarker::SetZCoordinateIfNotUpToDate(C3dMarker *this,float NewZ)

{
                    /* Begin: inline bool IsZCoordinateUpToDate(C3dMarker * this) */
  if (((uint)(ushort)this->m_LastMapReadX != ((int)(this->m_mat).tx & 0xffffU)) ||
     ((uint)(ushort)this->m_LastMapReadY != ((int)(this->m_mat).ty & 0xffffU))) {
    (this->m_mat).tz = NewZ;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e7878` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7e7878` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e7878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000009, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e787c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x7e787c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e7880` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 6 | `0x7e7884` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 7 | `0x7e7884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7e7884` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000061, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7e7884` | **CAST** | `(unique, 0x10000061, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 10 | `0x7e7888` | **CBRANCH** | `` | `(ram, 0x7e78a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7e788c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x7e788c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e788c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e7890` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x7e7890` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e7894` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 17 | `0x7e7898` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 18 | `0x7e7898` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 19 | `0x7e7898` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000063, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x7e7898` | **CAST** | `(unique, 0x10000063, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 21 | `0x7e789c` | **CBRANCH** | `` | `(ram, 0x7e78a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7e78a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x7e78a0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7e78a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7e78a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 112 | 118 | 6 |
| NewZ | (register, 0x5000, 4) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | C3dMarker * | 1 |
| NewZ | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e7878 | — |
| block_1 | BlockNode | B1 | 0x7e788c | — |
| block_2 | BlockNode | B2 | 0x7e78a0 | — |
| block_3 | BlockNode | B3 | 0x7e78a4 | — |
| stmt_0 | StmtNode | load | 0x7e7878 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e7878 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e7878 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000009, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7e787c | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e787c | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e7880 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e7884 | 6 |
| expr_13 | ExprNode | (unique, 0x9700, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e7884 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x9700, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e7884 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x10000061, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e7884 | 9 |
| expr_19 | ExprNode | (unique, 0x10000061, 2) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7e7888 | 10 |
| expr_21 | ExprNode | None (ram, 0x7e78a0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7e788c | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e788c | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e788c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7e7890 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e7890 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e7894 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e7898 | 17 |
| expr_35 | ExprNode | (unique, 0x9700, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e7898 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x9700, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e7898 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x10000063, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e7898 | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 2) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x7e789c | 21 |
| expr_43 | ExprNode | None (ram, 0x7e78a4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | store | 0x7e78a0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e78a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e78a0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | return | 0x7e78a4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e7878 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7e7878 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7e7878 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000009, 8), (const, 0x30, 8) | inferred |
| 3 | 0x7e787c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x7e787c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 5 | 0x7e7880 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x7e7884 | (unique, 0x9700, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 7 | 0x7e7884 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9700, 4) | inferred |
| 8 | 0x7e7884 | (register, 0x4040, 4) = int_zext((unique, 0x10000061, 2)) | (register, 0x4040, 4) | (unique, 0x10000061, 2) | inferred |
| 9 | 0x7e7884 | (unique, 0x10000061, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000061, 2) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x7e7888 | if ((register, 0x108, 1)) goto (ram, 0x7e78a0, 1) |  | (ram, 0x7e78a0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7e788c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x7e788c | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7e788c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x34, 8) | inferred |
| 14 | 0x7e7890 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x7e7890 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 16 | 0x7e7894 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 17 | 0x7e7898 | (unique, 0x9700, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 18 | 0x7e7898 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9700, 4) | inferred |
| 19 | 0x7e7898 | (register, 0x4040, 4) = int_zext((unique, 0x10000063, 2)) | (register, 0x4040, 4) | (unique, 0x10000063, 2) | inferred |
| 20 | 0x7e7898 | (unique, 0x10000063, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000063, 2) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x7e789c | if ((register, 0x108, 1)) goto (ram, 0x7e78a4, 1) |  | (ram, 0x7e78a4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7e78a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 23 | 0x7e78a0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7e78a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (const, 0x38, 8) | inferred |
| 25 | 0x7e78a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7878\n0x7e7888"]
    BB1["Block 1\n0x7e788c\n0x7e789c"]
    BB2["Block 2\n0x7e78a0\n0x7e78a0"]
    BB3["Block 3\n0x7e78a4\n0x7e78a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e7878 | 0x7e7888 | 0 | 2 |
| 1 | 0x7e788c | 0x7e789c | 1 | 2 |
| 2 | 0x7e78a0 | 0x7e78a0 | 2 | 1 |
| 3 | 0x7e78a4 | 0x7e78a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7e7878\n0x7e788b"]
    BB1["Block 1\n0x7e788c\n0x7e789f"]
    BB2["Block 2\n0x7e78a0\n0x7e78a3"]
    BB3["Block 3\n0x7e78a4\n0x7e78a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e7878 | 0x7e788b | 5 |
| 1 | 0x7e788c | 0x7e789f | 5 |
| 2 | 0x7e78a0 | 0x7e78a3 | 1 |
| 3 | 0x7e78a4 | 0x7e78a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | C3dMarker * |
| parameter | NewZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886cb0` | — | — | INDIRECTION | No | Yes |
| `0x90c6e0` | — | — | DATA | No | Yes |

## Class Context: `C3dMarker`

```mermaid
classDiagram
    class C3dMarker {
        CMatrix m_mat
        RwObject * m_pRwObject
        RpMaterial * m_pMaterial
        uint16 m_nType
        bool m_bIsUsed
        AddMarker()
        DeleteMarkerObject()
        Render()
        UpdateZCoordinate()
        IsZCoordinateUpToDate()
    }
    note "No inheritance relations found"
```

