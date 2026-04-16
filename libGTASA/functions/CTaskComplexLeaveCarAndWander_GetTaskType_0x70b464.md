# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexLeaveCarAndWander::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70b464` |
| **Signature** | `int GetTaskType(CTaskComplexLeaveCarAndWander * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexLeaveCarAndWander` |
| **Class** | `CTaskComplexLeaveCarAndWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x70b464` .. `0x70b46b` |

## Function Metadata

**Comment:**

TaskCar.h:1122
DWARF DIE: f0c141
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexLeaveCarAndWander * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70b464
 * Qualified namespace: CTaskComplexLeaveCarAndWander
 * Class / struct (namespace): CTaskComplexLeaveCarAndWander
 * Signature: int GetTaskType(CTaskComplexLeaveCarAndWander * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexLeaveCarAndWander * | CTaskComplexLeaveCarAndWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1122
   DWARF DIE: f0c141
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexLeaveCarAndWander * this) */

int __thiscall CTaskComplexLeaveCarAndWander::GetTaskType(CTaskComplexLeaveCarAndWander *this)

{
  return 0x2c3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70b468` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x70b468` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2c3, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexLeaveCarAndWander * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70b464 | — |
| stmt_0 | StmtNode | return | 0x70b468 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70b468 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2c3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70b468 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x70b468 | (register, 0x4000, 4) = copy((const, 0x2c3, 4)) | (register, 0x4000, 4) | (const, 0x2c3, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70b464\n0x70b468"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70b464 | 0x70b468 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70b464\n0x70b46b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70b464 | 0x70b46b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndWander * |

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
| `0x880d30` | — | — | INDIRECTION | No | Yes |
| `0x8f2ed8` | — | — | DATA | No | Yes |
| `0x9364e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexLeaveCarAndWander`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndWander {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        virtual ~CTaskComplexLeaveCarAndWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9364a8`
