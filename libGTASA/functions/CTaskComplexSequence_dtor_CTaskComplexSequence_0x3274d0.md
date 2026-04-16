# Function: `~CTaskComplexSequence`

> **Qualified Name:** `CTaskComplexSequence::~CTaskComplexSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3274d0` |
| **Signature** | `void ~CTaskComplexSequence(CTaskComplexSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3274d0` .. `0x3274df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3274d0
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: void ~CTaskComplexSequence(CTaskComplexSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexSequence @ 0x6f4d94 | CTaskComplexSequence
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

void __thiscall CTaskComplexSequence::~CTaskComplexSequence(CTaskComplexSequence *this)

{
  ~CTaskComplexSequence(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3274dc` | **CALL** | `` | `(ram, 0x6f4d94, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3274dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexSequence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3274d0 | — |
| stmt_0 | StmtNode | call | 0x3274dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f4d94, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3274dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3274dc | (ram, 0x6f4d94, 8)((register, 0x4000, 8)) |  | (ram, 0x6f4d94, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3274dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3274d0\n0x3274dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3274d0 | 0x3274dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3274d0\n0x3274df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3274d0 | 0x3274df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4d94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexSequence["~CTaskComplexSequence"]
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> _CTaskComplexSequence
    ComputeResponseLeaderExitedCar_caller["ComputeResponseLeaderExitedCar"]
    ComputeResponseLeaderExitedCar_caller --> _CTaskComplexSequence
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> _CTaskComplexSequence
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> _CTaskComplexSequence
    ComputeResponseLeaderEnteredCar_caller["ComputeResponseLeaderEnteredCar"]
    ComputeResponseLeaderEnteredCar_caller --> _CTaskComplexSequence
    ComputeResponseNewGangMember_caller["ComputeResponseNewGangMember"]
    ComputeResponseNewGangMember_caller --> _CTaskComplexSequence
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> _CTaskComplexSequence
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> _CTaskComplexSequence
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> _CTaskComplexSequence
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    _CTaskComplexSequence -->|"call"| _CTaskComplexSequence_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorChat` | `0x6ac108` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x6f4d94` | `0x3274dc` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ac4ac` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac4b4` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac4bc` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac4c4` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac4cc` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac4d4` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac4dc` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac4e4` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af120` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af3d8` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af52c` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af82c` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b06e8` | CGroupEventHandler::ComputeResponseNewGangMember | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7690dc` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769224` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769990` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769e40` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a6a0` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76abd4` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5236bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskComplexSequence::~CTaskComplexSequence | CTaskComplexSequence | DATA | Yes | Yes |

## Class Context: `CTaskComplexSequence`

```mermaid
classDiagram
    class CTaskComplexSequence {
        CTaskComplex super_CTaskComplex
        int m_iProgress
        CTask *[8] m_tasks
        int m_iRepeatMode
        int m_iRepeatProgress
        AddTask()
        ~CTaskComplexSequence()
        CTaskComplexSequence()
        Contains()
        Flush()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935108`
