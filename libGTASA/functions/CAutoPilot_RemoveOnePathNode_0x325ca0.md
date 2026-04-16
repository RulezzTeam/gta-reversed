# Function: `RemoveOnePathNode`

> **Qualified Name:** `CAutoPilot::RemoveOnePathNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325ca0` |
| **Signature** | `void RemoveOnePathNode(CAutoPilot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutoPilot` |
| **Class** | `CAutoPilot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325ca0` .. `0x325caf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325ca0
 * Qualified namespace: CAutoPilot
 * Class / struct (namespace): CAutoPilot
 * Signature: void RemoveOnePathNode(CAutoPilot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveOnePathNode @ 0x4a6b68 | CAutoPilot
 * TYPE: CAutoPilot * | CAutoPilot
 */

void __thiscall CAutoPilot::RemoveOnePathNode(CAutoPilot *this)

{
  RemoveOnePathNode(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325cac` | **CALL** | `` | `(ram, 0x4a6b68, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutoPilot * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325ca0 | — |
| stmt_0 | StmtNode | call | 0x325cac | 0 |
| expr_1 | ExprNode | None (ram, 0x4a6b68, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325cac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325cac | (ram, 0x4a6b68, 8)((register, 0x4000, 8)) |  | (ram, 0x4a6b68, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325cac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ca0\n0x325cac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325ca0 | 0x325cac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ca0\n0x325caf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325ca0 | 0x325caf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutoPilot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a6b68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveOnePathNode["RemoveOnePathNode"]
    PickNextNodeToFollowPath_caller["PickNextNodeToFollowPath"]
    PickNextNodeToFollowPath_caller --> RemoveOnePathNode
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> RemoveOnePathNode
    ReconsiderRoute_caller["ReconsiderRoute"]
    ReconsiderRoute_caller --> RemoveOnePathNode
    JoinCarWithRoadSystemGotoCoors_caller["JoinCarWithRoadSystemGotoCoors"]
    JoinCarWithRoadSystemGotoCoors_caller --> RemoveOnePathNode
    RemoveOnePathNode_callee["RemoveOnePathNode"]
    RemoveOnePathNode -->|"call"| RemoveOnePathNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickNextNodeToFollowPath` | `CCarCtrl` | `0x4b41e0` |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |
| `ReconsiderRoute` | `CCarCtrl` | `0x4bf9e8` |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x4b5e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveOnePathNode` | `CAutoPilot` | `0x4a6b68` | `0x325cac` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b424c` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4418` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4440` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5f14` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5f24` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8d24` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8d58` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8d8c` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfd9c` | CCarCtrl::ReconsiderRoute | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAutoPilot::RemoveOnePathNode | CAutoPilot | DATA | Yes | Yes |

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

