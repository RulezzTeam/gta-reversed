# Function: `RpMaterialDestroyMultiTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358484` |
| **Signature** | `RpMaterial * RpMaterialDestroyMultiTexture(RpMaterial * material, RwPlatformID platformID)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x358484` .. `0x358527` |

## Function Metadata

**Comment:**

multiTex.cpp:877
DWARF DIE: 79519
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358484
 * Signature: RpMaterial * RpMaterialDestroyMultiTexture(RpMaterial * material, RwPlatformID platformID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RpMTEffectDestroy @ 0x31a040 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: undefined8 * | undefined8
 * TYPE: RwPlatformID | RwPlatformID
 * TYPE: RwTexture * | RwTexture
 * TYPE: long | long
 */

/* multiTex.cpp:877
   DWARF DIE: 79519
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMaterialDestroyMultiTexture(RpMaterial *material,RwPlatformID platformID)

{
  uint uVar1;
  RwTexture *texture;
  uint uVar2;
  long lVar3;
  uint uVar4;
  undefined8 *puVar5;
  
                    /* Unresolved local var: rpMultiTextureRegEntry * regEntry@[???]
                       Unresolved local var: MultiTextureExt * ext@[???] */
  uVar1 = RegEntries[platformID].materialOffset;
  lVar3 = *(long *)((long)&material->texture + (ulong)uVar1);
  if (lVar3 != 0) {
                    /* Begin: inline void MultiTextureDestroy(RpMultiTexture * multiTexture)
                       Unresolved local var: RwUInt32 i@[???] */
    uVar2 = *(uint *)(lVar3 + 8);
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        puVar5 = (undefined8 *)(lVar3 + (ulong)uVar4 * 8 + 0x10);
        texture = (RwTexture *)*puVar5;
        if (texture != (RwTexture *)0x0) {
          RwTextureDestroy(texture);
          *puVar5 = 0;
          uVar2 = *(uint *)(lVar3 + 8);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
    if (*(RpMTEffect **)(lVar3 + 0x58) != (RpMTEffect *)0x0) {
      RpMTEffectDestroy(*(RpMTEffect **)(lVar3 + 0x58));
      *(undefined8 *)(lVar3 + 0x58) = 0;
    }
    (**(code **)((long)RwEngineInstance + 0x250))(lVar3);
    *(undefined8 *)((long)&material->texture + (ulong)uVar1) = 0;
  }
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3584a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3584a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x3584a8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3584a8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3584a8` | **PTRADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000001f, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3584a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3584ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3584ac` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3584ac` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (register, 0x40a8, 8)` | Integer addition |
| 9 | `0x3584ac` | **CAST** | `(unique, 0x10000067, 8)` | `(unique, 0x10000037, 8)` | Type cast without changing bit representation |
| 10 | `0x3584ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 11 | `0x3584b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x3584b0` | **CBRANCH** | `` | `(ram, 0x358510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3584b4` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 14 | `0x3584b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x3584b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 16 | `0x3584b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x3584b8` | **CBRANCH** | `` | `(ram, 0x3584e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3584bc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x3584c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3584c0` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 21 | `0x3584c0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xb900, 8)` | Integer addition |
| 22 | `0x3584c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3584c0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3584c0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3584c4` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8)` | Integer addition |
| 26 | `0x3584c4` | **LOAD** | `(unique, 0x10000087, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 27 | `0x3584c4` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 28 | `0x3584c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 29 | `0x3584c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x3584c8` | **CBRANCH** | `` | `(ram, 0x3584d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3584cc` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x3584cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3584d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x3584d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3584d4` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 36 | `0x3584d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x3584d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 38 | `0x3584d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x3584d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3584d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3584dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 42 | `0x3584e0` | **CBRANCH** | `` | `(ram, 0x3584c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3584e4` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Integer addition |
| 44 | `0x3584e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3584e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3584e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 47 | `0x3584e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x3584e8` | **CBRANCH** | `` | `(ram, 0x3584f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3584ec` | **CALL** | `` | `(ram, 0x31a040, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x3584ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3584f0` | **INT_ADD** | `(unique, 0x1000009f, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Integer addition |
| 52 | `0x3584f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x3584f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3584f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 55 | `0x3584f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x358504` | **INT_ADD** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x250, 8)` | Integer addition |
| 57 | `0x358504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x358504` | **CAST** | `(unique, 0x100000a7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 59 | `0x358504` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 60 | `0x358508` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x358508` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x35850c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x35850c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35850c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x35850c` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (register, 0x40a8, 8)` | Integer addition |
| 66 | `0x35850c` | **CAST** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 67 | `0x35850c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 68 | `0x358510` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 69 | `0x358510` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x358524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x358524` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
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
| uVar1 | (unique, 0x48f00, 4) | ? | — | 43 | 44 | 1 |
| material | (register, 0x4000, 8) | ? | — | 126 | 419 | 293 |
| puVar5 | (register, 0x40b8, 8) | ? | — | 70 | 426 | 356 |
| platformID | (register, 0x4008, 4) | ? | — | 32 | 32 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 53 | 336 | 283 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 79 | 337 | 258 |
| uVar2 | (register, 0x4040, 4) | ? | — | 336 | 337 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 88 | 337 | 249 |
| texture | (register, 0x4000, 8) | ? | — | 71 | 427 | 356 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 84 | 340 | 256 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 59 | 340 | 281 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 339 | 340 | 1 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 49 | 118 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| platformID | RwPlatformID | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x3584c0 | MULTIEQUAL@0x3584d8 |
| uVar2 | (register, 0x4040, 4) | 0x3584d8 | MULTIEQUAL@0x3584c0, INT_LESS@0x3584dc |
| uVar4 | (register, 0x40b0, 4) | 0x3584c0 | INT_ZEXT@0x3584c0, INT_ADD@0x3584d8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 155 | Edges: 154

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358484 | — |
| block_1 | BlockNode | B1 | 0x3584b4 | — |
| block_2 | BlockNode | B2 | 0x3584bc | — |
| block_3 | BlockNode | B3 | 0x3584c0 | — |
| block_4 | BlockNode | B4 | 0x3584cc | — |
| block_5 | BlockNode | B5 | 0x3584d8 | — |
| block_6 | BlockNode | B6 | 0x3584e4 | — |
| block_7 | BlockNode | B7 | 0x3584ec | — |
| block_8 | BlockNode | B8 | 0x3584f4 | — |
| block_9 | BlockNode | B9 | 0x358510 | — |
| stmt_0 | StmtNode | assignment | 0x3584a4 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3584a8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3584a8 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3584a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3584a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000001f, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x3584a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3584ac | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3584ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3584ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (register, 0x40a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3584ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000037, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3584ac | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3584b0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3584b0 | 12 |
| expr_25 | ExprNode | None (ram, 0x358510, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3584b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3584b4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3584b4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3584b8 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3584b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3584e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3584bc | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3584c0 | 19 |
| expr_39 | ExprNode | (unique, 0xab00, 8) (register, 0x40b0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3584c0 | 20 |
| expr_41 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3584c0 | 21 |
| expr_43 | ExprNode | (unique, 0x22800, 8) (register, 0x40a0, 8), (unique, 0xb900, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3584c0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3584c0 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3584c0 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3584c4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x22800, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3584c4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000087, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3584c4 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3584c4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x10000087, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3584c8 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3584c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x3584d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3584cc | 31 |
| expr_63 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3584cc | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | store | 0x3584d0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3584d0 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3584d4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008f, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3584d4 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3584d4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3584d8 | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3584d8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3584d8 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3584dc | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3584e0 | 42 |
| expr_85 | ExprNode | None (ram, 0x3584c0, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3584e4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000097, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3584e4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3584e4 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3584e4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3584e8 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3584e8 | 48 |
| expr_97 | ExprNode | None (ram, 0x3584f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x3584ec | 49 |
| expr_99 | ExprNode | None (ram, 0x31a040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3584ec | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x68, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3584f0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000009f, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3584f0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3584f0 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3584f0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3584f4 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x358504 | 56 |
| expr_113 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x250, 8) | — | — |
| stmt_114 | StmtNode | load | 0x358504 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x358504 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x358504 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000af, 8) | — | — |
| stmt_120 | StmtNode | call | 0x358508 | 60 |
| expr_121 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x358508 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | store | 0x35850c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35850c | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35850c | 64 |
| expr_129 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35850c | 65 |
| expr_131 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (register, 0x40a8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35850c | 66 |
| expr_133 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000047, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x35850c | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x358510 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x358510 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | return | 0x358524 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x358524 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3584a4 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x3584a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x3584a8 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x3584a8 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 4 | 0x3584a8 | (unique, 0x10000057, 8) = ptradd((unique, 0x1000001f, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000001f, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3584a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3584ac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3584ac | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3584ac | (unique, 0x1000006f, 8) = (unique, 0x10000067, 8) + (register, 0x40a8, 8) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (register, 0x40a8, 8) | exact |
| 9 | 0x3584ac | (unique, 0x10000067, 8) = cast((unique, 0x10000037, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000037, 8) | inferred |
| 10 | 0x3584ac | (unique, 0xe300, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006f, 8) | inferred |
| 11 | 0x3584b0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3584b0 | if ((unique, 0x31600, 1)) goto (ram, 0x358510, 1) |  | (ram, 0x358510, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3584b4 | (unique, 0x10000077, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x10000077, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 14 | 0x3584b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x3584b4 | (unique, 0xc000, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8) | inferred |
| 16 | 0x3584b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3584b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3584e4, 1) |  | (ram, 0x3584e4, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x3584bc | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x3584c0 | (unique, 0xab00, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0xab00, 8) | (register, 0x40b0, 4) | inferred |
| 20 | 0x3584c0 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3584c0 | (unique, 0x22800, 8) = (register, 0x40a0, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (unique, 0xb900, 8) | exact |
| 22 | 0x3584c0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 23 | 0x3584c0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 24 | 0x3584c0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 25 | 0x3584c4 | (unique, 0x1000007f, 8) = (unique, 0x22800, 8) + (const, 0x10, 8) | (unique, 0x1000007f, 8) | (unique, 0x22800, 8), (const, 0x10, 8) | exact |
| 26 | 0x3584c4 | (unique, 0x10000087, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000087, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 27 | 0x3584c4 | (register, 0x40b8, 8) = cast((unique, 0x1000007f, 8)) | (register, 0x40b8, 8) | (unique, 0x1000007f, 8) | inferred |
| 28 | 0x3584c4 | (register, 0x4000, 8) = cast((unique, 0x10000087, 8)) | (register, 0x4000, 8) | (unique, 0x10000087, 8) | inferred |
| 29 | 0x3584c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3584c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3584d8, 1) |  | (ram, 0x3584d8, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x3584cc | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3584cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 33 | 0x3584d0 | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 34 | 0x3584d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 35 | 0x3584d4 | (unique, 0x1000008f, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x1000008f, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 36 | 0x3584d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x3584d4 | (unique, 0xc000, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008f, 8) | inferred |
| 38 | 0x3584d8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 39 | 0x3584d8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x3584d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 41 | 0x3584dc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x3584e0 | if ((register, 0x105, 1)) goto (ram, 0x3584c0, 1) |  | (ram, 0x3584c0, 1), (register, 0x105, 1) | inferred |
| 43 | 0x3584e4 | (unique, 0x10000097, 8) = (register, 0x40a0, 8) + (const, 0x58, 8) | (unique, 0x10000097, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | exact |
| 44 | 0x3584e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3584e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 46 | 0x3584e4 | (unique, 0xc200, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8) | inferred |
| 47 | 0x3584e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3584e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3584f4, 1) |  | (ram, 0x3584f4, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x3584ec | (ram, 0x31a040, 8)((register, 0x4000, 8)) |  | (ram, 0x31a040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x3584ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x68, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x68, 4) | inferred |
| 51 | 0x3584f0 | (unique, 0x1000009f, 8) = (register, 0x40a0, 8) + (const, 0x58, 8) | (unique, 0x1000009f, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | exact |
| 52 | 0x3584f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 53 | 0x3584f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 54 | 0x3584f0 | (unique, 0xc200, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8) | inferred |
| 55 | 0x3584f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 56 | 0x358504 | (unique, 0x100000af, 8) = (unique, 0x100000a7, 8) + (const, 0x250, 8) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x250, 8) | exact |
| 57 | 0x358504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x358504 | (unique, 0x100000a7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a7, 8) | (ram, 0x99a358, 8) | inferred |
| 59 | 0x358504 | (unique, 0xc200, 8) = cast((unique, 0x100000af, 8)) | (unique, 0xc200, 8) | (unique, 0x100000af, 8) | inferred |
| 60 | 0x358508 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 61 | 0x358508 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 62 | 0x35850c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 63 | 0x35850c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 64 | 0x35850c | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x35850c | (unique, 0x100000bf, 8) = (unique, 0x100000b7, 8) + (register, 0x40a8, 8) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (register, 0x40a8, 8) | exact |
| 66 | 0x35850c | (unique, 0x100000b7, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000047, 8) | inferred |
| 67 | 0x35850c | (unique, 0xe300, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bf, 8) | inferred |
| 68 | 0x358510 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x358510 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 70 | 0x358524 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x358524 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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
    BB0["Block 0\n0x358484\n0x3584b0"]
    BB1["Block 1\n0x3584b4\n0x3584b8"]
    BB2["Block 2\n0x3584bc\n0x3584bc"]
    BB3["Block 3\n0x3584c0\n0x3584c8"]
    BB4["Block 4\n0x3584cc\n0x3584d4"]
    BB5["Block 5\n0x3584d8\n0x3584e0"]
    BB6["Block 6\n0x3584e4\n0x3584e8"]
    BB7["Block 7\n0x3584ec\n0x3584f0"]
    BB8["Block 8\n0x3584f4\n0x35850c"]
    BB9["Block 9\n0x358510\n0x358524"]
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
| 0 | 0x358484 | 0x3584b0 | 0 | 2 |
| 1 | 0x3584b4 | 0x3584b8 | 1 | 2 |
| 2 | 0x3584bc | 0x3584bc | 1 | 1 |
| 3 | 0x3584c0 | 0x3584c8 | 2 | 2 |
| 4 | 0x3584cc | 0x3584d4 | 1 | 1 |
| 5 | 0x3584d8 | 0x3584e0 | 2 | 2 |
| 6 | 0x3584e4 | 0x3584e8 | 2 | 2 |
| 7 | 0x3584ec | 0x3584f0 | 1 | 1 |
| 8 | 0x3584f4 | 0x35850c | 2 | 1 |
| 9 | 0x358510 | 0x358524 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x358484\n0x3584b3"]
    BB1["Block 1\n0x3584b4\n0x3584bb"]
    BB2["Block 2\n0x3584bc\n0x3584bf"]
    BB3["Block 3\n0x3584c0\n0x3584cb"]
    BB4["Block 4\n0x3584cc\n0x3584d7"]
    BB5["Block 5\n0x3584d8\n0x3584e3"]
    BB6["Block 6\n0x3584e4\n0x3584eb"]
    BB7["Block 7\n0x3584ec\n0x3584f3"]
    BB8["Block 8\n0x3584f4\n0x35850f"]
    BB9["Block 9\n0x358510\n0x358527"]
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
| 0 | 0x358484 | 0x3584b3 | 12 |
| 1 | 0x3584b4 | 0x3584bb | 2 |
| 2 | 0x3584bc | 0x3584bf | 1 |
| 3 | 0x3584c0 | 0x3584cb | 3 |
| 4 | 0x3584cc | 0x3584d7 | 3 |
| 5 | 0x3584d8 | 0x3584e3 | 3 |
| 6 | 0x3584e4 | 0x3584eb | 2 |
| 7 | 0x3584ec | 0x3584f3 | 2 |
| 8 | 0x3584f4 | 0x35850f | 7 |
| 9 | 0x358510 | 0x358527 | 6 |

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
| parameter | material | RpMaterial * |
| parameter | platformID | RwPlatformID |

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
    RpMaterialDestroyMultiTexture["RpMaterialDestroyMultiTexture"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMaterialDestroyMultiTexture -->|"call"| RwTextureDestroy_callee
    RpMTEffectDestroy_callee["RpMTEffectDestroy"]
    RpMaterialDestroyMultiTexture -->|"call"| RpMTEffectDestroy_callee
    None_callee[""]
    RpMaterialDestroyMultiTexture --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x3584cc` | No | Yes | RwTextureDestroy |
| `RpMTEffectDestroy` | `—` | `0x31a040` | `0x3584ec` | No | Yes | RpMTEffectDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358508` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c10` | — | — | INDIRECTION | No | Yes |
| `0x88bbe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpMaterialDestroyMultiTexture | — | WRITE | Yes | Yes |
