# Function: `MultiTextureStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35820c` |
| **Signature** | `RwInt32 MultiTextureStreamGetSize(void * object, RwInt32 offset, RwInt32 sizeInObj)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x35820c` .. `0x358287` |

## Function Metadata

**Comment:**

multiTex.cpp:303
DWARF DIE: 792a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35820c
 * Signature: RwInt32 MultiTextureStreamGetSize(void * object, RwInt32 offset, RwInt32 sizeInObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXStreamSizeTexture @ 0x32c900 | (global)
 * CALLEE: _rwStringStreamGetSize @ 0x32e600 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* multiTex.cpp:303
   DWARF DIE: 792a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 MultiTextureStreamGetSize(void *object,RwInt32 offset,RwInt32 sizeInObj)

{
  RwUInt32 RVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RpMultiTexture * multiTexture@[???] */
  lVar3 = *(long *)((long)object + (long)offset);
  if (lVar3 == 0) {
    iVar2 = 0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 i@[???] */
    iVar2 = *(int *)(lVar3 + 8) + 8;
    if (*(int *)(lVar3 + 8) != 0) {
      uVar4 = 0;
      do {
        RVar1 = _rpMatFXStreamSizeTexture(*(RwTexture **)(lVar3 + (ulong)uVar4 * 8 + 0x10));
        uVar4 = uVar4 + 1;
        iVar2 = RVar1 + iVar2;
      } while (uVar4 < *(uint *)(lVar3 + 8));
    }
    if (*(long *)(lVar3 + 0x58) != 0) {
      RVar1 = _rwStringStreamGetSize((RwChar *)(*(long *)(lVar3 + 0x58) + 8));
      iVar2 = iVar2 + RVar1 + 0xc;
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35821c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35821c` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (unique, 0xb700, 8)` | Integer addition |
| 2 | `0x35821c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35821c` | **CAST** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x35821c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 5 | `0x358220` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x358220` | **CBRANCH** | `` | `(ram, 0x358270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x358224` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x358224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x358224` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 10 | `0x358228` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x35822c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x35822c` | **CBRANCH** | `` | `(ram, 0x358254, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x358230` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x358234` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x358234` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 16 | `0x358234` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xb900, 8)` | Integer addition |
| 17 | `0x358234` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x358234` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x358238` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8)` | Integer addition |
| 20 | `0x358238` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x358238` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 22 | `0x35823c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c900, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x358240` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 24 | `0x358240` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x358240` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 26 | `0x358244` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x358248` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | Integer addition |
| 28 | `0x35824c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 29 | `0x358250` | **CBRANCH** | `` | `(ram, 0x358234, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x358254` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Integer addition |
| 31 | `0x358254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x358254` | **MULTIEQUAL** | `(unique, 0x10000012, 4)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x358254` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 34 | `0x358258` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x358258` | **CBRANCH** | `` | `(ram, 0x358274, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x35825c` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 37 | `0x35825c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 38 | `0x358260` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e600, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x358264` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000012, 4), (register, 0x4000, 4)` | Integer addition |
| 40 | `0x358268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x35826c` | **BRANCH** | `` | `(ram, 0x358274, 1)` | Unconditional jump to target address |
| 42 | `0x358270` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x358274` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000012, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x358284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x358284` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 342 | 342 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 56 | 70 | 14 |
| RVar1 | (register, 0x4000, 4) | ? | — | 97 | 101 | 4 |
| offset | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| sizeInObj | (register, 0x4010, 4) | ? | — | — | — | — |
| lVar3 | (register, 0x40a0, 8) | ? | — | 26 | 85 | 59 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 108 | 302 | 194 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 35 | 311 | 276 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 70 | 311 | 241 |
| iVar2 | (unique, 0x10000012, 4) | ? | — | 101 | 311 | 210 |
| iVar2 | (register, 0x4098, 4) | ? | — | 235 | 302 | 67 |
| iVar2 | (register, 0x4098, 4) | ? | — | 302 | 303 | 1 |
| iVar2 | (register, 0x4098, 4) | ? | — | 70 | 300 | 230 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 63 | 306 | 243 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 43 | 306 | 263 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 305 | 306 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| sizeInObj | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x10000012, 4) | 0x358254 | INT_ADD@0x358264, MULTIEQUAL@0x358274 |
| iVar2 | (register, 0x4098, 4) | 0x358274 | COPY@0x358284 |
| iVar2 | (register, 0x4098, 4) | 0x358234 | INT_ADD@0x358248 |
| uVar4 | (register, 0x40a8, 4) | 0x358234 | INT_ZEXT@0x358234, INT_ADD@0x358244 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 37

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35820c | — |
| block_1 | BlockNode | B1 | 0x358270 | — |
| block_2 | BlockNode | B2 | 0x358224 | — |
| block_3 | BlockNode | B3 | 0x358230 | — |
| block_4 | BlockNode | B4 | 0x358234 | — |
| block_5 | BlockNode | B5 | 0x358254 | — |
| block_6 | BlockNode | B6 | 0x35825c | — |
| block_7 | BlockNode | B7 | 0x358274 | — |
| stmt_0 | StmtNode | assignment | 0x35821c | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35821c | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (unique, 0xb700, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35821c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35821c | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35821c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x358220 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x358220 | 6 |
| expr_13 | ExprNode | None (ram, 0x358270, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x358224 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x358224 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x358224 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x358228 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35822c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x35822c | 12 |
| expr_25 | ExprNode | None (ram, 0x358254, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x358230 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x358234 | 14 |
| expr_29 | ExprNode | (unique, 0xab00, 8) (register, 0x40a8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x358234 | 15 |
| expr_31 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x358234 | 16 |
| expr_33 | ExprNode | (unique, 0x22800, 8) (register, 0x40a0, 8), (unique, 0xb900, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x358234 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 4) (unique, 0x22f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x358234 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x358238 | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 8) (unique, 0x22800, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x358238 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x358238 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8) | — | — |
| stmt_44 | StmtNode | call | 0x35823c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32c900, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x358240 | 23 |
| expr_47 | ExprNode | (unique, 0x10000038, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x358240 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x358240 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x358244 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x358248 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4098, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35824c | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x358250 | 29 |
| expr_59 | ExprNode | None (ram, 0x358234, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x358254 | 30 |
| expr_61 | ExprNode | (unique, 0x10000040, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_62 | StmtNode | load | 0x358254 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x358254 | 32 |
| expr_65 | ExprNode | (unique, 0x10000012, 4) (unique, 0x22f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x358254 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x358258 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x358258 | 35 |
| expr_71 | ExprNode | None (ram, 0x358274, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x35825c | 36 |
| expr_73 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35825c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000048, 8) | — | — |
| stmt_76 | StmtNode | call | 0x358260 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x32e600, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x358264 | 39 |
| expr_79 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000012, 4), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x358268 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x35826c | 41 |
| expr_83 | ExprNode | None (ram, 0x358274, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x358270 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x358274 | 43 |
| expr_87 | ExprNode | (register, 0x4098, 4) (unique, 0x10000012, 4), (unique, 0x22f00, 4), (registe... | — | — |
| stmt_88 | StmtNode | return | 0x358284 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x358284 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35821c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x35821c | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (unique, 0xb700, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (unique, 0xb700, 8) | exact |
| 2 | 0x35821c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35821c | (unique, 0x10000018, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x35821c | (unique, 0xe300, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8) | inferred |
| 5 | 0x358220 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x358220 | if ((unique, 0x31600, 1)) goto (ram, 0x358270, 1) |  | (ram, 0x358270, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x358224 | (unique, 0x10000028, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x10000028, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 8 | 0x358224 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x358224 | (unique, 0xc000, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8) | inferred |
| 10 | 0x358228 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 11 | 0x35822c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x35822c | if ((unique, 0x31500, 1)) goto (ram, 0x358254, 1) |  | (ram, 0x358254, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x358230 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x358234 | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 15 | 0x358234 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 16 | 0x358234 | (unique, 0x22800, 8) = (register, 0x40a0, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (unique, 0xb900, 8) | exact |
| 17 | 0x358234 | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 18 | 0x358234 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x358238 | (unique, 0x10000030, 8) = (unique, 0x22800, 8) + (const, 0x10, 8) | (unique, 0x10000030, 8) | (unique, 0x22800, 8), (const, 0x10, 8) | exact |
| 20 | 0x358238 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x358238 | (unique, 0xc200, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8) | inferred |
| 22 | 0x35823c | (register, 0x4000, 4) = (ram, 0x32c900, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32c900, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x358240 | (unique, 0x10000038, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x10000038, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 24 | 0x358240 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x358240 | (unique, 0xc000, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8) | inferred |
| 26 | 0x358244 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 27 | 0x358248 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4098, 4) | exact |
| 28 | 0x35824c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x358250 | if ((register, 0x105, 1)) goto (ram, 0x358234, 1) |  | (ram, 0x358234, 1), (register, 0x105, 1) | inferred |
| 30 | 0x358254 | (unique, 0x10000040, 8) = (register, 0x40a0, 8) + (const, 0x58, 8) | (unique, 0x10000040, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | exact |
| 31 | 0x358254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x358254 | (unique, 0x10000012, 4) = phi((unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (unique, 0x10000012, 4) | (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 33 | 0x358254 | (unique, 0xc200, 8) = cast((unique, 0x10000040, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8) | inferred |
| 34 | 0x358258 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x358258 | if ((unique, 0x31600, 1)) goto (ram, 0x358274, 1) |  | (ram, 0x358274, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x35825c | (unique, 0x10000048, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 37 | 0x35825c | (unique, 0x23700, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x23700, 8) | (unique, 0x10000048, 8) | inferred |
| 38 | 0x358260 | (register, 0x4000, 4) = (ram, 0x32e600, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32e600, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x358264 | (unique, 0x23d00, 4) = (unique, 0x10000012, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x10000012, 4), (register, 0x4000, 4) | exact |
| 40 | 0x358268 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 41 | 0x35826c | branch((ram, 0x358274, 1)) |  | (ram, 0x358274, 1) | inferred |
| 42 | 0x358270 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x358274 | (register, 0x4098, 4) = phi((unique, 0x10000012, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x10000012, 4), (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 44 | 0x358284 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x358284 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35820c\n0x358220"]
    BB1["Block 1\n0x358270\n0x358270"]
    BB2["Block 2\n0x358224\n0x35822c"]
    BB3["Block 3\n0x358230\n0x358230"]
    BB4["Block 4\n0x358234\n0x358250"]
    BB5["Block 5\n0x358254\n0x358258"]
    BB6["Block 6\n0x35825c\n0x35826c"]
    BB7["Block 7\n0x358274\n0x358284"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35820c | 0x358220 | 0 | 2 |
| 1 | 0x358270 | 0x358270 | 1 | 1 |
| 2 | 0x358224 | 0x35822c | 1 | 2 |
| 3 | 0x358230 | 0x358230 | 1 | 1 |
| 4 | 0x358234 | 0x358250 | 2 | 2 |
| 5 | 0x358254 | 0x358258 | 2 | 2 |
| 6 | 0x35825c | 0x35826c | 1 | 1 |
| 7 | 0x358274 | 0x358284 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35820c\n0x358223"]
    BB1["Block 1\n0x358224\n0x35822f"]
    BB2["Block 2\n0x358230\n0x358233"]
    BB3["Block 3\n0x358234\n0x358253"]
    BB4["Block 4\n0x358254\n0x35825b"]
    BB5["Block 5\n0x35825c\n0x35826f"]
    BB6["Block 6\n0x358270\n0x358273"]
    BB7["Block 7\n0x358274\n0x358287"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35820c | 0x358223 | 6 |
| 1 | 0x358224 | 0x35822f | 3 |
| 2 | 0x358230 | 0x358233 | 1 |
| 3 | 0x358234 | 0x358253 | 8 |
| 4 | 0x358254 | 0x35825b | 2 |
| 5 | 0x35825c | 0x35826f | 5 |
| 6 | 0x358270 | 0x358273 | 1 |
| 7 | 0x358274 | 0x358287 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | sizeInObj | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c900, 8) |
| call_arg | callee: (ram, 0x32e600, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MultiTextureStreamGetSize["MultiTextureStreamGetSize"]
    _rpMatFXStreamSizeTexture_callee["_rpMatFXStreamSizeTexture"]
    MultiTextureStreamGetSize -->|"call"| _rpMatFXStreamSizeTexture_callee
    _rwStringStreamGetSize_callee["_rwStringStreamGetSize"]
    MultiTextureStreamGetSize -->|"call"| _rwStringStreamGetSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXStreamSizeTexture` | `—` | `0x32c900` | `0x35823c` | No | Yes | _rpMatFXStreamSizeTexture |
| `_rwStringStreamGetSize` | `—` | `0x32e600` | `0x358260` | No | Yes | _rwStringStreamGetSize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867bc8` | — | — | INDIRECTION | No | Yes |
| `0x88bae0` | — | — | DATA | No | Yes |
| `0x357c44` | _rpMaterialRegisterMultiTexturePlugin | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MultiTextureStreamGetSize | — | WRITE | Yes | Yes |
