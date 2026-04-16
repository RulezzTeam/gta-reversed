# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleBeHit::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee868` |
| **Signature** | `int GetTaskType(CTaskSimpleBeHit * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleBeHit` |
| **Class** | `CTaskSimpleBeHit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6ee868` .. `0x6ee86f` |

## Function Metadata

**Comment:**

TaskAttack.h:696
DWARF DIE: ebcf98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleBeHit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee868
 * Qualified namespace: CTaskSimpleBeHit
 * Class / struct (namespace): CTaskSimpleBeHit
 * Signature: int GetTaskType(CTaskSimpleBeHit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleBeHit * | CTaskSimpleBeHit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:696
   DWARF DIE: ebcf98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleBeHit * this) */

int __thiscall CTaskSimpleBeHit::GetTaskType(CTaskSimpleBeHit *this)

{
  return 0x3f0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6ee86c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3f0, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleBeHit * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee868 | — |
| stmt_0 | StmtNode | return | 0x6ee86c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ee86c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee86c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6ee86c | (register, 0x4000, 4) = copy((const, 0x3f0, 4)) | (register, 0x4000, 4) | (const, 0x3f0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee868\n0x6ee86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee868 | 0x6ee86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee868\n0x6ee86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee868 | 0x6ee86f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBeHit * |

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
| `0x87f3d8` | — | — | INDIRECTION | No | Yes |
| `0x8ecb48` | — | — | DATA | No | Yes |
| `0x933bd8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleBeHit`

```mermaid
classDiagram
    class CTaskSimpleBeHit {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        bool m_bIsFinished
        bool m_bAnimAdded
        AnimationId m_nAnimId
        CTaskSimpleBeHit()
        CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ba0`
