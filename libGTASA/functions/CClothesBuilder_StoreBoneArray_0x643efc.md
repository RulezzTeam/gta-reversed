# Function: `StoreBoneArray`

> **Qualified Name:** `CClothesBuilder::StoreBoneArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643efc` |
| **Signature** | `void StoreBoneArray(RpClump * pClump, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x643efc` .. `0x643fb3` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1281
DWARF DIE: bcf2df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643efc
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void StoreBoneArray(RpClump * pClump, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpSkinAtomicGetHAnimHierarchy @ 0x3310f0 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: long | long
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: ulong | ulong
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 */

/* ClothesBuilder.cpp:1281
   DWARF DIE: bcf2df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::StoreBoneArray(RpClump *pClump,int32 num)

{
  undefined4 *puVar1;
  RpHAnimHierarchy *pRVar2;
  ulong uVar3;
  long lVar4;
  char *local_30;
  RpAtomic *local_28;
  
                    /* Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: RpHAnimHierarchy * pHier@[???] */
  local_28 = (RpAtomic *)0x0;
                    /* Begin: inline RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName) */
  local_30 = "normal";
  RpClumpForAllAtomics(pClump,FindAtomicFromNameCB,&local_30);
  pRVar2 = RpSkinAtomicGetHAnimHierarchy(local_28);
  if (pRVar2->numNodes < 1) {
    uVar3 = 0;
  }
  else {
    lVar4 = 0;
    uVar3 = 0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint32 boneId@[???] */
      puVar1 = (undefined4 *)((long)&pRVar2->pNodeInfo->nodeID + lVar4);
      lVar4 = lVar4 + 0x18;
      gBoneIndices[num][uVar3] = (int16)*puVar1;
      uVar3 = uVar3 + 1;
    } while ((long)uVar3 < (long)pRVar2->numNodes);
    if (0x3f < (int)uVar3) {
      return;
    }
  }
  *(undefined2 *)
   ((long)gBoneIndices[num] +
   (-(uVar3 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar3 & 0xffffffff) << 1)) = 0xffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643efc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x643f00` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x643f18` | **COPY** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x854f17, 8)` | Direct copy/assignment of a value |
| 3 | `0x643f28` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000043, 8), (...` | Direct function call |
| 4 | `0x643f28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x643f28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x643f28` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x643e7c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x643f30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3310f0, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 8 | `0x643f30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x643f30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x643f34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x643f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x643f3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 13 | `0x643f3c` | **CBRANCH** | `` | `(ram, 0x643f84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x643f48` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x643f4c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x643f50` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x643f54` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xd3ec68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x643f58` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x643f58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x643f58` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x643f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x643f5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x643f5c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x643f5c` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (register, 0x4048, 8)` | Integer addition |
| 25 | `0x643f5c` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 26 | `0x643f5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 27 | `0x643f60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 28 | `0x643f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 29 | `0x643f64` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x643f64` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000004b, 8), (register, 0x4050, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x643f64` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x643f64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x643f68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x643f68` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x643f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x643f6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x643f74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000e3, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 38 | `0x643f74` | **CBRANCH** | `` | `(ram, 0x643f58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x643f74` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x643f78` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x643f7c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 42 | `0x643f7c` | **CBRANCH** | `` | `(ram, 0x643f88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x643f84` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x643f88` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x643f90` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x643f94` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x1000003a, 8), (const, 0x1, 8)` | Left bit shift |
| 47 | `0x643f94` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 48 | `0x643f94` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 49 | `0x643f94` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 50 | `0x643f94` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)` | Bitwise AND |
| 51 | `0x643f94` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 52 | `0x643f94` | **INT_AND** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 53 | `0x643f98` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xd3ec68, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x643fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 55 | `0x643fa0` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x643fa0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x643fa0` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8)` | Integer addition |
| 58 | `0x643fa0` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 59 | `0x643fa0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 60 | `0x643fb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x643fb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (register, 0x4008, 4) | ? | — | 60 | 147 | 87 |
| pClump | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 5 | 346 | 341 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 41 | 347 | 306 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 347 | 347 | 0 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 82 | 315 | 233 |
| lVar4 | (register, 0x4048, 8) | ? | — | 82 | 363 | 281 |
| lVar4 | (register, 0x4048, 8) | ? | — | 61 | 315 | 254 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 41 | 367 | 326 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 98 | 376 | 278 |
| uVar3 | (register, 0x4040, 8) | ? | — | 155 | 343 | 188 |
| uVar3 | (register, 0x4040, 8) | ? | — | 98 | 372 | 274 |
| uVar3 | (register, 0x4040, 8) | ? | — | 62 | 310 | 248 |
| uVar3 | (register, 0x4040, 8) | ? | — | 180 | 311 | 131 |
| puVar1 | (unique, 0xe300, 8) | ? | — | 77 | 375 | 298 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 31 | 344 | 313 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 344 | 345 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 345 | 345 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 1 |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | 0x643f58 | INT_ADD@0x643f5c, INT_ADD@0x643f60 |
| uVar3 | (register, 0x4040, 8) | 0x643f88 | INT_AND@0x643f94, INT_RIGHT@0x643f94 |
| uVar3 | (register, 0x4040, 8) | 0x643f58 | PTRADD@0x643f64, INT_ADD@0x643f6c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 42

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643efc | — |
| block_1 | BlockNode | B1 | 0x643f84 | — |
| block_2 | BlockNode | B2 | 0x643f40 | — |
| block_3 | BlockNode | B3 | 0x643f58 | — |
| block_4 | BlockNode | B4 | 0x643f78 | — |
| block_5 | BlockNode | B5 | 0x643fa4 | — |
| block_6 | BlockNode | B6 | 0x643f88 | — |
| stmt_0 | StmtNode | assignment | 0x643efc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x643f00 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x643f18 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x854f17, 8) | — | — |
| stmt_6 | StmtNode | call | 0x643f28 | 3 |
| expr_7 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000043, 8), (reg... | — | — |
| stmt_8 | StmtNode | assignment | 0x643f28 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x643f28 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x643f28 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x643e7c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x643f30 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3310f0, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x643f30 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x643f30 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | load | 0x643f34 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x643f34 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x643f3c | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x643f3c | 13 |
| expr_27 | ExprNode | None (ram, 0x643f84, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x643f48 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x643f4c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x643f50 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x643f54 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xd3ec68, 8) | — | — |
| stmt_36 | StmtNode | load | 0x643f58 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x643f58 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x643f58 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x643f58 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x643f5c | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x643f5c | 23 |
| expr_47 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x643f5c | 24 |
| expr_49 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x643f5c | 25 |
| expr_51 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x643f5c | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000db, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x643f60 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | store | 0x643f64 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x643f64 | 29 |
| expr_59 | ExprNode | (unique, 0x74c00, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x643f64 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000004b, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x643f64 | 31 |
| expr_63 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x643f64 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x643f68 | 33 |
| expr_67 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x643f68 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x643f68 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x643f6c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x643f74 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000e3, 8), (register, 0x4058, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x643f74 | 38 |
| expr_77 | ExprNode | None (ram, 0x643f58, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x643f74 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x643f78 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x643f7c | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x643f7c | 42 |
| expr_85 | ExprNode | None (ram, 0x643f88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x643f84 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x643f88 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x643f90 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x643f94 | 46 |
| expr_93 | ExprNode | (unique, 0x67500, 8) (unique, 0x1000003a, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x643f94 | 47 |
| expr_95 | ExprNode | (unique, 0x67600, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x643f94 | 48 |
| expr_97 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x643f94 | 49 |
| expr_99 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x643f94 | 50 |
| expr_101 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x643f94 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x643f94 | 52 |
| expr_105 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x643f98 | 53 |
| expr_107 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xd3ec68, 8) | — | — |
| stmt_108 | StmtNode | store | 0x643fa0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x643fa0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000053, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x643fa0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x643fa0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x643fa0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x643fa0 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_120 | StmtNode | return | 0x643fb0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x643fb0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643efc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x643f00 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x643f18 | (stack, 0xffffffffffffffd0, 8) = copy((const, 0x854f17, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x854f17, 8) | inferred |
| 3 | 0x643f28 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000043, 8), (register, 0x8, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000043, 8),... | inferred |
| 4 | 0x643f28 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x25, 4) | inferred |
| 5 | 0x643f28 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x25, 4) | inferred |
| 6 | 0x643f28 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x643e7c, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x643e7c, 8) | inferred |
| 7 | 0x643f30 | (register, 0x4000, 8) = (ram, 0x3310f0, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (ram, 0x3310f0, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 8 | 0x643f30 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x29, 4) | inferred |
| 9 | 0x643f30 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x29, 4) | inferred |
| 10 | 0x643f34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x643f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 12 | 0x643f3c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 13 | 0x643f3c | if ((unique, 0x2400, 1)) goto (ram, 0x643f84, 1) |  | (ram, 0x643f84, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x643f48 | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x643f4c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x643f50 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x643f54 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec68, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xd3ec68, 8) | inferred |
| 18 | 0x643f58 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x643f58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x643f58 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x643f58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x643f5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x643f5c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 24 | 0x643f5c | (unique, 0x100000db, 8) = (unique, 0x100000d3, 8) + (register, 0x4048, 8) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (register, 0x4048, 8) | exact |
| 25 | 0x643f5c | (unique, 0x100000d3, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000007b, 8) | inferred |
| 26 | 0x643f5c | (unique, 0xe300, 8) = cast((unique, 0x100000db, 8)) | (unique, 0xe300, 8) | (unique, 0x100000db, 8) | inferred |
| 27 | 0x643f60 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 28 | 0x643f64 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 29 | 0x643f64 | (unique, 0x74c00, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x643f64 | (unique, 0x1000008b, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4050, 8), (const, 0x80, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000004b, 8), (register, 0x4050, 8), (const, 0x80, 8) | inferred |
| 31 | 0x643f64 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x643f64 | (unique, 0xe300, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 33 | 0x643f68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x643f68 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 35 | 0x643f68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 36 | 0x643f6c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 37 | 0x643f74 | (unique, 0x2400, 1) = int_sless((unique, 0x100000e3, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x100000e3, 8), (register, 0x4058, 8) | inferred |
| 38 | 0x643f74 | if ((unique, 0x2400, 1)) goto (ram, 0x643f58, 1) |  | (ram, 0x643f58, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x643f74 | (unique, 0x100000e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e3, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x643f78 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 41 | 0x643f7c | (unique, 0x2b00, 1) = int_sless((const, 0x3f, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x643f7c | if ((unique, 0x2b00, 1)) goto (ram, 0x643f88, 1) |  | (ram, 0x643f88, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x643f84 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x643f88 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x643f90 | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 46 | 0x643f94 | (unique, 0x67500, 8) = int_left((unique, 0x1000003a, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (unique, 0x1000003a, 8), (const, 0x1, 8) | inferred |
| 47 | 0x643f94 | (unique, 0x67600, 8) = int_right((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 48 | 0x643f94 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 49 | 0x643f94 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 50 | 0x643f94 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | inferred |
| 51 | 0x643f94 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 52 | 0x643f94 | (unique, 0x1000003a, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 53 | 0x643f98 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec68, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xd3ec68, 8) | inferred |
| 54 | 0x643fa0 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 55 | 0x643fa0 | (unique, 0x100000b3, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x80, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000053, 8), (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 56 | 0x643fa0 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 57 | 0x643fa0 | (unique, 0x100000f3, 8) = (unique, 0x100000eb, 8) + (register, 0x4040, 8) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (register, 0x4040, 8) | exact |
| 58 | 0x643fa0 | (unique, 0x100000eb, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000bb, 8) | inferred |
| 59 | 0x643fa0 | (unique, 0xe300, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f3, 8) | inferred |
| 60 | 0x643fb0 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x643fb0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x643efc\n0x643f3c"]
    BB1["Block 1\n0x643f84\n0x643f84"]
    BB2["Block 2\n0x643f40\n0x643f54"]
    BB3["Block 3\n0x643f58\n0x643f74"]
    BB4["Block 4\n0x643f78\n0x643f7c"]
    BB5["Block 5\n0x643fa4\n0x643fb0"]
    BB6["Block 6\n0x643f88\n0x643fb0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643efc | 0x643f3c | 0 | 2 |
| 1 | 0x643f84 | 0x643f84 | 1 | 1 |
| 2 | 0x643f40 | 0x643f54 | 1 | 1 |
| 3 | 0x643f58 | 0x643f74 | 2 | 2 |
| 4 | 0x643f78 | 0x643f7c | 1 | 2 |
| 5 | 0x643fa4 | 0x643fb0 | 1 | 0 |
| 6 | 0x643f88 | 0x643fb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x643efc\n0x643f3f"]
    BB1["Block 1\n0x643f40\n0x643f57"]
    BB2["Block 2\n0x643f58\n0x643f77"]
    BB3["Block 3\n0x643f78\n0x643f7f"]
    BB4["Block 4\n0x643f80\n0x643f83"]
    BB5["Block 5\n0x643f84\n0x643f87"]
    BB6["Block 6\n0x643f88\n0x643fa3"]
    BB7["Block 7\n0x643fa4\n0x643fb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643efc | 0x643f3f | 17 |
| 1 | 0x643f40 | 0x643f57 | 6 |
| 2 | 0x643f58 | 0x643f77 | 8 |
| 3 | 0x643f78 | 0x643f7f | 2 |
| 4 | 0x643f80 | 0x643f83 | 1 |
| 5 | 0x643f84 | 0x643f87 | 1 |
| 6 | 0x643f88 | 0x643fa3 | 7 |
| 7 | 0x643fa4 | 0x643fb3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3310f0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreBoneArray["StoreBoneArray"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    StoreBoneArray -->|"call"| RpClumpForAllAtomics_callee
    RpSkinAtomicGetHAnimHierarchy_callee["RpSkinAtomicGetHAnimHierarchy"]
    StoreBoneArray -->|"call"| RpSkinAtomicGetHAnimHierarchy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x643f28` | No | Yes | RpClumpForAllAtomics |
| `RpSkinAtomicGetHAnimHierarchy` | `—` | `0x3310f0` | `0x643f30` | No | Yes | RpSkinAtomicGetHAnimHierarchy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b0c0` | — | — | INDIRECTION | No | Yes |
| `0x8daf68` | — | — | DATA | No | Yes |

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

