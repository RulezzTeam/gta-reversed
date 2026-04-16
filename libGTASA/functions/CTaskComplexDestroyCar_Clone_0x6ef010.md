# Function: `Clone`

> **Qualified Name:** `CTaskComplexDestroyCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef010` |
| **Signature** | `CTask * Clone(CTaskComplexDestroyCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCar` |
| **Class** | `CTaskComplexDestroyCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6ef010` .. `0x6ef07b` |

## Function Metadata

**Comment:**

TaskAttack.h:1053
DWARF DIE: ebd916
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexDestroyCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef010
 * Qualified namespace: CTaskComplexDestroyCar
 * Class / struct (namespace): CTaskComplexDestroyCar
 * Signature: CTask * Clone(CTaskComplexDestroyCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexDestroyCar * | CTaskComplexDestroyCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * * | CTask
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:1053
   DWARF DIE: ebd916
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexDestroyCar * this) */

CTask * __thiscall CTaskComplexDestroyCar::Clone(CTaskComplexDestroyCar *this)

{
  CVehicle *this_00;
  CTask *pCVar1;
  uint32 uVar2;
  CTaskComplex *this_01;
  CTask **ppAddress;
  
  this_01 = CTask::operator_new(0x38);
  this_00 = this->m_pTargetVehicle;
  pCVar1 = *(CTask **)&this->m_nDuckingConditions;
  uVar2 = this->m_nPercentageDuckChance;
                    /* Begin: inline void CTaskComplexDestroyCar(CTaskComplexDestroyCar * this,
                       CVehicle * pTargetVehicle, uint32 nDuckingConditions, uint32 nTimeToDuck,
                       uint32 nPercentageDuckChance) */
  CTaskComplex::CTaskComplex(this_01);
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDestroyCar_00933ed8;
  ppAddress = &this_01[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_00;
  this_01[1].m_pSubTask = pCVar1;
  *(uint32 *)&this_01[2].super_CTask._vptr_CTask = uVar2;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x6ef02c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6ef02c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 3 | `0x6ef02c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ef02c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ef02c` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 6 | `0x6ef030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6ef030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ef038` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x6ef04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009c, 8)` | Store value to memory address |
| 10 | `0x6ef04c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933ed8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ef04c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ef04c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ef04c` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 14 | `0x6ef050` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000a4, 8)` | Store value to memory address |
| 15 | `0x6ef050` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6ef050` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ef050` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ef050` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 19 | `0x6ef054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 20 | `0x6ef054` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ef054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ef058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x6ef058` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6ef058` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ef058` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ef058` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 27 | `0x6ef05c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6ef05c` | **CBRANCH** | `` | `(ram, 0x6ef068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ef064` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 30 | `0x6ef064` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 31 | `0x6ef064` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x6ef068` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 33 | `0x6ef078` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000c4, 8)` | Return from current function |
| 34 | `0x6ef078` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 156 | 158 | 2 |
| this_00 | (unique, 0x48400, 8) | ? | — | 32 | 174 | 142 |
| this_01 | (register, 0x4000, 8) | ? | — | 30 | 165 | 135 |
| ppAddress | (register, 0x4008, 8) | ? | — | 58 | 175 | 117 |
| pCVar1 | (unique, 0x48700, 8) | ? | — | 34 | 60 | 26 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 38 | 62 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCar * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef010 | — |
| block_1 | BlockNode | B1 | 0x6ef060 | — |
| block_2 | BlockNode | B2 | 0x6ef068 | — |
| stmt_0 | StmtNode | call | 0x6ef028 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ef02c | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ef02c | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ef02c | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ef02c | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ef02c | 5 |
| expr_11 | ExprNode | (unique, 0x10000094, 8) (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6ef030 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ef030 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6ef038 | 8 |
| expr_17 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6ef04c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ef04c | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933ed8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ef04c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ef04c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ef04c | 13 |
| expr_27 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6ef050 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ef050 | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ef050 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ef050 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ef050 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x48400, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6ef054 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ef054 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ef054 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6ef058 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ef058 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ef058 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ef058 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ef058 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ef05c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ef05c | 28 |
| expr_57 | ExprNode | None (ram, 0x6ef068, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6ef064 | 29 |
| expr_59 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ef064 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x48400, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ef064 | 31 |
| expr_63 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ef068 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6ef078 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ef078 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef028 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x6ef02c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6ef02c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 3 | 0x6ef02c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6ef02c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x6ef02c | (unique, 0x10000094, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000094, 8) | (unique, 0x48500, 8) | inferred |
| 6 | 0x6ef030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6ef030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x6ef038 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6ef04c | *((unique, 0x1000007c, 8)) = (unique, 0x1000009c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009c, 8) | exact |
| 10 | 0x6ef04c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933ed8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933ed8, 8) | inferred |
| 11 | 0x6ef04c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ef04c | (unique, 0x1000007c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ef04c | (unique, 0x1000009c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000001c, 8) | inferred |
| 14 | 0x6ef050 | *((register, 0x4008, 8)) = (unique, 0x100000a4, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000a4, 8) | exact |
| 15 | 0x6ef050 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6ef050 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ef050 | (register, 0x4008, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ef050 | (unique, 0x100000a4, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000a4, 8) | (unique, 0x48400, 8) | inferred |
| 19 | 0x6ef054 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 20 | 0x6ef054 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6ef054 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x10, 8) | inferred |
| 22 | 0x6ef058 | *((unique, 0x100000ac, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x6ef058 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 24 | 0x6ef058 | (unique, 0x10000074, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ef058 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ef058 | (unique, 0x100000ac, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000008c, 8) | inferred |
| 27 | 0x6ef05c | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ef05c | if ((unique, 0x31600, 1)) goto (ram, 0x6ef068, 1) |  | (ram, 0x6ef068, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6ef064 | (ram, 0x325aa0, 8)((unique, 0x100000b4, 8), (unique, 0x100000bc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8) | inferred |
| 30 | 0x6ef064 | (unique, 0x100000b4, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000b4, 8) | (unique, 0x48400, 8) | inferred |
| 31 | 0x6ef064 | (unique, 0x100000bc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x6ef068 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x6ef078 | return (unique, 0x100000c4, 8) |  | (const, 0x0, 8), (unique, 0x100000c4, 8) | inferred |
| 34 | 0x6ef078 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6ef010\n0x6ef05c"]
    BB1["Block 1\n0x6ef060\n0x6ef064"]
    BB2["Block 2\n0x6ef068\n0x6ef078"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef010 | 0x6ef05c | 0 | 2 |
| 1 | 0x6ef060 | 0x6ef064 | 1 | 1 |
| 2 | 0x6ef068 | 0x6ef078 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef010\n0x6ef05f"]
    BB1["Block 1\n0x6ef060\n0x6ef067"]
    BB2["Block 2\n0x6ef068\n0x6ef07b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef010 | 0x6ef05f | 20 |
| 1 | 0x6ef060 | 0x6ef067 | 2 |
| 2 | 0x6ef068 | 0x6ef07b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6ef028` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ef038` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ef064` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f450` | — | — | INDIRECTION | No | Yes |
| `0x8ecd28` | — | — | DATA | No | Yes |
| `0x933ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDestroyCar::Clone | CTaskComplexDestroyCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCar`

```mermaid
classDiagram
    class CTaskComplexDestroyCar {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        CreateTask()
        CTaskComplexDestroyCar()
        CreateTask()
        CTaskComplexDestroyCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ec8`
