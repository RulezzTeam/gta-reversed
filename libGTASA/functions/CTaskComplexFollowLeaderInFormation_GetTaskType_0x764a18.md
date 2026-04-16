# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexFollowLeaderInFormation::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764a18` |
| **Signature** | `int GetTaskType(CTaskComplexFollowLeaderInFormation * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFollowLeaderInFormation` |
| **Class** | `CTaskComplexFollowLeaderInFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x764a18` .. `0x764a1f` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:939
DWARF DIE: 107dc44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexFollowLeaderInFormation * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764a18
 * Qualified namespace: CTaskComplexFollowLeaderInFormation
 * Class / struct (namespace): CTaskComplexFollowLeaderInFormation
 * Signature: int GetTaskType(CTaskComplexFollowLeaderInFormation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexFollowLeaderInFormation * | CTaskComplexFollowLeaderInFormation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:939
   DWARF DIE: 107dc44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexFollowLeaderInFormation * this) */

int __thiscall
CTaskComplexFollowLeaderInFormation::GetTaskType(CTaskComplexFollowLeaderInFormation *this)

{
  return 0x391;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764a1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x764a1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x391, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexFollowLeaderInFormation * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764a18 | — |
| stmt_0 | StmtNode | return | 0x764a1c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x764a1c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x391, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764a1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x764a1c | (register, 0x4000, 4) = copy((const, 0x391, 4)) | (register, 0x4000, 4) | (const, 0x391, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x764a18\n0x764a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764a18 | 0x764a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x764a18\n0x764a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764a18 | 0x764a1f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowLeaderInFormation * |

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
| `0x8842d0` | — | — | INDIRECTION | No | Yes |
| `0x900e10` | — | — | DATA | No | Yes |
| `0x93b420` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowLeaderInFormation`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderInFormation {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b3e8`
