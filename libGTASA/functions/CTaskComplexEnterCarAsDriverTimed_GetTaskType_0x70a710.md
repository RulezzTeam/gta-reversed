# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexEnterCarAsDriverTimed::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a710` |
| **Signature** | `int GetTaskType(CTaskComplexEnterCarAsDriverTimed * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexEnterCarAsDriverTimed` |
| **Class** | `CTaskComplexEnterCarAsDriverTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x70a710` .. `0x70a717` |

## Function Metadata

**Comment:**

TaskCar.h:504
DWARF DIE: f0b584
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexEnterCarAsDriverTimed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a710
 * Qualified namespace: CTaskComplexEnterCarAsDriverTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsDriverTimed
 * Signature: int GetTaskType(CTaskComplexEnterCarAsDriverTimed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexEnterCarAsDriverTimed * | CTaskComplexEnterCarAsDriverTimed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:504
   DWARF DIE: f0b584
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexEnterCarAsDriverTimed * this) */

int __thiscall
CTaskComplexEnterCarAsDriverTimed::GetTaskType(CTaskComplexEnterCarAsDriverTimed *this)

{
  return 0x2c9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a714` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x70a714` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2c9, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexEnterCarAsDriverTimed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a710 | — |
| stmt_0 | StmtNode | return | 0x70a714 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70a714 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2c9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a714 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x70a714 | (register, 0x4000, 4) = copy((const, 0x2c9, 4)) | (register, 0x4000, 4) | (const, 0x2c9, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70a710\n0x70a714"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a710 | 0x70a714 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70a710\n0x70a717"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70a710 | 0x70a717 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsDriverTimed * |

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
| `0x880c70` | — | — | INDIRECTION | No | Yes |
| `0x8f2bb8` | — | — | DATA | No | Yes |
| `0x936120` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCarAsDriverTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsDriverTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iMoveState
        CTaskTimer m_timer
        CTaskComplexEnterCarAsDriverTimed()
        CTaskComplexEnterCarAsDriverTimed()
        virtual ~CTaskComplexEnterCarAsDriverTimed()
        virtual ~CTaskComplexEnterCarAsDriverTimed()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9360e8`
