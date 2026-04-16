# Function: `CalcScreenCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2e70` |
| **Signature** | `bool CalcScreenCoors(COccVector * In, COccVector * pResult)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7d2e70` .. `0x7d2ef7` |

## Function Metadata

**Comment:**

occlusion.cpp:91
DWARF DIE: 124685e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2e70
 * Signature: bool CalcScreenCoors(COccVector * In, COccVector * pResult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: COccVector * | COccVector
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* occlusion.cpp:91
   DWARF DIE: 124685e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CalcScreenCoors(COccVector *In,COccVector *pResult)

{
  float fVar1;
  CVector CVar2;
  
  CVar2 = operator*(&TheCamera.m_viewMatrix,In);
  fVar1 = CVar2.super_RwV3d.z;
  (pResult->super_RwV3d).x = CVar2.super_RwV3d.x;
  (pResult->super_RwV3d).y = CVar2.super_RwV3d.y;
  (pResult->super_RwV3d).z = fVar1;
  if (1.0 < fVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float recipZ@[???] */
    (pResult->super_RwV3d).x = CVar2.super_RwV3d.x * (1.0 / fVar1) * (float)RsGlobal.screenWidth;
    (pResult->super_RwV3d).y = CVar2.super_RwV3d.y * (1.0 / fVar1) * (float)RsGlobal.screenHeight;
  }
  return 1.0 < fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2e94` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000027, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7d2e94` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7d2e94` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7d2e94` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7d2e94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d2e94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d2e94` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7d2e94` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d2ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x7d2ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 10 | `0x7d2ea0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d2ea0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d2ea0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d2ea0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d2ea0` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7d2ea0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7d2ea0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7d2ea0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000003f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7d2ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 19 | `0x7d2ea4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d2ea4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d2ea4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7d2ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7d2ea8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 24 | `0x7d2ea8` | **CBRANCH** | `` | `(ram, 0x7d2ee8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7d2eb4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 26 | `0x7d2ec0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 27 | `0x7d2ec4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 28 | `0x7d2ec8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 29 | `0x7d2ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5000, 4)` | Store value to memory address |
| 30 | `0x7d2ecc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d2ecc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d2ecc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7d2ecc` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7d2ed4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 35 | `0x7d2ed8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x7d2edc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x7d2ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x7d2ee0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d2ee0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d2ee0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7d2ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7d2ee4` | **BRANCH** | `` | `(ram, 0x7d2eec, 1)` | Unconditional jump to target address |
| 43 | `0x7d2eec` | **FLOAT_LESS** | `(unique, 0x10000017, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 44 | `0x7d2eec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7d2eec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7d2ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x7d2ef4` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000017, 1)` | Direct copy/assignment of a value |
| 48 | `0x7d2ef4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 49 | `0x7d2ef4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| In | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| pResult | (register, 0x4008, 8) | ? | — | 238 | 244 | 6 |
| fVar1 | (register, 0x5040, 4) | ? | — | 53 | 208 | 155 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 30 | 131 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| In | COccVector * | 1 |
| pResult | COccVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2e70 | — |
| block_1 | BlockNode | B1 | 0x7d2eac | — |
| block_2 | BlockNode | B2 | 0x7d2eec | — |
| stmt_0 | StmtNode | call | 0x7d2e94 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000027, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x7d2e94 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d2e94 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d2e94 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d2e94 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d2e94 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d2e94 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d2e94 | 7 |
| expr_15 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (const, 0xa10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7d2ea0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | store | 0x7d2ea0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d2ea0 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d2ea0 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d2ea0 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d2ea0 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d2ea0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000037, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d2ea0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d2ea0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d2ea0 | 17 |
| expr_35 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000003f, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7d2ea4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d2ea4 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d2ea4 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d2ea4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d2ea4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d2ea8 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7d2ea8 | 24 |
| expr_49 | ExprNode | None (ram, 0x7d2ee8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d2eb4 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d2ec0 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d2ec4 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d2ec8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | store | 0x7d2ecc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d2ecc | 30 |
| expr_61 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d2ecc | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d2ecc | 32 |
| expr_65 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d2ecc | 33 |
| expr_67 | ExprNode | (unique, 0x10000090, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d2ed4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d2ed8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d2edc | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x7d2ee0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d2ee0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d2ee0 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d2ee0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000067, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d2ee0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7d2ee4 | 42 |
| expr_85 | ExprNode | None (ram, 0x7d2eec, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d2eec | 43 |
| expr_87 | ExprNode | (unique, 0x10000017, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d2eec | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d2eec | 45 |
| expr_91 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_92 | StmtNode | return | 0x7d2ef4 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d2ef4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (unique, 0x10000017, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d2ef4 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d2ef4 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d2e94 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000027, 8), (register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000027, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7d2e94 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x7d2e94 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x7d2e94 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x7d2e94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x7d2e94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x7d2e94 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 7 | 0x7d2e94 | (unique, 0x10000027, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0xa10, 8)) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (const, 0xa10, 8) | inferred |
| 8 | 0x7d2ea0 | *((unique, 0x10000078, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x5000, 4) | exact |
| 9 | 0x7d2ea0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 10 | 0x7d2ea0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31, 4) | inferred |
| 11 | 0x7d2ea0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x33, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x33, 4) | inferred |
| 12 | 0x7d2ea0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x31, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x31, 4) | inferred |
| 13 | 0x7d2ea0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x33, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x33, 4) | inferred |
| 14 | 0x7d2ea0 | (unique, 0x10000037, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7d2ea0 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7d2ea0 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7d2ea0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000003f, 8), (const, 0x4, 8) | inferred |
| 18 | 0x7d2ea4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 19 | 0x7d2ea4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x35, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x35, 4) | inferred |
| 20 | 0x7d2ea4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35, 4) | inferred |
| 21 | 0x7d2ea4 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7d2ea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7d2ea8 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x7d2ea8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d2ee8, 1) |  | (ram, 0x7d2ee8, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x7d2eb4 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x7d2ec0 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 27 | 0x7d2ec4 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x7d2ec8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x7d2ecc | *((unique, 0x10000090, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x5000, 4) | exact |
| 30 | 0x7d2ecc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x58, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x58, 4) | inferred |
| 31 | 0x7d2ecc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x58, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x58, 4) | inferred |
| 32 | 0x7d2ecc | (unique, 0x1000005f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7d2ecc | (unique, 0x10000090, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7d2ed4 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 35 | 0x7d2ed8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x7d2edc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x7d2ee0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 38 | 0x7d2ee0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6f, 4) | inferred |
| 39 | 0x7d2ee0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6f, 4) | inferred |
| 40 | 0x7d2ee0 | (unique, 0x10000067, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7d2ee0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7d2ee4 | branch((ram, 0x7d2eec, 1)) |  | (ram, 0x7d2eec, 1) | inferred |
| 43 | 0x7d2eec | (unique, 0x10000017, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x10000017, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x7d2eec | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 45 | 0x7d2eec | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 46 | 0x7d2ef4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x7d2ef4 | (register, 0x4000, 1) = copy((unique, 0x10000017, 1)) | (register, 0x4000, 1) | (unique, 0x10000017, 1) | inferred |
| 48 | 0x7d2ef4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 49 | 0x7d2ef4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2e70\n0x7d2ea8"]
    BB1["Block 1\n0x7d2eac\n0x7d2ee4"]
    BB2["Block 2\n0x7d2eec\n0x7d2ef4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2e70 | 0x7d2ea8 | 0 | 2 |
| 1 | 0x7d2eac | 0x7d2ee4 | 1 | 1 |
| 2 | 0x7d2eec | 0x7d2ef4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2e70\n0x7d2eab"]
    BB1["Block 1\n0x7d2eac\n0x7d2ee7"]
    BB2["Block 2\n0x7d2ee8\n0x7d2eeb"]
    BB3["Block 3\n0x7d2eec\n0x7d2ef7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2e70 | 0x7d2eab | 15 |
| 1 | 0x7d2eac | 0x7d2ee7 | 15 |
| 2 | 0x7d2ee8 | 0x7d2eeb | 1 |
| 3 | 0x7d2eec | 0x7d2ef7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | In | COccVector * |
| parameter | pResult | COccVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalcScreenCoors["CalcScreenCoors"]
    operator__callee["operator*"]
    CalcScreenCoors -->|"call"| operator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x7d2e94` | No | Yes | operator* |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886610` | — | — | INDIRECTION | No | Yes |
| `0x90a820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CalcScreenCoors | — | WRITE | Yes | Yes |
