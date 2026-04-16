# Function: `SetHearingRange`

> **Qualified Name:** `CPedIntelligence::SetHearingRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bc894` |
| **Signature** | `void SetHearingRange(CPedIntelligence * this, float fRange)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bc894` .. `0x6bc89b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4087
DWARF DIE: de5bcb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetHearingRange(CPedIntelligence * this, float fRange)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bc894
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void SetHearingRange(CPedIntelligence * this, float fRange)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4087
   DWARF DIE: de5bcb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetHearingRange(CPedIntelligence * this, float fRange) */

void __thiscall CPedIntelligence::SetHearingRange(CPedIntelligence *this,float fRange)

{
  this->m_fHearingRange = fRange;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bc894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x6bc894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bc898` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fRange | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRange | float | 1 |
| this | CPedIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bc894 | — |
| stmt_0 | StmtNode | store | 0x6bc894 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bc894 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6bc898 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bc894 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x6bc894 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 2 | 0x6bc898 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc894\n0x6bc898"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bc894 | 0x6bc898 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc894\n0x6bc89b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bc894 | 0x6bc89b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRange | float |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetHearingRange["SetHearingRange"]
    SetHearingRange_caller["SetHearingRange"]
    SetHearingRange_caller --> SetHearingRange
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetHearingRange` | `CPedIntelligence` | `0x327d10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f38` | — | — | DATA | No | Yes |
| `0x327d1c` | CPedIntelligence::SetHearingRange | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db18` | — | — | INDIRECTION | No | Yes |
| `0x8e64b0` | — | — | DATA | No | Yes |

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

