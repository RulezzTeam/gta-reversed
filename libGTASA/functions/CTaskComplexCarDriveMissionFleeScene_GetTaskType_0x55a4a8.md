# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexCarDriveMissionFleeScene::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a4a8` |
| **Signature** | `int GetTaskType(CTaskComplexCarDriveMissionFleeScene * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexCarDriveMissionFleeScene` |
| **Class** | `CTaskComplexCarDriveMissionFleeScene` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55a4a8` .. `0x55a4af` |

## Function Metadata

**Comment:**

TaskCar.h:1613
DWARF DIE: 7eeab9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexCarDriveMissionFleeScene * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a4a8
 * Qualified namespace: CTaskComplexCarDriveMissionFleeScene
 * Class / struct (namespace): CTaskComplexCarDriveMissionFleeScene
 * Signature: int GetTaskType(CTaskComplexCarDriveMissionFleeScene * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexCarDriveMissionFleeScene * | CTaskComplexCarDriveMissionFleeScene
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1613
   DWARF DIE: 7eeab9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexCarDriveMissionFleeScene * this) */

int __thiscall
CTaskComplexCarDriveMissionFleeScene::GetTaskType(CTaskComplexCarDriveMissionFleeScene *this)

{
  return 0x2d6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x55a4ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2d6, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexCarDriveMissionFleeScene * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a4a8 | — |
| stmt_0 | StmtNode | return | 0x55a4ac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55a4ac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2d6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a4ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x55a4ac | (register, 0x4000, 4) = copy((const, 0x2d6, 4)) | (register, 0x4000, 4) | (const, 0x2d6, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a4a8\n0x55a4ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a4a8 | 0x55a4ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a4a8\n0x55a4af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a4a8 | 0x55a4af | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMissionFleeScene * |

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
| `0x8753e8` | — | — | INDIRECTION | No | Yes |
| `0x8c2f08` | — | — | DATA | No | Yes |
| `0x92eb90` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarDriveMissionFleeScene`

```mermaid
classDiagram
    class CTaskComplexCarDriveMissionFleeScene {
        CTaskComplexCarDriveMission super_CTaskComplexCarDriveMission
        CreateTask()
        virtual ~CTaskComplexCarDriveMissionFleeScene()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eb58`
