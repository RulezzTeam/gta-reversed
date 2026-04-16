# Function: `CTaskComplexCarDrive`

> **Qualified Name:** `CTaskComplexCarDrive::CTaskComplexCarDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706654` |
| **Signature** | `void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x706654` .. `0x7066bb` |

## Function Metadata

**Comment:**

TaskCar.cpp:7309
DWARF DIE: f076d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x706654
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:7309
   DWARF DIE: f076d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle *
   pVehicle) */

void __thiscall
CTaskComplexCarDrive::CTaskComplexCarDrive(CTaskComplexCarDrive *this,CVehicle *pVehicle)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDrive_00936688;
  this->m_pVehicle = pVehicle;
  this->m_fCruiseSpeed = 0.0;
  this->m_iDesiredCarModel = -1;
  this->m_iDrivingStyle = 0;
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
| 0 | `0x706668` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 1 | `0x706668` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x706684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000073, 8)` | Store value to memory address |
| 3 | `0x706684` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x706684` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x706684` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x706684` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x706684` | **CAST** | `(unique, 0x10000073, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x706688` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x706688` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70668c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x70668c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70668c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70668c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 14 | `0x706690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x706690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x706694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x706694` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x706698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x706698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70669c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x70669c` | **CBRANCH** | `` | `(ram, 0x7066b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7066ac` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8)` | Direct function call |
| 23 | `0x7066ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x7066ac` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x7066ac` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x7066b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pVehicle | (register, 0x4008, 8) | ? | — | 41 | 140 | 99 |
| this | (register, 0x4000, 8) | ? | — | 127 | 138 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | CTaskComplexCarDrive * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x706654 | — |
| block_1 | BlockNode | B1 | 0x7066b0 | — |
| block_2 | BlockNode | B2 | 0x7066a0 | — |
| stmt_0 | StmtNode | call | 0x706668 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x706668 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x706684 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000073, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x706684 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x706684 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x706684 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x706684 | 6 |
| expr_13 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x706684 | 7 |
| expr_15 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x706688 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x706688 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x70668c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x70668c | 11 |
| expr_23 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70668c | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | store | 0x70668c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | store | 0x706690 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x706690 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x706694 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x706694 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x706698 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x706698 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70669c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x70669c | 21 |
| expr_43 | ExprNode | None (ram, 0x7066b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x7066ac | 22 |
| expr_45 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8) | — | — |
| stmt_46 | StmtNode | return | 0x7066ac | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7066ac | 24 |
| expr_49 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7066ac | 25 |
| expr_51 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | return | 0x7066b8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x706668 | (ram, 0x329ba0, 8)((unique, 0x1000006b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000006b, 8) | inferred |
| 1 | 0x706668 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x706684 | *((unique, 0x10000053, 8)) = (unique, 0x10000073, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000073, 8) | exact |
| 3 | 0x706684 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 4 | 0x706684 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x706684 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x706684 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x706684 | (unique, 0x10000073, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x706688 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x706688 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x70668c | *((unique, 0x1000005b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0x0, 4) | exact |
| 11 | 0x70668c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x70668c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 13 | 0x70668c | *((unique, 0x10000063, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0xffffffff, 4) | exact |
| 14 | 0x706690 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x706690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x706694 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 17 | 0x706694 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x706698 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x706698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x70669c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70669c | if ((unique, 0x31600, 1)) goto (ram, 0x7066b0, 1) |  | (ram, 0x7066b0, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x7066ac | (ram, 0x325aa0, 8)((unique, 0x1000007b, 8), (unique, 0x10000083, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8) | inferred |
| 23 | 0x7066ac | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x7066ac | (unique, 0x1000007b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x7066ac | (unique, 0x10000083, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x7066b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x706654\n0x70669c"]
    BB1["Block 1\n0x7066b0\n0x7066b8"]
    BB2["Block 2\n0x7066a0\n0x7066ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706654 | 0x70669c | 0 | 2 |
| 1 | 0x7066b0 | 0x7066b8 | 1 | 0 |
| 2 | 0x7066a0 | 0x7066ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x706654\n0x70669f"]
    BB1["Block 1\n0x7066a0\n0x7066af"]
    BB2["Block 2\n0x7066b0\n0x7066bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x706654 | 0x70669f | 19 |
| 1 | 0x7066a0 | 0x7066af | 4 |
| 2 | 0x7066b0 | 0x7066bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CTaskComplexCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x330810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x706668` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7066ac` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9494b8` | — | — | DATA | No | Yes |
| `0x33081c` | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | COMPUTED_CALL | Yes | Yes |
| `0x8809e0` | — | — | INDIRECTION | No | Yes |
| `0x8f21b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | WRITE | Yes | Yes |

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
