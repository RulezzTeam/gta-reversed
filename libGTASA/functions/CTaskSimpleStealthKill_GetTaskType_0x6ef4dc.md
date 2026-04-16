# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleStealthKill::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef4dc` |
| **Signature** | `int GetTaskType(CTaskSimpleStealthKill * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleStealthKill` |
| **Class** | `CTaskSimpleStealthKill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ef4dc` .. `0x6ef4e3` |

## Function Metadata

**Comment:**

TaskAttack.h:1417
DWARF DIE: ebdf1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleStealthKill * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef4dc
 * Qualified namespace: CTaskSimpleStealthKill
 * Class / struct (namespace): CTaskSimpleStealthKill
 * Signature: int GetTaskType(CTaskSimpleStealthKill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleStealthKill * | CTaskSimpleStealthKill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1417
   DWARF DIE: ebdf1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleStealthKill * this) */

int __thiscall CTaskSimpleStealthKill::GetTaskType(CTaskSimpleStealthKill *this)

{
  return 0x403;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef4e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ef4e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x403, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleStealthKill * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef4dc | — |
| stmt_0 | StmtNode | return | 0x6ef4e0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef4e0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x403, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef4e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ef4e0 | (register, 0x4000, 4) = copy((const, 0x403, 4)) | (register, 0x4000, 4) | (const, 0x403, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef4dc\n0x6ef4e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef4dc | 0x6ef4e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef4dc\n0x6ef4e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef4dc | 0x6ef4e3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStealthKill * |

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
| `0x87f4c0` | — | — | INDIRECTION | No | Yes |
| `0x8eced8` | — | — | DATA | No | Yes |
| `0x9341d0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleStealthKill`

```mermaid
classDiagram
    class CTaskSimpleStealthKill {
        CTaskSimple super_CTaskSimple
        bool m_bAttacker
        CPed * m_pOtherPed
        AssocGroupId m_nAnimGroup
        bool m_bIsFinished
        CTaskSimpleStealthKill()
        CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934198`
