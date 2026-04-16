# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleHitHead::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72046c` |
| **Signature** | `int GetTaskType(CTaskSimpleHitHead * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleHitHead` |
| **Class** | `CTaskSimpleHitHead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x72046c` .. `0x720473` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:29
DWARF DIE: f5acbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleHitHead * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72046c
 * Qualified namespace: CTaskSimpleHitHead
 * Class / struct (namespace): CTaskSimpleHitHead
 * Signature: int GetTaskType(CTaskSimpleHitHead * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleHitHead * | CTaskSimpleHitHead
 */

/* TaskCollisionResponse.h:29
   DWARF DIE: f5acbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleHitHead * this) */

int __thiscall CTaskSimpleHitHead::GetTaskType(CTaskSimpleHitHead *this)

{
  return 500;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x720470` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleHitHead * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72046c | — |
| stmt_0 | StmtNode | return | 0x720470 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x720470 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1f4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x720470 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x720470 | (register, 0x4000, 4) = copy((const, 0x1f4, 4)) | (register, 0x4000, 4) | (const, 0x1f4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72046c\n0x720470"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72046c | 0x720470 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72046c\n0x720473"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72046c | 0x720473 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHitHead * |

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
| `0x881c90` | — | — | INDIRECTION | No | Yes |
| `0x8f6de0` | — | — | DATA | No | Yes |
| `0x937930` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleHitHead`

```mermaid
classDiagram
    class CTaskSimpleHitHead {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleHitHead()
        CTaskSimpleHitHead()
        virtual ~CTaskSimpleHitHead()
        virtual ~CTaskSimpleHitHead()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9378f8`
