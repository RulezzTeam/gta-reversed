# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexAttractorPartnerWait::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc748` |
| **Signature** | `int GetTaskType(CTaskComplexAttractorPartnerWait * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexAttractorPartnerWait` |
| **Class** | `CTaskComplexAttractorPartnerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6fc748` .. `0x6fc74f` |

## Function Metadata

**Comment:**

TaskBasic.h:2376
DWARF DIE: ee97df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexAttractorPartnerWait * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fc748
 * Qualified namespace: CTaskComplexAttractorPartnerWait
 * Class / struct (namespace): CTaskComplexAttractorPartnerWait
 * Signature: int GetTaskType(CTaskComplexAttractorPartnerWait * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexAttractorPartnerWait * | CTaskComplexAttractorPartnerWait
 */

/* TaskBasic.h:2376
   DWARF DIE: ee97df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexAttractorPartnerWait * this) */

int __thiscall CTaskComplexAttractorPartnerWait::GetTaskType(CTaskComplexAttractorPartnerWait *this)

{
  return 0xf8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc74c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6fc74c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf8, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexAttractorPartnerWait * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fc748 | — |
| stmt_0 | StmtNode | return | 0x6fc74c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fc74c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xf8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fc74c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6fc74c | (register, 0x4000, 4) = copy((const, 0xf8, 4)) | (register, 0x4000, 4) | (const, 0xf8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc748\n0x6fc74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc748 | 0x6fc74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc748\n0x6fc74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fc748 | 0x6fc74f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAttractorPartnerWait * |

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
| `0x880410` | — | — | INDIRECTION | No | Yes |
| `0x8f0a18` | — | — | DATA | No | Yes |
| `0x9352a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexAttractorPartnerWait`

```mermaid
classDiagram
    class CTaskComplexAttractorPartnerWait {
        CTaskComplex super_CTaskComplex
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentPair
        CTaskComplexAttractorPartnerWait()
        virtual ~CTaskComplexAttractorPartnerWait()
        virtual ~CTaskComplexAttractorPartnerWait()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935270`
