# Function: `StretchY`

> **Qualified Name:** `CWidgetRegion::StretchY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ff5c` |
| **Signature** | `float StretchY(CWidgetRegion * this, float y)` |
| **Return Type** | `float` |
| **Namespace** | `CWidgetRegion` |
| **Class** | `CWidgetRegion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x47ff5c` .. `0x47ff87` |

## Function Metadata

**Comment:**

WidgetRegion.cpp:45
DWARF DIE: 3b84dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float StretchY(CWidgetRegion * this, float y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ff5c
 * Qualified namespace: CWidgetRegion
 * Class / struct (namespace): CWidgetRegion
 * Signature: float StretchY(CWidgetRegion * this, float y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CWidgetRegion * | CWidgetRegion
 */

/* WidgetRegion.cpp:45
   DWARF DIE: 3b84dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float StretchY(CWidgetRegion * this, float y) */

float __thiscall CWidgetRegion::StretchY(CWidgetRegion *this,float y)

{
  if (RsGlobal.screenHeight != 0x1c0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float new_size@[???] */
    y = (y / 448.0) * (float)RsGlobal.screenHeight;
  }
  return y;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47ff68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x47ff6c` | **CBRANCH** | `` | `(ram, 0x47ff84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x47ff78` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 3 | `0x47ff7c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4 | `0x47ff80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5 | `0x47ff84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 6 | `0x47ff84` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x47ff84` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5000, 4) | ? | — | 40 | 47 | 7 |
| y | (register, 0x5000, 4) | ? | — | 24 | 47 | 23 |
| y | (register, 0x5000, 4) | ? | — | 34 | 47 | 13 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 3 |
| this | CWidgetRegion * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| y | float | (register, 0x5000, 4) |
| y | float | (register, 0x5000, 4) |
| y | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| y | (register, 0x5000, 4) | 0x47ff84 | RETURN@0x47ff84 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ff5c | — |
| block_1 | BlockNode | B1 | 0x47ff70 | — |
| block_2 | BlockNode | B2 | 0x47ff84 | — |
| stmt_0 | StmtNode | assignment | 0x47ff68 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x47ff6c | 1 |
| expr_3 | ExprNode | None (ram, 0x47ff84, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x47ff78 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47ff7c | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47ff80 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | return | 0x47ff84 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x47ff84 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47ff84 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47ff68 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 1 | 0x47ff6c | if ((register, 0x108, 1)) goto (ram, 0x47ff84, 1) |  | (ram, 0x47ff84, 1), (register, 0x108, 1) | inferred |
| 2 | 0x47ff78 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 3 | 0x47ff7c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 4 | 0x47ff80 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x47ff84 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 6 | 0x47ff84 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x47ff84 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47ff5c\n0x47ff6c"]
    BB1["Block 1\n0x47ff70\n0x47ff80"]
    BB2["Block 2\n0x47ff84\n0x47ff84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ff5c | 0x47ff6c | 0 | 2 |
| 1 | 0x47ff70 | 0x47ff80 | 1 | 1 |
| 2 | 0x47ff84 | 0x47ff84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47ff5c\n0x47ff6f"]
    BB1["Block 1\n0x47ff70\n0x47ff83"]
    BB2["Block 2\n0x47ff84\n0x47ff87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ff5c | 0x47ff6f | 5 |
| 1 | 0x47ff70 | 0x47ff83 | 5 |
| 2 | 0x47ff84 | 0x47ff87 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | this | CWidgetRegion * |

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
| `0x86fc60` | — | — | INDIRECTION | No | Yes |
| `0x8ac858` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CWidgetRegion::StretchY | CWidgetRegion | DATA | Yes | Yes |

## Class Context: `CWidgetRegion`

```mermaid
classDiagram
    class CWidgetRegion {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Draw()
        Update()
        CWidgetRegion()
        CWidgetRegion()
        CWidgetRegion()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929820`
