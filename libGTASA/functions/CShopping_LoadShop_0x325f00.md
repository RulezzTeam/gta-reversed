# Function: `LoadShop`

> **Qualified Name:** `CShopping::LoadShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325f00` |
| **Signature** | `void LoadShop(char * pShopName)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325f00` .. `0x325f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325f00
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void LoadShop(char * pShopName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadShop @ 0x52eb04 | CShopping
 * TYPE: char * | char
 */

void CShopping::LoadShop(char *pShopName)

{
  LoadShop(pShopName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325f0c` | **CALL** | `` | `(ram, 0x52eb04, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pShopName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pShopName | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325f00 | — |
| stmt_0 | StmtNode | call | 0x325f0c | 0 |
| expr_1 | ExprNode | None (ram, 0x52eb04, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325f0c | (ram, 0x52eb04, 8)((register, 0x4000, 8)) |  | (ram, 0x52eb04, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325f0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f00\n0x325f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325f00 | 0x325f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f00\n0x325f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325f00 | 0x325f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pShopName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52eb04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadShop["LoadShop"]
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> LoadShop
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> LoadShop
    LoadShop_callee["LoadShop"]
    LoadShop -->|"call"| LoadShop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadShop` | `CShopping` | `0x52eb04` | `0x325f0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cadc0` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb580` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CShopping::LoadShop | CShopping | DATA | Yes | Yes |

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

