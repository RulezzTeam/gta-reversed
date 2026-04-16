# Function: `~CTaskComplexCopInCar`

> **Qualified Name:** `CTaskComplexCopInCar::~CTaskComplexCopInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75cbb4` |
| **Signature** | `void ~CTaskComplexCopInCar(CTaskComplexCopInCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCopInCar` |
| **Class** | `CTaskComplexCopInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x75cbb4` .. `0x75cc13` |

## Function Metadata

**Comment:**

TaskPolice.cpp:2482
DWARF DIE: 1051eb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexCopInCar(CTaskComplexCopInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75cbb4
 * Qualified namespace: CTaskComplexCopInCar
 * Class / struct (namespace): CTaskComplexCopInCar
 * Signature: void ~CTaskComplexCopInCar(CTaskComplexCopInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexCopInCar * | CTaskComplexCopInCar
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:2482
   DWARF DIE: 1051eb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexCopInCar(CTaskComplexCopInCar * this) */

void __thiscall CTaskComplexCopInCar::~CTaskComplexCopInCar(CTaskComplexCopInCar *this)

{
  CVehicle *this_00;
  CPed *pCVar1;
  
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75cbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (unique, 0x1000005f, 8)` | Store value to memory address |
| 1 | `0x75cbd4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x93af50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75cbd4` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75cbd4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75cbd4` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75cbd4` | **CAST** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 6 | `0x75cbd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x75cbd8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75cbdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x75cbdc` | **CBRANCH** | `` | `(ram, 0x75cbe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x75cbe0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000067, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 11 | `0x75cbe0` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x75cbe0` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x75cbe8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 14 | `0x75cbe8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75cbec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x75cbec` | **CBRANCH** | `` | `(ram, 0x75cbf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x75cbf0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 18 | `0x75cbf0` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x75cbf0` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x75cbf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 21 | `0x75cbf8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75cbfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x75cbfc` | **CBRANCH** | `` | `(ram, 0x75cc04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x75cc00` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8)` | Direct function call |
| 25 | `0x75cc00` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x75cc00` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x75cc10` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000097, 8)` | Direct function call |
| 28 | `0x75cc10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x75cc10` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 147 | 160 | 13 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 156 | 118 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 45 | 158 | 113 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 154 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCopInCar * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75cbb4 | — |
| block_1 | BlockNode | B1 | 0x75cbe0 | — |
| block_2 | BlockNode | B2 | 0x75cbe4 | — |
| block_3 | BlockNode | B3 | 0x75cbf0 | — |
| block_4 | BlockNode | B4 | 0x75cbf4 | — |
| block_5 | BlockNode | B5 | 0x75cc00 | — |
| block_6 | BlockNode | B6 | 0x75cc04 | — |
| stmt_0 | StmtNode | store | 0x75cbd4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75cbd4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x93af50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75cbd4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75cbd4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75cbd4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75cbd4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000027, 8) | — | — |
| stmt_12 | StmtNode | load | 0x75cbd8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75cbd8 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75cbdc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x75cbdc | 9 |
| expr_19 | ExprNode | None (ram, 0x75cbe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x75cbe0 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75cbe0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75cbe0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x75cbe8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75cbe8 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75cbec | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x75cbec | 16 |
| expr_33 | ExprNode | None (ram, 0x75cbf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x75cbf0 | 17 |
| expr_35 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75cbf0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75cbf0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | load | 0x75cbf8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75cbf8 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75cbfc | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x75cbfc | 23 |
| expr_47 | ExprNode | None (ram, 0x75cc04, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x75cc00 | 24 |
| expr_49 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75cc00 | 25 |
| expr_51 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75cc00 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | call | 0x75cc10 | 27 |
| expr_55 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000097, 8) | — | — |
| stmt_56 | StmtNode | return | 0x75cc10 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75cc10 | 29 |
| expr_59 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75cbd4 | *((unique, 0x10000057, 8)) = (unique, 0x1000005f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (unique, 0x1000005f, 8) | exact |
| 1 | 0x75cbd4 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x93af50, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x93af50, 8) | inferred |
| 2 | 0x75cbd4 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x75cbd4 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75cbd4 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75cbd4 | (unique, 0x1000005f, 8) = cast((unique, 0x10000027, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000027, 8) | inferred |
| 6 | 0x75cbd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x75cbd8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x75cbdc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75cbdc | if ((unique, 0x31600, 1)) goto (ram, 0x75cbe4, 1) |  | (ram, 0x75cbe4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x75cbe0 | (ram, 0x32e120, 8)((unique, 0x10000067, 8), (unique, 0x1000006f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | inferred |
| 11 | 0x75cbe0 | (unique, 0x10000067, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x75cbe0 | (unique, 0x1000006f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x75cbe8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 14 | 0x75cbe8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x75cbec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x75cbec | if ((unique, 0x31600, 1)) goto (ram, 0x75cbf4, 1) |  | (ram, 0x75cbf4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x75cbf0 | (ram, 0x32e120, 8)((unique, 0x10000077, 8), (unique, 0x1000007f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | inferred |
| 18 | 0x75cbf0 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x75cbf0 | (unique, 0x1000007f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x75cbf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 21 | 0x75cbf8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x75cbfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75cbfc | if ((unique, 0x31600, 1)) goto (ram, 0x75cc04, 1) |  | (ram, 0x75cc04, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x75cc00 | (ram, 0x32e120, 8)((unique, 0x10000087, 8), (unique, 0x1000008f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | inferred |
| 25 | 0x75cc00 | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x75cc00 | (unique, 0x1000008f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x75cc10 | (ram, 0x31e360, 8)((unique, 0x10000097, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000097, 8) | inferred |
| 28 | 0x75cc10 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x75cc10 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x75cbb4\n0x75cbdc"]
    BB1["Block 1\n0x75cbe0\n0x75cbe0"]
    BB2["Block 2\n0x75cbe4\n0x75cbec"]
    BB3["Block 3\n0x75cbf0\n0x75cbf0"]
    BB4["Block 4\n0x75cbf4\n0x75cbfc"]
    BB5["Block 5\n0x75cc00\n0x75cc00"]
    BB6["Block 6\n0x75cc04\n0x75cc10"]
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
| 0 | 0x75cbb4 | 0x75cbdc | 0 | 2 |
| 1 | 0x75cbe0 | 0x75cbe0 | 1 | 1 |
| 2 | 0x75cbe4 | 0x75cbec | 2 | 2 |
| 3 | 0x75cbf0 | 0x75cbf0 | 1 | 1 |
| 4 | 0x75cbf4 | 0x75cbfc | 2 | 2 |
| 5 | 0x75cc00 | 0x75cc00 | 1 | 1 |
| 6 | 0x75cc04 | 0x75cc10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x75cbb4\n0x75cbdf"]
    BB1["Block 1\n0x75cbe0\n0x75cbe3"]
    BB2["Block 2\n0x75cbe4\n0x75cbef"]
    BB3["Block 3\n0x75cbf0\n0x75cbf3"]
    BB4["Block 4\n0x75cbf4\n0x75cbff"]
    BB5["Block 5\n0x75cc00\n0x75cc03"]
    BB6["Block 6\n0x75cc04\n0x75cc13"]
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
| 0 | 0x75cbb4 | 0x75cbdf | 11 |
| 1 | 0x75cbe0 | 0x75cbe3 | 1 |
| 2 | 0x75cbe4 | 0x75cbef | 3 |
| 3 | 0x75cbf0 | 0x75cbf3 | 1 |
| 4 | 0x75cbf4 | 0x75cbff | 3 |
| 5 | 0x75cc00 | 0x75cc03 | 1 |
| 6 | 0x75cc04 | 0x75cc13 | 4 |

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
| global_write | addr: (unique, 0x10000057, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75cbe0` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75cbf0` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75cc00` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x75cc10` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883df0` | — | — | INDIRECTION | No | Yes |
| `0x8ff9c8` | — | — | DATA | No | Yes |
| `0x93af50` | — | — | DATA | No | Yes |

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
