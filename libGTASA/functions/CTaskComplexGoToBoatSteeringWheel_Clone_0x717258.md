# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoToBoatSteeringWheel::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717258` |
| **Signature** | `CTask * Clone(CTaskComplexGoToBoatSteeringWheel * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToBoatSteeringWheel` |
| **Class** | `CTaskComplexGoToBoatSteeringWheel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x717258` .. `0x7172b7` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:1545
DWARF DIE: f32186
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoToBoatSteeringWheel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x717258
 * Qualified namespace: CTaskComplexGoToBoatSteeringWheel
 * Class / struct (namespace): CTaskComplexGoToBoatSteeringWheel
 * Signature: CTask * Clone(CTaskComplexGoToBoatSteeringWheel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexGoToBoatSteeringWheel * | CTaskComplexGoToBoatSteeringWheel
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:1545
   DWARF DIE: f32186
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoToBoatSteeringWheel * this) */

CTask * __thiscall CTaskComplexGoToBoatSteeringWheel::Clone(CTaskComplexGoToBoatSteeringWheel *this)

{
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexGoToBoatSteeringWheel(CTaskComplexGoToBoatSteeringWheel * this,
                       CVehicle * pVehicle) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToBoatSteeringWheel_009376e0;
  this_00[1].m_pSubTask = (CTask *)this_01;
  *(undefined1 *)&this_00[2].super_CTask._vptr_CTask = 0;
  *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00[1].m_pSubTask);
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71726c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x717270` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x717270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x717278` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x71728c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x1000008c, 8)` | Store value to memory address |
| 5 | `0x71728c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9376e0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71728c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71728c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71728c` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 9 | `0x717290` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000094, 8)` | Store value to memory address |
| 10 | `0x717290` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x717290` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000034, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x717290` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 13 | `0x717294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x717294` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x717294` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x717294` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x717294` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 18 | `0x717298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x717298` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x717298` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x717298` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x717298` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x717298` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 24 | `0x717298` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 25 | `0x71729c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x71729c` | **CBRANCH** | `` | `(ram, 0x7172a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7172a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 28 | `0x7172a4` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 29 | `0x7172a4` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x7172ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x7172b4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000c4, 8)` | Return from current function |
| 32 | `0x7172b4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 131 | 131 | 0 |
| this_01 | (register, 0x40a0, 8) | ? | — | 26 | 149 | 123 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 137 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToBoatSteeringWheel * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x717258 | — |
| block_1 | BlockNode | B1 | 0x7172a0 | — |
| block_2 | BlockNode | B2 | 0x7172a8 | — |
| stmt_0 | StmtNode | call | 0x71726c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x717270 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x717270 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | call | 0x717278 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x71728c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71728c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9376e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71728c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71728c | 7 |
| expr_15 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71728c | 8 |
| expr_17 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x717290 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000094, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x717290 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x717290 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x10000034, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x717290 | 12 |
| expr_25 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x717294 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x717294 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x717294 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x717294 | 16 |
| expr_33 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x717294 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000074, 8) | — | — |
| stmt_36 | StmtNode | store | 0x717298 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x717298 | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x717298 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x717298 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x717298 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x717298 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x717298 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71729c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x71729c | 26 |
| expr_53 | ExprNode | None (ram, 0x7172a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x7172a4 | 27 |
| expr_55 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7172a4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b4, 8) (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7172a4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7172ac | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x7172b4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7172b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71726c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x717270 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x717270 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x717278 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x71728c | *((unique, 0x1000006c, 8)) = (unique, 0x1000008c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x1000008c, 8) | exact |
| 5 | 0x71728c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9376e0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9376e0, 8) | inferred |
| 6 | 0x71728c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71728c | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x71728c | (unique, 0x1000008c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000001c, 8) | inferred |
| 9 | 0x717290 | *((register, 0x4008, 8)) = (unique, 0x10000094, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000094, 8) | exact |
| 10 | 0x717290 | (unique, 0x10000034, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x717290 | (register, 0x4008, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x10000034, 8), (const, 0x10, 8) | inferred |
| 12 | 0x717290 | (unique, 0x10000094, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000094, 8) | (register, 0x40a0, 8) | inferred |
| 13 | 0x717294 | *((unique, 0x1000009c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 1) | exact |
| 14 | 0x717294 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 15 | 0x717294 | (unique, 0x1000004c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x717294 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x717294 | (unique, 0x1000009c, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000074, 8) | inferred |
| 18 | 0x717298 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x717298 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 20 | 0x717298 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 21 | 0x717298 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x717298 | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (const, 0x4, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x4, 8) | exact |
| 23 | 0x717298 | (unique, 0x100000a4, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000007c, 8) | inferred |
| 24 | 0x717298 | (unique, 0xc000, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8) | inferred |
| 25 | 0x71729c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71729c | if ((unique, 0x31600, 1)) goto (ram, 0x7172a8, 1) |  | (ram, 0x7172a8, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x7172a4 | (ram, 0x325aa0, 8)((unique, 0x100000b4, 8), (unique, 0x100000bc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | inferred |
| 28 | 0x7172a4 | (unique, 0x100000b4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000b4, 8) | (register, 0x40a0, 8) | inferred |
| 29 | 0x7172a4 | (unique, 0x100000bc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x7172ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x7172b4 | return (unique, 0x100000c4, 8) |  | (const, 0x0, 8), (unique, 0x100000c4, 8) | inferred |
| 32 | 0x7172b4 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x717258\n0x71729c"]
    BB1["Block 1\n0x7172a0\n0x7172a4"]
    BB2["Block 2\n0x7172a8\n0x7172b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717258 | 0x71729c | 0 | 2 |
| 1 | 0x7172a0 | 0x7172a4 | 1 | 1 |
| 2 | 0x7172a8 | 0x7172b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x717258\n0x71729f"]
    BB1["Block 1\n0x7172a0\n0x7172a7"]
    BB2["Block 2\n0x7172a8\n0x7172b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x717258 | 0x71729f | 18 |
| 1 | 0x7172a0 | 0x7172a7 | 2 |
| 2 | 0x7172a8 | 0x7172b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToBoatSteeringWheel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000c4 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x71726c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x717278` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7172a4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881720` | — | — | INDIRECTION | No | Yes |
| `0x8f5798` | — | — | DATA | No | Yes |
| `0x9376f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToBoatSteeringWheel::Clone | CTaskComplexGoToBoatSteeringWheel | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToBoatSteeringWheel`

```mermaid
classDiagram
    class CTaskComplexGoToBoatSteeringWheel {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CVehicle * m_pTargetVehicle
        bool m_bAchievedPoint
        int m_iStartTime
        CTaskComplexGoToBoatSteeringWheel()
        CTaskComplexGoToBoatSteeringWheel()
        virtual ~CTaskComplexGoToBoatSteeringWheel()
        virtual ~CTaskComplexGoToBoatSteeringWheel()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9376d0`
