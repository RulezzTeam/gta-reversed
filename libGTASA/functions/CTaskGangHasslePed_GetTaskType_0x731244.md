# Function: `GetTaskType`

> **Qualified Name:** `CTaskGangHasslePed::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731244` |
| **Signature** | `int GetTaskType(CTaskGangHasslePed * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskGangHasslePed` |
| **Class** | `CTaskGangHasslePed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x731244` .. `0x73124b` |

## Function Metadata

**Comment:**

TaskGangs.h:391
DWARF DIE: fa106a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskGangHasslePed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x731244
 * Qualified namespace: CTaskGangHasslePed
 * Class / struct (namespace): CTaskGangHasslePed
 * Signature: int GetTaskType(CTaskGangHasslePed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskGangHasslePed * | CTaskGangHasslePed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.h:391
   DWARF DIE: fa106a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskGangHasslePed * this) */

int __thiscall CTaskGangHasslePed::GetTaskType(CTaskGangHasslePed *this)

{
  return 0x4bc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731248` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x731248` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4bc, 4)` | Direct copy/assignment of a value |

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
| this | CTaskGangHasslePed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x731244 | — |
| stmt_0 | StmtNode | return | 0x731248 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x731248 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x4bc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x731248 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x731248 | (register, 0x4000, 4) = copy((const, 0x4bc, 4)) | (register, 0x4000, 4) | (const, 0x4bc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731244\n0x731248"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731244 | 0x731248 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x731244\n0x73124b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x731244 | 0x73124b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskGangHasslePed * |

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
| `0x882778` | — | — | INDIRECTION | No | Yes |
| `0x8f9a80` | — | — | DATA | No | Yes |
| `0x9389f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskGangHasslePed`

```mermaid
classDiagram
    class CTaskGangHasslePed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_hassleType
        int32 m_hassleTimeMin
        int32 m_hassleTimeMax
        ~CTaskGangHasslePed()
        CTaskGangHasslePed()
        CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
        virtual ~CTaskGangHasslePed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9389c0`
