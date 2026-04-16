# Function: `RpMatFXMaterialSetEnvMapTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b248` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetEnvMapTexture(RpMaterial * material, RwTexture * texture)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x35b248` .. `0x35b2d7` |

## Function Metadata

**Comment:**

rpmatfx.cpp:2923
DWARF DIE: 82688
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b248
 * Signature: RpMaterial * RpMatFXMaterialSetEnvMapTexture(RpMaterial * material, RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwTexture * | RwTexture
 * TYPE: long | long
 */

/* rpmatfx.cpp:2923
   DWARF DIE: 82688
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMatFXMaterialSetEnvMapTexture(RpMaterial *material,RwTexture *texture)

{
  long lVar1;
  long lVar2;
  
                    /* Unresolved local var: MatFXEnvMapData * envMapData@[???] */
                    /* Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar1 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  if (*(int *)(lVar1 + 0x20) == 2) {
    lVar2 = 0;
  }
  else {
    if (*(int *)(lVar1 + 0x48) != 2) {
      lVar1 = 0;
      goto LAB_0035b2a4;
    }
    lVar2 = 1;
  }
  lVar1 = lVar1 + lVar2 * 0x28;
LAB_0035b2a4:
  texture->refCount = texture->refCount + 1;
  if (*(RwTexture **)(lVar1 + 8) != (RwTexture *)0x0) {
    RwTextureDestroy(*(RwTexture **)(lVar1 + 8));
    *(undefined8 *)(lVar1 + 8) = 0;
  }
  *(RwTexture **)(lVar1 + 8) = texture;
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b268` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35b26c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35b26c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35b26c` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35b26c` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 5 | `0x35b26c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 6 | `0x35b270` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x35b270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x35b270` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 9 | `0x35b274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x35b278` | **CBRANCH** | `` | `(ram, 0x35b284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35b27c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x35b280` | **BRANCH** | `` | `(ram, 0x35b294, 1)` | Unconditional jump to target address |
| 13 | `0x35b284` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 14 | `0x35b284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x35b284` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 16 | `0x35b288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 17 | `0x35b28c` | **CBRANCH** | `` | `(ram, 0x35b2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35b290` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 19 | `0x35b294` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x35b298` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 21 | `0x35b298` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 22 | `0x35b29c` | **BRANCH** | `` | `(ram, 0x35b2a4, 1)` | Unconditional jump to target address |
| 23 | `0x35b2a0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x35b2a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x35b2a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x35b2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x35b2a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x35b2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 29 | `0x35b2ac` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35b2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35b2b0` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 32 | `0x35b2b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x35b2b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 34 | `0x35b2b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x35b2b4` | **CBRANCH** | `` | `(ram, 0x35b2c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x35b2b8` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x35b2b8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35b2bc` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 39 | `0x35b2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x35b2bc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x35b2bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 42 | `0x35b2c0` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 43 | `0x35b2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 44 | `0x35b2c0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35b2c0` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x35b2c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 47 | `0x35b2c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x35b2d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x35b2d4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 79 | 215 | 136 |
| texture | (register, 0x4008, 8) | ? | — | 78 | 218 | 140 |
| lVar2 | (register, 0x4048, 8) | ? | — | 53 | 185 | 132 |
| lVar2 | (register, 0x4048, 8) | ? | — | 50 | 185 | 135 |
| lVar2 | (register, 0x4048, 8) | ? | — | 112 | 185 | 73 |
| lVar1 | (register, 0x4040, 8) | ? | — | 34 | 97 | 63 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 68 | 190 | 122 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 54 | 190 | 136 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 113 | 190 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x35b294 | INT_MULT@0x35b298 |
| lVar1 | (register, 0x40a8, 8) | 0x35b2a4 | INT_ADD@0x35b2b0, INT_ADD@0x35b2bc, INT_ADD@0x35b2c0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b248 | — |
| block_1 | BlockNode | B1 | 0x35b284 | — |
| block_2 | BlockNode | B2 | 0x35b2a0 | — |
| block_3 | BlockNode | B3 | 0x35b290 | — |
| block_4 | BlockNode | B4 | 0x35b27c | — |
| block_5 | BlockNode | B5 | 0x35b294 | — |
| block_6 | BlockNode | B6 | 0x35b2a4 | — |
| block_7 | BlockNode | B7 | 0x35b2b8 | — |
| block_8 | BlockNode | B8 | 0x35b2c0 | — |
| stmt_0 | StmtNode | assignment | 0x35b268 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35b26c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35b26c | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b26c | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b26c | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b26c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b270 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35b270 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35b270 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b274 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35b278 | 10 |
| expr_21 | ExprNode | None (ram, 0x35b284, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35b27c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x35b280 | 12 |
| expr_25 | ExprNode | None (ram, 0x35b294, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b284 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | load | 0x35b284 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b284 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b288 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35b28c | 17 |
| expr_35 | ExprNode | None (ram, 0x35b2a0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b290 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35b294 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35b298 | 20 |
| expr_41 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35b298 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x35b29c | 22 |
| expr_45 | ExprNode | None (ram, 0x35b2a4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x35b2a0 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x35b2a4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35b2a4 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35b2a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35b2a8 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | store | 0x35b2ac | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35b2ac | 29 |
| expr_59 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35b2ac | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35b2b0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000052, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x35b2b0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35b2b0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35b2b4 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x35b2b4 | 35 |
| expr_71 | ExprNode | None (ram, 0x35b2c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x35b2b8 | 36 |
| expr_73 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35b2b8 | 37 |
| expr_75 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35b2bc | 38 |
| expr_77 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x35b2bc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35b2bc | 40 |
| expr_81 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x4c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35b2bc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35b2c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000062, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x35b2c0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35b2c0 | 44 |
| expr_89 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x4e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35b2c0 | 45 |
| expr_91 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35b2c0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35b2c4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x35b2d4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35b2d4 | 49 |
| expr_99 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b268 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35b26c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35b26c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35b26c | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (register, 0x4040, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35b26c | (unique, 0x10000032, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8) | inferred |
| 5 | 0x35b26c | (unique, 0xe300, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003a, 8) | inferred |
| 6 | 0x35b270 | (unique, 0x10000042, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000042, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 7 | 0x35b270 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x35b270 | (unique, 0xc000, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8) | inferred |
| 9 | 0x35b274 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x35b278 | if ((register, 0x108, 1)) goto (ram, 0x35b284, 1) |  | (ram, 0x35b284, 1), (register, 0x108, 1) | inferred |
| 11 | 0x35b27c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x35b280 | branch((ram, 0x35b294, 1)) |  | (ram, 0x35b294, 1) | inferred |
| 13 | 0x35b284 | (unique, 0x1000004a, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x1000004a, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 14 | 0x35b284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x35b284 | (unique, 0xc000, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8) | inferred |
| 16 | 0x35b288 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 17 | 0x35b28c | if ((register, 0x108, 1)) goto (ram, 0x35b2a0, 1) |  | (ram, 0x35b2a0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x35b290 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 19 | 0x35b294 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x35b298 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 21 | 0x35b298 | (register, 0x40a8, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (register, 0x40a8, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 22 | 0x35b29c | branch((ram, 0x35b2a4, 1)) |  | (ram, 0x35b2a4, 1) | inferred |
| 23 | 0x35b2a0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x35b2a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x35b2a4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 26 | 0x35b2a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 27 | 0x35b2a8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 28 | 0x35b2ac | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 29 | 0x35b2ac | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x43, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x43, 4) | inferred |
| 30 | 0x35b2ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 31 | 0x35b2b0 | (unique, 0x10000052, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x10000052, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 32 | 0x35b2b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x35b2b0 | (unique, 0xc200, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8) | inferred |
| 34 | 0x35b2b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x35b2b4 | if ((unique, 0x31600, 1)) goto (ram, 0x35b2c0, 1) |  | (ram, 0x35b2c0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x35b2b8 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x35b2b8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x49, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x49, 4) | inferred |
| 38 | 0x35b2bc | (unique, 0x1000005a, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x1000005a, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 39 | 0x35b2bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x35b2bc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x4c, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x4c, 4) | inferred |
| 41 | 0x35b2bc | (unique, 0xc200, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8) | inferred |
| 42 | 0x35b2c0 | (unique, 0x10000062, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x10000062, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 43 | 0x35b2c0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 44 | 0x35b2c0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x4e, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x4e, 4) | inferred |
| 45 | 0x35b2c0 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 46 | 0x35b2c0 | (unique, 0xc200, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8) | inferred |
| 47 | 0x35b2c4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x35b2d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x35b2d4 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35b248\n0x35b278"]
    BB1["Block 1\n0x35b284\n0x35b28c"]
    BB2["Block 2\n0x35b2a0\n0x35b2a0"]
    BB3["Block 3\n0x35b290\n0x35b290"]
    BB4["Block 4\n0x35b27c\n0x35b280"]
    BB5["Block 5\n0x35b294\n0x35b29c"]
    BB6["Block 6\n0x35b2a4\n0x35b2b4"]
    BB7["Block 7\n0x35b2b8\n0x35b2bc"]
    BB8["Block 8\n0x35b2c0\n0x35b2d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b248 | 0x35b278 | 0 | 2 |
| 1 | 0x35b284 | 0x35b28c | 1 | 2 |
| 2 | 0x35b2a0 | 0x35b2a0 | 1 | 1 |
| 3 | 0x35b290 | 0x35b290 | 1 | 1 |
| 4 | 0x35b27c | 0x35b280 | 1 | 1 |
| 5 | 0x35b294 | 0x35b29c | 2 | 1 |
| 6 | 0x35b2a4 | 0x35b2b4 | 2 | 2 |
| 7 | 0x35b2b8 | 0x35b2bc | 1 | 1 |
| 8 | 0x35b2c0 | 0x35b2d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35b248\n0x35b27b"]
    BB1["Block 1\n0x35b27c\n0x35b283"]
    BB2["Block 2\n0x35b284\n0x35b28f"]
    BB3["Block 3\n0x35b290\n0x35b293"]
    BB4["Block 4\n0x35b294\n0x35b29f"]
    BB5["Block 5\n0x35b2a0\n0x35b2a3"]
    BB6["Block 6\n0x35b2a4\n0x35b2b7"]
    BB7["Block 7\n0x35b2b8\n0x35b2bf"]
    BB8["Block 8\n0x35b2c0\n0x35b2d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b248 | 0x35b27b | 13 |
| 1 | 0x35b27c | 0x35b283 | 2 |
| 2 | 0x35b284 | 0x35b28f | 3 |
| 3 | 0x35b290 | 0x35b293 | 1 |
| 4 | 0x35b294 | 0x35b29f | 3 |
| 5 | 0x35b2a0 | 0x35b2a3 | 1 |
| 6 | 0x35b2a4 | 0x35b2b7 | 5 |
| 7 | 0x35b2b8 | 0x35b2bf | 2 |
| 8 | 0x35b2c0 | 0x35b2d7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetEnvMapTexture["RpMatFXMaterialSetEnvMapTexture"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMatFXMaterialSetEnvMapTexture -->|"call"| RwTextureDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35b2b8` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867e40` | — | — | INDIRECTION | No | Yes |
| `0x88c4b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMatFXMaterialSetEnvMapTexture | — | WRITE | Yes | Yes |
