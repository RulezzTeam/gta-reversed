# Function: `SetPlayerHasBought`

> **Qualified Name:** `CShopping::SetPlayerHasBought`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3192f0` |
| **Signature** | `void SetPlayerHasBought(uint32 key)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3192f0` .. `0x3192ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3192f0
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void SetPlayerHasBought(uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPlayerHasBought @ 0x530260 | CShopping
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

void CShopping::SetPlayerHasBought(uint32 key)

{
  SetPlayerHasBought(key);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3192fc` | **CALL** | `` | `(ram, 0x530260, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3192fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3192f0 | — |
| stmt_0 | StmtNode | call | 0x3192fc | 0 |
| expr_1 | ExprNode | None (ram, 0x530260, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3192fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3192fc | (ram, 0x530260, 8)((register, 0x4000, 4)) |  | (ram, 0x530260, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3192fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3192f0\n0x3192fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3192f0 | 0x3192fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3192f0\n0x3192ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3192f0 | 0x3192ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x530260, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPlayerHasBought["SetPlayerHasBought"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> SetPlayerHasBought
    SetPlayerHasBought_callee["SetPlayerHasBought"]
    SetPlayerHasBought -->|"call"| SetPlayerHasBought_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPlayerHasBought` | `CShopping` | `0x530260` | `0x3192fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502b20` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CShopping::SetPlayerHasBought | CShopping | DATA | Yes | Yes |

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

