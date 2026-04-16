# Function: `GetRecordAssociatedWithEvent`

> **Qualified Name:** `CPedScriptedTaskRecord::GetRecordAssociatedWithEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e920` |
| **Signature** | `CPedScriptedTaskRecordData * GetRecordAssociatedWithEvent(CEventScriptCommand * p)` |
| **Return Type** | `CPedScriptedTaskRecordData *` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e920` .. `0x32e92f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e920
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: CPedScriptedTaskRecordData * GetRecordAssociatedWithEvent(CEventScriptCommand * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRecordAssociatedWithEvent @ 0x6c0018 | CPedScriptedTaskRecord
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPedScriptedTaskRecordData *
CPedScriptedTaskRecord::GetRecordAssociatedWithEvent(CEventScriptCommand *p)

{
  CPedScriptedTaskRecordData *pCVar1;
  
  pCVar1 = GetRecordAssociatedWithEvent(p);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e92c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6c0018, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e92c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | CEventScriptCommand * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| p | CEventScriptCommand * | (register, 0x4000, 8) |
| pCVar1 | CPedScriptedTaskRecordData * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e920 | — |
| stmt_0 | StmtNode | call | 0x32e92c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6c0018, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e92c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e92c | (register, 0x4000, 8) = (ram, 0x6c0018, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6c0018, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e92c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e920\n0x32e92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e920 | 0x32e92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e920\n0x32e92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e920 | 0x32e92f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | CEventScriptCommand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRecordAssociatedWithEvent["GetRecordAssociatedWithEvent"]
    ComputeScriptCommandResponse_caller["ComputeScriptCommandResponse"]
    ComputeScriptCommandResponse_caller --> GetRecordAssociatedWithEvent
    GetRecordAssociatedWithEvent_callee["GetRecordAssociatedWithEvent"]
    GetRecordAssociatedWithEvent -->|"call"| GetRecordAssociatedWithEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeScriptCommandResponse` | `CEventHandler` | `0x5574e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRecordAssociatedWithEvent` | `CPedScriptedTaskRecord` | `0x6c0018` | `0x32e92c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5575d4` | CEventHandler::ComputeScriptCommandResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55762c` | CEventHandler::ComputeScriptCommandResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPedScriptedTaskRecord::GetRecordAssociatedWithEvent | CPedScriptedTaskRecord | DATA | Yes | Yes |

## Class Context: `CPedScriptedTaskRecord`

```mermaid
classDiagram
    class CPedScriptedTaskRecord {
        undefined ?
        GetVacantSlot()
        GetStatus()
        Process()
        GetStatus()
        GetRecordAssociatedWithEvent()
    }
    note "No inheritance relations found"
```

