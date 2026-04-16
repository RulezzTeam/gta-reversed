# Function: `ShouldLoadSunbatheAnims`

> **Qualified Name:** `CTaskComplexSunbathe::ShouldLoadSunbatheAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f364c` |
| **Signature** | `bool ShouldLoadSunbatheAnims(CTaskComplexSunbathe * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6f364c` .. `0x6f36bb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2981
DWARF DIE: edb9c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ShouldLoadSunbatheAnims(CTaskComplexSunbathe * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f364c
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: bool ShouldLoadSunbatheAnims(CTaskComplexSunbathe * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:2981
   DWARF DIE: edb9c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ShouldLoadSunbatheAnims(CTaskComplexSunbathe * this) */

bool __thiscall CTaskComplexSunbathe::ShouldLoadSunbatheAnims(CTaskComplexSunbathe *this)

{
  CVehicle *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar1 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((pCVar1 != (CVehicle *)0x0 &&
       ((undefined1  [16])((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags &
       (undefined1  [16])0x100) != (undefined1  [16])0x0) &&
     (fVar2 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
     fVar3 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
     fVar4 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
     0.040000003 < fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4)) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f365c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6f3668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 2 | `0x6f3668` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f3668` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6f3668` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f366c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f366c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000036, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f3670` | **LOAD** | `(unique, 0x100000fe, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 8 | `0x6f3674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6f3674` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f3674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000046, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f3678` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x1000010e, 16), (const, 0x100, 16)` | Bitwise AND |
| 12 | `0x6f3678` | **CAST** | `(unique, 0x1000010e, 16)` | `(unique, 0x100000fe, 16)` | Type cast without changing bit representation |
| 13 | `0x6f367c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6f3680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 15 | `0x6f3684` | **CBRANCH** | `` | `(ram, 0x6f36b4, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f3684` | **BOOL_AND** | `(unique, 0x10000017, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 17 | `0x6f3688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 18 | `0x6f3688` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x6f3688` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f3688` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f3688` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f3688` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f3688` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000056, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f3688` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000006e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f3688` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f3688` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f368c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x6f368c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f368c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000007e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f368c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f368c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f3698` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x6f369c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x6f369c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x6f36a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x6f36a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x6f36a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d23d70b, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 38 | `0x6f36a8` | **CBRANCH** | `` | `(ram, 0x6f36b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6f36b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x6f36b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x6f36b0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 42 | `0x6f36b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x6f36b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x6f36b8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5040, 4) | ? | — | 75 | 94 | 19 |
| fVar2 | (register, 0x5000, 4) | ? | — | 63 | 92 | 29 |
| fVar3 | (register, 0x5020, 4) | ? | — | 69 | 87 | 18 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (register, 0x4040, 8) | ? | — | 26 | 201 | 175 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSunbathe * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f364c | — |
| block_1 | BlockNode | B1 | 0x6f3688 | — |
| block_2 | BlockNode | B2 | 0x6f36ac | — |
| block_3 | BlockNode | B3 | 0x6f36b4 | — |
| stmt_0 | StmtNode | assignment | 0x6f365c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x6f3668 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f3668 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f3668 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x6f3668 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f366c | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f366c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000036, 8), (const, 0x584, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f3670 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fe, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6f3674 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f3674 | 9 |
| expr_19 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f3674 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000046, 8), (const, 0x708, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f3678 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x1000010e, 16), (const, 0x100, 16) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f3678 | 12 |
| expr_25 | ExprNode | (unique, 0x1000010e, 16) (unique, 0x100000fe, 16) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f367c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f3680 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 16) | — | — |
| stmt_30 | StmtNode | branch | 0x6f3684 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f36b4, 1), (unique, 0x10000017, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f3684 | 16 |
| expr_33 | ExprNode | (unique, 0x10000017, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6f3688 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f3688 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f3688 | 19 |
| expr_39 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f3688 | 20 |
| expr_41 | ExprNode | (unique, 0x10000066, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f3688 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f3688 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f3688 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000056, 8), (const, 0x68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f3688 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000006e, 8), (const, 0x68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f3688 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f3688 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ce, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6f368c | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f368c | 28 |
| expr_57 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f368c | 29 |
| expr_59 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000007e, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f368c | 30 |
| expr_61 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f368c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f3698 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f369c | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f369c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f36a0 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f36a0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f36a8 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d23d70b, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6f36a8 | 38 |
| expr_77 | ExprNode | None (ram, 0x6f36b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | return | 0x6f36b0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f36b0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f36b0 | 41 |
| expr_83 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_84 | StmtNode | return | 0x6f36b8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f36b8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f36b8 | 44 |
| expr_89 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f365c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x6f3668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 2 | 0x6f3668 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x6f3668 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x6f3668 | (unique, 0x1000002e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f366c | (unique, 0x10000036, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f366c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000036, 8), (const, 0x584, 8) | inferred |
| 7 | 0x6f3670 | (unique, 0x100000fe, 16) = *((const, 0x1b1, 4)) | (unique, 0x100000fe, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 8 | 0x6f3674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6f3674 | (unique, 0x10000046, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f3674 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000046, 8), (const, 0x708, 8) | inferred |
| 11 | 0x6f3678 | (register, 0x4048, 8) = int_and((unique, 0x1000010e, 16), (const, 0x100, 16)) | (register, 0x4048, 8) | (unique, 0x1000010e, 16), (const, 0x100, 16) | inferred |
| 12 | 0x6f3678 | (unique, 0x1000010e, 16) = cast((unique, 0x100000fe, 16)) | (unique, 0x1000010e, 16) | (unique, 0x100000fe, 16) | inferred |
| 13 | 0x6f367c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f3680 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 16) | inferred |
| 15 | 0x6f3684 | if ((unique, 0x10000017, 1)) goto (ram, 0x6f36b4, 1) |  | (ram, 0x6f36b4, 1), (unique, 0x10000017, 1) | inferred |
| 16 | 0x6f3684 | (unique, 0x10000017, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000017, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6f3688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 18 | 0x6f3688 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x6f3688 | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f3688 | (unique, 0x10000066, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f3688 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f3688 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f3688 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000056, 8), (const, 0x68, 8) | inferred |
| 24 | 0x6f3688 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x68, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000006e, 8), (const, 0x68, 8) | inferred |
| 25 | 0x6f3688 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f3688 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6f368c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x6f368c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6f368c | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x68, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000007e, 8), (const, 0x68, 8) | inferred |
| 30 | 0x6f368c | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6f368c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6f3698 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x6f369c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x6f369c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x6f36a0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x6f36a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x6f36a8 | (unique, 0x2b00, 1) = float_less((const, 0x3d23d70b, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3d23d70b, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x6f36a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f36b4, 1) |  | (ram, 0x6f36b4, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x6f36b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x6f36b0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x6f36b0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 42 | 0x6f36b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x6f36b8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x6f36b8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f364c\n0x6f3684"]
    BB1["Block 1\n0x6f3688\n0x6f36a8"]
    BB2["Block 2\n0x6f36ac\n0x6f36b0"]
    BB3["Block 3\n0x6f36b4\n0x6f36b8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f364c | 0x6f3684 | 0 | 2 |
| 1 | 0x6f3688 | 0x6f36a8 | 1 | 2 |
| 2 | 0x6f36ac | 0x6f36b0 | 1 | 0 |
| 3 | 0x6f36b4 | 0x6f36b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f364c\n0x6f3687"]
    BB1["Block 1\n0x6f3688\n0x6f36ab"]
    BB2["Block 2\n0x6f36ac\n0x6f36b3"]
    BB3["Block 3\n0x6f36b4\n0x6f36bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f364c | 0x6f3687 | 15 |
| 1 | 0x6f3688 | 0x6f36ab | 9 |
| 2 | 0x6f36ac | 0x6f36b3 | 2 |
| 3 | 0x6f36b4 | 0x6f36bb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSunbathe * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f948` | — | — | INDIRECTION | No | Yes |
| `0x8ee080` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTaskComplexSunbathe::ShouldLoadSunbatheAnims | CTaskComplexSunbathe | DATA | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
