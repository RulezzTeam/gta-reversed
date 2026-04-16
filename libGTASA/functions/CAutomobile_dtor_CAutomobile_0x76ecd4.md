# Function: `~CAutomobile`

> **Qualified Name:** `CAutomobile::~CAutomobile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ecd4` |
| **Signature** | `void ~CAutomobile(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x76ecd4` .. `0x76ed3b` |

## Function Metadata

**Comment:**

Automobile.cpp:543
DWARF DIE: 10c9c5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAutomobile(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ecd4
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ~CAutomobile(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: Terminate @ 0x31cee0 | CAEVehicleAudioEntity
 * CALLEE: ~CVehicle @ 0x3256c0 | CVehicle
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:543
   DWARF DIE: 10c9c5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAutomobile(CAutomobile * this) */

void __thiscall CAutomobile::~CAutomobile(CAutomobile *this)

{
  FxSystem_c *this_00;
  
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ece8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x76ece8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76ece8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76ecf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100000c8, 8)` | Store value to memory address |
| 4 | `0x76ecf4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x93bb50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76ecf4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76ecf4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76ecf4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76ecf4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76ecf4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76ecf4` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 11 | `0x76ecf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x76ecf8` | **CBRANCH** | `` | `(ram, 0x76ed04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x76ecfc` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x76ed00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x76ed00` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76ed00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x710, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76ed04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x76ed04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76ed08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x76ed08` | **CBRANCH** | `` | `(ram, 0x76ed14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76ed0c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x76ed10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x76ed10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x76ed14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x76ed14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76ed18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x76ed18` | **CBRANCH** | `` | `(ram, 0x76ed24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x76ed1c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x76ed20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x76ed20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76ed24` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x76ed24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000080, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76ed28` | **CALL** | `` | `(ram, 0x31cee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x76ed38` | **CALL** | `` | `(ram, 0x3256c0, 8), (unique, 0x100000d0, 8)` | Direct function call |
| 35 | `0x76ed38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x76ed38` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 172 | 191 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ecd4 | — |
| block_1 | BlockNode | B1 | 0x76ecfc | — |
| block_2 | BlockNode | B2 | 0x76ed04 | — |
| block_3 | BlockNode | B3 | 0x76ed0c | — |
| block_4 | BlockNode | B4 | 0x76ed14 | — |
| block_5 | BlockNode | B5 | 0x76ed1c | — |
| block_6 | BlockNode | B6 | 0x76ed24 | — |
| stmt_0 | StmtNode | load | 0x76ece8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76ece8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76ece8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8), (const, 0x710, 8) | — | — |
| stmt_6 | StmtNode | store | 0x76ecf4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76ecf4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x93bb50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76ecf4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76ecf4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76ecf4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76ecf4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76ecf4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76ecf4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000030, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76ecf8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x76ecf8 | 12 |
| expr_25 | ExprNode | None (ram, 0x76ed04, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x76ecfc | 13 |
| expr_27 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x76ed00 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76ed00 | 15 |
| expr_31 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76ed00 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x710, 8) | — | — |
| stmt_34 | StmtNode | load | 0x76ed04 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76ed04 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76ed08 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x76ed08 | 20 |
| expr_41 | ExprNode | None (ram, 0x76ed14, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x76ed0c | 21 |
| expr_43 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x76ed10 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76ed10 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x76ed14 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76ed14 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76ed18 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x76ed18 | 27 |
| expr_55 | ExprNode | None (ram, 0x76ed24, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x76ed1c | 28 |
| expr_57 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x76ed20 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76ed20 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76ed24 | 31 |
| expr_63 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76ed24 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000080, 8), (const, 0x198, 8) | — | — |
| stmt_66 | StmtNode | call | 0x76ed28 | 33 |
| expr_67 | ExprNode | None (ram, 0x31cee0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | call | 0x76ed38 | 34 |
| expr_69 | ExprNode | None (ram, 0x3256c0, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x76ed38 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76ed38 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ece8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x76ece8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x76ece8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8), (const, 0x710, 8) | inferred |
| 3 | 0x76ecf4 | *((unique, 0x100000c0, 8)) = (unique, 0x100000c8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x100000c8, 8) | exact |
| 4 | 0x76ecf4 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb50, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x93bb50, 8) | inferred |
| 5 | 0x76ecf4 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x76ecf4 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x76ecf4 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76ecf4 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76ecf4 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x76ecf4 | (unique, 0x100000c8, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000030, 8) | inferred |
| 11 | 0x76ecf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x76ecf8 | if ((unique, 0x31600, 1)) goto (ram, 0x76ed04, 1) |  | (ram, 0x76ed04, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x76ecfc | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x76ed00 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x76ed00 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x76ed00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x710, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x710, 8) | inferred |
| 17 | 0x76ed04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x76ed04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 19 | 0x76ed08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x76ed08 | if ((unique, 0x31600, 1)) goto (ram, 0x76ed14, 1) |  | (ram, 0x76ed14, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x76ed0c | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x76ed10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x76ed10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 24 | 0x76ed14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x76ed14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 26 | 0x76ed18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x76ed18 | if ((unique, 0x31600, 1)) goto (ram, 0x76ed24, 1) |  | (ram, 0x76ed24, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x76ed1c | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x76ed20 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x76ed20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 31 | 0x76ed24 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x76ed24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000080, 8), (const, 0x198, 8) | inferred |
| 33 | 0x76ed28 | (ram, 0x31cee0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cee0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x76ed38 | (ram, 0x3256c0, 8)((unique, 0x100000d0, 8)) |  | (ram, 0x3256c0, 8), (unique, 0x100000d0, 8) | inferred |
| 35 | 0x76ed38 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x76ed38 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x76ecd4\n0x76ecf8"]
    BB1["Block 1\n0x76ecfc\n0x76ed00"]
    BB2["Block 2\n0x76ed04\n0x76ed08"]
    BB3["Block 3\n0x76ed0c\n0x76ed10"]
    BB4["Block 4\n0x76ed14\n0x76ed18"]
    BB5["Block 5\n0x76ed1c\n0x76ed20"]
    BB6["Block 6\n0x76ed24\n0x76ed38"]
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
| 0 | 0x76ecd4 | 0x76ecf8 | 0 | 2 |
| 1 | 0x76ecfc | 0x76ed00 | 1 | 1 |
| 2 | 0x76ed04 | 0x76ed08 | 2 | 2 |
| 3 | 0x76ed0c | 0x76ed10 | 1 | 1 |
| 4 | 0x76ed14 | 0x76ed18 | 2 | 2 |
| 5 | 0x76ed1c | 0x76ed20 | 1 | 1 |
| 6 | 0x76ed24 | 0x76ed38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x76ecd4\n0x76ecfb"]
    BB1["Block 1\n0x76ecfc\n0x76ed03"]
    BB2["Block 2\n0x76ed04\n0x76ed0b"]
    BB3["Block 3\n0x76ed0c\n0x76ed13"]
    BB4["Block 4\n0x76ed14\n0x76ed1b"]
    BB5["Block 5\n0x76ed1c\n0x76ed23"]
    BB6["Block 6\n0x76ed24\n0x76ed3b"]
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
| 0 | 0x76ecd4 | 0x76ecfb | 10 |
| 1 | 0x76ecfc | 0x76ed03 | 2 |
| 2 | 0x76ed04 | 0x76ed0b | 2 |
| 3 | 0x76ed0c | 0x76ed13 | 2 |
| 4 | 0x76ed14 | 0x76ed1b | 2 |
| 5 | 0x76ed1c | 0x76ed23 | 2 |
| 6 | 0x76ed24 | 0x76ed3b | 6 |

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
| global_write | addr: (unique, 0x100000c0, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cee0, 8) |
| call_arg | callee: (ram, 0x3256c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAutomobile["~CAutomobile"]
    _CAutomobile_caller["~CAutomobile"]
    _CAutomobile_caller --> _CAutomobile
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAutomobile` | `CAutomobile` | `0x32e520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x76ecfc` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x76ed0c` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x76ed1c` | No | Yes | Kill |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` | `0x76ed28` | No | Yes | Terminate |
| `~CVehicle` | `CVehicle` | `0x3256c0` | `0x76ed38` | No | Yes | ~CVehicle |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948340` | — | — | DATA | No | Yes |
| `0x32e52c` | CAutomobile::~CAutomobile | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884870` | — | — | INDIRECTION | No | Yes |
| `0x9025d8` | — | — | DATA | No | Yes |
| `0x93bb50` | — | — | DATA | No | Yes |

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
