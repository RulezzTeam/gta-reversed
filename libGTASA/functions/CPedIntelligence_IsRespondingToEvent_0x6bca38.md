# Function: `IsRespondingToEvent`

> **Qualified Name:** `CPedIntelligence::IsRespondingToEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bca38` |
| **Signature** | `bool IsRespondingToEvent(CPedIntelligence * this, int iEventType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bca38` .. `0x6bca3f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4217
DWARF DIE: de6073
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsRespondingToEvent(CPedIntelligence * this, int iEventType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bca38
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool IsRespondingToEvent(CPedIntelligence * this, int iEventType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRespondingToEvent @ 0x325340 | CEventHandlerHistory
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4217
   DWARF DIE: de6073
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsRespondingToEvent(CPedIntelligence * this, int iEventType) */

bool __thiscall CPedIntelligence::IsRespondingToEvent(CPedIntelligence *this,int iEventType)

{
  bool bVar1;
  
                    /* Begin: inline bool IsRespondingToEvent(CEventHandler * this, int iEventType)
                        */
  bVar1 = CEventHandlerHistory::IsRespondingToEvent(&(this->m_eventHandler).m_history,iEventType);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bca38` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bca38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bca3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325340, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 3 | `0x6bca3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x6bca3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 7 | 17 | 10 |
| iEventType | (register, 0x4008, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| iEventType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bca38 | — |
| stmt_0 | StmtNode | assignment | 0x6bca38 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bca38 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6bca3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x325340, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_6 | StmtNode | return | 0x6bca3c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bca3c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bca38 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 1 | 0x6bca38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6bca3c | (register, 0x4000, 1) = (ram, 0x325340, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x325340, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 3 | 0x6bca3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x6bca3c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bca38\n0x6bca3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bca38 | 0x6bca3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bca38\n0x6bca3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bca38 | 0x6bca3f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | iEventType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325340, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsRespondingToEvent["IsRespondingToEvent"]
    IsRespondingToEvent_caller["IsRespondingToEvent"]
    IsRespondingToEvent_caller --> IsRespondingToEvent
    IsRespondingToEvent_callee["IsRespondingToEvent"]
    IsRespondingToEvent -->|"call"| IsRespondingToEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsRespondingToEvent` | `CPedIntelligence` | `0x31bf10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRespondingToEvent` | `CEventHandlerHistory` | `0x325340` | `0x6bca3c` | No | Yes | IsRespondingToEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f038` | — | — | DATA | No | Yes |
| `0x31bf1c` | CPedIntelligence::IsRespondingToEvent | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db40` | — | — | INDIRECTION | No | Yes |
| `0x8e6528` | — | — | DATA | No | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

