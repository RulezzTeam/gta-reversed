# Function: `VectorInBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4531cc` |
| **Signature** | `bool VectorInBox(CVector2D toCheck, CVector2D ul, CVector2D lr)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4531cc` .. `0x4531f3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:691
DWARF DIE: 2ca7c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4531cc
 * Signature: bool VectorInBox(CVector2D toCheck, CVector2D ul, CVector2D lr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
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

/* MobileMenu.cpp:691
   DWARF DIE: 2ca7c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool VectorInBox(CVector2D toCheck,CVector2D ul,CVector2D lr)

{
  bool bVar1;
  
  bVar1 = false;
  if (((ul.y <= toCheck.y) && (ul.x <= toCheck.x)) && (toCheck.x <= lr.x)) {
    bVar1 = toCheck.y <= lr.y;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4531cc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4531cc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4531cc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4531cc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4531cc` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4531cc` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4531cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 7 | `0x4531d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x4531d4` | **CBRANCH** | `` | `(ram, 0x4531f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4531d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 10 | `0x4531dc` | **CBRANCH** | `` | `(ram, 0x4531f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4531e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 12 | `0x4531e4` | **CBRANCH** | `` | `(ram, 0x4531f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4531ec` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 14 | `0x4531f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x4531f0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 16 | `0x4531f0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x5d00, 1) | ? | — | 59 | 143 | 84 |
| bVar1 | (register, 0x4000, 1) | ? | — | 98 | 143 | 45 |
| bVar1 | (register, 0x4000, 1) | ? | — | 143 | 144 | 1 |
| ul | (VARIABLE, 0x20, 8) | ? | — | 63 | 64 | 1 |
| toCheck | (VARIABLE, 0x10, 8) | ? | — | 65 | 66 | 1 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 67 | 68 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| toCheck | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4531f0 | COPY@0x4531f0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4531cc | — |
| block_1 | BlockNode | B1 | 0x4531d8 | — |
| block_2 | BlockNode | B2 | 0x4531e0 | — |
| block_3 | BlockNode | B3 | 0x4531e8 | — |
| block_4 | BlockNode | B4 | 0x4531f0 | — |
| stmt_0 | StmtNode | assignment | 0x4531cc | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x20, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4531cc | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x20, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4531cc | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4531cc | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4531cc | 4 |
| expr_9 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4531cc | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4531cc | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4531d0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4531d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4531f0, 1), (register, 0x100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4531d8 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4531dc | 10 |
| expr_21 | ExprNode | None (ram, 0x4531f0, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4531e4 | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4531e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4531f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4531ec | 13 |
| expr_27 | ExprNode | (unique, 0x5d00, 1) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x4531f0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4531f0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4531f0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4531cc | (register, 0x5060, 4) = subpiece((VARIABLE, 0x20, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x20, 8), (const, 0x4, 4) | inferred |
| 1 | 0x4531cc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x20, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x20, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4531cc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 3 | 0x4531cc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 4 | 0x4531cc | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 5 | 0x4531cc | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 6 | 0x4531cc | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x4531d0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x4531d4 | if ((register, 0x100, 1)) goto (ram, 0x4531f0, 1) |  | (ram, 0x4531f0, 1), (register, 0x100, 1) | inferred |
| 9 | 0x4531d8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x4531dc | if ((register, 0x100, 1)) goto (ram, 0x4531f0, 1) |  | (ram, 0x4531f0, 1), (register, 0x100, 1) | inferred |
| 11 | 0x4531e4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 12 | 0x4531e4 | if ((unique, 0x2800, 1)) goto (ram, 0x4531f0, 1) |  | (ram, 0x4531f0, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x4531ec | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 14 | 0x4531f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x4531f0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x4531f0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x5d00, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4531cc\n0x4531d4"]
    BB1["Block 1\n0x4531d8\n0x4531dc"]
    BB2["Block 2\n0x4531e0\n0x4531e4"]
    BB3["Block 3\n0x4531e8\n0x4531ec"]
    BB4["Block 4\n0x4531f0\n0x4531f0"]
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
| 0 | 0x4531cc | 0x4531d4 | 0 | 2 |
| 1 | 0x4531d8 | 0x4531dc | 1 | 2 |
| 2 | 0x4531e0 | 0x4531e4 | 1 | 2 |
| 3 | 0x4531e8 | 0x4531ec | 1 | 1 |
| 4 | 0x4531f0 | 0x4531f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4531cc\n0x4531d7"]
    BB1["Block 1\n0x4531d8\n0x4531df"]
    BB2["Block 2\n0x4531e0\n0x4531e7"]
    BB3["Block 3\n0x4531e8\n0x4531ef"]
    BB4["Block 4\n0x4531f0\n0x4531f3"]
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
| 0 | 0x4531cc | 0x4531d7 | 3 |
| 1 | 0x4531d8 | 0x4531df | 2 |
| 2 | 0x4531e0 | 0x4531e7 | 2 |
| 3 | 0x4531e8 | 0x4531ef | 2 |
| 4 | 0x4531f0 | 0x4531f3 | 1 |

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
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | toCheck | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e720` | — | — | INDIRECTION | No | Yes |
| `0x8a6f28` | — | — | DATA | No | Yes |
