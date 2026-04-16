# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleWaitUntilLeaderAreaCodesMatch::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa228` |
| **Signature** | `int GetTaskType(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fa228` .. `0x6fa22f` |

## Function Metadata

**Comment:**

TaskBasic.h:3333
DWARF DIE: ee7193
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa228
 * Qualified namespace: CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Signature: int GetTaskType(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleWaitUntilLeaderAreaCodesMatch * | CTaskSimpleWaitUntilLeaderAreaCodesMatch
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:3333
   DWARF DIE: ee7193
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this) */

int __thiscall
CTaskSimpleWaitUntilLeaderAreaCodesMatch::GetTaskType
          (CTaskSimpleWaitUntilLeaderAreaCodesMatch *this)

{
  return 0x116;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa22c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fa22c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x116, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleWaitUntilLeaderAreaCodesMatch * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa228 | — |
| stmt_0 | StmtNode | return | 0x6fa22c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa22c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x116, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa22c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fa22c | (register, 0x4000, 4) = copy((const, 0x116, 4)) | (register, 0x4000, 4) | (const, 0x116, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa228\n0x6fa22c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa228 | 0x6fa22c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa228\n0x6fa22f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa228 | 0x6fa22f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilLeaderAreaCodesMa... |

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
| `0x8800b8` | — | — | INDIRECTION | No | Yes |
| `0x8efd78` | — | — | DATA | No | Yes |
| `0x935cc8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleWaitUntilLeaderAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilLeaderAreaCodesMatch {
        CTaskSimpleWaitUntilAreaCodesMatch super_CTaskSimpleWaitUntilAreaCodesMatch
        bool m_bGrabbedStartPos
        CVector m_vStartPos
        bool m_b
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935c90`
