# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleGetUp::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74cb14` |
| **Signature** | `int GetTaskType(CTaskSimpleGetUp * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleGetUp` |
| **Class** | `CTaskSimpleGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74cb14` .. `0x74cb1b` |

## Function Metadata

**Comment:**

TaskJumpFall.h:32
DWARF DIE: 1004bc5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74cb14
 * Qualified namespace: CTaskSimpleGetUp
 * Class / struct (namespace): CTaskSimpleGetUp
 * Signature: int GetTaskType(CTaskSimpleGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleGetUp * | CTaskSimpleGetUp
 */

/* TaskJumpFall.h:32
   DWARF DIE: 1004bc5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleGetUp * this) */

int __thiscall CTaskSimpleGetUp::GetTaskType(CTaskSimpleGetUp *this)

{
  return 0xcd;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74cb18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x74cb18` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xcd, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleGetUp * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74cb14 | — |
| stmt_0 | StmtNode | return | 0x74cb18 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x74cb18 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0xcd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74cb18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x74cb18 | (register, 0x4000, 4) = copy((const, 0xcd, 4)) | (register, 0x4000, 4) | (const, 0xcd, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cb14\n0x74cb18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74cb14 | 0x74cb18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cb14\n0x74cb1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74cb14 | 0x74cb1b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGetUp * |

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
| `0x883770` | — | — | INDIRECTION | No | Yes |
| `0x8fddb8` | — | — | DATA | No | Yes |
| `0x93a1a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGetUp`

```mermaid
classDiagram
    class CTaskSimpleGetUp {
        CTaskSimple super_CTaskSimple
        bool m_bHasPedGotUp
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleGetUp()
        CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a170`
