# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexFollowPedFootsteps::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764d78` |
| **Signature** | `int GetTaskType(CTaskComplexFollowPedFootsteps * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFollowPedFootsteps` |
| **Class** | `CTaskComplexFollowPedFootsteps` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x764d78` .. `0x764d7f` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:1232
DWARF DIE: 107e164
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexFollowPedFootsteps * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764d78
 * Qualified namespace: CTaskComplexFollowPedFootsteps
 * Class / struct (namespace): CTaskComplexFollowPedFootsteps
 * Signature: int GetTaskType(CTaskComplexFollowPedFootsteps * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:1232
   DWARF DIE: 107e164
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexFollowPedFootsteps * this) */

int __thiscall CTaskComplexFollowPedFootsteps::GetTaskType(CTaskComplexFollowPedFootsteps *this)

{
  return 0x3a8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x764d7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3a8, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexFollowPedFootsteps * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764d78 | — |
| stmt_0 | StmtNode | return | 0x764d7c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x764d7c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764d7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x764d7c | (register, 0x4000, 4) = copy((const, 0x3a8, 4)) | (register, 0x4000, 4) | (const, 0x3a8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x764d78\n0x764d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764d78 | 0x764d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x764d78\n0x764d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764d78 | 0x764d7f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPedFootsteps * |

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
| `0x884308` | — | — | INDIRECTION | No | Yes |
| `0x900ef0` | — | — | DATA | No | Yes |
| `0x93b588` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPedFootsteps`

```mermaid
classDiagram
    class CTaskComplexFollowPedFootsteps {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_LastTime
        uint32 m_LastLosTime
        CPointRoute * m_PointRoute
        CTaskComplexFollowPedFootsteps()
        CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b550`
