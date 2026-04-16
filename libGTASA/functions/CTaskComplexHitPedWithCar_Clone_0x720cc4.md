# Function: `Clone`

> **Qualified Name:** `CTaskComplexHitPedWithCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x720cc4` |
| **Signature** | `CTask * Clone(CTaskComplexHitPedWithCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexHitPedWithCar` |
| **Class** | `CTaskComplexHitPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x720cc4` .. `0x720d33` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:280
DWARF DIE: f5b506
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexHitPedWithCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x720cc4
 * Qualified namespace: CTaskComplexHitPedWithCar
 * Class / struct (namespace): CTaskComplexHitPedWithCar
 * Signature: CTask * Clone(CTaskComplexHitPedWithCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexHitPedWithCar * | CTaskComplexHitPedWithCar
 * TYPE: float | float
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:280
   DWARF DIE: f5b506
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexHitPedWithCar * this) */

CTask * __thiscall CTaskComplexHitPedWithCar::Clone(CTaskComplexHitPedWithCar *this)

{
  float fVar1;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x38);
  this_01 = this->m_pVehicle;
  fVar1 = this->m_fImpulseMagnitude;
                    /* Begin: inline void CTaskComplexHitPedWithCar(CTaskComplexHitPedWithCar *
                       this, CVehicle * pVehicle, float fImpulseMagnitude) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexHitPedWithCar_00937b30;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(float *)&this_00[1].super_CTask.m_pParent = fVar1;
  *(undefined4 *)&this_00[1].m_pSubTask = 1000;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x720cdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x720ce0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x720ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x720ce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x720ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x720cec` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x720d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000008c, 8)` | Store value to memory address |
| 7 | `0x720d04` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937b30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x720d04` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x720d04` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x720d04` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x720d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x10000094, 8)` | Store value to memory address |
| 12 | `0x720d08` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x720d08` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x720d08` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x720d08` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x720d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x720d0c` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x720d0c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x720d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x720d0c` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x720d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 22 | `0x720d10` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x720d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x720d10` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 25 | `0x720d14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x720d14` | **CBRANCH** | `` | `(ram, 0x720d20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x720d1c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 28 | `0x720d1c` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 29 | `0x720d1c` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x720d20` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x720d30` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000bc, 8)` | Return from current function |
| 32 | `0x720d30` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 29 | 164 | 135 |
| this | (register, 0x4000, 8) | ? | — | 147 | 148 | 1 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 54 | 23 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 155 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexHitPedWithCar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x720cc4 | — |
| block_1 | BlockNode | B1 | 0x720d18 | — |
| block_2 | BlockNode | B2 | 0x720d20 | — |
| stmt_0 | StmtNode | call | 0x720cdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x720ce0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x720ce0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x720ce4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x720ce4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x720cec | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x720d04 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x720d04 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937b30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x720d04 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x720d04 | 9 |
| expr_19 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x720d04 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x720d08 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x720d08 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x720d08 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x720d08 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x720d08 | 15 |
| expr_31 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x720d0c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x720d0c | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x720d0c | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x720d0c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x720d0c | 20 |
| expr_41 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x720d10 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x3e8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x720d10 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x720d10 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x720d10 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x720d14 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x720d14 | 26 |
| expr_53 | ExprNode | None (ram, 0x720d20, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x720d1c | 27 |
| expr_55 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x720d1c | 28 |
| expr_57 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x720d1c | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x720d20 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x720d30 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x720d30 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x720cdc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x720ce0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x720ce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x720ce4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x720ce4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x720cec | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x720d04 | *((unique, 0x10000074, 8)) = (unique, 0x1000008c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x1000008c, 8) | exact |
| 7 | 0x720d04 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937b30, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937b30, 8) | inferred |
| 8 | 0x720d04 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x720d04 | (unique, 0x10000074, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 10 | 0x720d04 | (unique, 0x1000008c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x720d08 | *((unique, 0x1000007c, 8)) = (unique, 0x10000094, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x10000094, 8) | exact |
| 12 | 0x720d08 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x720d08 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x720d08 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x720d08 | (unique, 0x10000094, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000094, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x720d0c | *((unique, 0x1000009c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x720d0c | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x720d0c | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x720d0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 20 | 0x720d0c | (unique, 0x1000009c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000009c, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x720d10 | *((unique, 0x100000a4, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x3e8, 4) | exact |
| 22 | 0x720d10 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x720d10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x10, 8) | inferred |
| 24 | 0x720d10 | (unique, 0x100000a4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000a4, 8) | (unique, 0xc000, 8) | inferred |
| 25 | 0x720d14 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x720d14 | if ((unique, 0x31600, 1)) goto (ram, 0x720d20, 1) |  | (ram, 0x720d20, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x720d1c | (ram, 0x325aa0, 8)((unique, 0x100000ac, 8), (unique, 0x100000b4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | inferred |
| 28 | 0x720d1c | (unique, 0x100000ac, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ac, 8) | (register, 0x40a0, 8) | inferred |
| 29 | 0x720d1c | (unique, 0x100000b4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x720d20 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x720d30 | return (unique, 0x100000bc, 8) |  | (const, 0x0, 8), (unique, 0x100000bc, 8) | inferred |
| 32 | 0x720d30 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x720cc4\n0x720d14"]
    BB1["Block 1\n0x720d18\n0x720d1c"]
    BB2["Block 2\n0x720d20\n0x720d30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x720cc4 | 0x720d14 | 0 | 2 |
| 1 | 0x720d18 | 0x720d1c | 1 | 1 |
| 2 | 0x720d20 | 0x720d30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x720cc4\n0x720d17"]
    BB1["Block 1\n0x720d18\n0x720d1f"]
    BB2["Block 2\n0x720d20\n0x720d33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x720cc4 | 0x720d17 | 21 |
| 1 | 0x720d18 | 0x720d1f | 2 |
| 2 | 0x720d20 | 0x720d33 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexHitPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000bc |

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
| `operator_new` | `CTask` | `0x32c460` | `0x720cdc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x720cec` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x720d1c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881d00` | — | — | INDIRECTION | No | Yes |
| `0x8f6fa0` | — | — | DATA | No | Yes |
| `0x937b40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexHitPedWithCar::Clone | CTaskComplexHitPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexHitPedWithCar`

```mermaid
classDiagram
    class CTaskComplexHitPedWithCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        ComputeEvasiveStepMoveDir()
        CTaskComplexHitPedWithCar()
        CreateTask()
        CTaskComplexHitPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b20`
