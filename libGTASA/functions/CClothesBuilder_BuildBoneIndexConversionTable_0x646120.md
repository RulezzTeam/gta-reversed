# Function: `BuildBoneIndexConversionTable`

> **Qualified Name:** `CClothesBuilder::BuildBoneIndexConversionTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646120` |
| **Signature** | `void BuildBoneIndexConversionTable(uint8 * pTable, RpHAnimHierarchy * pSkinHier, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x646120` .. `0x646197` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1900
DWARF DIE: bcfaf1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646120
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void BuildBoneIndexConversionTable(uint8 * pTable, RpHAnimHierarchy * pSkinHier, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: uint | uint
 */

/* ClothesBuilder.cpp:1900
   DWARF DIE: bcfaf1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::BuildBoneIndexConversionTable
               (uint8 *pTable,RpHAnimHierarchy *pSkinHier,int32 index)

{
  bool bVar1;
  uint8 uVar2;
  uint uVar3;
  long lVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: uint32 boneId@[???]
                       Unresolved local var: uint8 index@[???] */
  lVar4 = 0;
  do {
    if (gBoneIndices[index][lVar4] == -1) {
      return;
    }
    uVar3 = RpHAnimIDGetIndex(pSkinHier,(int)gBoneIndices[index][lVar4]);
    uVar2 = '\0';
    if (((uVar3 ^ 0xffffffff) & 0xff) != 0) {
      uVar2 = (uint8)uVar3;
    }
    pTable[lVar4] = uVar2;
    bVar1 = lVar4 < 0x3f;
    lVar4 = lVar4 + 1;
  } while (bVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64613c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x646148` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x64614c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xd3ec68, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x646150` | **COPY** | `(unique, 0x10000042, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 4 | `0x646154` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x646154` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000042, 8), (unique, 0x1000004a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x646154` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x646154` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x646154` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x646158` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 10 | `0x646158` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x64615c` | **CBRANCH** | `` | `(ram, 0x646184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x646164` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 13 | `0x646164` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x646168` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 15 | `0x646168` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0xff, 4)` | Bitwise AND |
| 16 | `0x646168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x64616c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x64616c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x64616c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000052, 1), (unique, 0x10000053, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x64616c` | **COPY** | `(unique, 0x10000052, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 21 | `0x64616c` | **COPY** | `(unique, 0x10000053, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 22 | `0x646170` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x646178` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x646178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 25 | `0x646180` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 26 | `0x646180` | **CBRANCH** | `` | `(ram, 0x646154, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x646180` | **COPY** | `(unique, 0x1000004a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x646194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x646194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 107 | 108 | 1 |
| lVar4 | (unique, 0x10000042, 8) | ? | — | 223 | 266 | 43 |
| lVar4 | (unique, 0x1000004a, 8) | ? | — | 223 | 267 | 44 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 86 | 265 | 179 |
| pTable | (register, 0x4000, 8) | ? | — | 104 | 104 | 0 |
| index | (register, 0x4010, 4) | ? | — | 31 | 31 | 0 |
| uVar2 | (unique, 0x3b200, 1) | ? | — | 105 | 258 | 153 |
| uVar2 | (unique, 0x10000052, 1) | ? | — | 258 | 268 | 10 |
| uVar2 | (unique, 0x10000053, 1) | ? | — | 258 | 269 | 11 |
| pSkinHier | (register, 0x4008, 8) | ? | — | 65 | 65 | 0 |
| uVar3 | (register, 0x4000, 4) | ? | — | 65 | 257 | 192 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTable | uint8 * | 1 |
| index | typedef int32 sdword | 1 |
| pSkinHier | RpHAnimHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40a8, 8) | 0x646154 | PTRADD@0x646154, INT_ADD@0x646170, PTRADD@0x646178, INT_SLESS@0x646180 |
| uVar2 | (unique, 0x3b200, 1) | 0x64616c | STORE@0x646178 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x646120 | — |
| block_1 | BlockNode | B1 | 0x646154 | — |
| block_2 | BlockNode | B2 | 0x646184 | — |
| block_3 | BlockNode | B3 | 0x646160 | — |
| block_4 | BlockNode | B4 | 0x64616c | — |
| block_5 | BlockNode | B5 | 0x64616c | — |
| block_6 | BlockNode | B6 | 0x646184 | — |
| stmt_0 | StmtNode | assignment | 0x64613c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x646148 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64614c | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xd3ec68, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x646150 | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (register, 0x40a8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x646154 | 4 |
| expr_9 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x646154 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000042, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x646154 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x646154 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x646154 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x646158 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x646158 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 4) (unique, 0x4c700, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x64615c | 11 |
| expr_23 | ExprNode | None (ram, 0x646184, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x646164 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x646164 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x646168 | 14 |
| expr_29 | ExprNode | (unique, 0x2c400, 4) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x646168 | 15 |
| expr_31 | ExprNode | (unique, 0x2c600, 4) (unique, 0x2c400, 4), (const, 0xff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x646168 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x64616c | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x64616c | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x64616c | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000052, 1), (unique, 0x10000053, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x64616c | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 1) (unique, 0x3b200, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x64616c | 21 |
| expr_43 | ExprNode | (unique, 0x10000053, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x646170 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x646178 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | store | 0x646178 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x646180 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (register, 0x40a8, 8), (const, 0x3f, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x646180 | 26 |
| expr_53 | ExprNode | None (ram, 0x646154, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x646180 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | return | 0x646194 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x646194 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64613c | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x646148 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x64614c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec68, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xd3ec68, 8) | inferred |
| 3 | 0x646150 | (unique, 0x10000042, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000042, 8) | (register, 0x40a8, 8) | inferred |
| 4 | 0x646154 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x646154 | (register, 0x40a8, 8) = phi((unique, 0x10000042, 8), (unique, 0x1000004a, 8)) | (register, 0x40a8, 8) | (unique, 0x10000042, 8), (unique, 0x1000004a, 8) | inferred |
| 6 | 0x646154 | (unique, 0x10000022, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 7 | 0x646154 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x646154 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 9 | 0x646158 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 10 | 0x646158 | (register, 0x4008, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4008, 4) | (unique, 0x4c700, 2) | inferred |
| 11 | 0x64615c | if ((register, 0x108, 1)) goto (ram, 0x646184, 1) |  | (ram, 0x646184, 1), (register, 0x108, 1) | inferred |
| 12 | 0x646164 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4008, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4008, 8), (register, 0x4008, 4) | inferred |
| 13 | 0x646164 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x646168 | (unique, 0x2c400, 4) = int_xor((register, 0x4000, 4), (const, 0xffffffff, 4)) | (unique, 0x2c400, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x646168 | (unique, 0x2c600, 4) = int_and((unique, 0x2c400, 4), (const, 0xff, 4)) | (unique, 0x2c600, 4) | (unique, 0x2c400, 4), (const, 0xff, 4) | inferred |
| 16 | 0x646168 | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x2c600, 4), (const, 0x0, 4) | inferred |
| 17 | 0x64616c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x64616c | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x64616c | (unique, 0x3b200, 1) = phi((unique, 0x10000052, 1), (unique, 0x10000053, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000052, 1), (unique, 0x10000053, 1) | inferred |
| 20 | 0x64616c | (unique, 0x10000052, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000052, 1) | (unique, 0x3b200, 1) | inferred |
| 21 | 0x64616c | (unique, 0x10000053, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000053, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x646170 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 23 | 0x646178 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 24 | 0x646178 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 1) | exact |
| 25 | 0x646180 | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 8), (const, 0x3f, 8)) | (unique, 0x2400, 1) | (register, 0x40a8, 8), (const, 0x3f, 8) | inferred |
| 26 | 0x646180 | if ((unique, 0x2400, 1)) goto (ram, 0x646154, 1) |  | (ram, 0x646154, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x646180 | (unique, 0x1000004a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000004a, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x646194 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x646194 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x646120\n0x646150"]
    BB1["Block 1\n0x646154\n0x64615c"]
    BB2["Block 2\n0x646184\n0x646194"]
    BB3["Block 3\n0x646160\n0x64616c"]
    BB4["Block 4\n0x64616c\n0x64616c"]
    BB5["Block 5\n0x64616c\n0x646180"]
    BB6["Block 6\n0x646184\n0x646194"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646120 | 0x646150 | 0 | 1 |
| 1 | 0x646154 | 0x64615c | 2 | 2 |
| 2 | 0x646184 | 0x646194 | 1 | 0 |
| 3 | 0x646160 | 0x64616c | 1 | 2 |
| 4 | 0x64616c | 0x64616c | 1 | 1 |
| 5 | 0x64616c | 0x646180 | 2 | 2 |
| 6 | 0x646184 | 0x646194 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x646120\n0x646153"]
    BB1["Block 1\n0x646154\n0x64615f"]
    BB2["Block 2\n0x646160\n0x646183"]
    BB3["Block 3\n0x646184\n0x646197"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646120 | 0x646153 | 13 |
| 1 | 0x646154 | 0x64615f | 3 |
| 2 | 0x646160 | 0x646183 | 9 |
| 3 | 0x646184 | 0x646197 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTable | uint8 * |
| parameter | index | typedef int32 sdword |
| parameter | pSkinHier | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BuildBoneIndexConversionTable["BuildBoneIndexConversionTable"]
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    BuildBoneIndexConversionTable -->|"call"| RpHAnimIDGetIndex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x646164` | No | Yes | RpHAnimIDGetIndex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b0e0` | — | — | INDIRECTION | No | Yes |
| `0x8db030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CClothesBuilder::BuildBoneIndexConversionTable | CClothesBuilder | WRITE | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

