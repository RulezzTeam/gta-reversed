# Function: `_rpMaterialListStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf05c` |
| **Signature** | `RwUInt32 _rpMaterialListStreamGetSize(RpMaterialList * matList)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x3bf05c` .. `0x3bf0ff` |

## Function Metadata

**Comment:**

bamatlst.cpp:380
DWARF DIE: 1bb415
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf05c
 * Signature: RwUInt32 _rpMaterialListStreamGetSize(RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialStreamGetSize @ 0x32c3f0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpMaterialList * | RpMaterialList
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: int | int
 * TYPE: long | long
 */

/* bamatlst.cpp:380
   DWARF DIE: 1bb415
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 _rpMaterialListStreamGetSize(RpMaterialList *matList)

{
  RwUInt32 RVar1;
  RpMaterial *material;
  int iVar2;
  long lVar3;
  RpMaterial **ppRVar4;
  RwUInt32 RVar5;
  long lVar6;
  long lVar7;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwInt32 i@[???] */
                    /* Begin: inline RwUInt32 MaterialListStreamGetSizeActual(RpMaterialList *
                       matList)
                       Unresolved local var: RwUInt32 size@[???] */
  iVar2 = matList->numMaterials;
  RVar5 = iVar2 * 4 + 0x10;
  if (0 < iVar2) {
    lVar6 = 0;
    lVar7 = -1;
    do {
      ppRVar4 = matList->materials;
      lVar3 = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: RwInt32 j@[???] */
      do {
        if ((int)lVar6 + (int)lVar3 == 0) {
          material = ppRVar4[lVar6];
          goto LAB_003bf0cc;
        }
        material = ppRVar4[lVar7 + lVar3];
        lVar3 = lVar3 + -1;
      } while (material != ppRVar4[lVar6]);
      if ((int)lVar6 + (int)lVar3 + 1 < 1) {
LAB_003bf0cc:
        RVar1 = RpMaterialStreamGetSize(material);
        iVar2 = matList->numMaterials;
        RVar5 = RVar5 + RVar1 + 0xc;
      }
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + 1;
    } while (lVar6 < iVar2);
  }
  return RVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3bf070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bf074` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x3bf07c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x3bf080` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 5 | `0x3bf080` | **CBRANCH** | `` | `(ram, 0x3bf0ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bf084` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x3bf088` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 8 | `0x3bf08c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 9 | `0x3bf08c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3bf08c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3bf08c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3bf08c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x22f00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3bf08c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3bf090` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3bf098` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4048, 4)` | Integer addition |
| 16 | `0x3bf098` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x3bf098` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3bf098` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x3bf09c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3bf09c` | **CBRANCH** | `` | `(ram, 0x3bf0c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3bf0a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x3bf0a0` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer addition |
| 23 | `0x3bf0a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3bf0a4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x3bf0a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3bf0a8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 27 | `0x3bf0ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3bf0b0` | **CBRANCH** | `` | `(ram, 0x3bf098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3bf0b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4048, 4)` | Integer addition |
| 30 | `0x3bf0b4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x3bf0b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x3bf0c0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 33 | `0x3bf0c0` | **CBRANCH** | `` | `(ram, 0x3bf0dc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3bf0c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x3bf0c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3bf0cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3f0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x3bf0cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3bf0d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x3bf0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3bf0d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | Integer addition |
| 41 | `0x3bf0d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 42 | `0x3bf0dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x3bf0dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3bf0dc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3bf0e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x3bf0e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x3bf0e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 48 | `0x3bf0e8` | **CBRANCH** | `` | `(ram, 0x3bf08c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3bf0ec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x22f00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3bf0fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x3bf0fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 122 | 129 | 7 |
| matList | (register, 0x4000, 8) | ? | — | 456 | 458 | 2 |
| material | (register, 0x4000, 8) | ? | — | 122 | 340 | 218 |
| material | (register, 0x4000, 8) | ? | — | 194 | 340 | 146 |
| material | (register, 0x4000, 8) | ? | — | 76 | 340 | 264 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 27 | 410 | 383 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 124 | 411 | 287 |
| iVar2 | (register, 0x4040, 4) | ? | — | 410 | 411 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 147 | 411 | 264 |
| lVar3 | (register, 0x4048, 8) | ? | — | 82 | 460 | 378 |
| lVar3 | (register, 0x4048, 8) | ? | — | 54 | 373 | 319 |
| lVar3 | (register, 0x4048, 8) | ? | — | 82 | 373 | 291 |
| ppRVar4 | (register, 0x4050, 8) | ? | — | 53 | 463 | 410 |
| RVar5 | (unique, 0x22f00, 4) | ? | — | 44 | 417 | 373 |
| RVar5 | (unique, 0x22f00, 4) | ? | — | 136 | 418 | 282 |
| RVar5 | (register, 0x40a0, 4) | ? | — | 129 | 418 | 289 |
| RVar5 | (register, 0x40a0, 4) | ? | — | 335 | 416 | 81 |
| RVar5 | (register, 0x40a0, 4) | ? | — | 416 | 418 | 2 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 143 | 403 | 260 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 143 | 463 | 320 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 50 | 403 | 353 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 162 | 405 | 243 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 162 | 460 | 298 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 51 | 405 | 354 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| material | (register, 0x4000, 8) | 0x3bf0cc | CALL@0x3bf0cc |
| iVar2 | (register, 0x4040, 4) | 0x3bf08c | MULTIEQUAL@0x3bf0dc |
| iVar2 | (register, 0x4040, 4) | 0x3bf0dc | MULTIEQUAL@0x3bf08c, INT_SEXT@0x3bf0e0 |
| lVar3 | (register, 0x4048, 8) | 0x3bf098 | SUBPIECE@0x3bf098, INT_ADD@0x3bf0a0, INT_ADD@0x3bf0a8 |
| RVar5 | (register, 0x40a0, 4) | 0x3bf08c | INT_ADD@0x3bf0d4, MULTIEQUAL@0x3bf0dc |
| RVar5 | (register, 0x40a0, 4) | 0x3bf0ec | COPY@0x3bf0fc |
| RVar5 | (register, 0x40a0, 4) | 0x3bf0dc | MULTIEQUAL@0x3bf08c, MULTIEQUAL@0x3bf0ec |
| lVar6 | (register, 0x40a8, 8) | 0x3bf08c | SUBPIECE@0x3bf098, PTRADD@0x3bf0c8, PTRADD@0x3bf0a4, INT_ADD@0x3bf0dc |
| lVar7 | (register, 0x40b0, 8) | 0x3bf08c | INT_ADD@0x3bf0a0, INT_ADD@0x3bf0e4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 66

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf05c | — |
| block_1 | BlockNode | B1 | 0x3bf084 | — |
| block_2 | BlockNode | B2 | 0x3bf08c | — |
| block_3 | BlockNode | B3 | 0x3bf098 | — |
| block_4 | BlockNode | B4 | 0x3bf0c8 | — |
| block_5 | BlockNode | B5 | 0x3bf0a0 | — |
| block_6 | BlockNode | B6 | 0x3bf0b4 | — |
| block_7 | BlockNode | B7 | 0x3bf0cc | — |
| block_8 | BlockNode | B8 | 0x3bf0dc | — |
| block_9 | BlockNode | B9 | 0x3bf0ec | — |
| stmt_0 | StmtNode | load | 0x3bf070 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bf070 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bf074 | 2 |
| expr_5 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bf07c | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x10, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bf080 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bf080 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bf0ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bf084 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bf088 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3bf08c | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bf08c | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bf08c | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bf08c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bf08c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (unique, 0x22f00, 4), (register, 0x40a0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bf08c | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bf090 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bf098 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bf098 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bf098 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bf098 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bf09c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3bf09c | 20 |
| expr_41 | ExprNode | None (ram, 0x3bf0c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3bf0a0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bf0a0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004b, 8) (register, 0x40b0, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bf0a0 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0x1000004b, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x3bf0a4 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bf0a4 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | assignment | 0x3bf0a8 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bf0ac | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4060, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3bf0b0 | 28 |
| expr_57 | ExprNode | None (ram, 0x3bf098, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bf0b4 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bf0b4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bf0b8 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bf0c0 | 32 |
| expr_65 | ExprNode | (unique, 0x2200, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3bf0c0 | 33 |
| expr_67 | ExprNode | None (ram, 0x3bf0dc, 1), (unique, 0x2200, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3bf0c8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bf0c8 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_72 | StmtNode | call | 0x3bf0cc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3f0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bf0cc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3bf0d0 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bf0d0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bf0d4 | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bf0d8 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bf0dc | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bf0dc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bf0dc | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bf0e0 | 45 |
| expr_91 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bf0e4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bf0e8 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3bf0e8 | 48 |
| expr_97 | ExprNode | None (ram, 0x3bf08c, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bf0ec | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 4) (unique, 0x22f00, 4), (register, 0x40a0, 4) | — | — |
| stmt_100 | StmtNode | return | 0x3bf0fc | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bf0fc | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3bf070 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3bf074 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 3 | 0x3bf07c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x10, 4) | exact |
| 4 | 0x3bf080 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x3bf080 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf0ec, 1) |  | (ram, 0x3bf0ec, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x3bf084 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x3bf088 | (register, 0x40b0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40b0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 8 | 0x3bf08c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 9 | 0x3bf08c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x3bf08c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x3bf08c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 12 | 0x3bf08c | (register, 0x40a0, 4) = phi((unique, 0x22f00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x22f00, 4), (register, 0x40a0, 4) | inferred |
| 13 | 0x3bf08c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3bf090 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3bf098 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4048, 4) | exact |
| 16 | 0x3bf098 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 17 | 0x3bf098 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 18 | 0x3bf098 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 19 | 0x3bf09c | (unique, 0x31500, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3bf09c | if ((unique, 0x31500, 1)) goto (ram, 0x3bf0c8, 1) |  | (ram, 0x3bf0c8, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3bf0a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x3bf0a0 | (unique, 0x1000004b, 8) = (register, 0x40b0, 8) + (register, 0x4048, 8) | (unique, 0x1000004b, 8) | (register, 0x40b0, 8), (register, 0x4048, 8) | exact |
| 23 | 0x3bf0a0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3bf0a4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x3bf0a4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3bf0a8 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 27 | 0x3bf0ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4060, 8) | inferred |
| 28 | 0x3bf0b0 | if ((register, 0x108, 1)) goto (ram, 0x3bf098, 1) |  | (ram, 0x3bf098, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3bf0b4 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4048, 4) | exact |
| 30 | 0x3bf0b4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 31 | 0x3bf0b8 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 32 | 0x3bf0c0 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 33 | 0x3bf0c0 | if ((unique, 0x2200, 1)) goto (ram, 0x3bf0dc, 1) |  | (ram, 0x3bf0dc, 1), (unique, 0x2200, 1) | inferred |
| 34 | 0x3bf0c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x3bf0c8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3bf0cc | (register, 0x4000, 4) = (ram, 0x32c3f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32c3f0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x3bf0cc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3bf0d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x3bf0d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3bf0d4 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (register, 0x4000, 4) | exact |
| 41 | 0x3bf0d8 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 42 | 0x3bf0dc | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 43 | 0x3bf0dc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x3bf0dc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 45 | 0x3bf0e0 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 46 | 0x3bf0e4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 47 | 0x3bf0e8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 48 | 0x3bf0e8 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf08c, 1) |  | (ram, 0x3bf08c, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x3bf0ec | (register, 0x40a0, 4) = phi((unique, 0x22f00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x22f00, 4), (register, 0x40a0, 4) | inferred |
| 50 | 0x3bf0fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x3bf0fc | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf05c\n0x3bf080"]
    BB1["Block 1\n0x3bf084\n0x3bf088"]
    BB2["Block 2\n0x3bf08c\n0x3bf094"]
    BB3["Block 3\n0x3bf098\n0x3bf09c"]
    BB4["Block 4\n0x3bf0c8\n0x3bf0c8"]
    BB5["Block 5\n0x3bf0a0\n0x3bf0b0"]
    BB6["Block 6\n0x3bf0b4\n0x3bf0c0"]
    BB7["Block 7\n0x3bf0cc\n0x3bf0d8"]
    BB8["Block 8\n0x3bf0dc\n0x3bf0e8"]
    BB9["Block 9\n0x3bf0ec\n0x3bf0fc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf05c | 0x3bf080 | 0 | 2 |
| 1 | 0x3bf084 | 0x3bf088 | 1 | 1 |
| 2 | 0x3bf08c | 0x3bf094 | 2 | 1 |
| 3 | 0x3bf098 | 0x3bf09c | 2 | 2 |
| 4 | 0x3bf0c8 | 0x3bf0c8 | 1 | 1 |
| 5 | 0x3bf0a0 | 0x3bf0b0 | 1 | 2 |
| 6 | 0x3bf0b4 | 0x3bf0c0 | 1 | 2 |
| 7 | 0x3bf0cc | 0x3bf0d8 | 2 | 1 |
| 8 | 0x3bf0dc | 0x3bf0e8 | 2 | 2 |
| 9 | 0x3bf0ec | 0x3bf0fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf05c\n0x3bf083"]
    BB1["Block 1\n0x3bf084\n0x3bf08b"]
    BB2["Block 2\n0x3bf08c\n0x3bf097"]
    BB3["Block 3\n0x3bf098\n0x3bf09f"]
    BB4["Block 4\n0x3bf0a0\n0x3bf0b3"]
    BB5["Block 5\n0x3bf0b4\n0x3bf0c3"]
    BB6["Block 6\n0x3bf0c4\n0x3bf0c7"]
    BB7["Block 7\n0x3bf0c8\n0x3bf0cb"]
    BB8["Block 8\n0x3bf0cc\n0x3bf0db"]
    BB9["Block 9\n0x3bf0dc\n0x3bf0eb"]
    BB10["Block 10\n0x3bf0ec\n0x3bf0ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf05c | 0x3bf083 | 10 |
| 1 | 0x3bf084 | 0x3bf08b | 2 |
| 2 | 0x3bf08c | 0x3bf097 | 3 |
| 3 | 0x3bf098 | 0x3bf09f | 2 |
| 4 | 0x3bf0a0 | 0x3bf0b3 | 5 |
| 5 | 0x3bf0b4 | 0x3bf0c3 | 4 |
| 6 | 0x3bf0c4 | 0x3bf0c7 | 1 |
| 7 | 0x3bf0c8 | 0x3bf0cb | 1 |
| 8 | 0x3bf0cc | 0x3bf0db | 4 |
| 9 | 0x3bf0dc | 0x3bf0eb | 4 |
| 10 | 0x3bf0ec | 0x3bf0ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 3 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListStreamGetSize["_rpMaterialListStreamGetSize"]
    _rpMaterialListStreamGetSize_caller["_rpMaterialListStreamGetSize"]
    _rpMaterialListStreamGetSize_caller --> _rpMaterialListStreamGetSize
    RpMaterialStreamGetSize_callee["RpMaterialStreamGetSize"]
    _rpMaterialListStreamGetSize -->|"call"| RpMaterialStreamGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialListStreamGetSize` | `—` | `0x325a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialStreamGetSize` | `—` | `0x32c3f0` | `0x3bf0cc` | No | Yes | RpMaterialStreamGetSize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943dd0` | — | — | DATA | No | Yes |
| `0x325a4c` | _rpMaterialListStreamGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x86b138` | — | — | INDIRECTION | No | Yes |
| `0x898f08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpMaterialListStreamGetSize | — | WRITE | Yes | Yes |
