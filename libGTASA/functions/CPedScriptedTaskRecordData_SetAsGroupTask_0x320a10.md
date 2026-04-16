# Function: `SetAsGroupTask`

> **Qualified Name:** `CPedScriptedTaskRecordData::SetAsGroupTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320a10` |
| **Signature** | `void SetAsGroupTask(CPedScriptedTaskRecordData * this, CPed * pPed, int iCommandType, CTask * pTask)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScriptedTaskRecordData` |
| **Class** | `CPedScriptedTaskRecordData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320a10` .. `0x320a1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320a10
 * Qualified namespace: CPedScriptedTaskRecordData
 * Class / struct (namespace): CPedScriptedTaskRecordData
 * Signature: void SetAsGroupTask(CPedScriptedTaskRecordData * this, CPed * pPed, int iCommandType, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAsGroupTask @ 0x6bff34 | CPedScriptedTaskRecordData
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedScriptedTaskRecordData::SetAsGroupTask
          (CPedScriptedTaskRecordData *this,CPed *pPed,int iCommandType,CTask *pTask)

{
  SetAsGroupTask(this,pPed,iCommandType,pTask);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320a1c` | **CALL** | `` | `(ram, 0x6bff34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iCommandType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pTask | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedScriptedTaskRecordData * | 1 |
| iCommandType | int | 1 |
| pPed | CPed * | 1 |
| pTask | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320a10 | — |
| stmt_0 | StmtNode | call | 0x320a1c | 0 |
| expr_1 | ExprNode | None (ram, 0x6bff34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320a1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320a1c | (ram, 0x6bff34, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x6bff34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320a1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a10\n0x320a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320a10 | 0x320a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320a10\n0x320a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320a10 | 0x320a1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedScriptedTaskRecordData * |
| parameter | iCommandType | int |
| parameter | pPed | CPed * |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bff34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAsGroupTask["SetAsGroupTask"]
    GivePedScriptedTask_caller["GivePedScriptedTask"]
    GivePedScriptedTask_caller --> SetAsGroupTask
    SetAsGroupTask_callee["SetAsGroupTask"]
    SetAsGroupTask -->|"call"| SetAsGroupTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GivePedScriptedTask` | `CRunningScript` | `0x4f41b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAsGroupTask` | `CPedScriptedTaskRecordData` | `0x6bff34` | `0x320a1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f440c` | CRunningScript::GivePedScriptedTask | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPedScriptedTaskRecordData::SetAsGroupTask | CPedScriptedTaskRecordData | DATA | Yes | Yes |

## Class Context: `CPedScriptedTaskRecordData`

```mermaid
classDiagram
    class CPedScriptedTaskRecordData {
        int m_iCommandType
        CEventScriptCommand * m_pEvent
        CTask * m_pTask
        CPed * m_pPed
        int m_iStage
        AssociateWithEvent()
        Set()
        AssociateWithTask()
        SetAsGroupTask()
        SetAsAttractorScriptTask()
    }
    note "No inheritance relations found"
```

