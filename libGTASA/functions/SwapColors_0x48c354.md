# Function: `SwapColors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c354` |
| **Signature** | `void SwapColors(RpAtomic * at)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x48c354` .. `0x48c3ab` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:469
DWARF DIE: 450cbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c354
 * Signature: void SwapColors(RpAtomic * at)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: long | long
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 */

/* CustomBuildingDNPipeline.cpp:469
   DWARF DIE: 450cbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SwapColors(RpAtomic *at)

{
  long lVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar2;
  RpGeometry *pRVar3;
  long lVar4;
  RwRGBA *pRVar5;
  long lVar6;
  
                    /* Unresolved local var: RpGeometry * geom@[???]
                       Unresolved local var: uint32 * dayColors@[???]
                       Unresolved local var: uint32 * nightColors@[???] */
  pRVar3 = at->geometry;
  pRVar5 = pRVar3->preLitLum;
  lVar4 = *(long *)((long)pRVar3->texCoords +
                   (long)CCustomBuildingDNPipeline::ms_extraVertColourPluginOffset + -0x48);
                    /* Begin: lexical_block_0
                       Unresolved local var: uint32 i@[???] */
  if ((lVar4 != 0 && pRVar5 != (RwRGBA *)0x0) && (pRVar3->numVertices != 0)) {
    lVar6 = 0;
    do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: uint32 cur@[???] */
      aVar2 = pRVar5[lVar6].super_RwRGBA_Base.field_0;
      lVar1 = lVar6 + 1;
      pRVar5[lVar6].super_RwRGBA_Base.field_0 =
           *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(lVar4 + lVar6 * 4);
      *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(lVar4 + lVar6 * 4) = aVar2;
      lVar6 = lVar1;
    } while ((uint)lVar1 < (uint)pRVar3->numVertices);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x48c358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48c360` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x48c360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48c364` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x48c368` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x48c368` | **INT_ADD** | `(unique, 0x10000025, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 7 | `0x48c368` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48c368` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (unique, 0x10000025, 8)` | Integer addition |
| 9 | `0x48c368` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 10 | `0x48c368` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 11 | `0x48c36c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x48c370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x48c374` | **CBRANCH** | `` | `(ram, 0x48c3a8, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| 14 | `0x48c374` | **BOOL_AND** | `(unique, 0x10000011, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 15 | `0x48c378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x48c378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48c37c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x48c37c` | **CBRANCH** | `` | `(ram, 0x48c3a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x48c380` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x48c380` | **COPY** | `(unique, 0x1000008d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 21 | `0x48c384` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 22 | `0x48c384` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000008d, 8), (unique, 0x10000095, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x48c384` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x48c388` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer addition |
| 25 | `0x48c388` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x48c388` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 27 | `0x48c38c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 28 | `0x48c38c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x48c38c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x48c38c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x48c390` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x48c394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 33 | `0x48c394` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x48c394` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x48c394` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x48c394` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x48c398` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer addition |
| 38 | `0x48c398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 39 | `0x48c398` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48c398` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 41 | `0x48c39c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x48c39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x48c3a0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 4), (unique, 0x100000bd, 4)` | Unsigned integer less-than (<) |
| 44 | `0x48c3a0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x48c3a0` | **CAST** | `(unique, 0x100000bd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 46 | `0x48c3a4` | **CBRANCH** | `` | `(ram, 0x48c384, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x48c3a4` | **COPY** | `(unique, 0x10000095, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x48c3a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x48c3a8` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 50 | `0x48c3a8` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| at | (register, 0x4000, 8) | ? | — | 185 | 185 | 0 |
| lVar6 | (unique, 0x1000008d, 8) | ? | — | 156 | 200 | 44 |
| lVar6 | (unique, 0x10000095, 8) | ? | — | 156 | 201 | 45 |
| lVar6 | (register, 0x4058, 8) | ? | — | 55 | 193 | 138 |
| pRVar5 | (register, 0x4050, 8) | ? | — | 6 | 193 | 187 |
| lVar4 | (register, 0x4048, 8) | ? | — | 14 | 85 | 71 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 2 | 196 | 194 |
| aVar2 | (unique, 0x49a00, 4) | ? | — | 66 | 86 | 20 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 71 | 201 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| at | RpAtomic * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4058, 8) | 0x48c384 | INT_MULT@0x48c384, PTRADD@0x48c38c, INT_ADD@0x48c390, PTRADD@0x48c394 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c354 | — |
| block_1 | BlockNode | B1 | 0x48c378 | — |
| block_2 | BlockNode | B2 | 0x48c380 | — |
| block_3 | BlockNode | B3 | 0x48c384 | — |
| block_4 | BlockNode | B4 | 0x48c3a8 | — |
| stmt_0 | StmtNode | load | 0x48c358 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c358 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48c360 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c360 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c364 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_10 | StmtNode | load | 0x48c368 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48c368 | 6 |
| expr_13 | ExprNode | (unique, 0x10000025, 8) (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48c368 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48c368 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (unique, 0x10000025, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c368 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48c368 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c36c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48c370 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x48c374 | 13 |
| expr_27 | ExprNode | None (ram, 0x48c3a8, 1), (unique, 0x10000011, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c374 | 14 |
| expr_29 | ExprNode | (unique, 0x10000011, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x48c378 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48c378 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48c37c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x48c37c | 18 |
| expr_37 | ExprNode | None (ram, 0x48c3a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x48c380 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48c380 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4058, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48c384 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48c384 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48c384 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48c388 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_50 | StmtNode | load | 0x48c388 | 25 |
| expr_51 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48c388 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_54 | StmtNode | load | 0x48c38c | 27 |
| expr_55 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48c38c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x48c38c | 29 |
| expr_59 | ExprNode | (unique, 0x10000075, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48c38c | 30 |
| expr_61 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48c390 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x48c394 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x49a00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48c394 | 33 |
| expr_67 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48c394 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4... | — | — |
| stmt_70 | StmtNode | assignment | 0x48c394 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48c394 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48c398 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_76 | StmtNode | store | 0x48c398 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48c398 | 39 |
| expr_79 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48c398 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_82 | StmtNode | load | 0x48c39c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48c39c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48c3a0 | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (register, 0x4058, 4), (unique, 0x100000bd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48c3a0 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48c3a0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x48c3a4 | 46 |
| expr_93 | ExprNode | None (ram, 0x48c384, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x48c3a4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000095, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | return | 0x48c3a8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x48c3a8 | 49 |
| expr_99 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48c3a8 | 50 |
| expr_101 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x48c358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x48c360 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x48c360 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 4 | 0x48c364 | (register, 0x4048, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x4048, 8) | (ram, 0x95ebb8, 4) | inferred |
| 5 | 0x48c368 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x48c368 | (unique, 0x10000025, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x10000025, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 7 | 0x48c368 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x1000002d, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 8 | 0x48c368 | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (unique, 0x10000025, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (unique, 0x10000025, 8) | exact |
| 9 | 0x48c368 | (unique, 0x1000009d, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000002d, 8) | inferred |
| 10 | 0x48c368 | (unique, 0xe300, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a5, 8) | inferred |
| 11 | 0x48c36c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48c370 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 13 | 0x48c374 | if ((unique, 0x10000011, 1)) goto (ram, 0x48c3a8, 1) |  | (ram, 0x48c3a8, 1), (unique, 0x10000011, 1) | inferred |
| 14 | 0x48c374 | (unique, 0x10000011, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000011, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 15 | 0x48c378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x48c378 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x48c37c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x48c37c | if ((unique, 0x31500, 1)) goto (ram, 0x48c3a8, 1) |  | (ram, 0x48c3a8, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x48c380 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x48c380 | (unique, 0x1000008d, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000008d, 8) | (register, 0x4058, 8) | inferred |
| 21 | 0x48c384 | (register, 0x4060, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 22 | 0x48c384 | (register, 0x4058, 8) = phi((unique, 0x1000008d, 8), (unique, 0x10000095, 8)) | (register, 0x4058, 8) | (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | inferred |
| 23 | 0x48c384 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 24 | 0x48c388 | (unique, 0x100000ad, 8) = (register, 0x4048, 8) + (register, 0x4060, 8) | (unique, 0x100000ad, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | exact |
| 25 | 0x48c388 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x48c388 | (unique, 0xe300, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ad, 8) | inferred |
| 27 | 0x48c38c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 28 | 0x48c38c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 29 | 0x48c38c | (unique, 0x10000075, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 30 | 0x48c38c | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 31 | 0x48c390 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 32 | 0x48c394 | *((unique, 0x1000007d, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (unique, 0x49a00, 4) | exact |
| 33 | 0x48c394 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x50, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x50, 4) | inferred |
| 34 | 0x48c394 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 35 | 0x48c394 | (unique, 0x1000005d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 36 | 0x48c394 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 37 | 0x48c398 | (unique, 0x100000b5, 8) = (register, 0x4048, 8) + (register, 0x4060, 8) | (unique, 0x100000b5, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | exact |
| 38 | 0x48c398 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 39 | 0x48c398 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x56, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x56, 4) | inferred |
| 40 | 0x48c398 | (unique, 0xe300, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8) | inferred |
| 41 | 0x48c39c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x48c39c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 43 | 0x48c3a0 | (register, 0x105, 1) = int_less((register, 0x4058, 4), (unique, 0x100000bd, 4)) | (register, 0x105, 1) | (register, 0x4058, 4), (unique, 0x100000bd, 4) | inferred |
| 44 | 0x48c3a0 | (register, 0x4058, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 45 | 0x48c3a0 | (unique, 0x100000bd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000bd, 4) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x48c3a4 | if ((register, 0x105, 1)) goto (ram, 0x48c384, 1) |  | (ram, 0x48c384, 1), (register, 0x105, 1) | inferred |
| 47 | 0x48c3a4 | (unique, 0x10000095, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000095, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x48c3a8 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x48c3a8 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |
| 50 | 0x48c3a8 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48c354\n0x48c374"]
    BB1["Block 1\n0x48c378\n0x48c37c"]
    BB2["Block 2\n0x48c380\n0x48c380"]
    BB3["Block 3\n0x48c384\n0x48c3a4"]
    BB4["Block 4\n0x48c3a8\n0x48c3a8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c354 | 0x48c374 | 0 | 2 |
| 1 | 0x48c378 | 0x48c37c | 1 | 2 |
| 2 | 0x48c380 | 0x48c380 | 1 | 1 |
| 3 | 0x48c384 | 0x48c3a4 | 2 | 2 |
| 4 | 0x48c3a8 | 0x48c3a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48c354\n0x48c377"]
    BB1["Block 1\n0x48c378\n0x48c37f"]
    BB2["Block 2\n0x48c380\n0x48c383"]
    BB3["Block 3\n0x48c384\n0x48c3a7"]
    BB4["Block 4\n0x48c3a8\n0x48c3ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c354 | 0x48c377 | 9 |
| 1 | 0x48c378 | 0x48c37f | 2 |
| 2 | 0x48c380 | 0x48c383 | 1 |
| 3 | 0x48c384 | 0x48c3a7 | 9 |
| 4 | 0x48c3a8 | 0x48c3ab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | at | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007d, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8704c0` | — | — | INDIRECTION | No | Yes |
| `0x8aea40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | SwapColors | — | DATA | Yes | Yes |
