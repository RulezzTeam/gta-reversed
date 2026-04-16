# Function: `CTaskComplexUseSequence`

> **Qualified Name:** `CTaskComplexUseSequence::CTaskComplexUseSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b6b0` |
| **Signature** | `void CTaskComplexUseSequence(CTaskComplexUseSequence * this, int id)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseSequence` |
| **Class** | `CTaskComplexUseSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b6b0` .. `0x31b6bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b6b0
 * Qualified namespace: CTaskComplexUseSequence
 * Class / struct (namespace): CTaskComplexUseSequence
 * Signature: void CTaskComplexUseSequence(CTaskComplexUseSequence * this, int id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexUseSequence @ 0x6f8f34 | CTaskComplexUseSequence
 * TYPE: CTaskComplexUseSequence * | CTaskComplexUseSequence
 * TYPE: int | int
 */

void __thiscall
CTaskComplexUseSequence::CTaskComplexUseSequence(CTaskComplexUseSequence *this,int id)

{
  CTaskComplexUseSequence(this,id);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b6bc` | **CALL** | `` | `(ram, 0x6f8f34, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31b6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSequence * | 1 |
| id | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b6b0 | — |
| stmt_0 | StmtNode | call | 0x31b6bc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f8f34, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31b6bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b6bc | (ram, 0x6f8f34, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6f8f34, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31b6bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b6b0\n0x31b6bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b6b0 | 0x31b6bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b6b0\n0x31b6bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b6b0 | 0x31b6bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSequence * |
| parameter | id | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f8f34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseSequence["CTaskComplexUseSequence"]
    ComputeVehicleDamageResponse_caller["ComputeVehicleDamageResponse"]
    ComputeVehicleDamageResponse_caller --> CTaskComplexUseSequence
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexUseSequence
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskComplexUseSequence
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> CTaskComplexUseSequence
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexUseSequence
    ComputeResponseLeaderEnteredCar_caller["ComputeResponseLeaderEnteredCar"]
    ComputeResponseLeaderEnteredCar_caller --> CTaskComplexUseSequence
    CTaskComplexUseSequence_callee["CTaskComplexUseSequence"]
    CTaskComplexUseSequence -->|"call"| CTaskComplexUseSequence_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `CreateTask` | `CTaskComplexUseSequence` | `0x685788` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x6f8f34` | `0x31b6bc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685828` | CTaskComplexUseSequence::CreateTask | CTaskComplexUseSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558eb8` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af0dc` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557968` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcc9c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5220ec` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexUseSequence::CTaskComplexUseSequence | CTaskComplexUseSequence | DATA | Yes | Yes |

## Class Context: `CTaskComplexUseSequence`

```mermaid
classDiagram
    class CTaskComplexUseSequence {
        CTaskComplex super_CTaskComplex
        int m_id
        int m_iProgress1
        int m_iProgress2
        int m_iRepeatProgress
        CTaskComplexUseSequence()
        CreateTask()
        CreateTask()
        CTaskComplexUseSequence()
        virtual ~CTaskComplexUseSequence()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935920`
