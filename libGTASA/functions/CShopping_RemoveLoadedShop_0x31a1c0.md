# Function: `RemoveLoadedShop`

> **Qualified Name:** `CShopping::RemoveLoadedShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a1c0` |
| **Signature** | `void RemoveLoadedShop(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a1c0` .. `0x31a1cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a1c0
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void RemoveLoadedShop(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveLoadedShop @ 0x52e32c | CShopping
 */

void CShopping::RemoveLoadedShop(void)

{
  RemoveLoadedShop();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a1cc` | **CALL** | `` | `(ram, 0x52e32c, 8)` | Direct function call |
| 1 | `0x31a1cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a1c0 | — |
| stmt_0 | StmtNode | call | 0x31a1cc | 0 |
| expr_1 | ExprNode | None (ram, 0x52e32c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a1cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a1cc | (ram, 0x52e32c, 8)() |  | (ram, 0x52e32c, 8) | inferred |
| 1 | 0x31a1cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a1c0\n0x31a1cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a1c0 | 0x31a1cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a1c0\n0x31a1cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a1c0 | 0x31a1cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52e32c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveLoadedShop["RemoveLoadedShop"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> RemoveLoadedShop
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> RemoveLoadedShop
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> RemoveLoadedShop
    RemoveLoadedShop_callee["RemoveLoadedShop"]
    RemoveLoadedShop -->|"call"| RemoveLoadedShop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveLoadedShop` | `CShopping` | `0x52e32c` | `0x31a1cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4caddc` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd4f8` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502b28` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CShopping::RemoveLoadedShop | CShopping | DATA | Yes | Yes |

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

