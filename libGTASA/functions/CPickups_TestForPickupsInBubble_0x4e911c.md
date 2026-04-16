# Function: `TestForPickupsInBubble`

> **Qualified Name:** `CPickups::TestForPickupsInBubble`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e911c` |
| **Signature** | `bool TestForPickupsInBubble(CVector TestCoors, float Radius)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4e911c` .. `0x4e9197` |

## Function Metadata

**Comment:**

pickups.cpp:3802
DWARF DIE: 5c48ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e911c
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: bool TestForPickupsInBubble(CVector TestCoors, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: Int16 * | Int16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:3802
   DWARF DIE: 5c48ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPickups::TestForPickupsInBubble(CVector TestCoors,float Radius)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  Int16 *pIVar5;
  
                    /* Unresolved local var: Int32 Pickup@[???] */
  lVar4 = -1;
  pIVar5 = &aPickUps[0].CoorsZ;
  do {
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar2 = (float)(int)pIVar5[-1] * 0.125 - TestCoors.super_RwV3d.y;
    fVar1 = (float)(int)pIVar5[-2] * 0.125 - TestCoors.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar3 = (float)(int)*pIVar5 * 0.125 - TestCoors.super_RwV3d.z;
    if (SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) < Radius) {
      return true;
    }
    lVar4 = lVar4 + 1;
    pIVar5 = pIVar5 + 0x12;
  } while (lVar4 < 0x26b);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e911c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4e911c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4e911c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4e9124` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 4 | `0x4e912c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e912c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e9130` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 7 | `0x4e9130` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4e9130` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4e9130` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4e9134` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 11 | `0x4e9134` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4e9138` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 13 | `0x4e9144` | **INT2FLOAT** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000005a, 4)` | P-code operation |
| 14 | `0x4e9144` | **INT_SEXT** | `(unique, 0x1000005a, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4e914c` | **INT2FLOAT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000008, 4)` | P-code operation |
| 16 | `0x4e914c` | **INT_SEXT** | `(unique, 0x10000008, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4e9150` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000007e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 18 | `0x4e9150` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 19 | `0x4e9154` | **INT2FLOAT** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000090, 4)` | P-code operation |
| 20 | `0x4e9154` | **INT_SEXT** | `(unique, 0x10000090, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x4e9158` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 22 | `0x4e9158` | **FLOAT_SUB** | `(unique, 0x10000044, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 23 | `0x4e915c` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000082, 4)` | Floating-point multiplication |
| 24 | `0x4e9160` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000b0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 25 | `0x4e9160` | **FLOAT_SUB** | `(unique, 0x100000b4, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 26 | `0x4e9164` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000044, 4)` | Floating-point multiplication |
| 27 | `0x4e9164` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000086, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x4e9168` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b4, 4)` | Floating-point multiplication |
| 29 | `0x4e9168` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x4e916c` | **FLOAT_SQRT** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4)` | Floating-point square root |
| 31 | `0x4e9170` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000050, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 32 | `0x4e9174` | **CBRANCH** | `` | `(ram, 0x4e9190, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4e9178` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x4e9180` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4e9184` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x26b, 8)` | Signed integer less-than (<) |
| 36 | `0x4e9184` | **CBRANCH** | `` | `(ram, 0x4e9130, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4e918c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x4e918c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x4e9194` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x4e9194` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TestCoors | (VARIABLE, 0x0, 12) | ? | — | 150 | 153 | 3 |
| fVar2 | (unique, 0x10000082, 4) | ? | — | 66 | 82 | 16 |
| fVar1 | (unique, 0x10000044, 4) | ? | — | 77 | 93 | 16 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 119 | 182 | 63 |
| lVar4 | (register, 0x4040, 8) | ? | — | 119 | 182 | 63 |
| lVar4 | (register, 0x4040, 8) | ? | — | 3 | 182 | 179 |
| Radius | (register, 0x5060, 4) | ? | — | 295 | 295 | 0 |
| fVar3 | (unique, 0x100000b4, 4) | ? | — | 88 | 95 | 7 |
| pIVar5 | (unique, 0x23700, 8) | ? | — | 183 | 305 | 122 |
| pIVar5 | (unique, 0x23700, 8) | ? | — | 183 | 308 | 125 |
| pIVar5 | (register, 0x4048, 8) | ? | — | 29 | 308 | 279 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TestCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Radius | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x4e9130 | INT_ADD@0x4e9178 |
| pIVar5 | (register, 0x4048, 8) | 0x4e9130 | PTRADD@0x4e9130, PTRADD@0x4e9134, LOAD@0x4e9138, PTRADD@0x4e9180 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e911c | — |
| block_1 | BlockNode | B1 | 0x4e9130 | — |
| block_2 | BlockNode | B2 | 0x4e9190 | — |
| block_3 | BlockNode | B3 | 0x4e9178 | — |
| block_4 | BlockNode | B4 | 0x4e9188 | — |
| stmt_0 | StmtNode | assignment | 0x4e911c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e911c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e911c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e9124 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e912c | 4 |
| expr_9 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e912c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cd, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4e9130 | 6 |
| expr_13 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e9130 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e9130 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e9130 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_20 | StmtNode | load | 0x4e9134 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e9134 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_24 | StmtNode | load | 0x4e9138 | 12 |
| expr_25 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e9144 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x1000005a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e9144 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005a, 4) (register, 0x50c0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e914c | 15 |
| expr_31 | ExprNode | (unique, 0x10000040, 4) (unique, 0x10000008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e914c | 16 |
| expr_33 | ExprNode | (unique, 0x10000008, 4) (register, 0x50a0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e9150 | 17 |
| expr_35 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000007e, 4), (const, 0x3e000000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e9150 | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e9154 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x10000090, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e9154 | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 4) (register, 0x50e0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e9158 | 21 |
| expr_43 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e9158 | 22 |
| expr_45 | ExprNode | (unique, 0x10000044, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e915c | 23 |
| expr_47 | ExprNode | (unique, 0x10000086, 4) (unique, 0x10000082, 4), (unique, 0x10000082, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e9160 | 24 |
| expr_49 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000b0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e9160 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e9164 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000044, 4), (unique, 0x10000044, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e9164 | 27 |
| expr_55 | ExprNode | (unique, 0x10000048, 4) (unique, 0x10000086, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e9168 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000b4, 4), (unique, 0x100000b4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e9168 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x10000048, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e916c | 30 |
| expr_61 | ExprNode | (unique, 0x10000050, 4) (unique, 0x1000004c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e9170 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (unique, 0x10000050, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4e9174 | 32 |
| expr_65 | ExprNode | None (ram, 0x4e9190, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e9178 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e9180 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x12, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e9184 | 35 |
| expr_71 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x26b, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4e9184 | 36 |
| expr_73 | ExprNode | None (ram, 0x4e9130, 1), (unique, 0x2b00, 1) | — | — |
| stmt_74 | StmtNode | return | 0x4e918c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e918c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | return | 0x4e9194 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e9194 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e911c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4e911c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4e911c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4e9124 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 4 | 0x4e912c | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 5 | 0x4e912c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cd, 8), (const, 0x18, 8) | inferred |
| 6 | 0x4e9130 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 7 | 0x4e9130 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4e9130 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x4e9130 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 10 | 0x4e9134 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 11 | 0x4e9134 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 12 | 0x4e9138 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 13 | 0x4e9144 | (unique, 0x1000007e, 4) = int2float((unique, 0x1000005a, 4)) | (unique, 0x1000007e, 4) | (unique, 0x1000005a, 4) | inferred |
| 14 | 0x4e9144 | (unique, 0x1000005a, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x1000005a, 4) | (register, 0x50c0, 2) | inferred |
| 15 | 0x4e914c | (unique, 0x10000040, 4) = int2float((unique, 0x10000008, 4)) | (unique, 0x10000040, 4) | (unique, 0x10000008, 4) | inferred |
| 16 | 0x4e914c | (unique, 0x10000008, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000008, 4) | (register, 0x50a0, 2) | inferred |
| 17 | 0x4e9150 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000007e, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000007e, 4), (const, 0x3e000000, 4) | inferred |
| 18 | 0x4e9150 | (unique, 0x10000082, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (unique, 0x10000082, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x4e9154 | (unique, 0x100000b0, 4) = int2float((unique, 0x10000090, 4)) | (unique, 0x100000b0, 4) | (unique, 0x10000090, 4) | inferred |
| 20 | 0x4e9154 | (unique, 0x10000090, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x10000090, 4) | (register, 0x50e0, 2) | inferred |
| 21 | 0x4e9158 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000040, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000040, 4), (const, 0x3e000000, 4) | inferred |
| 22 | 0x4e9158 | (unique, 0x10000044, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (unique, 0x10000044, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x4e915c | (unique, 0x10000086, 4) = float_mult((unique, 0x10000082, 4), (unique, 0x10000082, 4)) | (unique, 0x10000086, 4) | (unique, 0x10000082, 4), (unique, 0x10000082, 4) | inferred |
| 24 | 0x4e9160 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000b0, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000b0, 4), (const, 0x3e000000, 4) | inferred |
| 25 | 0x4e9160 | (unique, 0x100000b4, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (unique, 0x100000b4, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x4e9164 | (unique, 0x176400, 4) = float_mult((unique, 0x10000044, 4), (unique, 0x10000044, 4)) | (unique, 0x176400, 4) | (unique, 0x10000044, 4), (unique, 0x10000044, 4) | inferred |
| 27 | 0x4e9164 | (unique, 0x10000048, 4) = float_add((unique, 0x10000086, 4), (unique, 0x176400, 4)) | (unique, 0x10000048, 4) | (unique, 0x10000086, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x4e9168 | (unique, 0x176400, 4) = float_mult((unique, 0x100000b4, 4), (unique, 0x100000b4, 4)) | (unique, 0x176400, 4) | (unique, 0x100000b4, 4), (unique, 0x100000b4, 4) | inferred |
| 29 | 0x4e9168 | (unique, 0x1000004c, 4) = float_add((unique, 0x10000048, 4), (unique, 0x176400, 4)) | (unique, 0x1000004c, 4) | (unique, 0x10000048, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x4e916c | (unique, 0x10000050, 4) = float_sqrt((unique, 0x1000004c, 4)) | (unique, 0x10000050, 4) | (unique, 0x1000004c, 4) | inferred |
| 31 | 0x4e9170 | (register, 0x100, 1) = float_less((unique, 0x10000050, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (unique, 0x10000050, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x4e9174 | if ((register, 0x100, 1)) goto (ram, 0x4e9190, 1) |  | (ram, 0x4e9190, 1), (register, 0x100, 1) | inferred |
| 33 | 0x4e9178 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 34 | 0x4e9180 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 35 | 0x4e9184 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x26b, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x26b, 8) | inferred |
| 36 | 0x4e9184 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e9130, 1) |  | (ram, 0x4e9130, 1), (unique, 0x2b00, 1) | inferred |
| 37 | 0x4e918c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x4e918c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x4e9194 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x4e9194 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e911c\n0x4e912c"]
    BB1["Block 1\n0x4e9130\n0x4e9174"]
    BB2["Block 2\n0x4e9190\n0x4e9194"]
    BB3["Block 3\n0x4e9178\n0x4e9184"]
    BB4["Block 4\n0x4e9188\n0x4e918c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e911c | 0x4e912c | 0 | 1 |
| 1 | 0x4e9130 | 0x4e9174 | 2 | 2 |
| 2 | 0x4e9190 | 0x4e9194 | 1 | 0 |
| 3 | 0x4e9178 | 0x4e9184 | 1 | 2 |
| 4 | 0x4e9188 | 0x4e918c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4e911c\n0x4e912f"]
    BB1["Block 1\n0x4e9130\n0x4e9177"]
    BB2["Block 2\n0x4e9178\n0x4e9187"]
    BB3["Block 3\n0x4e9188\n0x4e918f"]
    BB4["Block 4\n0x4e9190\n0x4e9197"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e911c | 0x4e912f | 5 |
| 1 | 0x4e9130 | 0x4e9177 | 18 |
| 2 | 0x4e9178 | 0x4e9187 | 4 |
| 3 | 0x4e9188 | 0x4e918f | 2 |
| 4 | 0x4e9190 | 0x4e9197 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TestCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Radius | float |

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
| `0x872670` | — | — | INDIRECTION | No | Yes |
| `0x8b7b30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPickups::TestForPickupsInBubble | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

