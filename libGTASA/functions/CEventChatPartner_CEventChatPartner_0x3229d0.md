# Function: `CEventChatPartner`

> **Qualified Name:** `CEventChatPartner::CEventChatPartner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3229d0` |
| **Signature** | `void CEventChatPartner(CEventChatPartner * this, bool bIsLeader, CPed * pOtherPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventChatPartner` |
| **Class** | `CEventChatPartner` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3229d0` .. `0x3229df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3229d0
 * Qualified namespace: CEventChatPartner
 * Class / struct (namespace): CEventChatPartner
 * Signature: void CEventChatPartner(CEventChatPartner * this, bool bIsLeader, CPed * pOtherPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventChatPartner @ 0x5474b8 | CEventChatPartner
 * TYPE: CEventChatPartner * | CEventChatPartner
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventChatPartner": ignoring overlapping field "m_bIsLeader" */

void __thiscall
CEventChatPartner::CEventChatPartner(CEventChatPartner *this,bool bIsLeader,CPed *pOtherPed)

{
  CEventChatPartner(this,bIsLeader,pOtherPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3229dc` | **CALL** | `` | `(ram, 0x5474b8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x3229dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bIsLeader | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pOtherPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventChatPartner * | 1 |
| bIsLeader | bool | 1 |
| pOtherPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3229d0 | — |
| stmt_0 | StmtNode | call | 0x3229dc | 0 |
| expr_1 | ExprNode | None (ram, 0x5474b8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3229dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3229dc | (ram, 0x5474b8, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x5474b8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x3229dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3229d0\n0x3229dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3229d0 | 0x3229dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3229d0\n0x3229df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3229d0 | 0x3229df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventChatPartner * |
| parameter | bIsLeader | bool |
| parameter | pOtherPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5474b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventChatPartner["CEventChatPartner"]
    LookForChatPartners_caller["LookForChatPartners"]
    LookForChatPartners_caller --> CEventChatPartner
    CEventChatPartner_callee["CEventChatPartner"]
    CEventChatPartner -->|"call"| CEventChatPartner_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventChatPartner` | `CEventChatPartner` | `0x5474b8` | `0x3229dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x739cfc` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739d20` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEventChatPartner::CEventChatPartner | CEventChatPartner | DATA | Yes | Yes |

## Class Context: `CEventChatPartner`

```mermaid
classDiagram
    class CEventChatPartner {
        CEvent super_CEvent
        bool m_bIsLeader
        undefined ?
        undefined ?
        CPed * m_pOtherPed
        CEventChatPartner()
        ~CEventChatPartner()
        CEventChatPartner()
        virtual ~CEventChatPartner()
        virtual ~CEventChatPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d730`
