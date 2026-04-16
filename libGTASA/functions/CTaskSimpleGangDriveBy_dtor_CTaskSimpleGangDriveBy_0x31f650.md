# Function: `~CTaskSimpleGangDriveBy`

> **Qualified Name:** `CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f650` |
| **Signature** | `void ~CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f650` .. `0x31f65f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f650
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void ~CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleGangDriveBy @ 0x6e7de0 | CTaskSimpleGangDriveBy
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 */

void __thiscall CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy *this)

{
  ~CTaskSimpleGangDriveBy(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f65c` | **CALL** | `` | `(ram, 0x6e7de0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f65c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleGangDriveBy * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f650 | — |
| stmt_0 | StmtNode | call | 0x31f65c | 0 |
| expr_1 | ExprNode | None (ram, 0x6e7de0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f65c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f65c | (ram, 0x6e7de0, 8)((register, 0x4000, 8)) |  | (ram, 0x6e7de0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f65c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f650\n0x31f65c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f650 | 0x31f65c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f650\n0x31f65f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f650 | 0x31f65f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e7de0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleGangDriveBy["~CTaskSimpleGangDriveBy"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> _CTaskSimpleGangDriveBy
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> _CTaskSimpleGangDriveBy
    _CTaskSimpleGangDriveBy_callee["~CTaskSimpleGangDriveBy"]
    _CTaskSimpleGangDriveBy -->|"call"| _CTaskSimpleGangDriveBy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7de0` | `0x31f65c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a9d9c` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aa6c` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ac48` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
