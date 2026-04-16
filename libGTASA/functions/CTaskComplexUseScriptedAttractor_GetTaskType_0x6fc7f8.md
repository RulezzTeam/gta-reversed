# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexUseScriptedAttractor::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc7f8` |
| **Signature** | `int GetTaskType(CTaskComplexUseScriptedAttractor * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexUseScriptedAttractor` |
| **Class** | `CTaskComplexUseScriptedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fc7f8` .. `0x6fc7ff` |

## Function Metadata

**Comment:**

TaskBasic.h:2438
DWARF DIE: ee98a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexUseScriptedAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc7f8
 * Qualified namespace: CTaskComplexUseScriptedAttractor
 * Class / struct (namespace): CTaskComplexUseScriptedAttractor
 * Signature: int GetTaskType(CTaskComplexUseScriptedAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexUseScriptedAttractor * | CTaskComplexUseScriptedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:2438
   DWARF DIE: ee98a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexUseScriptedAttractor * this) */

int __thiscall CTaskComplexUseScriptedAttractor::GetTaskType(CTaskComplexUseScriptedAttractor *this)

{
  return 0xf9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc7fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fc7fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf9, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexUseScriptedAttractor * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc7f8 | — |
| stmt_0 | StmtNode | return | 0x6fc7fc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fc7fc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xf9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc7fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fc7fc | (register, 0x4000, 4) = copy((const, 0xf9, 4)) | (register, 0x4000, 4) | (const, 0xf9, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc7f8\n0x6fc7fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc7f8 | 0x6fc7fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc7f8\n0x6fc7ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc7f8 | 0x6fc7ff | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseScriptedAttractor * |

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
| `0x880430` | — | — | INDIRECTION | No | Yes |
| `0x8f0a88` | — | — | DATA | No | Yes |
| `0x935398` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseScriptedAttractor`

```mermaid
classDiagram
    class CTaskComplexUseScriptedAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pPedAttractor
        CTaskComplexUseScriptedAttractor()
        virtual ~CTaskComplexUseScriptedAttractor()
        virtual ~CTaskComplexUseScriptedAttractor()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935360`
