# Function: `~CBoat`

> **Qualified Name:** `CBoat::~CBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78cec8` |
| **Signature** | `void ~CBoat(CBoat * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x78cec8` .. `0x78cf37` |

## Function Metadata

**Comment:**

boat.cpp:222
DWARF DIE: 110eade
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CBoat(CBoat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78cec8
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void ~CBoat(CBoat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: Terminate @ 0x31cee0 | CAEVehicleAudioEntity
 * CALLEE: ~CVehicle @ 0x3256c0 | CVehicle
 * CALLEE: operator_delete @ 0x329c90 | CVehicle
 * TYPE: CBoat * | CBoat
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:222
   DWARF DIE: 110eade
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CBoat(CBoat * this) */

void __thiscall CBoat::~CBoat(CBoat *this)

{
  FxSystem_c *this_00;
  
                    /* Begin: inline void ~CBoat(CBoat * this) */
  this_00 = (this->super_CVehicle).m_fxSysEngFire;
  (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CBoat_0093c2a0;
  if (this_00 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this_00);
    (this->super_CVehicle).m_fxSysEngFire = (FxSystem_c *)0x0;
  }
  if (this->m_fxSysProp[0] != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_fxSysProp[0]);
    this->m_fxSysProp[0] = (FxSystem_c *)0x0;
  }
  if (this->m_fxSysProp[1] != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_fxSysProp[1]);
    this->m_fxSysProp[1] = (FxSystem_c *)0x0;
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
| 0 | `0x78cedc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x78cedc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78cedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000041, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78cee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000f1, 8)` | Store value to memory address |
| 4 | `0x78cee8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x93c2a0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x78cee8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78cee8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78cee8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78cee8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78cee8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78cee8` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 11 | `0x78ceec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x78ceec` | **CBRANCH** | `` | `(ram, 0x78cef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x78cef0` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x78cef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x78cef4` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x78cef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x78cef8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x78cef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78cefc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x78cefc` | **CBRANCH** | `` | `(ram, 0x78cf08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x78cf00` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x78cf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x78cf04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x78cf08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x78cf08` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x78cf08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x78cf0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x78cf0c` | **CBRANCH** | `` | `(ram, 0x78cf18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x78cf10` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x78cf14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x78cf14` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x78cf14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x78cf18` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x78cf18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000099, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x78cf1c` | **CALL** | `` | `(ram, 0x31cee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x78cf24` | **CALL** | `` | `(ram, 0x3256c0, 8), (unique, 0x100000f9, 8)` | Direct function call |
| 37 | `0x78cf24` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x78cf34` | **CALL** | `` | `(ram, 0x329c90, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x78cf34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 209 | 131 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 13

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78cec8 | — |
| block_1 | BlockNode | B1 | 0x78cef0 | — |
| block_2 | BlockNode | B2 | 0x78cef8 | — |
| block_3 | BlockNode | B3 | 0x78cf00 | — |
| block_4 | BlockNode | B4 | 0x78cf08 | — |
| block_5 | BlockNode | B5 | 0x78cf10 | — |
| block_6 | BlockNode | B6 | 0x78cf18 | — |
| stmt_0 | StmtNode | load | 0x78cedc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78cedc | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78cedc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000041, 8), (const, 0x710, 8) | — | — |
| stmt_6 | StmtNode | store | 0x78cee8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78cee8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x93c2a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78cee8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78cee8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78cee8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78cee8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78cee8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78cee8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000039, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78ceec | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x78ceec | 12 |
| expr_25 | ExprNode | None (ram, 0x78cef8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x78cef0 | 13 |
| expr_27 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x78cef4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78cef4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78cef4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8), (const, 0x710, 8) | — | — |
| stmt_34 | StmtNode | load | 0x78cef8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78cef8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x818, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78cefc | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x78cefc | 20 |
| expr_41 | ExprNode | None (ram, 0x78cf08, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x78cf00 | 21 |
| expr_43 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x78cf04 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78cf04 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x818, 8) | — | — |
| stmt_48 | StmtNode | load | 0x78cf08 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78cf08 | 25 |
| expr_51 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x818, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78cf08 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78cf0c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x78cf0c | 28 |
| expr_57 | ExprNode | None (ram, 0x78cf18, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x78cf10 | 29 |
| expr_59 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x78cf14 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78cf14 | 31 |
| expr_63 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x818, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x78cf14 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78cf18 | 33 |
| expr_67 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78cf18 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000099, 8), (const, 0x198, 8) | — | — |
| stmt_70 | StmtNode | call | 0x78cf1c | 35 |
| expr_71 | ExprNode | None (ram, 0x31cee0, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | call | 0x78cf24 | 36 |
| expr_73 | ExprNode | None (ram, 0x3256c0, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x78cf24 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x78cf34 | 38 |
| expr_77 | ExprNode | None (ram, 0x329c90, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x78cf34 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78cedc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x78cedc | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x78cedc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x10000041, 8), (const, 0x710, 8) | inferred |
| 3 | 0x78cee8 | *((unique, 0x100000e9, 8)) = (unique, 0x100000f1, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000f1, 8) | exact |
| 4 | 0x78cee8 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x93c2a0, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x93c2a0, 8) | inferred |
| 5 | 0x78cee8 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x78cee8 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78cee8 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78cee8 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 9 | 0x78cee8 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78cee8 | (unique, 0x100000f1, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000039, 8) | inferred |
| 11 | 0x78ceec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x78ceec | if ((unique, 0x31600, 1)) goto (ram, 0x78cef8, 1) |  | (ram, 0x78cef8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x78cef0 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x78cef4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x78cef4 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x78cef4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8), (const, 0x710, 8) | inferred |
| 17 | 0x78cef8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x78cef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x818, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x818, 8) | inferred |
| 19 | 0x78cefc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x78cefc | if ((unique, 0x31600, 1)) goto (ram, 0x78cf08, 1) |  | (ram, 0x78cf08, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x78cf00 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x78cf04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x78cf04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x818, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x818, 8) | inferred |
| 24 | 0x78cf08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x78cf08 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x818, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x818, 8) | inferred |
| 26 | 0x78cf08 | (unique, 0xc200, 8) = ptradd((unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x78cf0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x78cf0c | if ((unique, 0x31600, 1)) goto (ram, 0x78cf18, 1) |  | (ram, 0x78cf18, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x78cf10 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x78cf14 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x78cf14 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x818, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x818, 8) | inferred |
| 32 | 0x78cf14 | (unique, 0xc200, 8) = ptradd((unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x78cf18 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x78cf18 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000099, 8), (const, 0x198, 8) | inferred |
| 35 | 0x78cf1c | (ram, 0x31cee0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cee0, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x78cf24 | (ram, 0x3256c0, 8)((unique, 0x100000f9, 8)) |  | (ram, 0x3256c0, 8), (unique, 0x100000f9, 8) | inferred |
| 37 | 0x78cf24 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x78cf34 | (ram, 0x329c90, 8)((register, 0x4000, 8)) |  | (ram, 0x329c90, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x78cf34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x78cec8\n0x78ceec"]
    BB1["Block 1\n0x78cef0\n0x78cef4"]
    BB2["Block 2\n0x78cef8\n0x78cefc"]
    BB3["Block 3\n0x78cf00\n0x78cf04"]
    BB4["Block 4\n0x78cf08\n0x78cf0c"]
    BB5["Block 5\n0x78cf10\n0x78cf14"]
    BB6["Block 6\n0x78cf18\n0x78cf34"]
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
| 0 | 0x78cec8 | 0x78ceec | 0 | 2 |
| 1 | 0x78cef0 | 0x78cef4 | 1 | 1 |
| 2 | 0x78cef8 | 0x78cefc | 2 | 2 |
| 3 | 0x78cf00 | 0x78cf04 | 1 | 1 |
| 4 | 0x78cf08 | 0x78cf0c | 2 | 2 |
| 5 | 0x78cf10 | 0x78cf14 | 1 | 1 |
| 6 | 0x78cf18 | 0x78cf34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x78cec8\n0x78ceef"]
    BB1["Block 1\n0x78cef0\n0x78cef7"]
    BB2["Block 2\n0x78cef8\n0x78ceff"]
    BB3["Block 3\n0x78cf00\n0x78cf07"]
    BB4["Block 4\n0x78cf08\n0x78cf0f"]
    BB5["Block 5\n0x78cf10\n0x78cf17"]
    BB6["Block 6\n0x78cf18\n0x78cf37"]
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
| 0 | 0x78cec8 | 0x78ceef | 10 |
| 1 | 0x78cef0 | 0x78cef7 | 2 |
| 2 | 0x78cef8 | 0x78ceff | 2 |
| 3 | 0x78cf00 | 0x78cf07 | 2 |
| 4 | 0x78cf08 | 0x78cf0f | 2 |
| 5 | 0x78cf10 | 0x78cf17 | 2 |
| 6 | 0x78cf18 | 0x78cf37 | 8 |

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
| parameter | this | CBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e9, 8) |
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
    _CBoat["~CBoat"]
    Kill_callee["Kill"]
    _CBoat -->|"call"| Kill_callee
    Kill_callee["Kill"]
    _CBoat -->|"call"| Kill_callee
    Kill_callee["Kill"]
    _CBoat -->|"call"| Kill_callee
    Terminate_callee["Terminate"]
    _CBoat -->|"call"| Terminate_callee
    _CVehicle_callee["~CVehicle"]
    _CBoat -->|"call"| _CVehicle_callee
    operator_delete_callee["operator_delete"]
    _CBoat -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x78cef0` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x78cf00` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x78cf10` | No | Yes | Kill |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` | `0x78cf1c` | No | Yes | Terminate |
| `~CVehicle` | `CVehicle` | `0x3256c0` | `0x78cf24` | No | Yes | ~CVehicle |
| `operator_delete` | `CVehicle` | `0x329c90` | `0x78cf34` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ea8` | — | — | INDIRECTION | No | Yes |
| `0x9042a0` | — | — | DATA | No | Yes |
| `0x93c2a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBoat::~CBoat | CBoat | WRITE | Yes | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
