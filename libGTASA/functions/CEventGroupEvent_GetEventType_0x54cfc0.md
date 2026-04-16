# Function: `GetEventType`

> **Qualified Name:** `CEventGroupEvent::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54cfc0` |
| **Signature** | `int GetEventType(CEventGroupEvent * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventGroupEvent` |
| **Class** | `CEventGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54cfc0` .. `0x54cfc7` |

## Function Metadata

**Comment:**

Events.h:834
DWARF DIE: 7c2d4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventGroupEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54cfc0
 * Qualified namespace: CEventGroupEvent
 * Class / struct (namespace): CEventGroupEvent
 * Signature: int GetEventType(CEventGroupEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:834
   DWARF DIE: 7c2d4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventGroupEvent * this) */

int __thiscall CEventGroupEvent::GetEventType(CEventGroupEvent *this)

{
  return 0x2f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54cfc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54cfc4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |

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
| this | CEventGroupEvent * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54cfc0 | — |
| stmt_0 | StmtNode | return | 0x54cfc4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54cfc4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54cfc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54cfc4 | (register, 0x4000, 4) = copy((const, 0x2f, 4)) | (register, 0x4000, 4) | (const, 0x2f, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54cfc0\n0x54cfc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54cfc0 | 0x54cfc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54cfc0\n0x54cfc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54cfc0 | 0x54cfc7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroupEvent * |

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
| `0x874be0` | — | — | INDIRECTION | No | Yes |
| `0x8c11b0` | — | — | DATA | No | Yes |
| `0x92d268` | — | — | DATA | No | Yes |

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
