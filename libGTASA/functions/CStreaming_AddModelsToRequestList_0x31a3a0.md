# Function: `AddModelsToRequestList`

> **Qualified Name:** `CStreaming::AddModelsToRequestList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a3a0` |
| **Signature** | `void AddModelsToRequestList(CVector * posn, uint32 reqFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a3a0` .. `0x31a3af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a3a0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void AddModelsToRequestList(CVector * posn, uint32 reqFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddModelsToRequestList @ 0x492874 | CStreaming
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVector * | CVector
 */

void CStreaming::AddModelsToRequestList(CVector *posn,uint32 reqFlag)

{
  AddModelsToRequestList(posn,reqFlag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a3ac` | **CALL** | `` | `(ram, 0x492874, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31a3ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reqFlag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reqFlag | typedef uint32 dword | 1 |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a3a0 | — |
| stmt_0 | StmtNode | call | 0x31a3ac | 0 |
| expr_1 | ExprNode | None (ram, 0x492874, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31a3ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a3ac | (ram, 0x492874, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x492874, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31a3ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3a0\n0x31a3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a3a0 | 0x31a3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3a0\n0x31a3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a3a0 | 0x31a3af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reqFlag | typedef uint32 dword |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x492874, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddModelsToRequestList["AddModelsToRequestList"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> AddModelsToRequestList
    AddModelsToRequestList_callee["AddModelsToRequestList"]
    AddModelsToRequestList -->|"call"| AddModelsToRequestList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddModelsToRequestList` | `CStreaming` | `0x492874` | `0x31a3ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca6ac` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CStreaming::AddModelsToRequestList | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

