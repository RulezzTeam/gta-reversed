# Function: `GetEventType`

> **Qualified Name:** `CEventChatPartner::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d83c` |
| **Signature** | `int GetEventType(CEventChatPartner * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventChatPartner` |
| **Class** | `CEventChatPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54d83c` .. `0x54d843` |

## Function Metadata

**Comment:**

Events.h:1122
DWARF DIE: 7c3e84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventChatPartner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d83c
 * Qualified namespace: CEventChatPartner
 * Class / struct (namespace): CEventChatPartner
 * Signature: int GetEventType(CEventChatPartner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventChatPartner * | CEventChatPartner
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventChatPartner": ignoring overlapping field "m_bIsLeader" */
/* Events.h:1122
   DWARF DIE: 7c3e84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventChatPartner * this) */

int __thiscall CEventChatPartner::GetEventType(CEventChatPartner *this)

{
  return 0x13;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54d840` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |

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
| this | CEventChatPartner * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d83c | — |
| stmt_0 | StmtNode | return | 0x54d840 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d840 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x13, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d840 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54d840 | (register, 0x4000, 4) = copy((const, 0x13, 4)) | (register, 0x4000, 4) | (const, 0x13, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d83c\n0x54d840"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d83c | 0x54d840 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d83c\n0x54d843"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54d83c | 0x54d843 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventChatPartner * |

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
| `0x874d30` | — | — | INDIRECTION | No | Yes |
| `0x8c15e8` | — | — | DATA | No | Yes |
| `0x92d750` | — | — | DATA | No | Yes |

## Class Context: `CEventChatPartner`

```mermaid
classDiagram
    class CEventChatPartner {
        CEvent super_CEvent
        bool m_bIsLeader
        undefined ?
        undefined ?
        CPed * m_pOtherPed
        CEventChatPartner()
        ~CEventChatPartner()
        CEventChatPartner()
        virtual ~CEventChatPartner()
        virtual ~CEventChatPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d730`
