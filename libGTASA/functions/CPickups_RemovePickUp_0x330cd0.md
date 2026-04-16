# Function: `RemovePickUp`

> **Qualified Name:** `CPickups::RemovePickUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330cd0` |
| **Signature** | `void RemovePickUp(Int32 PickUpNum)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330cd0` .. `0x330cdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330cd0
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RemovePickUp(Int32 PickUpNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePickUp @ 0x4e6c0c | CPickups
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CPickups::RemovePickUp(Int32 PickUpNum)

{
  RemovePickUp(PickUpNum);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330cdc` | **CALL** | `` | `(ram, 0x4e6c0c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x330cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PickUpNum | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PickUpNum | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330cd0 | — |
| stmt_0 | StmtNode | call | 0x330cdc | 0 |
| expr_1 | ExprNode | None (ram, 0x4e6c0c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x330cdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330cdc | (ram, 0x4e6c0c, 8)((register, 0x4000, 4)) |  | (ram, 0x4e6c0c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x330cdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330cd0\n0x330cdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330cd0 | 0x330cdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330cd0\n0x330cdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330cd0 | 0x330cdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PickUpNum | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e6c0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePickUp["RemovePickUp"]
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> RemovePickUp
    RemovePickUp_callee["RemovePickUp"]
    RemovePickUp -->|"call"| RemovePickUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePickUp` | `CPickups` | `0x4e6c0c` | `0x330cdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50f8f0` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPickups::RemovePickUp | CPickups | DATA | Yes | Yes |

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

