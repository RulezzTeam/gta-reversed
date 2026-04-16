# Function: `GetZVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9da0` |
| **Signature** | `float GetZVal(float ScreenZ)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7e9da0` .. `0x7e9def` |

## Function Metadata

**Comment:**

Sprite.cpp:61
DWARF DIE: 1299289
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e9da0
 * Signature: float GetZVal(float ScreenZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* Sprite.cpp:61
   DWARF DIE: 1299289
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float GetZVal(float ScreenZ)

{
                    /* Unresolved local var: float zFar@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float zDiff@[???]
                       Unresolved local var: float WVal@[???]
                       Unresolved local var: float ZVal1@[???]
                       Unresolved local var: float ZVal2@[???]
                       Begin: inline float GetFarClipZ(void) */
                    /* Begin: inline float GetNearClipZ(void) */
  return (((CDraw::ms_fFarClipZ + CDraw::ms_fFarClipZ) * CDraw::ms_fNearClipZ) /
          (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ) -
         ((CDraw::ms_fFarClipZ + CDraw::ms_fNearClipZ) /
         (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ)) * (ScreenZ * 0.95 + -1.0)) /
         (-(ScreenZ * 0.95) - -1.0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e9dc4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point subtraction |
| 1 | `0x7e9dc8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point addition |
| 2 | `0x7e9dcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | Floating-point addition |
| 3 | `0x7e9dd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xdc7ef4, 4)` | Floating-point multiplication |
| 4 | `0x7e9dd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 5 | `0x7e9dd4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 6 | `0x7e9dd8` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point division |
| 7 | `0x7e9ddc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point division |
| 8 | `0x7e9de0` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 9 | `0x7e9de0` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 10 | `0x7e9de0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 11 | `0x7e9de4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 12 | `0x7e9de4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 13 | `0x7e9de8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 14 | `0x7e9dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 15 | `0x7e9dec` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 16 | `0x7e9dec` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScreenZ | (register, 0x5000, 4) | ? | — | 50 | 62 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenZ | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ScreenZ | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e9da0 | — |
| stmt_0 | StmtNode | assignment | 0x7e9dc4 | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e9dc8 | 1 |
| expr_3 | ExprNode | (register, 0x50e0, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e9dcc | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e9dd0 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e9dd4 | 4 |
| expr_9 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f733333, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e9dd4 | 5 |
| expr_11 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e9dd8 | 6 |
| expr_13 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e9ddc | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e9de0 | 8 |
| expr_17 | ExprNode | (unique, 0x199400, 4) (register, 0x5000, 4), (const, 0x3f733333, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e9de0 | 9 |
| expr_19 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e9de0 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (const, 0xbf800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e9de4 | 11 |
| expr_23 | ExprNode | (unique, 0x190f00, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e9de4 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e9de8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | return | 0x7e9dec | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e9dec | 15 |
| expr_31 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e9dec | 16 |
| expr_33 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e9dc4 | (register, 0x50a0, 4) = float_sub((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x50a0, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 1 | 0x7e9dc8 | (register, 0x50e0, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x50e0, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 2 | 0x7e9dcc | (register, 0x5020, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (register, 0x5020, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 3 | 0x7e9dd0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xdc7ef4, 4) | inferred |
| 4 | 0x7e9dd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f733333, 4) | inferred |
| 5 | 0x7e9dd4 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 6 | 0x7e9dd8 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 7 | 0x7e9ddc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 8 | 0x7e9de0 | (unique, 0x199400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f733333, 4)) | (unique, 0x199400, 4) | (register, 0x5000, 4), (const, 0x3f733333, 4) | inferred |
| 9 | 0x7e9de0 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 10 | 0x7e9de0 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 11 | 0x7e9de4 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 12 | 0x7e9de4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 13 | 0x7e9de8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x7e9dec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 15 | 0x7e9dec | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 16 | 0x7e9dec | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9da0\n0x7e9dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9da0 | 0x7e9dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9da0\n0x7e9def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e9da0 | 0x7e9def | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScreenZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886d60` | — | — | INDIRECTION | No | Yes |
| `0x90ca58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | GetZVal | — | DATA | Yes | Yes |
