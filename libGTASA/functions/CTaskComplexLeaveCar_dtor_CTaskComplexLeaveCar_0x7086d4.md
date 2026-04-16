# Function: `~CTaskComplexLeaveCar`

> **Qualified Name:** `CTaskComplexLeaveCar::~CTaskComplexLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7086d4` |
| **Signature** | `void ~CTaskComplexLeaveCar(CTaskComplexLeaveCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x7086d4` .. `0x70874f` |

## Function Metadata

**Comment:**

TaskCar.cpp:4756
DWARF DIE: f0a1b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexLeaveCar(CTaskComplexLeaveCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7086d4
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: void ~CTaskComplexLeaveCar(CTaskComplexLeaveCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearGettingOutFlags @ 0x32bf80 | CVehicle
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskUtilityLineUpPedWithCar @ 0x32ad50 | CTaskUtilityLineUpPedWithCar
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4756
   DWARF DIE: f0a1b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexLeaveCar(CTaskComplexLeaveCar * this) */

void __thiscall CTaskComplexLeaveCar::~CTaskComplexLeaveCar(CTaskComplexLeaveCar *this)

{
  CVehicle *this_00;
  CTaskUtilityLineUpPedWithCar *this_01;
  
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CVehicle::ClearGettingOutFlags(this_00,this->m_nDoorFlagsSet);
    this->m_pTargetVehicle->m_nNumGettingIn =
         this->m_pTargetVehicle->m_nNumGettingIn - this->m_nNumGettingInSet;
    CEntity::CleanUpOldReference
              ((CEntity *)this->m_pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
  }
  this_01 = this->m_pTaskUtilityLineUpPedWithCar;
  if (this_01 != (CTaskUtilityLineUpPedWithCar *)0x0) {
    CTaskUtilityLineUpPedWithCar::~CTaskUtilityLineUpPedWithCar(this_01);
    operator_delete(this_01);
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7086f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x10000097, 8)` | Store value to memory address |
| 1 | `0x7086f4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7086f4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7086f4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7086f4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7086f4` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 6 | `0x7086f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 7 | `0x7086f8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7086fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7086fc` | **CBRANCH** | `` | `(ram, 0x708728, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x708700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x708700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x708704` | **CALL** | `` | `(ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 13 | `0x708708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x708708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70870c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x70870c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x708714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x708714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x708718` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer subtraction |
| 20 | `0x70871c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 21 | `0x70871c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x708720` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x708720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x708724` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000009f, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 25 | `0x708724` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x708724` | **CAST** | `(unique, 0x100000a7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 27 | `0x708728` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x708728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70872c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x70872c` | **CBRANCH** | `` | `(ram, 0x708740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x708734` | **CALL** | `` | `(ram, 0x32ad50, 8), (register, 0x40a0, 8)` | Direct function call |
| 32 | `0x70873c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 33 | `0x70874c` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x100000af, 8)` | Direct function call |
| 34 | `0x70874c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x70874c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 209 | 223 | 14 |
| this_01 | (register, 0x40a0, 8) | ? | — | 61 | 69 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 41 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7086d4 | — |
| block_1 | BlockNode | B1 | 0x708700 | — |
| block_2 | BlockNode | B2 | 0x708728 | — |
| block_3 | BlockNode | B3 | 0x708730 | — |
| block_4 | BlockNode | B4 | 0x708740 | — |
| stmt_0 | StmtNode | store | 0x7086f4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7086f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x9363c8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7086f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7086f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7086f4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7086f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000037, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7086f8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7086f8 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7086fc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7086fc | 9 |
| expr_19 | ExprNode | None (ram, 0x708728, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x708700 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x708700 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | call | 0x708704 | 12 |
| expr_25 | ExprNode | None (ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | load | 0x708708 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x708708 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x70870c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70870c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_34 | StmtNode | load | 0x708714 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x708714 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x708718 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | store | 0x70871c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x70871c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5e9, 8) | — | — |
| stmt_44 | StmtNode | load | 0x708720 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x708720 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | call | 0x708724 | 24 |
| expr_49 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000009f, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x708724 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x708724 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a7, 8) (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x708728 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x708728 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70872c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x70872c | 30 |
| expr_61 | ExprNode | None (ram, 0x708740, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x708734 | 31 |
| expr_63 | ExprNode | None (ram, 0x32ad50, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x70873c | 32 |
| expr_65 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x70874c | 33 |
| expr_67 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x100000af, 8) | — | — |
| stmt_68 | StmtNode | return | 0x70874c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70874c | 35 |
| expr_71 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7086f4 | *((unique, 0x1000008f, 8)) = (unique, 0x10000097, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | exact |
| 1 | 0x7086f4 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x9363c8, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x9363c8, 8) | inferred |
| 2 | 0x7086f4 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7086f4 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7086f4 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7086f4 | (unique, 0x10000097, 8) = cast((unique, 0x10000037, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000037, 8) | inferred |
| 6 | 0x7086f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 7 | 0x7086f8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7086fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7086fc | if ((unique, 0x31600, 1)) goto (ram, 0x708728, 1) |  | (ram, 0x708728, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x708700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x708700 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x708704 | (ram, 0x32bf80, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) |  | (ram, 0x32bf80, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 13 | 0x708708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x708708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x70870c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x70870c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 17 | 0x708714 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x708714 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 19 | 0x708718 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | exact |
| 20 | 0x70871c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 21 | 0x70871c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e9, 8) | inferred |
| 22 | 0x708720 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x708720 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x708724 | (ram, 0x32e120, 8)((unique, 0x1000009f, 8), (unique, 0x100000a7, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000009f, 8), (unique, 0x100000a7, 8) | inferred |
| 25 | 0x708724 | (unique, 0x1000009f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x708724 | (unique, 0x100000a7, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000a7, 8) | (register, 0x40a0, 8) | inferred |
| 27 | 0x708728 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x708728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x70872c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x70872c | if ((unique, 0x31600, 1)) goto (ram, 0x708740, 1) |  | (ram, 0x708740, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x708734 | (ram, 0x32ad50, 8)((register, 0x40a0, 8)) |  | (ram, 0x32ad50, 8), (register, 0x40a0, 8) | inferred |
| 32 | 0x70873c | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 33 | 0x70874c | (ram, 0x31e360, 8)((unique, 0x100000af, 8)) |  | (ram, 0x31e360, 8), (unique, 0x100000af, 8) | inferred |
| 34 | 0x70874c | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x70874c | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7086d4\n0x7086fc"]
    BB1["Block 1\n0x708700\n0x708724"]
    BB2["Block 2\n0x708728\n0x70872c"]
    BB3["Block 3\n0x708730\n0x70873c"]
    BB4["Block 4\n0x708740\n0x70874c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7086d4 | 0x7086fc | 0 | 2 |
| 1 | 0x708700 | 0x708724 | 1 | 1 |
| 2 | 0x708728 | 0x70872c | 2 | 2 |
| 3 | 0x708730 | 0x70873c | 1 | 1 |
| 4 | 0x708740 | 0x70874c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7086d4\n0x7086ff"]
    BB1["Block 1\n0x708700\n0x708727"]
    BB2["Block 2\n0x708728\n0x70872f"]
    BB3["Block 3\n0x708730\n0x70873f"]
    BB4["Block 4\n0x708740\n0x70874f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7086d4 | 0x7086ff | 11 |
| 1 | 0x708700 | 0x708727 | 10 |
| 2 | 0x708728 | 0x70872f | 2 |
| 3 | 0x708730 | 0x70873f | 4 |
| 4 | 0x708740 | 0x70874f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008f, 8) |
| call_arg | callee: (ram, 0x32bf80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32ad50, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexLeaveCar["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCar_caller["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCar_caller --> _CTaskComplexLeaveCar
    _CTaskComplexLeaveCar_caller["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCar_caller --> _CTaskComplexLeaveCar
    _CTaskComplexLeaveCar_caller["~CTaskComplexLeaveCar"]
    _CTaskComplexLeaveCar_caller --> _CTaskComplexLeaveCar
    ClearGettingOutFlags_callee["ClearGettingOutFlags"]
    _CTaskComplexLeaveCar -->|"call"| ClearGettingOutFlags_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexLeaveCar -->|"call"| CleanUpOldReference_callee
    _CTaskUtilityLineUpPedWithCar_callee["~CTaskUtilityLineUpPedWithCar"]
    _CTaskComplexLeaveCar -->|"call"| _CTaskUtilityLineUpPedWithCar_callee
    operator_delete_callee["operator.delete"]
    _CTaskComplexLeaveCar -->|"call"| operator_delete_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexLeaveCar -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x3237d0` |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x326190` |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x702b84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearGettingOutFlags` | `CVehicle` | `0x32bf80` | `0x708704` | No | Yes | ClearGettingOutFlags |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x708724` | No | Yes | CleanUpOldReference |
| `~CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x32ad50` | `0x708734` | No | Yes | ~CTaskUtilityLineUpPedWithCar |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x70873c` | No | Yes | operator.delete |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x70874c` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942c98` | — | — | DATA | No | Yes |
| `0x944178` | — | — | DATA | No | Yes |
| `0x3237dc` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | COMPUTED_CALL | Yes | Yes |
| `0x32619c` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | COMPUTED_CALL | Yes | Yes |
| `0x880b68` | — | — | INDIRECTION | No | Yes |
| `0x8f27f0` | — | — | DATA | No | Yes |
| `0x702b94` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x9363c8` | — | — | DATA | No | Yes |
| `0x936a98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
