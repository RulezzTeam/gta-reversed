# Function: `AssociateWithTask`

> **Qualified Name:** `CPedScriptedTaskRecordData::AssociateWithTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ef50` |
| **Signature** | `void AssociateWithTask(CPedScriptedTaskRecordData * this, CTask * p)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScriptedTaskRecordData` |
| **Class** | `CPedScriptedTaskRecordData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ef50` .. `0x31ef5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ef50
 * Qualified namespace: CPedScriptedTaskRecordData
 * Class / struct (namespace): CPedScriptedTaskRecordData
 * Signature: void AssociateWithTask(CPedScriptedTaskRecordData * this, CTask * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AssociateWithTask @ 0x6bffc0 | CPedScriptedTaskRecordData
 * TYPE: CTask * | CTask
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedScriptedTaskRecordData::AssociateWithTask(CPedScriptedTaskRecordData *this,CTask *p)

{
  AssociateWithTask(this,p);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ef5c` | **CALL** | `` | `(ram, 0x6bffc0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ef5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | CTask * | 1 |
| this | CPedScriptedTaskRecordData * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ef50 | — |
| stmt_0 | StmtNode | call | 0x31ef5c | 0 |
| expr_1 | ExprNode | None (ram, 0x6bffc0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ef5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ef5c | (ram, 0x6bffc0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6bffc0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ef5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ef50\n0x31ef5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ef50 | 0x31ef5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ef50\n0x31ef5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ef50 | 0x31ef5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | CTask * |
| parameter | this | CPedScriptedTaskRecordData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bffc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AssociateWithTask["AssociateWithTask"]
    ComputeScriptCommandResponse_caller["ComputeScriptCommandResponse"]
    ComputeScriptCommandResponse_caller --> AssociateWithTask
    AssociateWithTask_callee["AssociateWithTask"]
    AssociateWithTask -->|"call"| AssociateWithTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeScriptCommandResponse` | `CEventHandler` | `0x5574e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AssociateWithTask` | `CPedScriptedTaskRecordData` | `0x6bffc0` | `0x31ef5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5575ec` | CEventHandler::ComputeScriptCommandResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedScriptedTaskRecordData::AssociateWithTask | CPedScriptedTaskRecordData | DATA | Yes | Yes |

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

