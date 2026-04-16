# Function: `CanBeInterruptedBySameEvent`

> **Qualified Name:** `CEventSoundQuiet::CanBeInterruptedBySameEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f768` |
| **Signature** | `bool CanBeInterruptedBySameEvent(CEventSoundQuiet * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventSoundQuiet` |
| **Class** | `CEventSoundQuiet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x69f768` .. `0x69f76f` |

## Function Metadata

**Comment:**

events.h:3171
DWARF DIE: d5baca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanBeInterruptedBySameEvent(CEventSoundQuiet * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f768
 * Qualified namespace: CEventSoundQuiet
 * Class / struct (namespace): CEventSoundQuiet
 * Signature: bool CanBeInterruptedBySameEvent(CEventSoundQuiet * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSoundQuiet * | CEventSoundQuiet
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* events.h:3171
   DWARF DIE: d5baca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanBeInterruptedBySameEvent(CEventSoundQuiet * this) */

bool __thiscall CEventSoundQuiet::CanBeInterruptedBySameEvent(CEventSoundQuiet *this)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f76c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x69f76c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSoundQuiet * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f768 | — |
| stmt_0 | StmtNode | return | 0x69f76c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x69f76c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f76c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x69f76c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69f768\n0x69f76c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f768 | 0x69f76c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69f768\n0x69f76f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f768 | 0x69f76f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSoundQuiet * |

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
| `0x87ced8` | — | — | INDIRECTION | No | Yes |
| `0x8e30a0` | — | — | DATA | No | Yes |
| `0x9322a8` | — | — | DATA | No | Yes |

## Class Context: `CEventSoundQuiet`

```mermaid
classDiagram
    class CEventSoundQuiet {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pEntityMakingSound
        float m_Volume
        int m_iTimeHeard
        CVector m_vTargetPosAtHeardTime
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventSoundQuiet()
        virtual ~CEventSoundQuiet()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932218`
