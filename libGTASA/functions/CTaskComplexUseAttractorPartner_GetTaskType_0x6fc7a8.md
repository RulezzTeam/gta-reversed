# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexUseAttractorPartner::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc7a8` |
| **Signature** | `int GetTaskType(CTaskComplexUseAttractorPartner * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexUseAttractorPartner` |
| **Class** | `CTaskComplexUseAttractorPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fc7a8` .. `0x6fc7af` |

## Function Metadata

**Comment:**

TaskBasic.h:2407
DWARF DIE: ee9841
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexUseAttractorPartner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc7a8
 * Qualified namespace: CTaskComplexUseAttractorPartner
 * Class / struct (namespace): CTaskComplexUseAttractorPartner
 * Signature: int GetTaskType(CTaskComplexUseAttractorPartner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexUseAttractorPartner * | CTaskComplexUseAttractorPartner
 */

/* TaskBasic.h:2407
   DWARF DIE: ee9841
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexUseAttractorPartner * this) */

int __thiscall CTaskComplexUseAttractorPartner::GetTaskType(CTaskComplexUseAttractorPartner *this)

{
  return 0xf7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc7ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fc7ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf7, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexUseAttractorPartner * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc7a8 | — |
| stmt_0 | StmtNode | return | 0x6fc7ac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fc7ac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xf7, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc7ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fc7ac | (register, 0x4000, 4) = copy((const, 0xf7, 4)) | (register, 0x4000, 4) | (const, 0xf7, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc7a8\n0x6fc7ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc7a8 | 0x6fc7ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc7a8\n0x6fc7af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc7a8 | 0x6fc7af | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseAttractorPartner * |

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
| `0x880420` | — | — | INDIRECTION | No | Yes |
| `0x8f0a50` | — | — | DATA | No | Yes |
| `0x935320` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseAttractorPartner`

```mermaid
classDiagram
    class CTaskComplexUseAttractorPartner {
        CTaskComplex super_CTaskComplex
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentPair
        CTaskComplexUseAttractorPartner()
        virtual ~CTaskComplexUseAttractorPartner()
        virtual ~CTaskComplexUseAttractorPartner()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9352e8`
