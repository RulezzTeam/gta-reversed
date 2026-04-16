# Function: `AddNormalToMoveDir`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::AddNormalToMoveDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71e5d4` |
| **Signature** | `void AddNormalToMoveDir(CTaskComplexWalkRoundBuildingAttempt * this, CVector * vMoveDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x71e5d4` .. `0x71e603` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1833
DWARF DIE: f586d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddNormalToMoveDir(CTaskComplexWalkRoundBuildingAttempt * this, CVector * vMoveDir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71e5d4
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: void AddNormalToMoveDir(CTaskComplexWalkRoundBuildingAttempt * this, CVector * vMoveDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 */

/* TaskCollisionResponse.cpp:1833
   DWARF DIE: f586d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddNormalToMoveDir(CTaskComplexWalkRoundBuildingAttempt * this,
   CVector * vMoveDir) */

void __thiscall
CTaskComplexWalkRoundBuildingAttempt::AddNormalToMoveDir
          (CTaskComplexWalkRoundBuildingAttempt *this,CVector *vMoveDir)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: CVector n@[???] */
                    /* Begin: inline void FromMultiply(CVector * this, CVector * a, float f) */
  fVar1 = (this->m_vNormal).super_RwV3d.y;
  fVar2 = (this->m_vNormal).super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  (vMoveDir->super_RwV3d).x = (vMoveDir->super_RwV3d).x + (this->m_vNormal).super_RwV3d.x * 0.35;
  (vMoveDir->super_RwV3d).y = (vMoveDir->super_RwV3d).y + fVar1 * 0.35;
  (vMoveDir->super_RwV3d).z = (vMoveDir->super_RwV3d).z + fVar2 * 0.35;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71e5d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 1 | `0x71e5d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x71e5d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71e5d8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71e5d8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71e5d8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71e5d8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71e5d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71e5dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x71e5dc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71e5dc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71e5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71e5e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 13 | `0x71e5e4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x71e5e4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71e5e4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71e5e4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71e5e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71e5e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x71e5e8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x71e5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71e5ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 22 | `0x71e5ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x71e5f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 24 | `0x71e5f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x71e5f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 26 | `0x71e5f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x71e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x71e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 29 | `0x71e5f8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71e5f8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71e5f8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71e5f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71e5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 34 | `0x71e5fc` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71e5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71e600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5040, 4) | ? | — | 14 | 47 | 33 |
| vMoveDir | (register, 0x4008, 8) | ? | — | 63 | 71 | 8 |
| this | (register, 0x4000, 8) | ? | — | 57 | 61 | 4 |
| fVar1 | (register, 0x5020, 4) | ? | — | 8 | 45 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vMoveDir | CVector * | 1 |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71e5d4 | — |
| stmt_0 | StmtNode | load | 0x71e5d8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71e5d8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71e5d8 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71e5d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71e5d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71e5d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71e5d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71e5d8 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x71e5dc | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71e5dc | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71e5dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71e5dc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x71e5e4 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71e5e4 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71e5e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71e5e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71e5e4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71e5e4 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x71e5e8 | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x71e5e8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71e5e8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71e5ec | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71e5ec | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x71e5f0 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x71e5f0 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x71e5f4 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x71e5f4 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | store | 0x71e5f8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x71e5f8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x71e5f8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71e5f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71e5f8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71e5f8 | 32 |
| expr_65 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x71e5fc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x71e5fc | 34 |
| expr_69 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71e5fc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | return | 0x71e600 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71e5d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 1 | 0x71e5d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x71e5d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 3 | 0x71e5d8 | (unique, 0x10000008, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71e5d8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x71e5d8 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71e5d8 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71e5d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 8 | 0x71e5dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x71e5dc | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x71e5dc | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71e5dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 12 | 0x71e5e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 13 | 0x71e5e4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x71e5e4 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71e5e4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71e5e4 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 17 | 0x71e5e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 18 | 0x71e5e8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x71e5e8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x71e5e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 21 | 0x71e5ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eb33333, 4) | inferred |
| 22 | 0x71e5ec | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x71e5f0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3eb33333, 4) | inferred |
| 24 | 0x71e5f0 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x71e5f4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3eb33333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3eb33333, 4) | inferred |
| 26 | 0x71e5f4 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x71e5f8 | *((unique, 0x100000c0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (register, 0x5000, 4) | exact |
| 28 | 0x71e5f8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 29 | 0x71e5f8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x71e5f8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x71e5f8 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71e5f8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 33 | 0x71e5fc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 34 | 0x71e5fc | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x71e5fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 36 | 0x71e600 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71e5d4\n0x71e600"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71e5d4 | 0x71e600 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71e5d4\n0x71e603"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71e5d4 | 0x71e603 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vMoveDir | CVector * |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b30` | — | — | INDIRECTION | No | Yes |
| `0x8f6828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83a000` | — | CTaskComplexWalkRoundBuildingAttempt::AddNormalToMoveDir | CTaskComplexWalkRoundBuildingAttempt | DATA | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
