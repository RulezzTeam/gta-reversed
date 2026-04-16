# Function: `GetEventPriority`

> **Qualified Name:** `CEventCreatePartnerTask::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b40f0` |
| **Signature** | `int GetEventPriority(CEventCreatePartnerTask * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventCreatePartnerTask` |
| **Class** | `CEventCreatePartnerTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6b40f0` .. `0x6b40f7` |

## Function Metadata

**Comment:**

Events.h:3596
DWARF DIE: da8cd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventCreatePartnerTask * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b40f0
 * Qualified namespace: CEventCreatePartnerTask
 * Class / struct (namespace): CEventCreatePartnerTask
 * Signature: int GetEventPriority(CEventCreatePartnerTask * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventCreatePartnerTask * | CEventCreatePartnerTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3596
   DWARF DIE: da8cd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventCreatePartnerTask * this) */

int __thiscall CEventCreatePartnerTask::GetEventPriority(CEventCreatePartnerTask *this)

{
  return 6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b40f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6b40f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |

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
| this | CEventCreatePartnerTask * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b40f0 | — |
| stmt_0 | StmtNode | return | 0x6b40f4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b40f4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b40f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6b40f4 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b40f0\n0x6b40f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b40f0 | 0x6b40f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b40f0\n0x6b40f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b40f0 | 0x6b40f7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventCreatePartnerTask * |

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
| `0x87d7a0` | — | — | INDIRECTION | No | Yes |
| `0x8e44a8` | — | — | DATA | No | Yes |
| `0x932618` | — | — | DATA | No | Yes |

## Class Context: `CEventCreatePartnerTask`

```mermaid
classDiagram
    class CEventCreatePartnerTask {
        CEvent super_CEvent
        int32 m_type
        CPed * m_pPartner
        bool8 m_isLeader
        float m_meetDist
        virtual GetEventPriority()
        virtual ~CEventCreatePartnerTask()
        virtual ~CEventCreatePartnerTask()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9325f0`
