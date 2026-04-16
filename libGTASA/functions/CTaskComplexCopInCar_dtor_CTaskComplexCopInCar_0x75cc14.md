# Function: `~CTaskComplexCopInCar`

> **Qualified Name:** `CTaskComplexCopInCar::~CTaskComplexCopInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75cc14` |
| **Signature** | `void ~CTaskComplexCopInCar(CTaskComplexCopInCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCopInCar` |
| **Class** | `CTaskComplexCopInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x75cc14` .. `0x75cc7b` |

## Function Metadata

**Comment:**

TaskPolice.cpp:2482
DWARF DIE: 1051ef3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexCopInCar(CTaskComplexCopInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75cc14
 * Qualified namespace: CTaskComplexCopInCar
 * Class / struct (namespace): CTaskComplexCopInCar
 * Signature: void ~CTaskComplexCopInCar(CTaskComplexCopInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexCopInCar * | CTaskComplexCopInCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:2482
   DWARF DIE: 1051ef3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexCopInCar(CTaskComplexCopInCar * this) */

void __thiscall CTaskComplexCopInCar::~CTaskComplexCopInCar(CTaskComplexCopInCar *this)

{
  CVehicle *this_00;
  CPed *pCVar1;
  
                    /* Begin: inline void ~CTaskComplexCopInCar(CTaskComplexCopInCar * this) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCopInCar_0093af50;
  this_00 = this->m_pCopVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pCopVehicle);
  }
  pCVar1 = this->m_pColleague;
  if (pCVar1 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pCVar1,(CEntity **)&this->m_pColleague);
  }
  pCVar1 = this->m_pTargetPed;
  if (pCVar1 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pCVar1,(CEntity **)&this->m_pTargetPed);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75cc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 1 | `0x75cc34` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x93af50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75cc34` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75cc34` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75cc34` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75cc34` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 6 | `0x75cc38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x75cc38` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75cc3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x75cc3c` | **CBRANCH** | `` | `(ram, 0x75cc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x75cc40` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000070, 8), (unique, 0x10000078, 8)` | Direct function call |
| 11 | `0x75cc40` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x75cc40` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x75cc48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 14 | `0x75cc48` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75cc4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x75cc4c` | **CBRANCH** | `` | `(ram, 0x75cc54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x75cc50` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000080, 8), (unique, 0x10000088, 8)` | Direct function call |
| 18 | `0x75cc50` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x75cc50` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x75cc58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 21 | `0x75cc58` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75cc5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x75cc5c` | **CBRANCH** | `` | `(ram, 0x75cc64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x75cc60` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000090, 8), (unique, 0x10000098, 8)` | Direct function call |
| 25 | `0x75cc60` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x75cc60` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x75cc68` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 28 | `0x75cc68` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x75cc78` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x75cc78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 63 | 175 | 112 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 169 | 138 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 171 | 133 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 45 | 173 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCopInCar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75cc14 | — |
| block_1 | BlockNode | B1 | 0x75cc40 | — |
| block_2 | BlockNode | B2 | 0x75cc44 | — |
| block_3 | BlockNode | B3 | 0x75cc50 | — |
| block_4 | BlockNode | B4 | 0x75cc54 | — |
| block_5 | BlockNode | B5 | 0x75cc60 | — |
| block_6 | BlockNode | B6 | 0x75cc64 | — |
| stmt_0 | StmtNode | store | 0x75cc34 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75cc34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x93af50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75cc34 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75cc34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75cc34 | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75cc34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000030, 8) | — | — |
| stmt_12 | StmtNode | load | 0x75cc38 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75cc38 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75cc3c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x75cc3c | 9 |
| expr_19 | ExprNode | None (ram, 0x75cc44, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x75cc40 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75cc40 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75cc40 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x75cc48 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75cc48 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75cc4c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x75cc4c | 16 |
| expr_33 | ExprNode | None (ram, 0x75cc54, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x75cc50 | 17 |
| expr_35 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000080, 8), (unique, 0x10000088, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75cc50 | 18 |
| expr_37 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75cc50 | 19 |
| expr_39 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | load | 0x75cc58 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75cc58 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75cc5c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x75cc5c | 23 |
| expr_47 | ExprNode | None (ram, 0x75cc64, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x75cc60 | 24 |
| expr_49 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000090, 8), (unique, 0x10000098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75cc60 | 25 |
| expr_51 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75cc60 | 26 |
| expr_53 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | call | 0x75cc68 | 27 |
| expr_55 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75cc68 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x75cc78 | 29 |
| expr_59 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x75cc78 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75cc34 | *((unique, 0x10000060, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8) | exact |
| 1 | 0x75cc34 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x93af50, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x93af50, 8) | inferred |
| 2 | 0x75cc34 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x75cc34 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75cc34 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75cc34 | (unique, 0x10000068, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000030, 8) | inferred |
| 6 | 0x75cc38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x75cc38 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x75cc3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75cc3c | if ((unique, 0x31600, 1)) goto (ram, 0x75cc44, 1) |  | (ram, 0x75cc44, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x75cc40 | (ram, 0x32e120, 8)((unique, 0x10000070, 8), (unique, 0x10000078, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | inferred |
| 11 | 0x75cc40 | (unique, 0x10000070, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x75cc40 | (unique, 0x10000078, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x75cc48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 14 | 0x75cc48 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x75cc4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x75cc4c | if ((unique, 0x31600, 1)) goto (ram, 0x75cc54, 1) |  | (ram, 0x75cc54, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x75cc50 | (ram, 0x32e120, 8)((unique, 0x10000080, 8), (unique, 0x10000088, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000080, 8), (unique, 0x10000088, 8) | inferred |
| 18 | 0x75cc50 | (unique, 0x10000080, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x75cc50 | (unique, 0x10000088, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x75cc58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 21 | 0x75cc58 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x75cc5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75cc5c | if ((unique, 0x31600, 1)) goto (ram, 0x75cc64, 1) |  | (ram, 0x75cc64, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x75cc60 | (ram, 0x32e120, 8)((unique, 0x10000090, 8), (unique, 0x10000098, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000090, 8), (unique, 0x10000098, 8) | inferred |
| 25 | 0x75cc60 | (unique, 0x10000090, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x75cc60 | (unique, 0x10000098, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x75cc68 | (ram, 0x31e360, 8)((unique, 0x100000a0, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000a0, 8) | inferred |
| 28 | 0x75cc68 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x75cc78 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x75cc78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x75cc14\n0x75cc3c"]
    BB1["Block 1\n0x75cc40\n0x75cc40"]
    BB2["Block 2\n0x75cc44\n0x75cc4c"]
    BB3["Block 3\n0x75cc50\n0x75cc50"]
    BB4["Block 4\n0x75cc54\n0x75cc5c"]
    BB5["Block 5\n0x75cc60\n0x75cc60"]
    BB6["Block 6\n0x75cc64\n0x75cc78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75cc14 | 0x75cc3c | 0 | 2 |
| 1 | 0x75cc40 | 0x75cc40 | 1 | 1 |
| 2 | 0x75cc44 | 0x75cc4c | 2 | 2 |
| 3 | 0x75cc50 | 0x75cc50 | 1 | 1 |
| 4 | 0x75cc54 | 0x75cc5c | 2 | 2 |
| 5 | 0x75cc60 | 0x75cc60 | 1 | 1 |
| 6 | 0x75cc64 | 0x75cc78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x75cc14\n0x75cc3f"]
    BB1["Block 1\n0x75cc40\n0x75cc43"]
    BB2["Block 2\n0x75cc44\n0x75cc4f"]
    BB3["Block 3\n0x75cc50\n0x75cc53"]
    BB4["Block 4\n0x75cc54\n0x75cc5f"]
    BB5["Block 5\n0x75cc60\n0x75cc63"]
    BB6["Block 6\n0x75cc64\n0x75cc7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75cc14 | 0x75cc3f | 11 |
| 1 | 0x75cc40 | 0x75cc43 | 1 |
| 2 | 0x75cc44 | 0x75cc4f | 3 |
| 3 | 0x75cc50 | 0x75cc53 | 1 |
| 4 | 0x75cc54 | 0x75cc5f | 3 |
| 5 | 0x75cc60 | 0x75cc63 | 1 |
| 6 | 0x75cc64 | 0x75cc7b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCopInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000060, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexCopInCar["~CTaskComplexCopInCar"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexCopInCar -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexCopInCar -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexCopInCar -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexCopInCar -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexCopInCar -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75cc40` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75cc50` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75cc60` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x75cc68` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x75cc78` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883df8` | — | — | INDIRECTION | No | Yes |
| `0x8ff9e8` | — | — | DATA | No | Yes |
| `0x93af58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCopInCar::~CTaskComplexCopInCar | CTaskComplexCopInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCopInCar`

```mermaid
classDiagram
    class CTaskComplexCopInCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pCopVehicle
        CPed * m_pColleague
        CPed * m_pTargetPed
        CTaskTimer m_DriverGetOutTimer
        CTaskComplexCopInCar()
        CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93af40`
