# Function: `GetEffectInUse`

> **Qualified Name:** `CPedIntelligence::GetEffectInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bd5c0` |
| **Signature** | `C2dEffect * GetEffectInUse(CPedIntelligence * this)` |
| **Return Type** | `C2dEffect *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bd5c0` .. `0x6bd5c7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4601
DWARF DIE: de89e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: C2dEffect * GetEffectInUse(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bd5c0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: C2dEffect * GetEffectInUse(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4601
   DWARF DIE: de89e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: C2dEffect * GetEffectInUse(CPedIntelligence * this) */

C2dEffect * __thiscall CPedIntelligence::GetEffectInUse(CPedIntelligence *this)

{
  return (this->m_eventScanner).m_attractorScanner.m_pPreviousEffect;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bd5c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6bd5c0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bd5c0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bd5c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bd5c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedIntelligence * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bd5c0 | — |
| stmt_0 | StmtNode | load | 0x6bd5c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bd5c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bd5c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bd5c0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | return | 0x6bd5c4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bd5c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6bd5c0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 2 | 0x6bd5c0 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x20, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6bd5c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6bd5c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd5c0\n0x6bd5c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bd5c0 | 0x6bd5c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd5c0\n0x6bd5c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bd5c0 | 0x6bd5c7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEffectInUse["GetEffectInUse"]
    GetEffectInUse_caller["GetEffectInUse"]
    GetEffectInUse_caller --> GetEffectInUse
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEffectInUse` | `CPedIntelligence` | `0x31a970` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e568` | — | — | DATA | No | Yes |
| `0x31a97c` | CPedIntelligence::GetEffectInUse | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dbc0` | — | — | INDIRECTION | No | Yes |
| `0x8e6730` | — | — | DATA | No | Yes |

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

