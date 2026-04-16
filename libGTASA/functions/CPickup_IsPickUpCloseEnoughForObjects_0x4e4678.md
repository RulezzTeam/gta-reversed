# Function: `IsPickUpCloseEnoughForObjects`

> **Qualified Name:** `CPickup::IsPickUpCloseEnoughForObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4678` |
| **Signature** | `bool IsPickUpCloseEnoughForObjects(CPickup * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickup` |
| **Class** | `CPickup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4e4678` .. `0x4e46d3` |

## Function Metadata

**Comment:**

pickups.cpp:1868
DWARF DIE: 5ba15a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPickUpCloseEnoughForObjects(CPickup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e4678
 * Qualified namespace: CPickup
 * Class / struct (namespace): CPickup
 * Signature: bool IsPickUpCloseEnoughForObjects(CPickup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: float | float
 * TYPE: double | double
 * TYPE: CPickup * | CPickup
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:1868
   DWARF DIE: 5ba15a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPickUpCloseEnoughForObjects(CPickup * this) */

bool __thiscall CPickup::IsPickUpCloseEnoughForObjects(CPickup *this)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  undefined8 uVar5;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar5 = NEON_scvtf(CONCAT44((int)this->CoorsY,(int)this->CoorsX),4);
  dVar3 = *(double *)&(pCVar1->m_translate).super_RwV3d -
          (double)CONCAT44((float)((ulong)uVar5 >> 0x20) * 0.125,(float)uVar5 * 0.125);
  fVar2 = SUB84(dVar3,0);
  fVar4 = (float)((ulong)dVar3 >> 0x20);
                    /* Begin: inline float Magnitude2D(CVector * this) */
  return SQRT(fVar2 * fVar2 + fVar4 * fVar4) < 100.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4680` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4e4680` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e4684` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x4e4684` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e4690` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e4690` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e4690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e4694` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4e4698` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4e4698` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 10 | `0x4e469c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e46a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4e46a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4e46a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000006f, 8), (unique, 0x10000077, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4e46a4` | **COPY** | `(unique, 0x1000006f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x4e46a4` | **COPY** | `(unique, 0x10000077, 8)` | `(unique, 0x1000007f, 8)` | Direct copy/assignment of a value |
| 16 | `0x4e46a4` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x4e46a8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 18 | `0x4e46a8` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4e46a8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e46a8` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 21 | `0x4e46b0` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x4e46b4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 23 | `0x4e46b4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 24 | `0x4e46b4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (unique, 0x10000097, 8)` | Floating-point subtraction |
| 25 | `0x4e46b4` | **PIECE** | `(unique, 0x10000000, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 26 | `0x4e46b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x4e46b4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000005f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x4e46b4` | **INT_RIGHT** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000008f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x4e46b4` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 30 | `0x4e46b4` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 31 | `0x4e46bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x4e46bc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 33 | `0x4e46bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x4e46bc` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000067, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x4e46bc` | **INT_RIGHT** | `(unique, 0x10000067, 8)` | `(unique, 0x1000009f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x4e46bc` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 37 | `0x4e46c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 38 | `0x4e46c4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 39 | `0x4e46c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 40 | `0x4e46d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x4e46d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 42 | `0x4e46d0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 70 | 120 | 50 |
| dVar3 | (register, 0x5020, 8) | ? | — | 60 | 188 | 128 |
| this | (register, 0x4000, 8) | ? | — | 172 | 173 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 101 | 178 | 77 |
| pCVar1 | (unique, 0x1000006f, 8) | ? | — | 101 | 182 | 81 |
| pCVar1 | (unique, 0x10000077, 8) | ? | — | 101 | 183 | 82 |
| fVar4 | (register, 0x5024, 4) | ? | — | 71 | 131 | 60 |
| uVar5 | (register, 0x5040, 8) | ? | — | 57 | 186 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPickup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4e46a4 | PTRSUB@0x4e46a8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e4678 | — |
| block_1 | BlockNode | B1 | 0x4e46a4 | — |
| block_2 | BlockNode | B2 | 0x4e46a4 | — |
| stmt_0 | StmtNode | load | 0x4e4680 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e4680 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4e4684 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e4684 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e4690 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e4690 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000017, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e4690 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002f, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e4694 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e4698 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e4698 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 8) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e469c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e46a0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4e46a4 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e46a4 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e46a4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e46a4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e46a4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4e46a8 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e46a8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e46a8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e46a8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000057, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4e46b0 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 8) (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e46b4 | 22 |
| expr_45 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e46b4 | 23 |
| expr_47 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (const, 0x3e000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e46b4 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (unique, 0x10000097, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e46b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000000, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e46b4 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e46b4 | 27 |
| expr_55 | ExprNode | (register, 0x5044, 4) (unique, 0x1000005f, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e46b4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000008f, 8), (const, 0x20, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e46b4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008f, 8) (register, 0x5040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e46b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e46bc | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e46bc | 32 |
| expr_65 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e46bc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e46bc | 34 |
| expr_69 | ExprNode | (register, 0x5024, 4) (unique, 0x10000067, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e46bc | 35 |
| expr_71 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000009f, 8), (const, 0x20, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e46bc | 36 |
| expr_73 | ExprNode | (unique, 0x1000009f, 8) (register, 0x5020, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e46c0 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e46c4 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e46c8 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_80 | StmtNode | return | 0x4e46d0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e46d0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e46d0 | 42 |
| expr_85 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e4680 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4e4680 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x4e4684 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x4e4684 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 4 | 0x4e4690 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 5 | 0x4e4690 | (unique, 0x1000002f, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (unique, 0x10000017, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4e4690 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002f, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4e4694 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 8 | 0x4e4698 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x4e4698 | (register, 0x5040, 8) = piece((register, 0x4058, 4), (register, 0x4048, 4)) | (register, 0x5040, 8) | (register, 0x4058, 4), (register, 0x4048, 4) | inferred |
| 10 | 0x4e469c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 11 | 0x4e46a0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4e46a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4e46a4 | (unique, 0x3b500, 8) = phi((unique, 0x1000006f, 8), (unique, 0x10000077, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | inferred |
| 14 | 0x4e46a4 | (unique, 0x1000006f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000006f, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x4e46a4 | (unique, 0x10000077, 8) = copy((unique, 0x1000007f, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000007f, 8) | inferred |
| 16 | 0x4e46a4 | (unique, 0x1000007f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000007f, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x4e46a8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 18 | 0x4e46a8 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4e46a8 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4e46a8 | (unique, 0x10000087, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000057, 8) | inferred |
| 21 | 0x4e46b0 | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5040, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | inferred |
| 22 | 0x4e46b4 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 23 | 0x4e46b4 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (const, 0x3e000000, 4) | inferred |
| 24 | 0x4e46b4 | (register, 0x5020, 8) = float_sub((register, 0x5020, 8), (unique, 0x10000097, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (unique, 0x10000097, 8) | inferred |
| 25 | 0x4e46b4 | (unique, 0x10000000, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (unique, 0x10000000, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 26 | 0x4e46b4 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 27 | 0x4e46b4 | (register, 0x5044, 4) = subpiece((unique, 0x1000005f, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000005f, 8), (const, 0x0, 4) | inferred |
| 28 | 0x4e46b4 | (unique, 0x1000005f, 8) = int_right((unique, 0x1000008f, 8), (const, 0x20, 4)) | (unique, 0x1000005f, 8) | (unique, 0x1000008f, 8), (const, 0x20, 4) | inferred |
| 29 | 0x4e46b4 | (unique, 0x1000008f, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000008f, 8) | (register, 0x5040, 8) | inferred |
| 30 | 0x4e46b4 | (unique, 0x10000097, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000000, 8) | inferred |
| 31 | 0x4e46bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4e46bc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 33 | 0x4e46bc | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 34 | 0x4e46bc | (register, 0x5024, 4) = subpiece((unique, 0x10000067, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000067, 8), (const, 0x0, 4) | inferred |
| 35 | 0x4e46bc | (unique, 0x10000067, 8) = int_right((unique, 0x1000009f, 8), (const, 0x20, 4)) | (unique, 0x10000067, 8) | (unique, 0x1000009f, 8), (const, 0x20, 4) | inferred |
| 36 | 0x4e46bc | (unique, 0x1000009f, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000009f, 8) | (register, 0x5020, 8) | inferred |
| 37 | 0x4e46c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 38 | 0x4e46c4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 39 | 0x4e46c8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 40 | 0x4e46d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x4e46d0 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 42 | 0x4e46d0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4678\n0x4e46a4"]
    BB1["Block 1\n0x4e46a4\n0x4e46a4"]
    BB2["Block 2\n0x4e46a4\n0x4e46d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4678 | 0x4e46a4 | 0 | 2 |
| 1 | 0x4e46a4 | 0x4e46a4 | 1 | 1 |
| 2 | 0x4e46a4 | 0x4e46d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4678\n0x4e46d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e4678 | 0x4e46d3 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPickup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPickUpCloseEnoughForObjects["IsPickUpCloseEnoughForObjects"]
    None_callee[""]
    IsPickUpCloseEnoughForObjects -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4e46b0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872540` | — | — | INDIRECTION | No | Yes |
| `0x8b75b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPickup::IsPickUpCloseEnoughForObjects | CPickup | DATA | Yes | Yes |

## Class Context: `CPickup`

```mermaid
classDiagram
    class CPickup {
        float CurrentValue
        CObject * pObject
        Int32 MonetaryValue
        UInt32 RegenerationTime
        Int16 CoorsX
        Remove()
        IsPickUpCloseEnoughForObjects()
        GiveUsAPickUpObject()
        GetRidOfObjects()
        Update()
    }
    note "No inheritance relations found"
```

