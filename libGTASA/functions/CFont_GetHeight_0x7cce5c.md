# Function: `GetHeight`

> **Qualified Name:** `CFont::GetHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cce5c` |
| **Signature** | `float GetHeight(bool UseRenderState)` |
| **Return Type** | `float` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7cce5c` .. `0x7cce9f` |

## Function Metadata

**Comment:**

font.cpp:1929
DWARF DIE: 122f73e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cce5c
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: float GetHeight(bool UseRenderState)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: float * | float
 */

/* font.cpp:1929
   DWARF DIE: 122f73e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CFont::GetHeight(bool UseRenderState)

{
  float *pfVar1;
  
  pfVar1 = &RenderState.ScaleY;
  if (!UseRenderState) {
    pfVar1 = &Details.ScaleY;
  }
  return *pfVar1 * 32.0 * 0.5 + *pfVar1 * 2.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cce74` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xdcc324, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7cce74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000000a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7cce78` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xdcc364, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7cce78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000012, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7cce7c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7cce7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7cce7c` | **BOOL_NEGATE** | `(unique, 0x10000009, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x7cce7c` | **COPY** | `(unique, 0x1000002a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x7cce7c` | **COPY** | `(unique, 0x10000032, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x7cce84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 10 | `0x7cce8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 11 | `0x7cce90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 12 | `0x7cce98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 13 | `0x7cce98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x7cce9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UseRenderState | (register, 0x4000, 1) | ? | — | 75 | 75 | 0 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 40 | 70 | 30 |
| pfVar1 | (unique, 0x1000002a, 8) | ? | — | 70 | 80 | 10 |
| pfVar1 | (unique, 0x10000032, 8) | ? | — | 70 | 81 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| UseRenderState | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | 0x7cce7c | LOAD@0x7cce84 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cce5c | — |
| block_1 | BlockNode | B1 | 0x7cce7c | — |
| block_2 | BlockNode | B2 | 0x7cce7c | — |
| stmt_0 | StmtNode | assignment | 0x7cce74 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xdcc324, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cce74 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000000a, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cce78 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xdcc364, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cce78 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000012, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7cce7c | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x10000009, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cce7c | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cce7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cce7c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cce7c | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7cce84 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cce8c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cce90 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cce98 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cce98 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | return | 0x7cce9c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cce74 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc324, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xdcc324, 8) | inferred |
| 1 | 0x7cce74 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000000a, 8), (const, 0x8, 8) | inferred |
| 2 | 0x7cce78 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc364, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xdcc364, 8) | inferred |
| 3 | 0x7cce78 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000012, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7cce7c | if ((unique, 0x10000009, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000009, 1) | inferred |
| 5 | 0x7cce7c | (unique, 0x3b500, 8) = phi((unique, 0x1000002a, 8), (unique, 0x10000032, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | inferred |
| 6 | 0x7cce7c | (unique, 0x10000009, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000009, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x7cce7c | (unique, 0x1000002a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000002a, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x7cce7c | (unique, 0x10000032, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000032, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x7cce84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 10 | 0x7cce8c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42000000, 4) | inferred |
| 11 | 0x7cce90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 12 | 0x7cce98 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 13 | 0x7cce98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x7cce9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7cce5c\n0x7cce7c"]
    BB1["Block 1\n0x7cce7c\n0x7cce7c"]
    BB2["Block 2\n0x7cce7c\n0x7cce9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cce5c | 0x7cce7c | 0 | 2 |
| 1 | 0x7cce7c | 0x7cce7c | 1 | 1 |
| 2 | 0x7cce7c | 0x7cce9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cce5c\n0x7cce9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cce5c | 0x7cce9f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | UseRenderState | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetHeight["GetHeight"]
    GetHeight_caller["GetHeight"]
    GetHeight_caller --> GetHeight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHeight` | `CFont` | `0x32deb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948008` | — | — | DATA | No | Yes |
| `0x32debc` | CFont::GetHeight | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886428` | — | — | INDIRECTION | No | Yes |
| `0x909f78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::GetHeight | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

