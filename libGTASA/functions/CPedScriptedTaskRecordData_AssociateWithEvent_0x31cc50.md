# Function: `AssociateWithEvent`

> **Qualified Name:** `CPedScriptedTaskRecordData::AssociateWithEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cc50` |
| **Signature** | `void AssociateWithEvent(CPedScriptedTaskRecordData * this, CEventScriptCommand * p)` |
| **Return Type** | `void` |
| **Namespace** | `CPedScriptedTaskRecordData` |
| **Class** | `CPedScriptedTaskRecordData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cc50` .. `0x31cc5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cc50
 * Qualified namespace: CPedScriptedTaskRecordData
 * Class / struct (namespace): CPedScriptedTaskRecordData
 * Signature: void AssociateWithEvent(CPedScriptedTaskRecordData * this, CEventScriptCommand * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AssociateWithEvent @ 0x6bffb4 | CPedScriptedTaskRecordData
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedScriptedTaskRecordData::AssociateWithEvent
          (CPedScriptedTaskRecordData *this,CEventScriptCommand *p)

{
  AssociateWithEvent(this,p);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cc5c` | **CALL** | `` | `(ram, 0x6bffb4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31cc5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| p | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedScriptedTaskRecordData * | 1 |
| p | CEventScriptCommand * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cc50 | — |
| stmt_0 | StmtNode | call | 0x31cc5c | 0 |
| expr_1 | ExprNode | None (ram, 0x6bffb4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cc5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cc5c | (ram, 0x6bffb4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6bffb4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31cc5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc50\n0x31cc5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cc50 | 0x31cc5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc50\n0x31cc5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cc50 | 0x31cc5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedScriptedTaskRecordData * |
| parameter | p | CEventScriptCommand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bffb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AssociateWithEvent["AssociateWithEvent"]
    ComputeScriptCommandResponse_caller["ComputeScriptCommandResponse"]
    ComputeScriptCommandResponse_caller --> AssociateWithEvent
    AssociateWithEvent_callee["AssociateWithEvent"]
    AssociateWithEvent -->|"call"| AssociateWithEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeScriptCommandResponse` | `CEventHandler` | `0x5574e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AssociateWithEvent` | `CPedScriptedTaskRecordData` | `0x6bffb4` | `0x31cc5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x557644` | CEventHandler::ComputeScriptCommandResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPedScriptedTaskRecordData::AssociateWithEvent | CPedScriptedTaskRecordData | DATA | Yes | Yes |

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

