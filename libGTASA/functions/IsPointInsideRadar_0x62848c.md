# Function: `IsPointInsideRadar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62848c` |
| **Signature** | `bool IsPointInsideRadar(CVector2D * pt)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x62848c` .. `0x6284cb` |

## Function Metadata

**Comment:**

Radar.cpp:3272
DWARF DIE: b2c8ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62848c
 * Signature: bool IsPointInsideRadar(CVector2D * pt)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 */

/* Radar.cpp:3272
   DWARF DIE: b2c8ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsPointInsideRadar(CVector2D *pt)

{
  if ((-1.0 <= pt->x) && (pt->x <= 1.0)) {
    return pt->y <= 1.0 && -1.0 <= pt->y;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62848c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 1 | `0x62848c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x628494` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 3 | `0x628498` | **CBRANCH** | `` | `(ram, 0x6284c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6284a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 5 | `0x6284a4` | **CBRANCH** | `` | `(ram, 0x6284c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6284a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6284a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6284ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 9 | `0x6284b8` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 10 | `0x6284bc` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 11 | `0x6284c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x6284c0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 13 | `0x6284c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6284c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pt | (register, 0x4000, 8) | ? | — | 161 | 162 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62848c | — |
| block_1 | BlockNode | B1 | 0x62849c | — |
| block_2 | BlockNode | B2 | 0x6284a8 | — |
| block_3 | BlockNode | B3 | 0x6284c4 | — |
| stmt_0 | StmtNode | load | 0x62848c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62848c | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x628494 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x628498 | 3 |
| expr_7 | ExprNode | None (ram, 0x6284c4, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6284a4 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6284a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6284c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6284a8 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6284a8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6284ac | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6284b8 | 9 |
| expr_19 | ExprNode | (unique, 0x5d00, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6284bc | 10 |
| expr_21 | ExprNode | (unique, 0x24900, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | return | 0x6284c0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6284c0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |
| stmt_26 | StmtNode | return | 0x6284c8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6284c8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62848c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 1 | 0x62848c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x628494 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 3 | 0x628498 | if ((register, 0x100, 1)) goto (ram, 0x6284c4, 1) |  | (ram, 0x6284c4, 1), (register, 0x100, 1) | inferred |
| 4 | 0x6284a4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 5 | 0x6284a4 | if ((unique, 0x2800, 1)) goto (ram, 0x6284c4, 1) |  | (ram, 0x6284c4, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x6284a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6284a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6284ac | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x6284b8 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x5d00, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 10 | 0x6284bc | (unique, 0x24900, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 11 | 0x6284c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x6284c0 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |
| 13 | 0x6284c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x6284c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x62848c\n0x628498"]
    BB1["Block 1\n0x62849c\n0x6284a4"]
    BB2["Block 2\n0x6284a8\n0x6284c0"]
    BB3["Block 3\n0x6284c4\n0x6284c8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62848c | 0x628498 | 0 | 2 |
| 1 | 0x62849c | 0x6284a4 | 1 | 2 |
| 2 | 0x6284a8 | 0x6284c0 | 1 | 0 |
| 3 | 0x6284c4 | 0x6284c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x62848c\n0x62849b"]
    BB1["Block 1\n0x62849c\n0x6284a7"]
    BB2["Block 2\n0x6284a8\n0x6284c3"]
    BB3["Block 3\n0x6284c4\n0x6284cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62848c | 0x62849b | 4 |
| 1 | 0x62849c | 0x6284a7 | 3 |
| 2 | 0x6284a8 | 0x6284c3 | 7 |
| 3 | 0x6284c4 | 0x6284cb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pt | CVector2D * |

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
| `0x87a538` | — | — | INDIRECTION | No | Yes |
| `0x8d7c80` | — | — | DATA | No | Yes |
