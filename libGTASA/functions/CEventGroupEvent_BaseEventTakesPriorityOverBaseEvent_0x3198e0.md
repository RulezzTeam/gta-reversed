# Function: `BaseEventTakesPriorityOverBaseEvent`

> **Qualified Name:** `CEventGroupEvent::BaseEventTakesPriorityOverBaseEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3198e0` |
| **Signature** | `bool BaseEventTakesPriorityOverBaseEvent(CEventGroupEvent * this, CEventGroupEvent * other)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGroupEvent` |
| **Class** | `CEventGroupEvent` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3198e0` .. `0x3198ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3198e0
 * Qualified namespace: CEventGroupEvent
 * Class / struct (namespace): CEventGroupEvent
 * Signature: bool BaseEventTakesPriorityOverBaseEvent(CEventGroupEvent * this, CEventGroupEvent * other)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BaseEventTakesPriorityOverBaseEvent @ 0x546748 | CEventGroupEvent
 * TYPE: bool | bool
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CEventGroupEvent::BaseEventTakesPriorityOverBaseEvent
          (CEventGroupEvent *this,CEventGroupEvent *other)

{
  bool bVar1;
  
  bVar1 = BaseEventTakesPriorityOverBaseEvent(this,other);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3198ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x546748, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3198ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3198ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| other | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroupEvent * | 1 |
| other | CEventGroupEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3198e0 | — |
| stmt_0 | StmtNode | call | 0x3198ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x546748, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3198ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3198ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3198ec | (register, 0x4000, 1) = (ram, 0x546748, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x546748, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3198ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3198ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3198e0\n0x3198ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3198e0 | 0x3198ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3198e0\n0x3198ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3198e0 | 0x3198ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroupEvent * |
| parameter | other | CEventGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x546748, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BaseEventTakesPriorityOverBaseEvent["BaseEventTakesPriorityOverBaseEvent"]
    AddEvent_caller["AddEvent"]
    AddEvent_caller --> BaseEventTakesPriorityOverBaseEvent
    Process_caller["Process"]
    Process_caller --> BaseEventTakesPriorityOverBaseEvent
    BaseEventTakesPriorityOverBaseEvent_callee["BaseEventTakesPriorityOverBaseEvent"]
    BaseEventTakesPriorityOverBaseEvent -->|"call"| BaseEventTakesPriorityOverBaseEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEvent` | `CPedGroupIntelligence` | `0x6ace10` |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BaseEventTakesPriorityOverBaseEvent` | `CEventGroupEvent` | `0x546748` | `0x3198ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6acf34` | CPedGroupIntelligence::AddEvent | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae85c` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CEventGroupEvent::BaseEventTakesPriorityOverBaseEvent | CEventGroupEvent | DATA | Yes | Yes |

## Class Context: `CEventGroupEvent`

```mermaid
classDiagram
    class CEventGroupEvent {
        CEvent super_CEvent
        CPed * m_pDistressedPed
        CEvent * m_pEvent
        BaseEventTakesPriorityOverBaseEvent()
        CEventGroupEvent()
        ~CEventGroupEvent()
        CEventGroupEvent()
        virtual ~CEventGroupEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d248`
