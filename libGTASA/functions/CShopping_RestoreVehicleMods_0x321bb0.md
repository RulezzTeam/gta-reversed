# Function: `RestoreVehicleMods`

> **Qualified Name:** `CShopping::RestoreVehicleMods`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321bb0` |
| **Signature** | `void RestoreVehicleMods(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321bb0` .. `0x321bbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321bb0
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void RestoreVehicleMods(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreVehicleMods @ 0x52ff64 | CShopping
 */

void CShopping::RestoreVehicleMods(void)

{
  RestoreVehicleMods();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321bbc` | **CALL** | `` | `(ram, 0x52ff64, 8)` | Direct function call |
| 1 | `0x321bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321bb0 | — |
| stmt_0 | StmtNode | call | 0x321bbc | 0 |
| expr_1 | ExprNode | None (ram, 0x52ff64, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321bbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321bbc | (ram, 0x52ff64, 8)() |  | (ram, 0x52ff64, 8) | inferred |
| 1 | 0x321bbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321bb0\n0x321bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321bb0 | 0x321bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321bb0\n0x321bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321bb0 | 0x321bbf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52ff64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreVehicleMods["RestoreVehicleMods"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> RestoreVehicleMods
    RestoreVehicleMods_callee["RestoreVehicleMods"]
    RestoreVehicleMods -->|"call"| RestoreVehicleMods_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreVehicleMods` | `CShopping` | `0x52ff64` | `0x321bbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5082fc` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CShopping::RestoreVehicleMods | CShopping | DATA | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

