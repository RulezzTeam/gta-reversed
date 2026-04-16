# Function: `Close`

> **Qualified Name:** `CPostEffects::Close`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d71a4` |
| **Signature** | `void Close(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7d71a4` .. `0x7d71d3` |

## Function Metadata

**Comment:**

PostEffects.cpp:2013
DWARF DIE: 125b590
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d71a4
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void Close(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 */

/* PostEffects.cpp:2013
   DWARF DIE: 125b590
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::Close(void)

{
  if (pRasterFrontBuffer != (RwRaster *)0x0) {
    RwRasterDestroy(pRasterFrontBuffer);
    pRasterFrontBuffer = (RwRaster *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d71bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdea718, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7d71bc` | **CBRANCH** | `` | `(ram, 0x7d71c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d71c0` | **CALL** | `` | `(ram, 0x31a780, 8), (ram, 0xdea718, 8)` | Direct function call |
| 3 | `0x7d71c0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d71c4` | **COPY** | `(ram, 0xdea718, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x7d71c8` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7d71d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x7d71d0` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d71a4 | — |
| block_1 | BlockNode | B1 | 0x7d71c0 | — |
| block_2 | BlockNode | B2 | 0x7d71c8 | — |
| stmt_0 | StmtNode | assignment | 0x7d71bc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdea718, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7d71bc | 1 |
| expr_3 | ExprNode | None (ram, 0x7d71c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7d71c0 | 2 |
| expr_5 | ExprNode | None (ram, 0x31a780, 8), (ram, 0xdea718, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d71c0 | 3 |
| expr_7 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d71c4 | 4 |
| expr_9 | ExprNode | (ram, 0xdea718, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d71c8 | 5 |
| expr_11 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (ram, 0xdea718, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7d71d0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d71d0 | 7 |
| expr_15 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d71bc | (unique, 0x31600, 1) = int_notequal((ram, 0xdea718, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdea718, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7d71bc | if ((unique, 0x31600, 1)) goto (ram, 0x7d71c8, 1) |  | (ram, 0x7d71c8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7d71c0 | (ram, 0x31a780, 8)((ram, 0xdea718, 8)) |  | (ram, 0x31a780, 8), (ram, 0xdea718, 8) | inferred |
| 3 | 0x7d71c0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x18, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x18, 4) | inferred |
| 4 | 0x7d71c4 | (ram, 0xdea718, 8) = copy((const, 0x0, 8)) | (ram, 0xdea718, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x7d71c8 | (ram, 0xdea718, 8) = phi((ram, 0xdea718, 8), (ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (ram, 0xdea718, 8) | inferred |
| 6 | 0x7d71d0 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x7d71d0 | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d71a4\n0x7d71bc"]
    BB1["Block 1\n0x7d71c0\n0x7d71c4"]
    BB2["Block 2\n0x7d71c8\n0x7d71d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d71a4 | 0x7d71bc | 0 | 2 |
| 1 | 0x7d71c0 | 0x7d71c4 | 1 | 1 |
| 2 | 0x7d71c8 | 0x7d71d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d71a4\n0x7d71bf"]
    BB1["Block 1\n0x7d71c0\n0x7d71c7"]
    BB2["Block 2\n0x7d71c8\n0x7d71d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d71a4 | 0x7d71bf | 7 |
| 1 | 0x7d71c0 | 0x7d71c7 | 2 |
| 2 | 0x7d71c8 | 0x7d71d3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a780, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Close["Close"]
    Close_caller["Close"]
    Close_caller --> Close
    RwRasterDestroy_callee["RwRasterDestroy"]
    Close -->|"call"| RwRasterDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Close` | `CPostEffects` | `0x320060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7d71c0` | No | Yes | RwRasterDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9410e0` | — | — | DATA | No | Yes |
| `0x32006c` | CPostEffects::Close | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886760` | — | — | INDIRECTION | No | Yes |
| `0x90adc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPostEffects::Close | CPostEffects | WRITE | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

