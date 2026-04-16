# Function: `ModifySpeed`

> **Qualified Name:** `CAutoPilot::ModifySpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f970` |
| **Signature** | `void ModifySpeed(CAutoPilot * this, float NewSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CAutoPilot` |
| **Class** | `CAutoPilot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f970` .. `0x31f97f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f970
 * Qualified namespace: CAutoPilot
 * Class / struct (namespace): CAutoPilot
 * Signature: void ModifySpeed(CAutoPilot * this, float NewSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ModifySpeed @ 0x4a68f0 | CAutoPilot
 * TYPE: CAutoPilot * | CAutoPilot
 * TYPE: float | float
 */

void __thiscall CAutoPilot::ModifySpeed(CAutoPilot *this,float NewSpeed)

{
  ModifySpeed(this,NewSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f97c` | **CALL** | `` | `(ram, 0x4a68f0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31f97c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NewSpeed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutoPilot * | 1 |
| NewSpeed | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f970 | — |
| stmt_0 | StmtNode | call | 0x31f97c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a68f0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31f97c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f97c | (ram, 0x4a68f0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x4a68f0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31f97c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f970\n0x31f97c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f970 | 0x31f97c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f970\n0x31f97f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f970 | 0x31f97f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutoPilot * |
| parameter | NewSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a68f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ModifySpeed["ModifySpeed"]
    SlowCarOnRailsDownForTrafficAndLights_caller["SlowCarOnRailsDownForTrafficAndLights"]
    SlowCarOnRailsDownForTrafficAndLights_caller --> ModifySpeed
    PickNextNodeRandomly_caller["PickNextNodeRandomly"]
    PickNextNodeRandomly_caller --> ModifySpeed
    UpdateCarOnRails_caller["UpdateCarOnRails"]
    UpdateCarOnRails_caller --> ModifySpeed
    ModifySpeed_callee["ModifySpeed"]
    ModifySpeed -->|"call"| ModifySpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlowCarOnRailsDownForTrafficAndLights` | `CCarCtrl` | `0x4b1090` |
| `PickNextNodeRandomly` | `CCarCtrl` | `0x4ae158` |
| `UpdateCarOnRails` | `CCarCtrl` | `0x4b0b88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ModifySpeed` | `CAutoPilot` | `0x4a68f0` | `0x31f97c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aea94` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aeb4c` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0c8c` | CCarCtrl::UpdateCarOnRails | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0cc4` | CCarCtrl::UpdateCarOnRails | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1184` | CCarCtrl::SlowCarOnRailsDownForTrafficAndLights | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAutoPilot::ModifySpeed | CAutoPilot | DATA | Yes | Yes |

## Class Context: `CAutoPilot`

```mermaid
classDiagram
    class CAutoPilot {
        CNodeAddress OldNode
        CNodeAddress NewNode
        CNodeAddress VeryOldNode
        Int32 TimeToLeaveLink
        Int32 TimeToGetToNextLink
        ModifySpeed()
        RemoveOnePathNode()
        ModifySpeed()
        RemoveOnePathNode()
    }
    note "No inheritance relations found"
```

