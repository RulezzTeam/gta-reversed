# Function: `RpMatFXMaterialSetupBumpMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35ae48` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetupBumpMap(RpMaterial * material, RwTexture * texture, RwFrame * frame, RwReal coef)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x35ae48` .. `0x35aecf` |

## Function Metadata

**Comment:**

rpmatfx.cpp:2293
DWARF DIE: 821cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35ae48
 * Signature: RpMaterial * RpMatFXMaterialSetupBumpMap(RpMaterial * material, RwTexture * texture, RwFrame * frame, RwReal coef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialSetBumpMapTexture @ 0x35aed0 | (global)
 * TYPE: long | long
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* rpmatfx.cpp:2293
   DWARF DIE: 821cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial *
RpMatFXMaterialSetupBumpMap(RpMaterial *material,RwTexture *texture,RwFrame *frame,RwReal coef)

{
  RpMaterial *pRVar1;
  long lVar2;
  long lVar3;
  
  pRVar1 = RpMatFXMaterialSetBumpMapTexture(material,texture);
  if (pRVar1 == (RpMaterial *)0x0) {
    material = (RpMaterial *)0x0;
  }
  else {
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetBumpMapFrame(RpMaterial *
                       material, RwFrame * frame)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
    lVar2 = (long)MatFXMaterialDataOffset;
    lVar3 = *(long *)((long)&material->texture + lVar2);
    *(RwFrame **)(lVar3 + (ulong)(*(int *)(lVar3 + 0x20) != 1) * 0x28) = frame;
    if (material != (RpMaterial *)0x0) {
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetBumpMapCoefficient(RpMaterial *
                       material, RwReal coef)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
      lVar2 = *(long *)((long)&material->texture + lVar2);
      *(float *)(lVar2 + (ulong)(*(int *)(lVar2 + 0x20) != 1) * 0x28 + 0x18) = -coef;
    }
  }
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ae64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35aed0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x35ae64` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x35ae68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x35ae68` | **CBRANCH** | `` | `(ram, 0x35aeb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x35ae74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x35ae78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x35ae78` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35ae78` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x35ae78` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 9 | `0x35ae78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 10 | `0x35ae7c` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 11 | `0x35ae7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x35ae7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 13 | `0x35ae80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 14 | `0x35ae84` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x35ae8c` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer multiplication |
| 16 | `0x35ae90` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer addition |
| 17 | `0x35ae90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8)` | Store value to memory address |
| 18 | `0x35ae90` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x35ae90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 20 | `0x35ae94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x35ae94` | **CBRANCH** | `` | `(ram, 0x35aebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x35ae98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x35ae98` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x35ae98` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (register, 0x4040, 8)` | Integer addition |
| 25 | `0x35ae98` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 26 | `0x35ae98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 27 | `0x35ae9c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 28 | `0x35aea0` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 29 | `0x35aea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x35aea0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 31 | `0x35aea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 32 | `0x35aea8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x35aeac` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer multiplication |
| 34 | `0x35aeac` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 35 | `0x35aeb0` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 36 | `0x35aeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 37 | `0x35aeb0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35aeb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 39 | `0x35aeb4` | **BRANCH** | `` | `(ram, 0x35aebc, 1)` | Unconditional jump to target address |
| 40 | `0x35aeb8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x35aebc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 42 | `0x35aebc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x35aebc` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x35aecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 45 | `0x35aecc` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | ? | — | 40 | 64 | 24 |
| lVar2 | (register, 0x4040, 8) | ? | — | 35 | 215 | 180 |
| lVar2 | (register, 0x4040, 8) | ? | — | 72 | 96 | 24 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 27 | 28 | 1 |
| material | (register, 0x4000, 8) | ? | — | 27 | 214 | 187 |
| material | (register, 0x4098, 8) | ? | — | 100 | 181 | 81 |
| material | (register, 0x4098, 8) | ? | — | 121 | 181 | 60 |
| texture | (register, 0x4008, 8) | ? | — | 27 | 27 | 0 |
| frame | (register, 0x4010, 8) | ? | — | 65 | 65 | 0 |
| coef | (register, 0x5000, 4) | ? | — | 73 | 73 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 3 |
| texture | RwTexture * | 1 |
| frame | RwFrame * | 1 |
| coef | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMaterial * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| material | (register, 0x4098, 8) | 0x35aebc | COPY@0x35aebc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35ae48 | — |
| block_1 | BlockNode | B1 | 0x35aeb8 | — |
| block_2 | BlockNode | B2 | 0x35ae6c | — |
| block_3 | BlockNode | B3 | 0x35ae98 | — |
| block_4 | BlockNode | B4 | 0x35aebc | — |
| stmt_0 | StmtNode | call | 0x35ae64 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35aed0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x35ae64 | 1 |
| expr_3 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35ae68 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x35ae68 | 3 |
| expr_7 | ExprNode | None (ram, 0x35aeb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x35ae74 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_10 | StmtNode | load | 0x35ae78 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35ae78 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35ae78 | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35ae78 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35ae78 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35ae7c | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | load | 0x35ae7c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35ae7c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35ae80 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35ae84 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x35ae8c | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35ae90 | 16 |
| expr_33 | ExprNode | (unique, 0x10000052, 8) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_34 | StmtNode | store | 0x35ae90 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35ae90 | 18 |
| expr_37 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35ae90 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35ae94 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x35ae94 | 21 |
| expr_43 | ExprNode | None (ram, 0x35aebc, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x35ae98 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35ae98 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35ae98 | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35ae98 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35ae98 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000062, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35ae9c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35aea0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | load | 0x35aea0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35aea0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35aea4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35aea8 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x35aeac | 33 |
| expr_67 | ExprNode | (unique, 0x83700, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35aeac | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x83700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35aeb0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | store | 0x35aeb0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35aeb0 | 37 |
| expr_75 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35aeb0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x35aeb4 | 39 |
| expr_79 | ExprNode | None (ram, 0x35aebc, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x35aeb8 | 40 |
| expr_81 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35aebc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35aebc | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x35aebc | 43 |
| expr_87 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_88 | StmtNode | return | 0x35aecc | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35aecc | 45 |
| expr_91 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ae64 | (register, 0x4000, 8) = (ram, 0x35aed0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x35aed0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x35ae64 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x1b, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x35ae68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35ae68 | if ((unique, 0x31600, 1)) goto (ram, 0x35aeb8, 1) |  | (ram, 0x35aeb8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x35ae74 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 5 | 0x35ae78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x35ae78 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x35ae78 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (register, 0x4040, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (register, 0x4040, 8) | exact |
| 8 | 0x35ae78 | (unique, 0x1000003a, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8) | inferred |
| 9 | 0x35ae78 | (unique, 0xe300, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8) | inferred |
| 10 | 0x35ae7c | (unique, 0x1000004a, 8) = (register, 0x4050, 8) + (const, 0x20, 8) | (unique, 0x1000004a, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 11 | 0x35ae7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x35ae7c | (unique, 0xc000, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8) | inferred |
| 13 | 0x35ae80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 14 | 0x35ae84 | (register, 0x4058, 8) = int_zext((register, 0x108, 1)) | (register, 0x4058, 8) | (register, 0x108, 1) | inferred |
| 15 | 0x35ae8c | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (const, 0x28, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 16 | 0x35ae90 | (unique, 0x10000052, 8) = (register, 0x4050, 8) + (register, 0x4058, 8) | (unique, 0x10000052, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 17 | 0x35ae90 | *((unique, 0xe300, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | exact |
| 18 | 0x35ae90 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x41, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x41, 4) | inferred |
| 19 | 0x35ae90 | (unique, 0xe300, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8) | inferred |
| 20 | 0x35ae94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x35ae94 | if ((unique, 0x31600, 1)) goto (ram, 0x35aebc, 1) |  | (ram, 0x35aebc, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x35ae98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x35ae98 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x35ae98 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (register, 0x4040, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (register, 0x4040, 8) | exact |
| 25 | 0x35ae98 | (unique, 0x1000005a, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000002a, 8) | inferred |
| 26 | 0x35ae98 | (unique, 0xe300, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xe300, 8) | (unique, 0x10000062, 8) | inferred |
| 27 | 0x35ae9c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x35aea0 | (unique, 0x1000006a, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 29 | 0x35aea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x35aea0 | (unique, 0xc000, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006a, 8) | inferred |
| 31 | 0x35aea4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 32 | 0x35aea8 | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 33 | 0x35aeac | (unique, 0x83700, 8) = int_mult((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 34 | 0x35aeac | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 35 | 0x35aeb0 | (unique, 0x10000072, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 36 | 0x35aeb0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 37 | 0x35aeb0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x62, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x62, 4) | inferred |
| 38 | 0x35aeb0 | (unique, 0xc000, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8) | inferred |
| 39 | 0x35aeb4 | branch((ram, 0x35aebc, 1)) |  | (ram, 0x35aebc, 1) | inferred |
| 40 | 0x35aeb8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x35aebc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 42 | 0x35aebc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 43 | 0x35aebc | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 44 | 0x35aecc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x35aecc | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x35ae48\n0x35ae68"]
    BB1["Block 1\n0x35aeb8\n0x35aeb8"]
    BB2["Block 2\n0x35ae6c\n0x35ae94"]
    BB3["Block 3\n0x35ae98\n0x35aeb4"]
    BB4["Block 4\n0x35aebc\n0x35aecc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35ae48 | 0x35ae68 | 0 | 2 |
| 1 | 0x35aeb8 | 0x35aeb8 | 1 | 1 |
| 2 | 0x35ae6c | 0x35ae94 | 1 | 2 |
| 3 | 0x35ae98 | 0x35aeb4 | 1 | 1 |
| 4 | 0x35aebc | 0x35aecc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x35ae48\n0x35ae6b"]
    BB1["Block 1\n0x35ae6c\n0x35ae97"]
    BB2["Block 2\n0x35ae98\n0x35aeb7"]
    BB3["Block 3\n0x35aeb8\n0x35aebb"]
    BB4["Block 4\n0x35aebc\n0x35aecf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35ae48 | 0x35ae6b | 9 |
| 1 | 0x35ae6c | 0x35ae97 | 11 |
| 2 | 0x35ae98 | 0x35aeb7 | 8 |
| 3 | 0x35aeb8 | 0x35aebb | 1 |
| 4 | 0x35aebc | 0x35aecf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | texture | RwTexture * |
| parameter | frame | RwFrame * |
| parameter | coef | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35aed0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetupBumpMap["RpMatFXMaterialSetupBumpMap"]
    RpMatFXMaterialSetBumpMapTexture_callee["RpMatFXMaterialSetBumpMapTexture"]
    RpMatFXMaterialSetupBumpMap -->|"call"| RpMatFXMaterialSetBumpMapTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialSetBumpMapTexture` | `—` | `0x35aed0` | `0x35ae64` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867e18` | — | — | INDIRECTION | No | Yes |
| `0x88c410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMatFXMaterialSetupBumpMap | — | WRITE | Yes | Yes |
