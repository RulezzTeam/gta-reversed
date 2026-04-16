# Function: `SetEffectInUse`

> **Qualified Name:** `CPedIntelligence::SetEffectInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bd5c8` |
| **Signature** | `void SetEffectInUse(CPedIntelligence * this, C2dEffect * pEffect)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bd5c8` .. `0x6bd5cf` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4606
DWARF DIE: de8a4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetEffectInUse(CPedIntelligence * this, C2dEffect * pEffect)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bd5c8
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void SetEffectInUse(CPedIntelligence * this, C2dEffect * pEffect)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: C2dEffect * | C2dEffect
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4606
   DWARF DIE: de8a4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetEffectInUse(CPedIntelligence * this, C2dEffect * pEffect) */

void __thiscall CPedIntelligence::SetEffectInUse(CPedIntelligence *this,C2dEffect *pEffect)

{
  (this->m_eventScanner).m_attractorScanner.m_pPreviousEffect = pEffect;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bd5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x6bd5c8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bd5c8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bd5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bd5cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |
| pEffect | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| pEffect | C2dEffect * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bd5c8 | — |
| stmt_0 | StmtNode | store | 0x6bd5c8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bd5c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bd5c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bd5c8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | return | 0x6bd5cc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bd5c8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 1 | 0x6bd5c8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 2 | 0x6bd5c8 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x20, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6bd5c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6bd5cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd5c8\n0x6bd5cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bd5c8 | 0x6bd5cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd5c8\n0x6bd5cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bd5c8 | 0x6bd5cf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | pEffect | C2dEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEffectInUse["SetEffectInUse"]
    SetEffectInUse_caller["SetEffectInUse"]
    SetEffectInUse_caller --> SetEffectInUse
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEffectInUse` | `CPedIntelligence` | `0x31f140` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940950` | — | — | DATA | No | Yes |
| `0x31f14c` | CPedIntelligence::SetEffectInUse | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dbc8` | — | — | INDIRECTION | No | Yes |
| `0x8e6748` | — | — | DATA | No | Yes |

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

