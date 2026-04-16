# Function: `CreateSubTaskCannotGetInCar`

> **Qualified Name:** `CTaskComplexCarDrive::CreateSubTaskCannotGetInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7070b0` |
| **Signature** | `CTask * CreateSubTaskCannotGetInCar(CTaskComplexCarDrive * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7070b0` .. `0x7070b7` |

## Function Metadata

**Comment:**

TaskCar.cpp:7664
DWARF DIE: f08235
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateSubTaskCannotGetInCar(CTaskComplexCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7070b0
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: CTask * CreateSubTaskCannotGetInCar(CTaskComplexCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7664
   DWARF DIE: f08235
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateSubTaskCannotGetInCar(CTaskComplexCarDrive * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexCarDrive::CreateSubTaskCannotGetInCar(CTaskComplexCarDrive *this,CPed *pPed)

{
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7070b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7070b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexCarDrive * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7070b0 | — |
| stmt_0 | StmtNode | assignment | 0x7070b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x7070b4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7070b0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7070b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7070b0\n0x7070b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7070b0 | 0x7070b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7070b0\n0x7070b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7070b0 | 0x7070b7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a18` | — | — | INDIRECTION | No | Yes |
| `0x8f2298` | — | — | DATA | No | Yes |
| `0x92ebd8` | — | — | DATA | No | Yes |
| `0x92ed58` | — | — | DATA | No | Yes |
| `0x9366f8` | — | — | DATA | No | Yes |
| `0x936818` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarDrive`

```mermaid
classDiagram
    class CTaskComplexCarDrive {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        float m_fCruiseSpeed
        int m_iDesiredCarModel
        int m_iDrivingStyle
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936678`
