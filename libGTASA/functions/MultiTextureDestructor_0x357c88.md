# Function: `MultiTextureDestructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357c88` |
| **Signature** | `void * MultiTextureDestructor(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x357c88` .. `0x357d1f` |

## Function Metadata

**Comment:**

multiTex.cpp:235
DWARF DIE: 78ce1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357c88
 * Signature: void * MultiTextureDestructor(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RpMTEffectDestroy @ 0x31a040 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* multiTex.cpp:235
   DWARF DIE: 78ce1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * MultiTextureDestructor(void *object,RwInt32 offset,RwInt32 size)

{
  RwTexture *texture;
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  
                    /* Unresolved local var: MultiTextureExt * ext@[???] */
  lVar2 = *(long *)((long)object + (long)offset);
  if (lVar2 != 0) {
                    /* Begin: inline void MultiTextureDestroy(RpMultiTexture * multiTexture)
                       Unresolved local var: RwUInt32 i@[???] */
    uVar1 = *(uint *)(lVar2 + 8);
    if (uVar1 != 0) {
      uVar3 = 0;
      do {
        puVar4 = (undefined8 *)(lVar2 + (ulong)uVar3 * 8 + 0x10);
        texture = (RwTexture *)*puVar4;
        if (texture != (RwTexture *)0x0) {
          RwTextureDestroy(texture);
          *puVar4 = 0;
          uVar1 = *(uint *)(lVar2 + 8);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    if (*(RpMTEffect **)(lVar2 + 0x58) != (RpMTEffect *)0x0) {
      RpMTEffectDestroy(*(RpMTEffect **)(lVar2 + 0x58));
      *(undefined8 *)(lVar2 + 0x58) = 0;
    }
    (**(code **)((long)RwEngineInstance + 0x250))(lVar2);
    *(undefined8 *)((long)object + (long)offset) = 0;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357ca0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x357ca4` | **INT_ADD** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (register, 0x40a8, 8)` | Integer addition |
| 2 | `0x357ca4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x357ca4` | **CAST** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x357ca4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 5 | `0x357ca8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x357ca8` | **CBRANCH** | `` | `(ram, 0x357d08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x357cac` | **INT_ADD** | `(unique, 0x1000002f, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x357cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x357cac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 10 | `0x357cb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x357cb0` | **CBRANCH** | `` | `(ram, 0x357cdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x357cb4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x357cb8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x357cb8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 15 | `0x357cb8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xb900, 8)` | Integer addition |
| 16 | `0x357cb8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x357cb8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x357cb8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x357cbc` | **INT_ADD** | `(unique, 0x10000037, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8)` | Integer addition |
| 20 | `0x357cbc` | **LOAD** | `(unique, 0x1000003f, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 21 | `0x357cbc` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 22 | `0x357cbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 23 | `0x357cc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x357cc0` | **CBRANCH** | `` | `(ram, 0x357cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x357cc4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x357cc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x357cc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x357cc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x357ccc` | **INT_ADD** | `(unique, 0x10000047, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 30 | `0x357ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x357ccc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 32 | `0x357cd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x357cd0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x357cd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x357cd4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 36 | `0x357cd8` | **CBRANCH** | `` | `(ram, 0x357cb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x357cdc` | **INT_ADD** | `(unique, 0x1000004f, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Integer addition |
| 38 | `0x357cdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x357cdc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x357cdc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 41 | `0x357ce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x357ce0` | **CBRANCH** | `` | `(ram, 0x357cec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x357ce4` | **CALL** | `` | `(ram, 0x31a040, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x357ce4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x357ce8` | **INT_ADD** | `(unique, 0x10000057, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Integer addition |
| 46 | `0x357ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x357ce8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x357ce8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 49 | `0x357cec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x357cfc` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x250, 8)` | Integer addition |
| 51 | `0x357cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x357cfc` | **CAST** | `(unique, 0x1000005f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 53 | `0x357cfc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 54 | `0x357d00` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x357d00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x357d04` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (register, 0x40a8, 8)` | Integer addition |
| 57 | `0x357d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x357d04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x357d04` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x357d04` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 61 | `0x357d08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x357d08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x357d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 64 | `0x357d1c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 56 | 413 | 357 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 34 | 103 | 69 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 38 | 331 | 293 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 64 | 332 | 268 |
| uVar1 | (register, 0x4040, 4) | ? | — | 331 | 332 | 1 |
| uVar1 | (register, 0x4040, 4) | ? | — | 73 | 332 | 259 |
| object | (register, 0x4000, 8) | ? | — | 111 | 419 | 308 |
| puVar4 | (register, 0x40b8, 8) | ? | — | 55 | 412 | 357 |
| offset | (register, 0x4008, 4) | ? | — | 29 | 29 | 0 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 69 | 335 | 266 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 44 | 335 | 291 |
| uVar3 | (register, 0x40b0, 4) | ? | — | 334 | 335 | 1 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |
| object | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x357cb8 | MULTIEQUAL@0x357cd0 |
| uVar1 | (register, 0x4040, 4) | 0x357cd0 | MULTIEQUAL@0x357cb8, INT_LESS@0x357cd4 |
| uVar3 | (register, 0x40b0, 4) | 0x357cb8 | INT_ZEXT@0x357cb8, INT_ADD@0x357cd0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 36

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357c88 | — |
| block_1 | BlockNode | B1 | 0x357cac | — |
| block_2 | BlockNode | B2 | 0x357cb4 | — |
| block_3 | BlockNode | B3 | 0x357cb8 | — |
| block_4 | BlockNode | B4 | 0x357cc4 | — |
| block_5 | BlockNode | B5 | 0x357cd0 | — |
| block_6 | BlockNode | B6 | 0x357cdc | — |
| block_7 | BlockNode | B7 | 0x357ce4 | — |
| block_8 | BlockNode | B8 | 0x357cec | — |
| block_9 | BlockNode | B9 | 0x357d08 | — |
| stmt_0 | StmtNode | assignment | 0x357ca0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x357ca4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (register, 0x40a8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x357ca4 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x357ca4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x357ca4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000027, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x357ca8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x357ca8 | 6 |
| expr_13 | ExprNode | None (ram, 0x357d08, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x357cac | 7 |
| expr_15 | ExprNode | (unique, 0x1000002f, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x357cac | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x357cac | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x357cb0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x357cb0 | 11 |
| expr_23 | ExprNode | None (ram, 0x357cdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x357cb4 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x357cb8 | 13 |
| expr_27 | ExprNode | (unique, 0xab00, 8) (register, 0x40b0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x357cb8 | 14 |
| expr_29 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x357cb8 | 15 |
| expr_31 | ExprNode | (unique, 0x22800, 8) (register, 0x40a0, 8), (unique, 0xb900, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x357cb8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x357cb8 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x357cb8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x357cbc | 19 |
| expr_39 | ExprNode | (unique, 0x10000037, 8) (unique, 0x22800, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x357cbc | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x357cbc | 21 |
| expr_43 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000037, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x357cbc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x357cc0 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x357cc0 | 24 |
| expr_49 | ExprNode | None (ram, 0x357cd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x357cc4 | 25 |
| expr_51 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x357cc4 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | store | 0x357cc8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x357cc8 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x357ccc | 29 |
| expr_59 | ExprNode | (unique, 0x10000047, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x357ccc | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x357ccc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x357cd0 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x357cd0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x357cd0 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x357cd4 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x357cd8 | 36 |
| expr_73 | ExprNode | None (ram, 0x357cb8, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x357cdc | 37 |
| expr_75 | ExprNode | (unique, 0x1000004f, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_76 | StmtNode | load | 0x357cdc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x357cdc | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x357cdc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x357ce0 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x357ce0 | 42 |
| expr_85 | ExprNode | None (ram, 0x357cec, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | call | 0x357ce4 | 43 |
| expr_87 | ExprNode | None (ram, 0x31a040, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x357ce4 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x357ce8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000057, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_92 | StmtNode | store | 0x357ce8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x357ce8 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x357ce8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x357cec | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x357cfc | 50 |
| expr_101 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x250, 8) | — | — |
| stmt_102 | StmtNode | load | 0x357cfc | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x357cfc | 52 |
| expr_105 | ExprNode | (unique, 0x1000005f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x357cfc | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8) | — | — |
| stmt_108 | StmtNode | call | 0x357d00 | 54 |
| expr_109 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x357d00 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x357d04 | 56 |
| expr_113 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (register, 0x40a8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x357d04 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x357d04 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x357d04 | 59 |
| expr_119 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x357d04 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000077, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x357d08 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x357d08 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | return | 0x357d1c | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x357d1c | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357ca0 | (register, 0x40a8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x357ca4 | (unique, 0x10000027, 8) = (unique, 0x1000001f, 8) + (register, 0x40a8, 8) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (register, 0x40a8, 8) | exact |
| 2 | 0x357ca4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x357ca4 | (unique, 0x1000001f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x357ca4 | (unique, 0xe300, 8) = cast((unique, 0x10000027, 8)) | (unique, 0xe300, 8) | (unique, 0x10000027, 8) | inferred |
| 5 | 0x357ca8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x357ca8 | if ((unique, 0x31600, 1)) goto (ram, 0x357d08, 1) |  | (ram, 0x357d08, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x357cac | (unique, 0x1000002f, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x1000002f, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 8 | 0x357cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x357cac | (unique, 0xc000, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002f, 8) | inferred |
| 10 | 0x357cb0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x357cb0 | if ((unique, 0x31500, 1)) goto (ram, 0x357cdc, 1) |  | (ram, 0x357cdc, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x357cb4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x357cb8 | (unique, 0xab00, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0xab00, 8) | (register, 0x40b0, 4) | inferred |
| 14 | 0x357cb8 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 15 | 0x357cb8 | (unique, 0x22800, 8) = (register, 0x40a0, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (unique, 0xb900, 8) | exact |
| 16 | 0x357cb8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 17 | 0x357cb8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x357cb8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 19 | 0x357cbc | (unique, 0x10000037, 8) = (unique, 0x22800, 8) + (const, 0x10, 8) | (unique, 0x10000037, 8) | (unique, 0x22800, 8), (const, 0x10, 8) | exact |
| 20 | 0x357cbc | (unique, 0x1000003f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003f, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 21 | 0x357cbc | (register, 0x40b8, 8) = cast((unique, 0x10000037, 8)) | (register, 0x40b8, 8) | (unique, 0x10000037, 8) | inferred |
| 22 | 0x357cbc | (register, 0x4000, 8) = cast((unique, 0x1000003f, 8)) | (register, 0x4000, 8) | (unique, 0x1000003f, 8) | inferred |
| 23 | 0x357cc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x357cc0 | if ((unique, 0x31600, 1)) goto (ram, 0x357cd0, 1) |  | (ram, 0x357cd0, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x357cc4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x357cc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 27 | 0x357cc8 | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 28 | 0x357cc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 29 | 0x357ccc | (unique, 0x10000047, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x10000047, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 30 | 0x357ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x357ccc | (unique, 0xc000, 8) = cast((unique, 0x10000047, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8) | inferred |
| 32 | 0x357cd0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 33 | 0x357cd0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x357cd0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x357cd4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 36 | 0x357cd8 | if ((register, 0x105, 1)) goto (ram, 0x357cb8, 1) |  | (ram, 0x357cb8, 1), (register, 0x105, 1) | inferred |
| 37 | 0x357cdc | (unique, 0x1000004f, 8) = (register, 0x40a0, 8) + (const, 0x58, 8) | (unique, 0x1000004f, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | exact |
| 38 | 0x357cdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x357cdc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 40 | 0x357cdc | (unique, 0xc200, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8) | inferred |
| 41 | 0x357ce0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x357ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x357cec, 1) |  | (ram, 0x357cec, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x357ce4 | (ram, 0x31a040, 8)((register, 0x4000, 8)) |  | (ram, 0x31a040, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x357ce4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 45 | 0x357ce8 | (unique, 0x10000057, 8) = (register, 0x40a0, 8) + (const, 0x58, 8) | (unique, 0x10000057, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | exact |
| 46 | 0x357ce8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x357ce8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 48 | 0x357ce8 | (unique, 0xc200, 8) = cast((unique, 0x10000057, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8) | inferred |
| 49 | 0x357cec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x357cfc | (unique, 0x10000067, 8) = (unique, 0x1000005f, 8) + (const, 0x250, 8) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x250, 8) | exact |
| 51 | 0x357cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x357cfc | (unique, 0x1000005f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005f, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x357cfc | (unique, 0xc200, 8) = cast((unique, 0x10000067, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8) | inferred |
| 54 | 0x357d00 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 55 | 0x357d00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 56 | 0x357d04 | (unique, 0x10000077, 8) = (unique, 0x1000006f, 8) + (register, 0x40a8, 8) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (register, 0x40a8, 8) | exact |
| 57 | 0x357d04 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 58 | 0x357d04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6e, 4) | inferred |
| 59 | 0x357d04 | (unique, 0x1000006f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x357d04 | (unique, 0xe300, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xe300, 8) | (unique, 0x10000077, 8) | inferred |
| 61 | 0x357d08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x357d08 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 63 | 0x357d1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x357d1c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x357c88\n0x357ca8"]
    BB1["Block 1\n0x357cac\n0x357cb0"]
    BB2["Block 2\n0x357cb4\n0x357cb4"]
    BB3["Block 3\n0x357cb8\n0x357cc0"]
    BB4["Block 4\n0x357cc4\n0x357ccc"]
    BB5["Block 5\n0x357cd0\n0x357cd8"]
    BB6["Block 6\n0x357cdc\n0x357ce0"]
    BB7["Block 7\n0x357ce4\n0x357ce8"]
    BB8["Block 8\n0x357cec\n0x357d04"]
    BB9["Block 9\n0x357d08\n0x357d1c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357c88 | 0x357ca8 | 0 | 2 |
| 1 | 0x357cac | 0x357cb0 | 1 | 2 |
| 2 | 0x357cb4 | 0x357cb4 | 1 | 1 |
| 3 | 0x357cb8 | 0x357cc0 | 2 | 2 |
| 4 | 0x357cc4 | 0x357ccc | 1 | 1 |
| 5 | 0x357cd0 | 0x357cd8 | 2 | 2 |
| 6 | 0x357cdc | 0x357ce0 | 2 | 2 |
| 7 | 0x357ce4 | 0x357ce8 | 1 | 1 |
| 8 | 0x357cec | 0x357d04 | 2 | 1 |
| 9 | 0x357d08 | 0x357d1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x357c88\n0x357cab"]
    BB1["Block 1\n0x357cac\n0x357cb3"]
    BB2["Block 2\n0x357cb4\n0x357cb7"]
    BB3["Block 3\n0x357cb8\n0x357cc3"]
    BB4["Block 4\n0x357cc4\n0x357ccf"]
    BB5["Block 5\n0x357cd0\n0x357cdb"]
    BB6["Block 6\n0x357cdc\n0x357ce3"]
    BB7["Block 7\n0x357ce4\n0x357ceb"]
    BB8["Block 8\n0x357cec\n0x357d07"]
    BB9["Block 9\n0x357d08\n0x357d1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357c88 | 0x357cab | 9 |
| 1 | 0x357cac | 0x357cb3 | 2 |
| 2 | 0x357cb4 | 0x357cb7 | 1 |
| 3 | 0x357cb8 | 0x357cc3 | 3 |
| 4 | 0x357cc4 | 0x357ccf | 3 |
| 5 | 0x357cd0 | 0x357cdb | 3 |
| 6 | 0x357cdc | 0x357ce3 | 2 |
| 7 | 0x357ce4 | 0x357ceb | 2 |
| 8 | 0x357cec | 0x357d07 | 7 |
| 9 | 0x357d08 | 0x357d1f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x31a040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MultiTextureDestructor["MultiTextureDestructor"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    MultiTextureDestructor -->|"call"| RwTextureDestroy_callee
    RpMTEffectDestroy_callee["RpMTEffectDestroy"]
    MultiTextureDestructor -->|"call"| RpMTEffectDestroy_callee
    None_callee[""]
    MultiTextureDestructor --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x357cc4` | No | Yes | RwTextureDestroy |
| `RpMTEffectDestroy` | `—` | `0x31a040` | `0x357ce4` | No | Yes | RpMTEffectDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x357d00` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867ba8` | — | — | INDIRECTION | No | Yes |
| `0x88ba40` | — | — | DATA | No | Yes |
| `0x357c08` | _rpMaterialRegisterMultiTexturePlugin | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MultiTextureDestructor | — | WRITE | Yes | Yes |
