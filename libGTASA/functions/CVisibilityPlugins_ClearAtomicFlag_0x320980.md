# Function: `ClearAtomicFlag`

> **Qualified Name:** `CVisibilityPlugins::ClearAtomicFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320980` |
| **Signature** | `void ClearAtomicFlag(RpAtomic * pAtomic, uint16 flag)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320980` .. `0x32098f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320980
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void ClearAtomicFlag(RpAtomic * pAtomic, uint16 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAtomicFlag @ 0x7f9d18 | CVisibilityPlugins
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: RpAtomic * | RpAtomic
 */

void CVisibilityPlugins::ClearAtomicFlag(RpAtomic *pAtomic,uint16 flag)

{
  ClearAtomicFlag(pAtomic,flag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32098c` | **CALL** | `` | `(ram, 0x7f9d18, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x32098c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint16 word | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320980 | — |
| stmt_0 | StmtNode | call | 0x32098c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f9d18, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x32098c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32098c | (ram, 0x7f9d18, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x7f9d18, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x32098c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320980\n0x32098c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320980 | 0x32098c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320980\n0x32098f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320980 | 0x32098f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint16 word |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9d18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAtomicFlag["ClearAtomicFlag"]
    ClearAtomicFlagCB_caller["ClearAtomicFlagCB"]
    ClearAtomicFlagCB_caller --> ClearAtomicFlag
    ClearAtomicFlag_callee["ClearAtomicFlag"]
    ClearAtomicFlag -->|"call"| ClearAtomicFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAtomicFlagCB` | `CVehicleModelInfo` | `0x55f97c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAtomicFlag` | `CVisibilityPlugins` | `0x7f9d18` | `0x32098c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55f98c` | CVehicleModelInfo::ClearAtomicFlagCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVisibilityPlugins::ClearAtomicFlag | CVisibilityPlugins | DATA | Yes | Yes |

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

