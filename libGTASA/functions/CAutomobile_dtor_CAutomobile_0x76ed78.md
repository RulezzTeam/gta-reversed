# Function: `~CAutomobile`

> **Qualified Name:** `CAutomobile::~CAutomobile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ed78` |
| **Signature** | `void ~CAutomobile(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x76ed78` .. `0x76ede7` |

## Function Metadata

**Comment:**

Automobile.cpp:543
DWARF DIE: 10c9cdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAutomobile(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ed78
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ~CAutomobile(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: Terminate @ 0x31cee0 | CAEVehicleAudioEntity
 * CALLEE: ~CVehicle @ 0x3256c0 | CVehicle
 * CALLEE: operator_delete @ 0x329c90 | CVehicle
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:543
   DWARF DIE: 10c9cdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAutomobile(CAutomobile * this) */

void __thiscall CAutomobile::~CAutomobile(CAutomobile *this)

{
  FxSystem_c *this_00;
  
                    /* Begin: inline void ~CAutomobile(CAutomobile * this) */
  this_00 = (this->super_CVehicle).m_fxSysEngFire;
  (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CAutomobile_0093bb50;
  if (this_00 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this_00);
    (this->super_CVehicle).m_fxSysEngFire = (FxSystem_c *)0x0;
  }
                    /* Begin: inline void StopNitroEffect(CAutomobile * this) */
  if (this->m_pFxSysNitro1 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_pFxSysNitro1);
    this->m_pFxSysNitro1 = (FxSystem_c *)0x0;
  }
  if (this->m_pFxSysNitro2 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_pFxSysNitro2);
    this->m_pFxSysNitro2 = (FxSystem_c *)0x0;
  }
  CAEVehicleAudioEntity::Terminate(&(this->super_CVehicle).m_VehicleAudioEntity);
  CVehicle::~CVehicle(&this->super_CVehicle);
  CVehicle::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ed8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x76ed8c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76ed8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76ed98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x100000d1, 8)` | Store value to memory address |
| 4 | `0x76ed98` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x93bb50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76ed98` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76ed98` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76ed98` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76ed98` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76ed98` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76ed98` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 11 | `0x76ed9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x76ed9c` | **CBRANCH** | `` | `(ram, 0x76eda8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x76eda0` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x76eda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x76eda4` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76eda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76eda8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x76eda8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76edac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x76edac` | **CBRANCH** | `` | `(ram, 0x76edb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76edb0` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x76edb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x76edb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x76edb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x76edb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76edbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x76edbc` | **CBRANCH** | `` | `(ram, 0x76edc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x76edc0` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x76edc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x76edc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76edc8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x76edc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000089, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76edcc` | **CALL** | `` | `(ram, 0x31cee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x76edd4` | **CALL** | `` | `(ram, 0x3256c0, 8), (unique, 0x100000d9, 8)` | Direct function call |
| 35 | `0x76edd4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x76ede4` | **CALL** | `` | `(ram, 0x329c90, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x76ede4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |
| this | (register, 0x4000, 8) | ? | — | 78 | 205 | 127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 13

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ed78 | — |
| block_1 | BlockNode | B1 | 0x76eda0 | — |
| block_2 | BlockNode | B2 | 0x76eda8 | — |
| block_3 | BlockNode | B3 | 0x76edb0 | — |
| block_4 | BlockNode | B4 | 0x76edb8 | — |
| block_5 | BlockNode | B5 | 0x76edc0 | — |
| block_6 | BlockNode | B6 | 0x76edc8 | — |
| stmt_0 | StmtNode | load | 0x76ed8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76ed8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76ed8c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8), (const, 0x710, 8) | — | — |
| stmt_6 | StmtNode | store | 0x76ed98 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76ed98 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x93bb50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76ed98 | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76ed98 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76ed98 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76ed98 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76ed98 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76ed98 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000039, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76ed9c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x76ed9c | 12 |
| expr_25 | ExprNode | None (ram, 0x76eda8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x76eda0 | 13 |
| expr_27 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x76eda4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76eda4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76eda4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8), (const, 0x710, 8) | — | — |
| stmt_34 | StmtNode | load | 0x76eda8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76eda8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76edac | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x76edac | 20 |
| expr_41 | ExprNode | None (ram, 0x76edb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x76edb0 | 21 |
| expr_43 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x76edb4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76edb4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x76edb8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76edb8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76edbc | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x76edbc | 27 |
| expr_55 | ExprNode | None (ram, 0x76edc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x76edc0 | 28 |
| expr_57 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x76edc4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76edc4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76edc8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76edc8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000089, 8), (const, 0x198, 8) | — | — |
| stmt_66 | StmtNode | call | 0x76edcc | 33 |
| expr_67 | ExprNode | None (ram, 0x31cee0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | call | 0x76edd4 | 34 |
| expr_69 | ExprNode | None (ram, 0x3256c0, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76edd4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x76ede4 | 36 |
| expr_73 | ExprNode | None (ram, 0x329c90, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x76ede4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ed8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x76ed8c | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x76ed8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8), (const, 0x710, 8) | inferred |
| 3 | 0x76ed98 | *((unique, 0x100000c9, 8)) = (unique, 0x100000d1, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (unique, 0x100000d1, 8) | exact |
| 4 | 0x76ed98 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb50, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x93bb50, 8) | inferred |
| 5 | 0x76ed98 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x76ed98 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 7 | 0x76ed98 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76ed98 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76ed98 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 10 | 0x76ed98 | (unique, 0x100000d1, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000039, 8) | inferred |
| 11 | 0x76ed9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x76ed9c | if ((unique, 0x31600, 1)) goto (ram, 0x76eda8, 1) |  | (ram, 0x76eda8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x76eda0 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x76eda4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x76eda4 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x76eda4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8), (const, 0x710, 8) | inferred |
| 17 | 0x76eda8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x76eda8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 19 | 0x76edac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76edac | if ((unique, 0x31600, 1)) goto (ram, 0x76edb8, 1) |  | (ram, 0x76edb8, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x76edb0 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x76edb4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x76edb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 24 | 0x76edb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x76edb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 26 | 0x76edbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x76edbc | if ((unique, 0x31600, 1)) goto (ram, 0x76edc8, 1) |  | (ram, 0x76edc8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x76edc0 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x76edc4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x76edc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 31 | 0x76edc8 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x76edc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000089, 8), (const, 0x198, 8) | inferred |
| 33 | 0x76edcc | (ram, 0x31cee0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cee0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x76edd4 | (ram, 0x3256c0, 8)((unique, 0x100000d9, 8)) |  | (ram, 0x3256c0, 8), (unique, 0x100000d9, 8) | inferred |
| 35 | 0x76edd4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x76ede4 | (ram, 0x329c90, 8)((register, 0x4000, 8)) |  | (ram, 0x329c90, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x76ede4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x76ed78\n0x76ed9c"]
    BB1["Block 1\n0x76eda0\n0x76eda4"]
    BB2["Block 2\n0x76eda8\n0x76edac"]
    BB3["Block 3\n0x76edb0\n0x76edb4"]
    BB4["Block 4\n0x76edb8\n0x76edbc"]
    BB5["Block 5\n0x76edc0\n0x76edc4"]
    BB6["Block 6\n0x76edc8\n0x76ede4"]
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
| 0 | 0x76ed78 | 0x76ed9c | 0 | 2 |
| 1 | 0x76eda0 | 0x76eda4 | 1 | 1 |
| 2 | 0x76eda8 | 0x76edac | 2 | 2 |
| 3 | 0x76edb0 | 0x76edb4 | 1 | 1 |
| 4 | 0x76edb8 | 0x76edbc | 2 | 2 |
| 5 | 0x76edc0 | 0x76edc4 | 1 | 1 |
| 6 | 0x76edc8 | 0x76ede4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x76ed78\n0x76ed9f"]
    BB1["Block 1\n0x76eda0\n0x76eda7"]
    BB2["Block 2\n0x76eda8\n0x76edaf"]
    BB3["Block 3\n0x76edb0\n0x76edb7"]
    BB4["Block 4\n0x76edb8\n0x76edbf"]
    BB5["Block 5\n0x76edc0\n0x76edc7"]
    BB6["Block 6\n0x76edc8\n0x76ede7"]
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
| 0 | 0x76ed78 | 0x76ed9f | 10 |
| 1 | 0x76eda0 | 0x76eda7 | 2 |
| 2 | 0x76eda8 | 0x76edaf | 2 |
| 3 | 0x76edb0 | 0x76edb7 | 2 |
| 4 | 0x76edb8 | 0x76edbf | 2 |
| 5 | 0x76edc0 | 0x76edc7 | 2 |
| 6 | 0x76edc8 | 0x76ede7 | 8 |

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
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c9, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cee0, 8) |
| call_arg | callee: (ram, 0x3256c0, 8) |
| call_arg | callee: (ram, 0x329c90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAutomobile["~CAutomobile"]
    Kill_callee["Kill"]
    _CAutomobile -->|"call"| Kill_callee
    Kill_callee["Kill"]
    _CAutomobile -->|"call"| Kill_callee
    Kill_callee["Kill"]
    _CAutomobile -->|"call"| Kill_callee
    Terminate_callee["Terminate"]
    _CAutomobile -->|"call"| Terminate_callee
    _CVehicle_callee["~CVehicle"]
    _CAutomobile -->|"call"| _CVehicle_callee
    operator_delete_callee["operator_delete"]
    _CAutomobile -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x76eda0` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x76edb0` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x76edc0` | No | Yes | Kill |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` | `0x76edcc` | No | Yes | Terminate |
| `~CVehicle` | `CVehicle` | `0x3256c0` | `0x76edd4` | No | Yes | ~CVehicle |
| `operator_delete` | `CVehicle` | `0x329c90` | `0x76ede4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884880` | — | — | INDIRECTION | No | Yes |
| `0x902618` | — | — | DATA | No | Yes |
| `0x93bb58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::~CAutomobile | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
