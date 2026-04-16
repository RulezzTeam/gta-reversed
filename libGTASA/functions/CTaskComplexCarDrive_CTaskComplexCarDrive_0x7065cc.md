# Function: `CTaskComplexCarDrive`

> **Qualified Name:** `CTaskComplexCarDrive::CTaskComplexCarDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7065cc` |
| **Signature** | `void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7065cc` .. `0x706653` |

## Function Metadata

**Comment:**

TaskCar.cpp:7288
DWARF DIE: f0768f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7065cc
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7288
   DWARF DIE: f0768f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle *
   pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle) */

void __thiscall
CTaskComplexCarDrive::CTaskComplexCarDrive
          (CTaskComplexCarDrive *this,CVehicle *pVehicle,float fCruiseSpeed,int iDesiredCarModel,
          int iDrivingStyle)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  this->m_pVehicle = pVehicle;
  this->m_fCruiseSpeed = fCruiseSpeed;
  this->m_iDesiredCarModel = iDesiredCarModel;
  this->m_iDrivingStyle = iDrivingStyle;
  this->m_bAsDriver = true;
  this->m_bIsCarSetUp = false;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7065f4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 1 | `0x7065f4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x70660c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000073, 8)` | Store value to memory address |
| 3 | `0x70660c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70660c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70660c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70660c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70660c` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x706610` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x706610` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x706614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x706614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x706618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 13 | `0x706618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 14 | `0x706618` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x706618` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70661c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x70661c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x706620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x706620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x706624` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x706624` | **CBRANCH** | `` | `(ram, 0x706640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x70663c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8)` | Direct function call |
| 23 | `0x70663c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x70663c` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x70663c` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x706650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 197 | 206 | 9 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 54 | 54 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 52 | 208 | 156 |
| iDrivingStyle | (register, 0x4018, 4) | ? | — | 60 | 60 | 0 |
| iDesiredCarModel | (register, 0x4010, 4) | ? | — | 58 | 58 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | 1 |
| fCruiseSpeed | float | 1 |
| pVehicle | CVehicle * | 1 |
| iDrivingStyle | int | 1 |
| iDesiredCarModel | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7065cc | — |
| block_1 | BlockNode | B1 | 0x706640 | — |
| block_2 | BlockNode | B2 | 0x706628 | — |
| stmt_0 | StmtNode | call | 0x7065f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7065f4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x70660c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000073, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70660c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70660c | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70660c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70660c | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70660c | 7 |
| expr_15 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | store | 0x706610 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x706610 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x706614 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x706614 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x706618 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | store | 0x706618 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x706618 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x706618 | 15 |
| expr_31 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x70661c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x70661c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x706620 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x706620 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x706624 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x706624 | 21 |
| expr_43 | ExprNode | None (ram, 0x706640, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x70663c | 22 |
| expr_45 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8) | — | — |
| stmt_46 | StmtNode | return | 0x70663c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70663c | 24 |
| expr_49 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70663c | 25 |
| expr_51 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | return | 0x706650 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7065f4 | (ram, 0x329ba0, 8)((unique, 0x1000006b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000006b, 8) | inferred |
| 1 | 0x7065f4 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x70660c | *((unique, 0x10000063, 8)) = (unique, 0x10000073, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000073, 8) | exact |
| 3 | 0x70660c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 4 | 0x70660c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70660c | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70660c | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70660c | (unique, 0x10000073, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x706610 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x706610 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x706614 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x706614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x706618 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 13 | 0x706618 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 14 | 0x706618 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 15 | 0x706618 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x70661c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 17 | 0x70661c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x706620 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x706620 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x706624 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x706624 | if ((unique, 0x31600, 1)) goto (ram, 0x706640, 1) |  | (ram, 0x706640, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x70663c | (ram, 0x325aa0, 8)((unique, 0x1000007b, 8), (unique, 0x10000083, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8) | inferred |
| 23 | 0x70663c | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x70663c | (unique, 0x1000007b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x70663c | (unique, 0x10000083, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x706650 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7065cc\n0x706624"]
    BB1["Block 1\n0x706640\n0x706650"]
    BB2["Block 2\n0x706628\n0x70663c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7065cc | 0x706624 | 0 | 2 |
| 1 | 0x706640 | 0x706650 | 1 | 0 |
| 2 | 0x706628 | 0x70663c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7065cc\n0x706627"]
    BB1["Block 1\n0x706628\n0x70663f"]
    BB2["Block 2\n0x706640\n0x706653"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7065cc | 0x706627 | 23 |
| 1 | 0x706628 | 0x70663f | 6 |
| 2 | 0x706640 | 0x706653 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDrive * |
| parameter | fCruiseSpeed | float |
| parameter | pVehicle | CVehicle * |
| parameter | iDrivingStyle | int |
| parameter | iDesiredCarModel | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCarDrive["CTaskComplexCarDrive"]
    CTaskComplexCarDrive_caller["CTaskComplexCarDrive"]
    CTaskComplexCarDrive_caller --> CTaskComplexCarDrive
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexCarDrive -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexCarDrive -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x32b310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7065f4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70663c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a38` | — | — | DATA | No | Yes |
| `0x32b31c` | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | COMPUTED_CALL | Yes | Yes |
| `0x8809d8` | — | — | INDIRECTION | No | Yes |
| `0x8f2190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | WRITE | Yes | Yes |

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
