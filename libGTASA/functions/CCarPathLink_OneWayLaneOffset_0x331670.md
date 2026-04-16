# Function: `OneWayLaneOffset`

> **Qualified Name:** `CCarPathLink::OneWayLaneOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331670` |
| **Signature** | `float OneWayLaneOffset(CCarPathLink * this)` |
| **Return Type** | `float` |
| **Namespace** | `CCarPathLink` |
| **Class** | `CCarPathLink` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331670` .. `0x33167f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331670
 * Qualified namespace: CCarPathLink
 * Class / struct (namespace): CCarPathLink
 * Signature: float OneWayLaneOffset(CCarPathLink * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OneWayLaneOffset @ 0x4e0074 | CCarPathLink
 * TYPE: float | float
 * TYPE: CCarPathLink * | CCarPathLink
 */

float __thiscall CCarPathLink::OneWayLaneOffset(CCarPathLink *this)

{
  float fVar1;
  
  fVar1 = OneWayLaneOffset(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33167c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4e0074, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33167c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarPathLink * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331670 | — |
| stmt_0 | StmtNode | call | 0x33167c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x4e0074, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33167c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33167c | (register, 0x5000, 4) = (ram, 0x4e0074, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x4e0074, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33167c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331670\n0x33167c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331670 | 0x33167c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331670\n0x33167f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331670 | 0x33167f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarPathLink * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0074, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    OneWayLaneOffset["OneWayLaneOffset"]
    PickNextNodeToFollowPath_caller["PickNextNodeToFollowPath"]
    PickNextNodeToFollowPath_caller --> OneWayLaneOffset
    SteerPlayerWhilstCruising_caller["SteerPlayerWhilstCruising"]
    SteerPlayerWhilstCruising_caller --> OneWayLaneOffset
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> OneWayLaneOffset
    PickNextNodeRandomly_caller["PickNextNodeRandomly"]
    PickNextNodeRandomly_caller --> OneWayLaneOffset
    PickNextNodeToChaseCar_caller["PickNextNodeToChaseCar"]
    PickNextNodeToChaseCar_caller --> OneWayLaneOffset
    UpdateCarOnRails_caller["UpdateCarOnRails"]
    UpdateCarOnRails_caller --> OneWayLaneOffset
    SteerAICarWithPhysicsFollowPath_caller["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysicsFollowPath_caller --> OneWayLaneOffset
    DealWithBend_Racing_caller["DealWithBend_Racing"]
    DealWithBend_Racing_caller --> OneWayLaneOffset
    ModifySpeed_caller["ModifySpeed"]
    ModifySpeed_caller --> OneWayLaneOffset
    PickNextNodeForPlayer_caller["PickNextNodeForPlayer"]
    PickNextNodeForPlayer_caller --> OneWayLaneOffset
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    OneWayLaneOffset -->|"call"| OneWayLaneOffset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickNextNodeToFollowPath` | `CCarCtrl` | `0x4b41e0` |
| `SteerPlayerWhilstCruising` | `CCarCtrl` | `0x4bbb14` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `PickNextNodeRandomly` | `CCarCtrl` | `0x4ae158` |
| `PickNextNodeToChaseCar` | `CCarCtrl` | `0x4b3a5c` |
| `UpdateCarOnRails` | `CCarCtrl` | `0x4b0b88` |
| `SteerAICarWithPhysicsFollowPath` | `CCarCtrl` | `0x4b7e90` |
| `DealWithBend_Racing` | `CCarCtrl` | `0x4bc674` |
| `ModifySpeed` | `CAutoPilot` | `0x4a68f0` |
| `PickNextNodeForPlayer` | `CCarCtrl` | `0x4b4fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OneWayLaneOffset` | `CCarPathLink` | `0x4e0074` | `0x33167c` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a6a08` | CAutoPilot::ModifySpeed | CAutoPilot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6a3c` | CAutoPilot::ModifySpeed | CAutoPilot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acdc0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acdf4` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aee00` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aee34` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0dd0` | CCarCtrl::UpdateCarOnRails | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0e04` | CCarCtrl::UpdateCarOnRails | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b416c` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4188` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b45ec` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4620` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b59b0` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b59e4` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8030` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8064` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b823c` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b85d8` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bca58` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bca8c` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcac0` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcaf4` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcba0` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcbcc` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcc00` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bcc28` | CCarCtrl::DealWithBend_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbc20` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbc54` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbe74` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc230` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCarPathLink::OneWayLaneOffset | CCarPathLink | DATA | Yes | Yes |

## Class Context: `CCarPathLink`

```mermaid
classDiagram
    class CCarPathLink {
        Int16 CoorsX
        Int16 CoorsY
        CNodeAddress Node1
        Int8 DirXb
        Int8 DirYb
        OneWayLaneOffset()
        OneWayLaneOffset()
    }
    note "No inheritance relations found"
```

