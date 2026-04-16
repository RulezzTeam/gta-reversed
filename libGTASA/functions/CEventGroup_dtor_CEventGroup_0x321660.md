# Function: `~CEventGroup`

> **Qualified Name:** `CEventGroup::~CEventGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321660` |
| **Signature** | `void ~CEventGroup(CEventGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321660` .. `0x32166f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321660
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: void ~CEventGroup(CEventGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventGroup @ 0x5407bc | CEventGroup
 * TYPE: CEventGroup * | CEventGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventGroup::~CEventGroup(CEventGroup *this)

{
  ~CEventGroup(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32166c` | **CALL** | `` | `(ram, 0x5407bc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32166c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321660 | — |
| stmt_0 | StmtNode | call | 0x32166c | 0 |
| expr_1 | ExprNode | None (ram, 0x5407bc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32166c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32166c | (ram, 0x5407bc, 8)((register, 0x4000, 8)) |  | (ram, 0x5407bc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32166c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321660\n0x32166c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321660 | 0x32166c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321660\n0x32166f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321660 | 0x32166f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5407bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventGroup["~CEventGroup"]
    _CPedIntelligence_caller["~CPedIntelligence"]
    _CPedIntelligence_caller --> _CEventGroup
    _CEventGroup_callee["~CEventGroup"]
    _CEventGroup -->|"call"| _CEventGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPedIntelligence` | `CPedIntelligence` | `0x6bc714` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventGroup` | `CEventGroup` | `0x5407bc` | `0x32166c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bc7dc` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEventGroup::~CEventGroup | CEventGroup | DATA | Yes | Yes |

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
