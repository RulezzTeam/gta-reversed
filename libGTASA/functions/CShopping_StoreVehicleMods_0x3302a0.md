# Function: `StoreVehicleMods`

> **Qualified Name:** `CShopping::StoreVehicleMods`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3302a0` |
| **Signature** | `void StoreVehicleMods(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3302a0` .. `0x3302af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3302a0
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void StoreVehicleMods(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreVehicleMods @ 0x52fe6c | CShopping
 */

void CShopping::StoreVehicleMods(void)

{
  StoreVehicleMods();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3302ac` | **CALL** | `` | `(ram, 0x52fe6c, 8)` | Direct function call |
| 1 | `0x3302ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3302a0 | — |
| stmt_0 | StmtNode | call | 0x3302ac | 0 |
| expr_1 | ExprNode | None (ram, 0x52fe6c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3302ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3302ac | (ram, 0x52fe6c, 8)() |  | (ram, 0x52fe6c, 8) | inferred |
| 1 | 0x3302ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302a0\n0x3302ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3302a0 | 0x3302ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3302a0\n0x3302af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3302a0 | 0x3302af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52fe6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreVehicleMods["StoreVehicleMods"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> StoreVehicleMods
    StoreVehicleMods_callee["StoreVehicleMods"]
    StoreVehicleMods -->|"call"| StoreVehicleMods_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreVehicleMods` | `CShopping` | `0x52fe6c` | `0x3302ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5082f4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CShopping::StoreVehicleMods | CShopping | DATA | Yes | Yes |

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

