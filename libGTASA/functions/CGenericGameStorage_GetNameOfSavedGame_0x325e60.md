# Function: `GetNameOfSavedGame`

> **Qualified Name:** `CGenericGameStorage::GetNameOfSavedGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325e60` |
| **Signature** | `GxtChar * GetNameOfSavedGame(int SlotNumber)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325e60` .. `0x325e6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325e60
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: GxtChar * GetNameOfSavedGame(int SlotNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNameOfSavedGame @ 0x675b34 | CGenericGameStorage
 * TYPE: GxtChar * | GxtChar
 * TYPE: int | int
 */

GxtChar * CGenericGameStorage::GetNameOfSavedGame(int SlotNumber)

{
  GxtChar *pGVar1;
  
  pGVar1 = GetNameOfSavedGame(SlotNumber);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325e6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x675b34, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x325e6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| SlotNumber | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325e60 | — |
| stmt_0 | StmtNode | call | 0x325e6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x675b34, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x325e6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325e6c | (register, 0x4000, 8) = (ram, 0x675b34, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x675b34, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x325e6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e60\n0x325e6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325e60 | 0x325e6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e60\n0x325e6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325e60 | 0x325e6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675b34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNameOfSavedGame["GetNameOfSavedGame"]
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> GetNameOfSavedGame
    GetNameOfSavedGame_callee["GetNameOfSavedGame"]
    GetNameOfSavedGame -->|"call"| GetNameOfSavedGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNameOfSavedGame` | `CGenericGameStorage` | `0x675b34` | `0x325e6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614f60` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CGenericGameStorage::GetNameOfSavedGame | CGenericGameStorage | DATA | Yes | Yes |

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

