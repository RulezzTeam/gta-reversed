# Function: `RpMatFXMaterialSetDualTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b44c` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetDualTexture(RpMaterial * material, RwTexture * texture)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x35b44c` .. `0x35b4f3` |

## Function Metadata

**Comment:**

rpmatfx.cpp:3260
DWARF DIE: 82904
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b44c
 * Signature: RpMaterial * RpMatFXMaterialSetDualTexture(RpMaterial * material, RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: _rpMatFXSetupDualRenderState @ 0x3230b0 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwTexture * | RwTexture
 * TYPE: long | long
 * TYPE: MatFXDualData * | MatFXDualData
 */

/* rpmatfx.cpp:3260
   DWARF DIE: 82904
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMatFXMaterialSetDualTexture(RpMaterial *material,RwTexture *texture)

{
  long lVar1;
  long lVar2;
  MatFXDualData *dualData;
  
                    /* Unresolved local var: MatFXDualData * dualData@[???] */
                    /* Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar1 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  if (*(int *)(lVar1 + 0x20) == 4) {
    lVar2 = 0;
  }
  else {
    if (*(int *)(lVar1 + 0x48) != 4) {
      dualData = (MatFXDualData *)0x0;
      goto LAB_0035b4a8;
    }
    lVar2 = 1;
  }
  dualData = (MatFXDualData *)(lVar1 + lVar2 * 0x28);
LAB_0035b4a8:
  texture->refCount = texture->refCount + 1;
  if (dualData->texture != (RwTexture *)0x0) {
    RwTextureDestroy(dualData->texture);
    dualData->texture = (RwTexture *)0x0;
  }
  dualData->texture = texture;
  _rpMatFXSetupDualRenderState(dualData,rwRENDERSTATETEXTUREADDRESS);
  _rpMatFXSetupDualRenderState(dualData,rwRENDERSTATETEXTURERASTER);
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b46c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35b470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35b470` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35b470` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35b470` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 5 | `0x35b470` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 6 | `0x35b474` | **INT_ADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x35b474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x35b474` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 9 | `0x35b478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 10 | `0x35b47c` | **CBRANCH** | `` | `(ram, 0x35b488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35b480` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x35b484` | **BRANCH** | `` | `(ram, 0x35b498, 1)` | Unconditional jump to target address |
| 13 | `0x35b488` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 14 | `0x35b488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x35b488` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 16 | `0x35b48c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 17 | `0x35b490` | **CBRANCH** | `` | `(ram, 0x35b4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35b494` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 19 | `0x35b498` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x35b49c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 21 | `0x35b49c` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 22 | `0x35b49c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 23 | `0x35b4a0` | **BRANCH** | `` | `(ram, 0x35b4a8, 1)` | Unconditional jump to target address |
| 24 | `0x35b4a4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x35b4a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x35b4a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35b4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x35b4ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x35b4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x35b4b0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35b4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35b4b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 33 | `0x35b4b4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x35b4b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x35b4b8` | **CBRANCH** | `` | `(ram, 0x35b4c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x35b4bc` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x35b4bc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35b4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x35b4c0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35b4c0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x35b4c4` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x35b4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4008, 8)` | Store value to memory address |
| 43 | `0x35b4cc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x35b4cc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x35b4d0` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40a8, 8), (const, 0x2, 4)` | Direct function call |
| 46 | `0x35b4d0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35b4dc` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40a8, 8), (const, 0x1, 4)` | Direct function call |
| 48 | `0x35b4dc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x35b4e0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x35b4f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x35b4f0` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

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
| material | (register, 0x4000, 8) | ? | — | 87 | 277 | 190 |
| texture | (register, 0x4008, 8) | ? | — | 80 | 280 | 200 |
| lVar1 | (register, 0x4040, 8) | ? | — | 34 | 105 | 71 |
| lVar2 | (register, 0x4048, 8) | ? | — | 53 | 233 | 180 |
| lVar2 | (register, 0x4048, 8) | ? | — | 50 | 233 | 183 |
| lVar2 | (register, 0x4048, 8) | ? | — | 120 | 233 | 113 |
| dualData | (register, 0x40a8, 8) | ? | — | 82 | 283 | 201 |
| dualData | (register, 0x40a8, 8) | ? | — | 240 | 288 | 48 |
| dualData | (register, 0x40a8, 8) | ? | — | 121 | 240 | 119 |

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
| lVar2 | (register, 0x4048, 8) | 0x35b498 | INT_MULT@0x35b49c |
| dualData | (register, 0x40a8, 8) | 0x35b4a8 | PTRSUB@0x35b4b4, PTRSUB@0x35b4c0, PTRSUB@0x35b4cc, CALL@0x35b4d0, CALL@0x35b4dc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b44c | — |
| block_1 | BlockNode | B1 | 0x35b488 | — |
| block_2 | BlockNode | B2 | 0x35b4a4 | — |
| block_3 | BlockNode | B3 | 0x35b494 | — |
| block_4 | BlockNode | B4 | 0x35b480 | — |
| block_5 | BlockNode | B5 | 0x35b498 | — |
| block_6 | BlockNode | B6 | 0x35b4a8 | — |
| block_7 | BlockNode | B7 | 0x35b4bc | — |
| block_8 | BlockNode | B8 | 0x35b4c4 | — |
| stmt_0 | StmtNode | assignment | 0x35b46c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35b470 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35b470 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b470 | 3 |
| expr_7 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b470 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b470 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000064, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b474 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35b474 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35b474 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b478 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35b47c | 10 |
| expr_21 | ExprNode | None (ram, 0x35b488, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35b480 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x35b484 | 12 |
| expr_25 | ExprNode | None (ram, 0x35b498, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b488 | 13 |
| expr_27 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | load | 0x35b488 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b488 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b48c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35b490 | 17 |
| expr_35 | ExprNode | None (ram, 0x35b4a4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b494 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35b498 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35b49c | 20 |
| expr_41 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35b49c | 21 |
| expr_43 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35b49c | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x35b4a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x35b4a8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x35b4a4 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x35b4a8 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35b4a8 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35b4a8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35b4ac | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | store | 0x35b4b0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35b4b0 | 30 |
| expr_61 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35b4b0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_64 | StmtNode | load | 0x35b4b4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35b4b4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000044, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35b4b8 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x35b4b8 | 35 |
| expr_71 | ExprNode | None (ram, 0x35b4c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x35b4bc | 36 |
| expr_73 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35b4bc | 37 |
| expr_75 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | store | 0x35b4c0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35b4c0 | 39 |
| expr_79 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x4c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35b4c0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35b4c4 | 41 |
| expr_83 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_84 | StmtNode | store | 0x35b4cc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35b4cc | 43 |
| expr_87 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35b4cc | 44 |
| expr_89 | ExprNode | (unique, 0x10000054, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x35b4d0 | 45 |
| expr_91 | ExprNode | None (ram, 0x3230b0, 8), (register, 0x40a8, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35b4d0 | 46 |
| expr_93 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | call | 0x35b4dc | 47 |
| expr_95 | ExprNode | None (ram, 0x3230b0, 8), (register, 0x40a8, 8), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35b4dc | 48 |
| expr_97 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x56, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35b4e0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | return | 0x35b4f0 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35b4f0 | 51 |
| expr_103 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b46c | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35b470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35b470 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35b470 | (unique, 0x10000064, 8) = (unique, 0x1000005c, 8) + (register, 0x4040, 8) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35b470 | (unique, 0x1000005c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000024, 8) | inferred |
| 5 | 0x35b470 | (unique, 0xe300, 8) = cast((unique, 0x10000064, 8)) | (unique, 0xe300, 8) | (unique, 0x10000064, 8) | inferred |
| 6 | 0x35b474 | (unique, 0x1000006c, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000006c, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 7 | 0x35b474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x35b474 | (unique, 0xc000, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8) | inferred |
| 9 | 0x35b478 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 10 | 0x35b47c | if ((register, 0x108, 1)) goto (ram, 0x35b488, 1) |  | (ram, 0x35b488, 1), (register, 0x108, 1) | inferred |
| 11 | 0x35b480 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x35b484 | branch((ram, 0x35b498, 1)) |  | (ram, 0x35b498, 1) | inferred |
| 13 | 0x35b488 | (unique, 0x10000074, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 14 | 0x35b488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x35b488 | (unique, 0xc000, 8) = cast((unique, 0x10000074, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8) | inferred |
| 16 | 0x35b48c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 17 | 0x35b490 | if ((register, 0x108, 1)) goto (ram, 0x35b4a4, 1) |  | (ram, 0x35b4a4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x35b494 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 19 | 0x35b498 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x35b49c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 21 | 0x35b49c | (unique, 0x1000007c, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (unique, 0x1000007c, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 22 | 0x35b49c | (register, 0x40a8, 8) = cast((unique, 0x1000007c, 8)) | (register, 0x40a8, 8) | (unique, 0x1000007c, 8) | inferred |
| 23 | 0x35b4a0 | branch((ram, 0x35b4a8, 1)) |  | (ram, 0x35b4a8, 1) | inferred |
| 24 | 0x35b4a4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x35b4a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x35b4a8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 27 | 0x35b4a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 28 | 0x35b4ac | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 29 | 0x35b4b0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x35b4b0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x43, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x43, 4) | inferred |
| 31 | 0x35b4b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 32 | 0x35b4b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 33 | 0x35b4b4 | (unique, 0x10000044, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35b4b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x35b4b8 | if ((unique, 0x31600, 1)) goto (ram, 0x35b4c4, 1) |  | (ram, 0x35b4c4, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x35b4bc | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x35b4bc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x49, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x49, 4) | inferred |
| 38 | 0x35b4c0 | *((unique, 0x1000004c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (const, 0x0, 8) | exact |
| 39 | 0x35b4c0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x4c, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x4c, 4) | inferred |
| 40 | 0x35b4c0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x35b4c4 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 42 | 0x35b4cc | *((unique, 0x10000054, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (register, 0x4008, 8) | exact |
| 43 | 0x35b4cc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x50, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x50, 4) | inferred |
| 44 | 0x35b4cc | (unique, 0x10000054, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x35b4d0 | (ram, 0x3230b0, 8)((register, 0x40a8, 8), (const, 0x2, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40a8, 8), (const, 0x2, 4) | inferred |
| 46 | 0x35b4d0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x52, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x52, 4) | inferred |
| 47 | 0x35b4dc | (ram, 0x3230b0, 8)((register, 0x40a8, 8), (const, 0x1, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40a8, 8), (const, 0x1, 4) | inferred |
| 48 | 0x35b4dc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x56, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x56, 4) | inferred |
| 49 | 0x35b4e0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x35b4f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x35b4f0 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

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
    BB0["Block 0\n0x35b44c\n0x35b47c"]
    BB1["Block 1\n0x35b488\n0x35b490"]
    BB2["Block 2\n0x35b4a4\n0x35b4a4"]
    BB3["Block 3\n0x35b494\n0x35b494"]
    BB4["Block 4\n0x35b480\n0x35b484"]
    BB5["Block 5\n0x35b498\n0x35b4a0"]
    BB6["Block 6\n0x35b4a8\n0x35b4b8"]
    BB7["Block 7\n0x35b4bc\n0x35b4c0"]
    BB8["Block 8\n0x35b4c4\n0x35b4f0"]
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
| 0 | 0x35b44c | 0x35b47c | 0 | 2 |
| 1 | 0x35b488 | 0x35b490 | 1 | 2 |
| 2 | 0x35b4a4 | 0x35b4a4 | 1 | 1 |
| 3 | 0x35b494 | 0x35b494 | 1 | 1 |
| 4 | 0x35b480 | 0x35b484 | 1 | 1 |
| 5 | 0x35b498 | 0x35b4a0 | 2 | 1 |
| 6 | 0x35b4a8 | 0x35b4b8 | 2 | 2 |
| 7 | 0x35b4bc | 0x35b4c0 | 1 | 1 |
| 8 | 0x35b4c4 | 0x35b4f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35b44c\n0x35b47f"]
    BB1["Block 1\n0x35b480\n0x35b487"]
    BB2["Block 2\n0x35b488\n0x35b493"]
    BB3["Block 3\n0x35b494\n0x35b497"]
    BB4["Block 4\n0x35b498\n0x35b4a3"]
    BB5["Block 5\n0x35b4a4\n0x35b4a7"]
    BB6["Block 6\n0x35b4a8\n0x35b4bb"]
    BB7["Block 7\n0x35b4bc\n0x35b4c3"]
    BB8["Block 8\n0x35b4c4\n0x35b4f3"]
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
| 0 | 0x35b44c | 0x35b47f | 13 |
| 1 | 0x35b480 | 0x35b487 | 2 |
| 2 | 0x35b488 | 0x35b493 | 3 |
| 3 | 0x35b494 | 0x35b497 | 1 |
| 4 | 0x35b498 | 0x35b4a3 | 3 |
| 5 | 0x35b4a4 | 0x35b4a7 | 1 |
| 6 | 0x35b4a8 | 0x35b4bb | 5 |
| 7 | 0x35b4bc | 0x35b4c3 | 2 |
| 8 | 0x35b4c4 | 0x35b4f3 | 12 |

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
| global_write | addr: (unique, 0x1000004c, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetDualTexture["RpMatFXMaterialSetDualTexture"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMatFXMaterialSetDualTexture -->|"call"| RwTextureDestroy_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetDualTexture -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetDualTexture -->|"call"| _rpMatFXSetupDualRenderState_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35b4bc` | No | Yes | RwTextureDestroy |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35b4d0` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35b4dc` | No | Yes | _rpMatFXSetupDualRenderState |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867e68` | — | — | INDIRECTION | No | Yes |
| `0x88c548` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMatFXMaterialSetDualTexture | — | WRITE | Yes | Yes |
