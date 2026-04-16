# Function: `AffectsPed`

> **Qualified Name:** `CEventGroupEvent::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546730` |
| **Signature** | `bool AffectsPed(CEventGroupEvent * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGroupEvent` |
| **Class** | `CEventGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x546730` .. `0x546737` |

## Function Metadata

**Comment:**

Events.cpp:3653
DWARF DIE: 7b5460
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AffectsPed(CEventGroupEvent * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546730
 * Qualified namespace: CEventGroupEvent
 * Class / struct (namespace): CEventGroupEvent
 * Signature: bool AffectsPed(CEventGroupEvent * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3653
   DWARF DIE: 7b5460
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AffectsPed(CEventGroupEvent * this, CPed * pPed) */

bool __thiscall CEventGroupEvent::AffectsPed(CEventGroupEvent *this,CPed *pPed)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546734` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x546734` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroupEvent * | 1 |
| pPed | CPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546730 | — |
| stmt_0 | StmtNode | return | 0x546734 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x546734 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546734 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x546734 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x546730\n0x546734"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546730 | 0x546734 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x546730\n0x546737"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546730 | 0x546737 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroupEvent * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874388` | — | — | INDIRECTION | No | Yes |
| `0x8bf480` | — | — | DATA | No | Yes |
| `0x92d288` | — | — | DATA | No | Yes |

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
