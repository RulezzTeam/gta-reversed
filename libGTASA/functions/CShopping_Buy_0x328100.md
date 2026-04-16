# Function: `Buy`

> **Qualified Name:** `CShopping::Buy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328100` |
| **Signature** | `void Buy(uint32 key, int32 extraInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328100` .. `0x32810f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328100
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void Buy(uint32 key, int32 extraInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Buy @ 0x52f65c | CShopping
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

void CShopping::Buy(uint32 key,int32 extraInfo)

{
  Buy(key,extraInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32810c` | **CALL** | `` | `(ram, 0x52f65c, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32810c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraInfo | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| key | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| extraInfo | typedef int32 sdword | 1 |
| key | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328100 | — |
| stmt_0 | StmtNode | call | 0x32810c | 0 |
| expr_1 | ExprNode | None (ram, 0x52f65c, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32810c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32810c | (ram, 0x52f65c, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x52f65c, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32810c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328100\n0x32810c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328100 | 0x32810c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328100\n0x32810f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328100 | 0x32810f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | extraInfo | typedef int32 sdword |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52f65c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Buy["Buy"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> Buy
    Buy_callee["Buy"]
    Buy -->|"call"| Buy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Buy` | `CShopping` | `0x52f65c` | `0x32810c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fca58` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CShopping::Buy | CShopping | DATA | Yes | Yes |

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

