# Function: `GetTaskType`

> **Qualified Name:** `CTaskInteriorUseInfo::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74388c` |
| **Signature** | `int GetTaskType(CTaskInteriorUseInfo * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskInteriorUseInfo` |
| **Class** | `CTaskInteriorUseInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74388c` .. `0x743893` |

## Function Metadata

**Comment:**

TaskInterior.h:297
DWARF DIE: fe5b38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskInteriorUseInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74388c
 * Qualified namespace: CTaskInteriorUseInfo
 * Class / struct (namespace): CTaskInteriorUseInfo
 * Signature: int GetTaskType(CTaskInteriorUseInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskInteriorUseInfo * | CTaskInteriorUseInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.h:297
   DWARF DIE: fe5b38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskInteriorUseInfo * this) */

int __thiscall CTaskInteriorUseInfo::GetTaskType(CTaskInteriorUseInfo *this)

{
  return 0x578;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743890` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x743890` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x578, 4)` | Direct copy/assignment of a value |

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
| this | CTaskInteriorUseInfo * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74388c | — |
| stmt_0 | StmtNode | return | 0x743890 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x743890 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x578, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743890 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x743890 | (register, 0x4000, 4) = copy((const, 0x578, 4)) | (register, 0x4000, 4) | (const, 0x578, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74388c\n0x743890"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74388c | 0x743890 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74388c\n0x743893"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74388c | 0x743893 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorUseInfo * |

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
| `0x883358` | — | — | INDIRECTION | No | Yes |
| `0x8fcbf8` | — | — | DATA | No | Yes |
| `0x939f58` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorUseInfo`

```mermaid
classDiagram
    class CTaskInteriorUseInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        int32 m_duration
        bool8 m_doInstantly
        CTaskInteriorUseInfo()
        CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f20`
