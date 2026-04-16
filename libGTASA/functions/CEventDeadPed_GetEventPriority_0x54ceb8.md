# Function: `GetEventPriority`

> **Qualified Name:** `CEventDeadPed::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ceb8` |
| **Signature** | `int GetEventPriority(CEventDeadPed * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventDeadPed` |
| **Class** | `CEventDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54ceb8` .. `0x54cebf` |

## Function Metadata

**Comment:**

Events.h:3580
DWARF DIE: 7c2b39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventDeadPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ceb8
 * Qualified namespace: CEventDeadPed
 * Class / struct (namespace): CEventDeadPed
 * Signature: int GetEventPriority(CEventDeadPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDeadPed * | CEventDeadPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3580
   DWARF DIE: 7c2b39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventDeadPed * this) */

int __thiscall CEventDeadPed::GetEventPriority(CEventDeadPed *this)

{
  return 0xf;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54cebc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54cebc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |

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
| this | CEventDeadPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ceb8 | — |
| stmt_0 | StmtNode | return | 0x54cebc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54cebc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54cebc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54cebc | (register, 0x4000, 4) = copy((const, 0xf, 4)) | (register, 0x4000, 4) | (const, 0xf, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ceb8\n0x54cebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ceb8 | 0x54cebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54ceb8\n0x54cebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ceb8 | 0x54cebf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDeadPed * |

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
| `0x874bb8` | — | — | INDIRECTION | No | Yes |
| `0x8c1130` | — | — | DATA | No | Yes |
| `0x92d1d0` | — | — | DATA | No | Yes |

## Class Context: `CEventDeadPed`

```mermaid
classDiagram
    class CEventDeadPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDeadPed
        bool m_bHasDrowned
        int m_iTimeOfDeath
        ~CEventDeadPed()
        CEventDeadPed()
        CEventDeadPed()
        virtual ~CEventDeadPed()
        virtual ~CEventDeadPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d1a8`
