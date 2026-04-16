# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexFollowLeaderAnyMeans::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764a94` |
| **Signature** | `int GetTaskType(CTaskComplexFollowLeaderAnyMeans * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFollowLeaderAnyMeans` |
| **Class** | `CTaskComplexFollowLeaderAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x764a94` .. `0x764a9b` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:1101
DWARF DIE: 107dd86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexFollowLeaderAnyMeans * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764a94
 * Qualified namespace: CTaskComplexFollowLeaderAnyMeans
 * Class / struct (namespace): CTaskComplexFollowLeaderAnyMeans
 * Signature: int GetTaskType(CTaskComplexFollowLeaderAnyMeans * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexFollowLeaderAnyMeans * | CTaskComplexFollowLeaderAnyMeans
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:1101
   DWARF DIE: 107dd86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexFollowLeaderAnyMeans * this) */

int __thiscall CTaskComplexFollowLeaderAnyMeans::GetTaskType(CTaskComplexFollowLeaderAnyMeans *this)

{
  return 0x39b;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x764a98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x39b, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexFollowLeaderAnyMeans * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764a94 | — |
| stmt_0 | StmtNode | return | 0x764a98 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x764a98 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x39b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764a98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x764a98 | (register, 0x4000, 4) = copy((const, 0x39b, 4)) | (register, 0x4000, 4) | (const, 0x39b, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x764a94\n0x764a98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764a94 | 0x764a98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x764a94\n0x764a9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764a94 | 0x764a9b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowLeaderAnyMeans * |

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
| `0x8842e0` | — | — | INDIRECTION | No | Yes |
| `0x900e50` | — | — | DATA | No | Yes |
| `0x93b498` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowLeaderAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderAnyMeans {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pLeader
        CVector m_vOffset
        bool m_bUseAnyMeans
        CTaskComplexFollowLeaderAnyMeans()
        CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b460`
