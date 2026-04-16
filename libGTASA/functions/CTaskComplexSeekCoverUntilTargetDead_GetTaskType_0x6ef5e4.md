# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexSeekCoverUntilTargetDead::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef5e4` |
| **Signature** | `int GetTaskType(CTaskComplexSeekCoverUntilTargetDead * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Class** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ef5e4` .. `0x6ef5eb` |

## Function Metadata

**Comment:**

TaskAttack.h:1529
DWARF DIE: ebe0a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexSeekCoverUntilTargetDead * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef5e4
 * Qualified namespace: CTaskComplexSeekCoverUntilTargetDead
 * Class / struct (namespace): CTaskComplexSeekCoverUntilTargetDead
 * Signature: int GetTaskType(CTaskComplexSeekCoverUntilTargetDead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexSeekCoverUntilTargetDead * | CTaskComplexSeekCoverUntilTargetDead
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1529
   DWARF DIE: ebe0a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexSeekCoverUntilTargetDead * this) */

int __thiscall
CTaskComplexSeekCoverUntilTargetDead::GetTaskType(CTaskComplexSeekCoverUntilTargetDead *this)

{
  return 0x40a;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef5e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ef5e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x40a, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexSeekCoverUntilTargetDead * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef5e4 | — |
| stmt_0 | StmtNode | return | 0x6ef5e8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef5e8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x40a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef5e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ef5e8 | (register, 0x4000, 4) = copy((const, 0x40a, 4)) | (register, 0x4000, 4) | (const, 0x40a, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef5e4\n0x6ef5e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef5e4 | 0x6ef5e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef5e4\n0x6ef5eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef5e4 | 0x6ef5eb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekCoverUntilTargetDead * |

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
| `0x87f4e0` | — | — | INDIRECTION | No | Yes |
| `0x8ecf48` | — | — | DATA | No | Yes |
| `0x9342b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekCoverUntilTargetDead`

```mermaid
classDiagram
    class CTaskComplexSeekCoverUntilTargetDead {
        CTaskComplex super_CTaskComplex
        int m_iGroupId
        CPed * m_pTargetPed
        CPed * m_pCoverPed
        ~CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934278`
