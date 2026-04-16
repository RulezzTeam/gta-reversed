# Function: `AffectsPed`

> **Qualified Name:** `CEventDontJoinPlayerGroup::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c9b9c` |
| **Signature** | `bool AffectsPed(CEventDontJoinPlayerGroup * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDontJoinPlayerGroup` |
| **Class** | `CEventDontJoinPlayerGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6c9b9c` .. `0x6c9ba3` |

## Function Metadata

**Comment:**

events.h:2533
DWARF DIE: e1f356
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AffectsPed(CEventDontJoinPlayerGroup * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c9b9c
 * Qualified namespace: CEventDontJoinPlayerGroup
 * Class / struct (namespace): CEventDontJoinPlayerGroup
 * Signature: bool AffectsPed(CEventDontJoinPlayerGroup * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CEventDontJoinPlayerGroup * | CEventDontJoinPlayerGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:2533
   DWARF DIE: e1f356
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AffectsPed(CEventDontJoinPlayerGroup * this, CPed * pPed) */

bool __thiscall CEventDontJoinPlayerGroup::AffectsPed(CEventDontJoinPlayerGroup *this,CPed *pPed)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c9ba0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x6c9ba0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventDontJoinPlayerGroup * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c9b9c | — |
| stmt_0 | StmtNode | return | 0x6c9ba0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c9ba0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c9ba0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x6c9ba0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9b9c\n0x6c9ba0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c9b9c | 0x6c9ba0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9b9c\n0x6c9ba3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c9b9c | 0x6c9ba3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventDontJoinPlayerGroup * |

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
| `0x87e278` | — | — | INDIRECTION | No | Yes |
| `0x8e8150` | — | — | DATA | No | Yes |
| `0x9332a8` | — | — | DATA | No | Yes |

## Class Context: `CEventDontJoinPlayerGroup`

```mermaid
classDiagram
    class CEventDontJoinPlayerGroup {
        CEvent super_CEvent
        CPed * m_pPed
        virtual GetEventPriority()
        virtual ~CEventDontJoinPlayerGroup()
        virtual ~CEventDontJoinPlayerGroup()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933268`
