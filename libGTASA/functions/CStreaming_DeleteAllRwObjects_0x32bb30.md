# Function: `DeleteAllRwObjects`

> **Qualified Name:** `CStreaming::DeleteAllRwObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bb30` |
| **Signature** | `void DeleteAllRwObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bb30` .. `0x32bb3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bb30
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void DeleteAllRwObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteAllRwObjects @ 0x491c70 | CStreaming
 */

void CStreaming::DeleteAllRwObjects(void)

{
  DeleteAllRwObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bb3c` | **CALL** | `` | `(ram, 0x491c70, 8)` | Direct function call |
| 1 | `0x32bb3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32bb30 | — |
| stmt_0 | StmtNode | call | 0x32bb3c | 0 |
| expr_1 | ExprNode | None (ram, 0x491c70, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bb3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bb3c | (ram, 0x491c70, 8)() |  | (ram, 0x491c70, 8) | inferred |
| 1 | 0x32bb3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb30\n0x32bb3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bb30 | 0x32bb3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb30\n0x32bb3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bb30 | 0x32bb3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491c70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteAllRwObjects["DeleteAllRwObjects"]
    CheckSlotDataValid_caller["CheckSlotDataValid"]
    CheckSlotDataValid_caller --> DeleteAllRwObjects
    DeleteAllRwObjects_callee["DeleteAllRwObjects"]
    DeleteAllRwObjects -->|"call"| DeleteAllRwObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x6757d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteAllRwObjects` | `CStreaming` | `0x491c70` | `0x32bb3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x675830` | CGenericGameStorage::CheckSlotDataValid | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStreaming::DeleteAllRwObjects | CStreaming | DATA | Yes | Yes |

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

