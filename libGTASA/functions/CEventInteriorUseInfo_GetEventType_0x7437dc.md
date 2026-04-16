# Function: `GetEventType`

> **Qualified Name:** `CEventInteriorUseInfo::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7437dc` |
| **Signature** | `int GetEventType(CEventInteriorUseInfo * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventInteriorUseInfo` |
| **Class** | `CEventInteriorUseInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7437dc` .. `0x7437e3` |

## Function Metadata

**Comment:**

Events.h:2268
DWARF DIE: fe590f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventInteriorUseInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7437dc
 * Qualified namespace: CEventInteriorUseInfo
 * Class / struct (namespace): CEventInteriorUseInfo
 * Signature: int GetEventType(CEventInteriorUseInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventInteriorUseInfo * | CEventInteriorUseInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2268
   DWARF DIE: fe590f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventInteriorUseInfo * this) */

int __thiscall CEventInteriorUseInfo::GetEventType(CEventInteriorUseInfo *this)

{
  return 0x51;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7437e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x7437e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |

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
| this | CEventInteriorUseInfo * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7437dc | — |
| stmt_0 | StmtNode | return | 0x7437e0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7437e0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x51, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7437e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x7437e0 | (register, 0x4000, 4) = copy((const, 0x51, 4)) | (register, 0x4000, 4) | (const, 0x51, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7437dc\n0x7437e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7437dc | 0x7437e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7437dc\n0x7437e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7437dc | 0x7437e3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventInteriorUseInfo * |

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
| `0x883308` | — | — | INDIRECTION | No | Yes |
| `0x8fcaf8` | — | — | DATA | No | Yes |
| `0x93a0f0` | — | — | DATA | No | Yes |

## Class Context: `CEventInteriorUseInfo`

```mermaid
classDiagram
    class CEventInteriorUseInfo {
        CEvent super_CEvent
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        int32 m_duration
        bool8 m_doInstantly
        virtual IsValid()
        virtual GetEventPriority()
        virtual ~CEventInteriorUseInfo()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a0d0`
