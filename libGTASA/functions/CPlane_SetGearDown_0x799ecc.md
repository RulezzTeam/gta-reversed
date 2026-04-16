# Function: `SetGearDown`

> **Qualified Name:** `CPlane::SetGearDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x799ecc` |
| **Signature** | `void SetGearDown(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x799ecc` .. `0x799efb` |

## Function Metadata

**Comment:**

Planes.cpp:1784
DWARF DIE: 1165a0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetGearDown(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x799ecc
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void SetGearDown(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlane * | CPlane
 * TYPE: tHandlingData * | tHandlingData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1784
   DWARF DIE: 1165a0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetGearDown(CPlane * this) */

void __thiscall CPlane::SetGearDown(CPlane *this)

{
  tHandlingData *ptVar1;
  
  ptVar1 = (this->super_CAutomobile).super_CVehicle.pHandling;
  this->m_fLGearAngle = 0.0;
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fAirResistance =
       (ptVar1->fDragCoeff * 0.5) / 1000.0;
  (this->super_CAutomobile).Damage.m_Wheel[0] = '\0';
  (this->super_CAutomobile).Damage.m_Wheel[1] = '\0';
  (this->super_CAutomobile).Damage.m_Wheel[2] = '\0';
  (this->super_CAutomobile).Damage.m_Wheel[3] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x799ecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x799ecc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x799ecc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x799ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x799ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x799ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x799edc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x799edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x799ee8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 9 | `0x799eec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 10 | `0x799ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x799ef0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x799ef0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x799ef0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x799ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x799ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x799ef4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x799ef4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x799ef4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x799ef4` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x799ef4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x799ef4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x799ef4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x799ef4` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x799ef4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x799ef4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x799ef4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x799ef4` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x799ef4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x799ef4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x799ef4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x799ef4` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x799ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x799ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x799ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x799ef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 47 | 78 | 31 |
| ptVar1 | (register, 0x4040, 8) | ? | — | 1 | 50 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlane * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x799ecc | — |
| stmt_0 | StmtNode | load | 0x799ecc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x799ecc | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x799ecc | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x799ecc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x4a8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x799ed0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x799ed0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x799edc | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x799edc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x799ee8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x799eec | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x799ef0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x799ef0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x799ef0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x799ef0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x799ef0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0xbc, 8) | — | — |
| stmt_30 | StmtNode | store | 0x799ef4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x799ef4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x799ef4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x758, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x799ef4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x799ef4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x799ef4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x799ef4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x758, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x799ef4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x799ef4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x799ef4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x799ef4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x758, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x799ef4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x5, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x799ef4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x799ef4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x799ef4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x758, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x799ef4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x799ef4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | store | 0x799ef4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x799ef4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x799ef4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | return | 0x799ef8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x799ecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x799ecc | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x799ecc | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x799ecc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x4a8, 8) | inferred |
| 4 | 0x799ed0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 5 | 0x799ed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0c, 8) | inferred |
| 6 | 0x799edc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x799edc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 8 | 0x799ee8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 9 | 0x799eec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 10 | 0x799ef0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x799ef0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x799ef0 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 13 | 0x799ef0 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 14 | 0x799ef0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0xbc, 8) | inferred |
| 15 | 0x799ef4 | *((unique, 0x100000b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | exact |
| 16 | 0x799ef4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x799ef4 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x758, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x758, 8) | inferred |
| 18 | 0x799ef4 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x5, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x5, 8) | inferred |
| 19 | 0x799ef4 | (unique, 0x100000b0, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 20 | 0x799ef4 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x799ef4 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x758, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x758, 8) | inferred |
| 22 | 0x799ef4 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x5, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x5, 8) | inferred |
| 23 | 0x799ef4 | (unique, 0x100000d0, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 24 | 0x799ef4 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x799ef4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x758, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x758, 8) | inferred |
| 26 | 0x799ef4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x5, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x5, 8) | inferred |
| 27 | 0x799ef4 | (unique, 0x100000f0, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 28 | 0x799ef4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x799ef4 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x758, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x758, 8) | inferred |
| 30 | 0x799ef4 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x5, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x5, 8) | inferred |
| 31 | 0x799ef4 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 32 | 0x799ef4 | *((unique, 0x100000d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | exact |
| 33 | 0x799ef4 | *((unique, 0x100000f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1) | exact |
| 34 | 0x799ef4 | *((unique, 0x10000110, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 1) | exact |
| 35 | 0x799ef8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x799ecc\n0x799ef8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x799ecc | 0x799ef8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x799ecc\n0x799efb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x799ecc | 0x799efb | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGearDown["SetGearDown"]
    SetGearDown_caller["SetGearDown"]
    SetGearDown_caller --> SetGearDown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGearDown` | `CPlane` | `0x3221b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942188` | — | — | DATA | No | Yes |
| `0x3221bc` | CPlane::SetGearDown | CPlane | COMPUTED_CALL | Yes | Yes |
| `0x8853e0` | — | — | INDIRECTION | No | Yes |
| `0x905760` | — | — | DATA | No | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
