# Function: `HasEvent`

> **Qualified Name:** `CEventGroup::HasEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ddc0` |
| **Signature** | `bool HasEvent(CEventGroup * this, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ddc0` .. `0x31ddcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ddc0
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: bool HasEvent(CEventGroup * this, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasEvent @ 0x540d18 | CEventGroup
 * TYPE: bool | bool
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CEventGroup::HasEvent(CEventGroup *this,CEvent *pEvent)

{
  bool bVar1;
  
  bVar1 = HasEvent(this,pEvent);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ddcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x540d18, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ddcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31ddcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| pEvent | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |
| pEvent | CEvent * | 1 |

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
| block_0 | BlockNode | B0 | 0x31ddc0 | — |
| stmt_0 | StmtNode | call | 0x31ddcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x540d18, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ddcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ddcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ddcc | (register, 0x4000, 1) = (ram, 0x540d18, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x540d18, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ddcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31ddcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ddc0\n0x31ddcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ddc0 | 0x31ddcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ddc0\n0x31ddcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ddc0 | 0x31ddcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540d18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasEvent["HasEvent"]
    Process_caller["Process"]
    Process_caller --> HasEvent
    HasEvent_callee["HasEvent"]
    HasEvent -->|"call"| HasEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedScriptedTaskRecord` | `0x6c0080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasEvent` | `CEventGroup` | `0x540d18` | `0x31ddcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c016c` | CPedScriptedTaskRecord::Process | CPedScriptedTaskRecord | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEventGroup::HasEvent | CEventGroup | DATA | Yes | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
