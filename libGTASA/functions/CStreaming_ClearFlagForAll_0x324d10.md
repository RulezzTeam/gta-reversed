# Function: `ClearFlagForAll`

> **Qualified Name:** `CStreaming::ClearFlagForAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324d10` |
| **Signature** | `void ClearFlagForAll(uint32 flag)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324d10` .. `0x324d1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324d10
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ClearFlagForAll(uint32 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearFlagForAll @ 0x497664 | CStreaming
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

void CStreaming::ClearFlagForAll(uint32 flag)

{
  ClearFlagForAll(flag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324d1c` | **CALL** | `` | `(ram, 0x497664, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x324d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324d10 | — |
| stmt_0 | StmtNode | call | 0x324d1c | 0 |
| expr_1 | ExprNode | None (ram, 0x497664, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x324d1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324d1c | (ram, 0x497664, 8)((register, 0x4000, 4)) |  | (ram, 0x497664, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x324d1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d10\n0x324d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324d10 | 0x324d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d10\n0x324d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324d10 | 0x324d1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x497664, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearFlagForAll["ClearFlagForAll"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> ClearFlagForAll
    ClearFlagForAll_callee["ClearFlagForAll"]
    ClearFlagForAll -->|"call"| ClearFlagForAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearFlagForAll` | `CStreaming` | `0x497664` | `0x324d1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cabb0` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CStreaming::ClearFlagForAll | CStreaming | DATA | Yes | Yes |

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

