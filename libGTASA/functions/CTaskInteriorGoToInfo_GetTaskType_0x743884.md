# Function: `GetTaskType`

> **Qualified Name:** `CTaskInteriorGoToInfo::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743884` |
| **Signature** | `int GetTaskType(CTaskInteriorGoToInfo * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskInteriorGoToInfo` |
| **Class** | `CTaskInteriorGoToInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x743884` .. `0x74388b` |

## Function Metadata

**Comment:**

TaskInterior.h:250
DWARF DIE: fe5b14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskInteriorGoToInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743884
 * Qualified namespace: CTaskInteriorGoToInfo
 * Class / struct (namespace): CTaskInteriorGoToInfo
 * Signature: int GetTaskType(CTaskInteriorGoToInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskInteriorGoToInfo * | CTaskInteriorGoToInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.h:250
   DWARF DIE: fe5b14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskInteriorGoToInfo * this) */

int __thiscall CTaskInteriorGoToInfo::GetTaskType(CTaskInteriorGoToInfo *this)

{
  return 0x579;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743888` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x743888` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x579, 4)` | Direct copy/assignment of a value |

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
| this | CTaskInteriorGoToInfo * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743884 | — |
| stmt_0 | StmtNode | return | 0x743888 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x743888 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x579, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743888 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x743888 | (register, 0x4000, 4) = copy((const, 0x579, 4)) | (register, 0x4000, 4) | (const, 0x579, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x743884\n0x743888"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743884 | 0x743888 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x743884\n0x74388b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x743884 | 0x74388b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorGoToInfo * |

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
| `0x883350` | — | — | INDIRECTION | No | Yes |
| `0x8fcbe0` | — | — | DATA | No | Yes |
| `0x939ee0` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorGoToInfo`

```mermaid
classDiagram
    class CTaskInteriorGoToInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        bool8 m_doInstantly
        CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual Clone()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939ea8`
