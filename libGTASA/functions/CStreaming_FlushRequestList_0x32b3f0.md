# Function: `FlushRequestList`

> **Qualified Name:** `CStreaming::FlushRequestList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b3f0` |
| **Signature** | `void FlushRequestList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b3f0` .. `0x32b3ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b3f0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void FlushRequestList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushRequestList @ 0x491ba0 | CStreaming
 */

void CStreaming::FlushRequestList(void)

{
  FlushRequestList();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b3fc` | **CALL** | `` | `(ram, 0x491ba0, 8)` | Direct function call |
| 1 | `0x32b3fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b3f0 | — |
| stmt_0 | StmtNode | call | 0x32b3fc | 0 |
| expr_1 | ExprNode | None (ram, 0x491ba0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b3fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b3fc | (ram, 0x491ba0, 8)() |  | (ram, 0x491ba0, 8) | inferred |
| 1 | 0x32b3fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b3f0\n0x32b3fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b3f0 | 0x32b3fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b3f0\n0x32b3ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b3f0 | 0x32b3ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491ba0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushRequestList["FlushRequestList"]
    SortOutStreamingAndMemory_caller["SortOutStreamingAndMemory"]
    SortOutStreamingAndMemory_caller --> FlushRequestList
    FlushRequestList_callee["FlushRequestList"]
    FlushRequestList -->|"call"| FlushRequestList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushRequestList` | `CStreaming` | `0x491ba0` | `0x32b3fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd5e8` | CGameLogic::SortOutStreamingAndMemory | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStreaming::FlushRequestList | CStreaming | DATA | Yes | Yes |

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

