# Function: `SetUpCar`

> **Qualified Name:** `CTaskComplexCarDrive::SetUpCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7070c0` |
| **Signature** | `void SetUpCar(CTaskComplexCarDrive * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7070c0` .. `0x7070e7` |

## Function Metadata

**Comment:**

TaskCar.cpp:7674
DWARF DIE: f082a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetUpCar(CTaskComplexCarDrive * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7070c0
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: void SetUpCar(CTaskComplexCarDrive * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7674
   DWARF DIE: f082a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetUpCar(CTaskComplexCarDrive * this) */

void __thiscall CTaskComplexCarDrive::SetUpCar(CTaskComplexCarDrive *this)

{
  UInt8 UVar1;
  CVehicle *pCVar2;
  
  pCVar2 = this->m_pVehicle;
  this->m_origDrivingMode = (pCVar2->AutoPilot).DrivingMode;
  this->m_origMission = (pCVar2->AutoPilot).Mission;
  UVar1 = (pCVar2->AutoPilot).CruiseSpeed;
  this->m_bIsCarSetUp = true;
  this->m_origCruiseSpeed = UVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7070c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7070c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7070c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7070c4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7070c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7070c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 6 | `0x7070c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7070cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x7070cc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7070cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000020, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7070d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 11 | `0x7070d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7070d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7070d4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7070d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7070dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x7070dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7070e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 18 | `0x7070e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7070e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 15 | 23 | 8 |
| this | (register, 0x4000, 8) | ? | — | 46 | 56 | 10 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 53 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7070c0 | — |
| stmt_0 | StmtNode | load | 0x7070c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7070c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7070c4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7070c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7070c4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8), (const, 0x29, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7070c8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7070c8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7070cc | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7070cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7070cc | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000020, 8), (const, 0x2a, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7070d0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7070d0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7070d4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7070d4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7070d4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7070dc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7070dc | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7070e0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7070e0 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2f, 8) | — | — |
| stmt_38 | StmtNode | return | 0x7070e4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7070c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7070c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7070c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7070c4 | (unique, 0x10000008, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 4 | 0x7070c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8), (const, 0x29, 8) | inferred |
| 5 | 0x7070c8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 6 | 0x7070c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 7 | 0x7070cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x7070cc | (unique, 0x10000020, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000020, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 9 | 0x7070cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000020, 8), (const, 0x2a, 8) | inferred |
| 10 | 0x7070d0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 11 | 0x7070d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 12 | 0x7070d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7070d4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 14 | 0x7070d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0x40, 8) | inferred |
| 15 | 0x7070dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 16 | 0x7070dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7070e0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 18 | 0x7070e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 19 | 0x7070e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7070c0\n0x7070e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7070c0 | 0x7070e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7070c0\n0x7070e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7070c0 | 0x7070e7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a28` | — | — | INDIRECTION | No | Yes |
| `0x8f22c8` | — | — | DATA | No | Yes |
| `0x9366f0` | — | — | DATA | No | Yes |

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
