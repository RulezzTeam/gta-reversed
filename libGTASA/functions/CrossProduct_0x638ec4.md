# Function: `CrossProduct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638ec4` |
| **Signature** | `CVector CrossProduct(CVector * v1, CVector * v2)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x638ec4` .. `0x638eef` |

## Function Metadata

**Comment:**

Vector.cpp:9
DWARF DIE: b7da04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638ec4
 * Signature: CVector CrossProduct(CVector * v1, CVector * v2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* Vector.cpp:9
   DWARF DIE: b7da04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector CrossProduct(CVector *v1,CVector *v2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  CVector CVar7;
  
                    /* Unresolved local var: CVector vec@[???] */
  fVar1 = (v1->super_RwV3d).y;
  fVar2 = (v1->super_RwV3d).z;
  fVar3 = (v2->super_RwV3d).y;
  fVar4 = (v2->super_RwV3d).z;
  fVar5 = (v1->super_RwV3d).x;
  fVar6 = (v2->super_RwV3d).x;
  CVar7.super_RwV3d.x = fVar1 * fVar4 - fVar2 * fVar3;
  CVar7.super_RwV3d.y = fVar2 * fVar6 - fVar4 * fVar5;
  CVar7.super_RwV3d.z = fVar3 * fVar5 - fVar1 * fVar6;
  return (CVector)CVar7.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638ec4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x638ec4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x638ec4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x638ec4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x638ec4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x638ec4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x638ec8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x638ec8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x638ec8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x638ec8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x638ec8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x638ec8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x638ecc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 13 | `0x638ecc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x638ecc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x638ed0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 16 | `0x638ed0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x638ed0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x638ed4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 19 | `0x638ed8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 20 | `0x638ed8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x638edc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 22 | `0x638ee0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 23 | `0x638ee4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 24 | `0x638ee4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 25 | `0x638ee8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 26 | `0x638ee8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 27 | `0x638eec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000090, 12)` | Return from current function |
| 28 | `0x638eec` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 29 | `0x638eec` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 30 | `0x638eec` | **CAST** | `(unique, 0x10000090, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| v2 | (register, 0x4008, 8) | ? | — | 81 | 86 | 5 |
| v1 | (register, 0x4000, 8) | ? | — | 77 | 85 | 8 |
| fVar2 | (register, 0x5040, 4) | ? | — | 7 | 57 | 50 |
| fVar3 | (register, 0x5060, 4) | ? | — | 13 | 63 | 50 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 71 | 93 | 22 |
| fVar1 | (register, 0x5020, 4) | ? | — | 1 | 52 | 51 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 31 | 57 | 26 |
| fVar4 | (register, 0x5080, 4) | ? | — | 19 | 47 | 28 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 25 | 63 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v2 | CVector * | 1 |
| v1 | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638ec4 | — |
| stmt_0 | StmtNode | load | 0x638ec4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x638ec4 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x638ec4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x638ec4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x638ec4 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000010, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x638ec4 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000020, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x638ec8 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x638ec8 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x638ec8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x638ec8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x638ec8 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x638ec8 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x638ecc | 12 |
| expr_25 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x638ecc | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x638ecc | 14 |
| expr_29 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x638ed0 | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x638ed0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x638ed0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x638ed4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x638ed8 | 19 |
| expr_39 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x638ed8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x638edc | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x638ee0 | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x638ee4 | 23 |
| expr_47 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x638ee4 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x638ee8 | 25 |
| expr_51 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x638ee8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x638eec | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (unique, 0x10000090, 12) | — | — |
| stmt_56 | StmtNode | assignment | 0x638eec | 28 |
| expr_57 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x638eec | 29 |
| expr_59 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x638eec | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638ec4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x638ec4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x638ec4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x638ec4 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x638ec4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000010, 8), (const, 0x4, 8) | inferred |
| 5 | 0x638ec4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000020, 8), (const, 0x8, 8) | inferred |
| 6 | 0x638ec8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x638ec8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x638ec8 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x638ec8 | (unique, 0x10000040, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x638ec8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 11 | 0x638ec8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x638ecc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 13 | 0x638ecc | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x638ecc | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x638ed0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 16 | 0x638ed0 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x638ed0 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 18 | 0x638ed4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x638ed8 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 20 | 0x638ed8 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x638edc | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x638ee0 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 23 | 0x638ee4 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 24 | 0x638ee4 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x638ee8 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 26 | 0x638ee8 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 27 | 0x638eec | return (unique, 0x10000090, 12) |  | (const, 0x0, 8), (unique, 0x10000090, 12) | inferred |
| 28 | 0x638eec | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 29 | 0x638eec | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x638eec | (unique, 0x10000090, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000090, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638ec4\n0x638eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638ec4 | 0x638eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638ec4\n0x638eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638ec4 | 0x638eef | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v2 | CVector * |
| parameter | v1 | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000090 |

## Call Graph

```mermaid
flowchart LR
    CrossProduct["CrossProduct"]
    CrossProduct_caller["CrossProduct"]
    CrossProduct_caller --> CrossProduct
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e618` | — | — | DATA | No | Yes |
| `0x31aadc` | CrossProduct | — | COMPUTED_CALL | Yes | Yes |
| `0x87ab10` | — | — | INDIRECTION | No | Yes |
| `0x8d9690` | — | — | DATA | No | Yes |
