# Function: `GetTaskType`

> **Qualified Name:** `CTaskSimpleGangDriveBy::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eedf4` |
| **Signature** | `int GetTaskType(CTaskSimpleGangDriveBy * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6eedf4` .. `0x6eedfb` |

## Function Metadata

**Comment:**

TaskAttack.h:1242
DWARF DIE: ebd645
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskSimpleGangDriveBy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eedf4
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: int GetTaskType(CTaskSimpleGangDriveBy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 */

/* TaskAttack.h:1242
   DWARF DIE: ebd645
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskSimpleGangDriveBy * this) */

int __thiscall CTaskSimpleGangDriveBy::GetTaskType(CTaskSimpleGangDriveBy *this)

{
  return 0x3fe;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eedf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6eedf8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3fe, 4)` | Direct copy/assignment of a value |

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
| this | CTaskSimpleGangDriveBy * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eedf4 | — |
| stmt_0 | StmtNode | return | 0x6eedf8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eedf8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3fe, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eedf8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6eedf8 | (register, 0x4000, 4) = copy((const, 0x3fe, 4)) | (register, 0x4000, 4) | (const, 0x3fe, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6eedf4\n0x6eedf8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eedf4 | 0x6eedf8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6eedf4\n0x6eedfb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eedf4 | 0x6eedfb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |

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
| `0x87f440` | — | — | INDIRECTION | No | Yes |
| `0x8ecce8` | — | — | DATA | No | Yes |
| `0x933e98` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
