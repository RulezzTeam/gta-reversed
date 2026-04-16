# Function: `GetTaskType`

> **Qualified Name:** `CTaskComplexDrivePointRoute::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c5bc` |
| **Signature** | `int GetTaskType(CTaskComplexDrivePointRoute * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexDrivePointRoute` |
| **Class** | `CTaskComplexDrivePointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x70c5bc` .. `0x70c5c3` |

## Function Metadata

**Comment:**

TaskCar.h:1776
DWARF DIE: f0d0b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskComplexDrivePointRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70c5bc
 * Qualified namespace: CTaskComplexDrivePointRoute
 * Class / struct (namespace): CTaskComplexDrivePointRoute
 * Signature: int GetTaskType(CTaskComplexDrivePointRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexDrivePointRoute * | CTaskComplexDrivePointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1776
   DWARF DIE: f0d0b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskComplexDrivePointRoute * this) */

int __thiscall CTaskComplexDrivePointRoute::GetTaskType(CTaskComplexDrivePointRoute *this)

{
  return 0x2d1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c5c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x70c5c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2d1, 4)` | Direct copy/assignment of a value |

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
| this | CTaskComplexDrivePointRoute * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70c5bc | — |
| stmt_0 | StmtNode | return | 0x70c5c0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x70c5c0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2d1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70c5c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x70c5c0 | (register, 0x4000, 4) = copy((const, 0x2d1, 4)) | (register, 0x4000, 4) | (const, 0x2d1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70c5bc\n0x70c5c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c5bc | 0x70c5c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70c5bc\n0x70c5c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70c5bc | 0x70c5c3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDrivePointRoute * |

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
| `0x880df0` | — | — | INDIRECTION | No | Yes |
| `0x8f3210` | — | — | DATA | No | Yes |
| `0x9368f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexDrivePointRoute`

```mermaid
classDiagram
    class CTaskComplexDrivePointRoute {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        CPointRoute * m_pRoute
        float m_fCruiseSpeed
        int m_iMode
        CreateTask()
        CTaskComplexDrivePointRoute()
        CreateTask()
        CTaskComplexDrivePointRoute()
        virtual ~CTaskComplexDrivePointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9368b8`
