# Function: `GetEventType`

> **Qualified Name:** `CEventDontJoinPlayerGroup::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c9b34` |
| **Signature** | `int GetEventType(CEventDontJoinPlayerGroup * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventDontJoinPlayerGroup` |
| **Class** | `CEventDontJoinPlayerGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6c9b34` .. `0x6c9b3b` |

## Function Metadata

**Comment:**

events.h:2529
DWARF DIE: e1f2c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventDontJoinPlayerGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c9b34
 * Qualified namespace: CEventDontJoinPlayerGroup
 * Class / struct (namespace): CEventDontJoinPlayerGroup
 * Signature: int GetEventType(CEventDontJoinPlayerGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDontJoinPlayerGroup * | CEventDontJoinPlayerGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:2529
   DWARF DIE: e1f2c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventDontJoinPlayerGroup * this) */

int __thiscall CEventDontJoinPlayerGroup::GetEventType(CEventDontJoinPlayerGroup *this)

{
  return 0x5e;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c9b38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6c9b38` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5e, 4)` | Direct copy/assignment of a value |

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
| this | CEventDontJoinPlayerGroup * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c9b34 | — |
| stmt_0 | StmtNode | return | 0x6c9b38 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c9b38 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x5e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c9b38 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6c9b38 | (register, 0x4000, 4) = copy((const, 0x5e, 4)) | (register, 0x4000, 4) | (const, 0x5e, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9b34\n0x6c9b38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c9b34 | 0x6c9b38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9b34\n0x6c9b3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c9b34 | 0x6c9b3b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
| `0x87e260` | — | — | INDIRECTION | No | Yes |
| `0x8e8100` | — | — | DATA | No | Yes |
| `0x933288` | — | — | DATA | No | Yes |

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
