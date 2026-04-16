# Function: `Drive`

> **Qualified Name:** `CTaskComplexCarDrive::Drive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7070b8` |
| **Signature** | `CTask * Drive(CTaskComplexCarDrive * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7070b8` .. `0x7070bf` |

## Function Metadata

**Comment:**

TaskCar.cpp:7669
DWARF DIE: f0826a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * Drive(CTaskComplexCarDrive * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7070b8
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: CTask * Drive(CTaskComplexCarDrive * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7669
   DWARF DIE: f0826a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * Drive(CTaskComplexCarDrive * this, CPed * pPed) */

CTask * __thiscall CTaskComplexCarDrive::Drive(CTaskComplexCarDrive *this,CPed *pPed)

{
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7070b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7070b8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7070b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7070bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexCarDrive * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7070b8 | — |
| stmt_0 | StmtNode | load | 0x7070b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7070b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7070b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | return | 0x7070bc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7070b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7070b8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7070b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7070bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7070b8\n0x7070bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7070b8 | 0x7070bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7070b8\n0x7070bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7070b8 | 0x7070bf | 2 |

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

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a20` | — | — | INDIRECTION | No | Yes |
| `0x8f22b0` | — | — | DATA | No | Yes |
| `0x92ebe0` | — | — | DATA | No | Yes |
| `0x92ed60` | — | — | DATA | No | Yes |
| `0x936700` | — | — | DATA | No | Yes |
| `0x936790` | — | — | DATA | No | Yes |
| `0x936820` | — | — | DATA | No | Yes |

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
