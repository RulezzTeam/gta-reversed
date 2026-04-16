# Function: `UpdateMoneyPerDay`

> **Qualified Name:** `CPickups::UpdateMoneyPerDay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3255b0` |
| **Signature** | `void UpdateMoneyPerDay(Int32 PickUpNum, UInt16 NewVal)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3255b0` .. `0x3255bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3255b0
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void UpdateMoneyPerDay(Int32 PickUpNum, UInt16 NewVal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateMoneyPerDay @ 0x4e6cdc | CPickups
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CPickups::UpdateMoneyPerDay(Int32 PickUpNum,UInt16 NewVal)

{
  UpdateMoneyPerDay(PickUpNum,NewVal);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3255bc` | **CALL** | `` | `(ram, 0x4e6cdc, 8), (register, 0x4000, 4), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x3255bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewVal | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| PickUpNum | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewVal | typedef UInt16 word | 1 |
| PickUpNum | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3255b0 | — |
| stmt_0 | StmtNode | call | 0x3255bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4e6cdc, 8), (register, 0x4000, 4), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x3255bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3255bc | (ram, 0x4e6cdc, 8)((register, 0x4000, 4), (register, 0x4008, 2)) |  | (ram, 0x4e6cdc, 8), (register, 0x4000, 4), (register, 0x4008, 2) | inferred |
| 1 | 0x3255bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3255b0\n0x3255bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3255b0 | 0x3255bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3255b0\n0x3255bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3255b0 | 0x3255bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewVal | typedef UInt16 word |
| parameter | PickUpNum | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e6cdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateMoneyPerDay["UpdateMoneyPerDay"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> UpdateMoneyPerDay
    UpdateMoneyPerDay_callee["UpdateMoneyPerDay"]
    UpdateMoneyPerDay -->|"call"| UpdateMoneyPerDay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateMoneyPerDay` | `CPickups` | `0x4e6cdc` | `0x3255bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5076f8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPickups::UpdateMoneyPerDay | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

