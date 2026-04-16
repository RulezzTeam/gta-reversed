# Function: `CTaskSimpleShakeFist`

> **Qualified Name:** `CTaskSimpleShakeFist::CTaskSimpleShakeFist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331820` |
| **Signature** | `void CTaskSimpleShakeFist(CTaskSimpleShakeFist * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleShakeFist` |
| **Class** | `CTaskSimpleShakeFist` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331820` .. `0x33182f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331820
 * Qualified namespace: CTaskSimpleShakeFist
 * Class / struct (namespace): CTaskSimpleShakeFist
 * Signature: void CTaskSimpleShakeFist(CTaskSimpleShakeFist * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleShakeFist @ 0x75dc78 | CTaskSimpleShakeFist
 * TYPE: CTaskSimpleShakeFist * | CTaskSimpleShakeFist
 */

void __thiscall CTaskSimpleShakeFist::CTaskSimpleShakeFist(CTaskSimpleShakeFist *this)

{
  CTaskSimpleShakeFist(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33182c` | **CALL** | `` | `(ram, 0x75dc78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33182c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleShakeFist * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331820 | — |
| stmt_0 | StmtNode | call | 0x33182c | 0 |
| expr_1 | ExprNode | None (ram, 0x75dc78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33182c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33182c | (ram, 0x75dc78, 8)((register, 0x4000, 8)) |  | (ram, 0x75dc78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33182c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331820\n0x33182c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331820 | 0x33182c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331820\n0x33182f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331820 | 0x33182f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleShakeFist * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75dc78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleShakeFist["CTaskSimpleShakeFist"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleShakeFist
    ComputeVehicleCollisionResponse_caller["ComputeVehicleCollisionResponse"]
    ComputeVehicleCollisionResponse_caller --> CTaskSimpleShakeFist
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleShakeFist
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleShakeFist
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskSimpleShakeFist
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskSimpleShakeFist
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleShakeFist
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> CTaskSimpleShakeFist
    CTaskSimpleShakeFist_callee["CTaskSimpleShakeFist"]
    CTaskSimpleShakeFist -->|"call"| CTaskSimpleShakeFist_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexRoadRage` | `0x6ebd1c` |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5168` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleShakeFist` | `CTaskSimpleShakeFist` | `0x75dc78` | `0x33182c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x551e60` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55403c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554104` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554334` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5554e8` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555744` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5558b8` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5204` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e576c` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebeb0` | CTaskComplexRoadRage::CreateSubTask | CTaskComplexRoadRage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ca64` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520448` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleShakeFist::CTaskSimpleShakeFist | CTaskSimpleShakeFist | DATA | Yes | Yes |

## Class Context: `CTaskSimpleShakeFist`

```mermaid
classDiagram
    class CTaskSimpleShakeFist {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleShakeFist()
        CTaskSimpleShakeFist()
        virtual ~CTaskSimpleShakeFist()
        virtual ~CTaskSimpleShakeFist()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93afb8`
