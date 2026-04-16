# Function: `RemoveDodgyPedsFromRandomSlots`

> **Qualified Name:** `CStreaming::RemoveDodgyPedsFromRandomSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b280` |
| **Signature** | `void RemoveDodgyPedsFromRandomSlots(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b280` .. `0x31b28f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b280
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveDodgyPedsFromRandomSlots(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveDodgyPedsFromRandomSlots @ 0x49bff0 | CStreaming
 */

void CStreaming::RemoveDodgyPedsFromRandomSlots(void)

{
  RemoveDodgyPedsFromRandomSlots();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b28c` | **CALL** | `` | `(ram, 0x49bff0, 8)` | Direct function call |
| 1 | `0x31b28c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b280 | — |
| stmt_0 | StmtNode | call | 0x31b28c | 0 |
| expr_1 | ExprNode | None (ram, 0x49bff0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b28c | (ram, 0x49bff0, 8)() |  | (ram, 0x49bff0, 8) | inferred |
| 1 | 0x31b28c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b280\n0x31b28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b280 | 0x31b28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b280\n0x31b28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b280 | 0x31b28f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49bff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveDodgyPedsFromRandomSlots["RemoveDodgyPedsFromRandomSlots"]
    RequestAmbientPeds_caller["RequestAmbientPeds"]
    RequestAmbientPeds_caller --> RemoveDodgyPedsFromRandomSlots
    RemoveDodgyPedsFromRandomSlots_callee["RemoveDodgyPedsFromRandomSlots"]
    RemoveDodgyPedsFromRandomSlots -->|"call"| RemoveDodgyPedsFromRandomSlots_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestAmbientPeds` | `CEntryExit` | `0x4cc46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveDodgyPedsFromRandomSlots` | `CStreaming` | `0x49bff0` | `0x31b28c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc588` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | DATA | Yes | Yes |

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

