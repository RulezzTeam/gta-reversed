# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexCarDriveMission::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c054` |
| **Signature** | `int GetTaskType(CTaskComplexCarDriveMission * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexCarDriveMission` |
| **Class** | `CTaskComplexCarDriveMission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x70c054` .. `0x70c05b` |

## Function Metadata

**Comment:**

TaskCar.h:1565
DWARF DIE: f0cb78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexCarDriveMission * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70c054
 * Qualified namespace: CTaskComplexCarDriveMission
 * Class / struct (namespace): CTaskComplexCarDriveMission
 * Signature: int GetTaskType(CTaskComplexCarDriveMission * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1565
   DWARF DIE: f0cb78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexCarDriveMission * this) */

int __thiscall CTaskComplexCarDriveMission::GetTaskType(CTaskComplexCarDriveMission *this)

{
  return 0x2d4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c058` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x70c058` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2d4, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexCarDriveMission * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70c054 | — |
| stmt_0 | StmtNode | return | 0x70c058 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70c058 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2d4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70c058 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x70c058 | (register, 0x4000, 4) = copy((const, 0x2d4, 4)) | (register, 0x4000, 4) | (const, 0x2d4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70c054\n0x70c058"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c054 | 0x70c058 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70c054\n0x70c05b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70c054 | 0x70c05b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMission * |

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
| `0x880dc0` | — | — | INDIRECTION | No | Yes |
| `0x8f3138` | — | — | DATA | No | Yes |
| `0x9367d0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarDriveMission`

```mermaid
classDiagram
    class CTaskComplexCarDriveMission {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CEntity * m_pTargetEntity
        int m_iMission
        CreateTask()
        ~CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CTaskComplexCarDriveMission()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936798`
