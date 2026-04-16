# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleSetStayInSamePlace::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa4a8` |
| **Signature** | `bool MakeAbortable(CTaskSimpleSetStayInSamePlace * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSetStayInSamePlace` |
| **Class** | `CTaskSimpleSetStayInSamePlace` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fa4a8` .. `0x6fa4af` |

## Function Metadata

**Comment:**

TaskBasic.h:201
DWARF DIE: ee73e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleSetStayInSamePlace * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa4a8
 * Qualified namespace: CTaskSimpleSetStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetStayInSamePlace
 * Signature: bool MakeAbortable(CTaskSimpleSetStayInSamePlace * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTaskSimpleSetStayInSamePlace * | CTaskSimpleSetStayInSamePlace
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:201
   DWARF DIE: ee73e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleSetStayInSamePlace * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleSetStayInSamePlace::MakeAbortable
          (CTaskSimpleSetStayInSamePlace *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x6fa4ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskSimpleSetStayInSamePlace * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa4a8 | — |
| stmt_0 | StmtNode | return | 0x6fa4ac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa4ac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa4ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x6fa4ac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa4a8\n0x6fa4ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa4a8 | 0x6fa4ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa4a8\n0x6fa4af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa4a8 | 0x6fa4af | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskSimpleSetStayInSamePlace * |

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
| `0x8800f0` | — | — | INDIRECTION | No | Yes |
| `0x8efe50` | — | — | DATA | No | Yes |
| `0x9344a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSetStayInSamePlace`

```mermaid
classDiagram
    class CTaskSimpleSetStayInSamePlace {
        CTaskSimple super_CTaskSimple
        bool m_bStayInSamePlace
        CTaskSimpleSetStayInSamePlace()
        ProcessPed()
        ~CTaskSimpleSetStayInSamePlace()
        CTaskSimpleSetStayInSamePlace()
        virtual ~CTaskSimpleSetStayInSamePlace()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934460`
