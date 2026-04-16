# Function: `RenderAtomic`

> **Qualified Name:** `CVisibilityPlugins::RenderAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fbb48` |
| **Signature** | `void RenderAtomic(void * pObj, float dist)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7fbb48` .. `0x7fbb4b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1860
DWARF DIE: 12efba4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fbb48
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderAtomic(void * pObj, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicDefaultRenderCallBack @ 0x3b9b08 | (global)
 * TYPE: void * | void
 * TYPE: float | float
 */

/* VisibilityPlugins.cpp:1860
   DWARF DIE: 12efba4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::RenderAtomic(void *pObj,float dist)

{
  AtomicDefaultRenderCallBack(pObj);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326cec` | **CALL** | `` | `(ram, 0x3b9b08, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObj | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| dist | (register, 0x5000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObj | void * | 1 |
| dist | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326ce0 | — |
| stmt_0 | StmtNode | call | 0x326cec | 0 |
| expr_1 | ExprNode | None (ram, 0x3b9b08, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326cec | (ram, 0x3b9b08, 8)((register, 0x4000, 8)) |  | (ram, 0x3b9b08, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326cec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ce0\n0x7fbb48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326ce0 | 0x7fbb48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fbb48\n0x7fbb4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fbb48 | 0x7fbb4b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObj | void * |
| parameter | dist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b9b08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderAtomic["RenderAtomic"]
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderAtomic -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x3b9b08` | `0x326cec` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b918` | — | — | DATA | No | Yes |
| `0x887920` | — | — | INDIRECTION | No | Yes |
| `0x90f818` | — | — | DATA | No | Yes |
| `0x7fb27c` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | CVisibilityPlugins | DATA | No | Yes |
| `0x7fb324` | CVisibilityPlugins::InsertAtomicIntoBoatSortedList | CVisibilityPlugins | DATA | No | Yes |
| `0x7fa9b0` | CVisibilityPlugins::RenderHeliTailRotorAlphaCB | CVisibilityPlugins | DATA | No | Yes |
| `0x7face4` | CVisibilityPlugins::RenderTrainHiDetailAlphaCB | CVisibilityPlugins | DATA | No | Yes |
| `0x7fb02c` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_BigVehicle | CVisibilityPlugins | DATA | No | Yes |
| `0x7fa67c` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB | CVisibilityPlugins | DATA | No | Yes |
| `0x7fa72c` | CVisibilityPlugins::InsertAtomicIntoSortedList | CVisibilityPlugins | DATA | No | Yes |
| `0x7fa85c` | CVisibilityPlugins::RenderHeliRotorAlphaCB | CVisibilityPlugins | DATA | No | Yes |
| `0x7fc16c` | CVisibilityPlugins::InsertAtomicIntoReallyDrawLastList | CVisibilityPlugins | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x326ce0` | AtomicDefaultRenderCallBack | CVisibilityPlugins::RenderAtomic | CVisibilityPlugins | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

