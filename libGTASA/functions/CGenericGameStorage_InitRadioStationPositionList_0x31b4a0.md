# Function: `InitRadioStationPositionList`

> **Qualified Name:** `CGenericGameStorage::InitRadioStationPositionList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b4a0` |
| **Signature** | `void InitRadioStationPositionList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b4a0` .. `0x31b4af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b4a0
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: void InitRadioStationPositionList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitRadioStationPositionList @ 0x6d40c0 | CGenericGameStorage
 */

void CGenericGameStorage::InitRadioStationPositionList(void)

{
  InitRadioStationPositionList();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b4ac` | **CALL** | `` | `(ram, 0x6d40c0, 8)` | Direct function call |
| 1 | `0x31b4ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b4a0 | — |
| stmt_0 | StmtNode | call | 0x31b4ac | 0 |
| expr_1 | ExprNode | None (ram, 0x6d40c0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b4ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b4ac | (ram, 0x6d40c0, 8)() |  | (ram, 0x6d40c0, 8) | inferred |
| 1 | 0x31b4ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b4a0\n0x31b4ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b4a0 | 0x31b4ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b4a0\n0x31b4af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b4a0 | 0x31b4af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d40c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitRadioStationPositionList["InitRadioStationPositionList"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> InitRadioStationPositionList
    InitRadioStationPositionList_callee["InitRadioStationPositionList"]
    InitRadioStationPositionList -->|"call"| InitRadioStationPositionList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitRadioStationPositionList` | `CGenericGameStorage` | `0x6d40c0` | `0x31b4ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d61d0` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CGenericGameStorage::InitRadioStationPositionList | CGenericGameStorage | DATA | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

