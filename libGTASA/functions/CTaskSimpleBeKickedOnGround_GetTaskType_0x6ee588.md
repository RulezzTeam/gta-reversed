# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleBeKickedOnGround::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee588` |
| **Signature** | `int GetTaskType(CTaskSimpleBeKickedOnGround * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleBeKickedOnGround` |
| **Class** | `CTaskSimpleBeKickedOnGround` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ee588` .. `0x6ee58f` |

## Function Metadata

**Comment:**

TaskAttack.h:580
DWARF DIE: ebcc23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleBeKickedOnGround * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee588
 * Qualified namespace: CTaskSimpleBeKickedOnGround
 * Class / struct (namespace): CTaskSimpleBeKickedOnGround
 * Signature: int GetTaskType(CTaskSimpleBeKickedOnGround * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleBeKickedOnGround * | CTaskSimpleBeKickedOnGround
 */

/* TaskAttack.h:580
   DWARF DIE: ebcc23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleBeKickedOnGround * this) */

int __thiscall CTaskSimpleBeKickedOnGround::GetTaskType(CTaskSimpleBeKickedOnGround *this)

{
  return 0x3ef;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ee58c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3ef, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleBeKickedOnGround * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee588 | — |
| stmt_0 | StmtNode | return | 0x6ee58c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ee58c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3ef, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee58c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ee58c | (register, 0x4000, 4) = copy((const, 0x3ef, 4)) | (register, 0x4000, 4) | (const, 0x3ef, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee588\n0x6ee58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee588 | 0x6ee58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee588\n0x6ee58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee588 | 0x6ee58f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBeKickedOnGround * |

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
| `0x87f3a0` | — | — | INDIRECTION | No | Yes |
| `0x8eca70` | — | — | DATA | No | Yes |
| `0x933aa0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleBeKickedOnGround`

```mermaid
classDiagram
    class CTaskSimpleBeKickedOnGround {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleBeKickedOnGround()
        virtual ~CTaskSimpleBeKickedOnGround()
        virtual ~CTaskSimpleBeKickedOnGround()
        virtual MakeAbortable()
        FinishAnimBeKickedOnGroundCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933a68`
