# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleFightingControl::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ede5c` |
| **Signature** | `int GetTaskType(CTaskSimpleFightingControl * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleFightingControl` |
| **Class** | `CTaskSimpleFightingControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ede5c` .. `0x6ede63` |

## Function Metadata

**Comment:**

TaskAttack.h:261
DWARF DIE: ebc45e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleFightingControl * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ede5c
 * Qualified namespace: CTaskSimpleFightingControl
 * Class / struct (namespace): CTaskSimpleFightingControl
 * Signature: int GetTaskType(CTaskSimpleFightingControl * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleFightingControl * | CTaskSimpleFightingControl
 */

/* TaskAttack.h:261
   DWARF DIE: ebc45e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleFightingControl * this) */

int __thiscall CTaskSimpleFightingControl::GetTaskType(CTaskSimpleFightingControl *this)

{
  return 0x3fb;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ede60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ede60` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3fb, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleFightingControl * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ede5c | — |
| stmt_0 | StmtNode | return | 0x6ede60 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ede60 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3fb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ede60 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ede60 | (register, 0x4000, 4) = copy((const, 0x3fb, 4)) | (register, 0x4000, 4) | (const, 0x3fb, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ede5c\n0x6ede60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ede5c | 0x6ede60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ede5c\n0x6ede63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ede5c | 0x6ede63 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFightingControl * |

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
| `0x87f340` | — | — | INDIRECTION | No | Yes |
| `0x8ec8d8` | — | — | DATA | No | Yes |
| `0x933898` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleFightingControl`

```mermaid
classDiagram
    class CTaskSimpleFightingControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int16 m_nComboSet
        CEntity * m_pTargetEntity
        float m_fAttackAngle
        CTaskSimpleFightingControl()
        virtual ~CTaskSimpleFightingControl()
        virtual ~CTaskSimpleFightingControl()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933860`
