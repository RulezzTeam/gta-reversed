# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleBeHitWhileMoving::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee5e8` |
| **Signature** | `int GetTaskType(CTaskSimpleBeHitWhileMoving * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleBeHitWhileMoving` |
| **Class** | `CTaskSimpleBeHitWhileMoving` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ee5e8` .. `0x6ee5ef` |

## Function Metadata

**Comment:**

TaskAttack.h:611
DWARF DIE: ebccd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleBeHitWhileMoving * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee5e8
 * Qualified namespace: CTaskSimpleBeHitWhileMoving
 * Class / struct (namespace): CTaskSimpleBeHitWhileMoving
 * Signature: int GetTaskType(CTaskSimpleBeHitWhileMoving * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleBeHitWhileMoving * | CTaskSimpleBeHitWhileMoving
 */

/* TaskAttack.h:611
   DWARF DIE: ebccd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleBeHitWhileMoving * this) */

int __thiscall CTaskSimpleBeHitWhileMoving::GetTaskType(CTaskSimpleBeHitWhileMoving *this)

{
  return 0x3f1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee5ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ee5ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3f1, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleBeHitWhileMoving * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee5e8 | — |
| stmt_0 | StmtNode | return | 0x6ee5ec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ee5ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3f1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee5ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ee5ec | (register, 0x4000, 4) = copy((const, 0x3f1, 4)) | (register, 0x4000, 4) | (const, 0x3f1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee5e8\n0x6ee5ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee5e8 | 0x6ee5ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee5e8\n0x6ee5ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee5e8 | 0x6ee5ef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBeHitWhileMoving * |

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
| `0x87f3b0` | — | — | INDIRECTION | No | Yes |
| `0x8ecaa8` | — | — | DATA | No | Yes |
| `0x933b08` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleBeHitWhileMoving`

```mermaid
classDiagram
    class CTaskSimpleBeHitWhileMoving {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int m_nHitLevel
        int m_nDirn
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual MakeAbortable()
        FinishAnimBeHitWhileMovingCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ad0`
