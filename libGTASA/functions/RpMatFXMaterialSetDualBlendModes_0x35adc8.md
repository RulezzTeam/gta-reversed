# Function: `RpMatFXMaterialSetDualBlendModes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35adc8` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetDualBlendModes(RpMaterial * material, RwBlendFunction srcBlendMode, RwBlendFunction dstBlendMode)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x35adc8` .. `0x35ae47` |

## Function Metadata

**Comment:**

rpmatfx.cpp:3319
DWARF DIE: 82161
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35adc8
 * Signature: RpMaterial * RpMatFXMaterialSetDualBlendModes(RpMaterial * material, RwBlendFunction srcBlendMode, RwBlendFunction dstBlendMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXSetupDualRenderState @ 0x3230b0 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwBlendFunction | RwBlendFunction
 * TYPE: MatFXDualData * | MatFXDualData
 * TYPE: long | long
 */

/* rpmatfx.cpp:3319
   DWARF DIE: 82161
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial *
RpMatFXMaterialSetDualBlendModes
          (RpMaterial *material,RwBlendFunction srcBlendMode,RwBlendFunction dstBlendMode)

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
      goto LAB_0035ae1c;
    }
    lVar2 = 1;
  }
  dualData = (MatFXDualData *)(lVar1 + lVar2 * 0x28);
LAB_0035ae1c:
  dualData->srcBlendMode = srcBlendMode;
  dualData->dstBlendMode = dstBlendMode;
  _rpMatFXSetupDualRenderState(dualData,rwRENDERSTATESRCBLEND);
  _rpMatFXSetupDualRenderState(dualData,rwRENDERSTATEDESTBLEND);
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35ade0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35ade4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35ade4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35ade4` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35ade4` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 5 | `0x35ade4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 6 | `0x35ade8` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x35ade8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x35ade8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 9 | `0x35adec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 10 | `0x35adf0` | **CBRANCH** | `` | `(ram, 0x35adfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35adf4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x35adf8` | **BRANCH** | `` | `(ram, 0x35ae0c, 1)` | Unconditional jump to target address |
| 13 | `0x35adfc` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 14 | `0x35adfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x35adfc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 16 | `0x35ae00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 17 | `0x35ae04` | **CBRANCH** | `` | `(ram, 0x35ae18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35ae08` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 19 | `0x35ae0c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x35ae10` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 21 | `0x35ae10` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 22 | `0x35ae10` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 23 | `0x35ae14` | **BRANCH** | `` | `(ram, 0x35ae1c, 1)` | Unconditional jump to target address |
| 24 | `0x35ae18` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x35ae1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 26 | `0x35ae1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 27 | `0x35ae1c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35ae1c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x35ae1c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35ae1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35ae1c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35ae28` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xa, 4)` | Direct function call |
| 33 | `0x35ae28` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35ae34` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xb, 4)` | Direct function call |
| 35 | `0x35ae34` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x35ae3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x35ae44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x35ae44` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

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
| material | (register, 0x4000, 8) | ? | — | 72 | 205 | 133 |
| srcBlendMode | (register, 0x4008, 4) | ? | — | 55 | 55 | 0 |
| dstBlendMode | (register, 0x4010, 4) | ? | — | 57 | 57 | 0 |
| dualData | (register, 0x40a0, 8) | ? | — | 61 | 208 | 147 |
| dualData | (register, 0x40a0, 8) | ? | — | 185 | 213 | 28 |
| dualData | (register, 0x40a0, 8) | ? | — | 98 | 185 | 87 |
| lVar2 | (register, 0x4048, 8) | ? | — | 49 | 180 | 131 |
| lVar2 | (register, 0x4048, 8) | ? | — | 46 | 180 | 134 |
| lVar2 | (register, 0x4048, 8) | ? | — | 97 | 180 | 83 |
| lVar1 | (register, 0x4040, 8) | ? | — | 30 | 82 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| srcBlendMode | RwBlendFunction | 1 |
| dstBlendMode | RwBlendFunction | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dualData | (register, 0x40a0, 8) | 0x35ae1c | PTRSUB@0x35ae1c, PTRSUB@0x35ae1c, CALL@0x35ae28, CALL@0x35ae34 |
| lVar2 | (register, 0x4048, 8) | 0x35ae0c | INT_MULT@0x35ae10 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35adc8 | — |
| block_1 | BlockNode | B1 | 0x35adfc | — |
| block_2 | BlockNode | B2 | 0x35ae18 | — |
| block_3 | BlockNode | B3 | 0x35ae08 | — |
| block_4 | BlockNode | B4 | 0x35adf4 | — |
| block_5 | BlockNode | B5 | 0x35ae0c | — |
| block_6 | BlockNode | B6 | 0x35ae1c | — |
| stmt_0 | StmtNode | assignment | 0x35ade0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35ade4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35ade4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35ade4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35ade4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35ade4 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35ade8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35ade8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35ade8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35adec | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35adf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x35adfc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35adf4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x35adf8 | 12 |
| expr_25 | ExprNode | None (ram, 0x35ae0c, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35adfc | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | load | 0x35adfc | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35adfc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35ae00 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35ae04 | 17 |
| expr_35 | ExprNode | None (ram, 0x35ae18, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35ae08 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35ae0c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35ae10 | 20 |
| expr_41 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35ae10 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35ae10 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x35ae14 | 23 |
| expr_47 | ExprNode | None (ram, 0x35ae1c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x35ae18 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x35ae1c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | store | 0x35ae1c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35ae1c | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35ae1c | 28 |
| expr_57 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35ae1c | 29 |
| expr_59 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35ae1c | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35ae1c | 31 |
| expr_63 | ExprNode | (unique, 0x73e00, 8) (register, 0x40a0, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | call | 0x35ae28 | 32 |
| expr_65 | ExprNode | None (ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xa, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35ae28 | 33 |
| expr_67 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | call | 0x35ae34 | 34 |
| expr_69 | ExprNode | None (ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xb, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35ae34 | 35 |
| expr_71 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35ae3c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x35ae44 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35ae44 | 38 |
| expr_77 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35ade0 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35ade4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35ade4 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35ade4 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (register, 0x4040, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35ade4 | (unique, 0x1000003a, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8) | inferred |
| 5 | 0x35ade4 | (unique, 0xe300, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8) | inferred |
| 6 | 0x35ade8 | (unique, 0x1000004a, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000004a, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 7 | 0x35ade8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x35ade8 | (unique, 0xc000, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8) | inferred |
| 9 | 0x35adec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 10 | 0x35adf0 | if ((register, 0x108, 1)) goto (ram, 0x35adfc, 1) |  | (ram, 0x35adfc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x35adf4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x35adf8 | branch((ram, 0x35ae0c, 1)) |  | (ram, 0x35ae0c, 1) | inferred |
| 13 | 0x35adfc | (unique, 0x10000052, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 14 | 0x35adfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x35adfc | (unique, 0xc000, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8) | inferred |
| 16 | 0x35ae00 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 17 | 0x35ae04 | if ((register, 0x108, 1)) goto (ram, 0x35ae18, 1) |  | (ram, 0x35ae18, 1), (register, 0x108, 1) | inferred |
| 18 | 0x35ae08 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 19 | 0x35ae0c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x35ae10 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 21 | 0x35ae10 | (unique, 0x1000005a, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (unique, 0x1000005a, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 22 | 0x35ae10 | (register, 0x40a0, 8) = cast((unique, 0x1000005a, 8)) | (register, 0x40a0, 8) | (unique, 0x1000005a, 8) | inferred |
| 23 | 0x35ae14 | branch((ram, 0x35ae1c, 1)) |  | (ram, 0x35ae1c, 1) | inferred |
| 24 | 0x35ae18 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x35ae1c | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 26 | 0x35ae1c | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 27 | 0x35ae1c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 28 | 0x35ae1c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x37, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x37, 4) | inferred |
| 29 | 0x35ae1c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x39, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x39, 4) | inferred |
| 30 | 0x35ae1c | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 31 | 0x35ae1c | (unique, 0x73e00, 8) = ptrsub((register, 0x40a0, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 32 | 0x35ae28 | (ram, 0x3230b0, 8)((register, 0x40a0, 8), (const, 0xa, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xa, 4) | inferred |
| 33 | 0x35ae28 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x3d, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x35ae34 | (ram, 0x3230b0, 8)((register, 0x40a0, 8), (const, 0xb, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40a0, 8), (const, 0xb, 4) | inferred |
| 35 | 0x35ae34 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x41, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x41, 4) | inferred |
| 36 | 0x35ae3c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x35ae44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x35ae44 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x35adc8\n0x35adf0"]
    BB1["Block 1\n0x35adfc\n0x35ae04"]
    BB2["Block 2\n0x35ae18\n0x35ae18"]
    BB3["Block 3\n0x35ae08\n0x35ae08"]
    BB4["Block 4\n0x35adf4\n0x35adf8"]
    BB5["Block 5\n0x35ae0c\n0x35ae14"]
    BB6["Block 6\n0x35ae1c\n0x35ae44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35adc8 | 0x35adf0 | 0 | 2 |
| 1 | 0x35adfc | 0x35ae04 | 1 | 2 |
| 2 | 0x35ae18 | 0x35ae18 | 1 | 1 |
| 3 | 0x35ae08 | 0x35ae08 | 1 | 1 |
| 4 | 0x35adf4 | 0x35adf8 | 1 | 1 |
| 5 | 0x35ae0c | 0x35ae14 | 2 | 1 |
| 6 | 0x35ae1c | 0x35ae44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x35adc8\n0x35adf3"]
    BB1["Block 1\n0x35adf4\n0x35adfb"]
    BB2["Block 2\n0x35adfc\n0x35ae07"]
    BB3["Block 3\n0x35ae08\n0x35ae0b"]
    BB4["Block 4\n0x35ae0c\n0x35ae17"]
    BB5["Block 5\n0x35ae18\n0x35ae1b"]
    BB6["Block 6\n0x35ae1c\n0x35ae47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35adc8 | 0x35adf3 | 11 |
| 1 | 0x35adf4 | 0x35adfb | 2 |
| 2 | 0x35adfc | 0x35ae07 | 3 |
| 3 | 0x35ae08 | 0x35ae0b | 1 |
| 4 | 0x35ae0c | 0x35ae17 | 3 |
| 5 | 0x35ae18 | 0x35ae1b | 1 |
| 6 | 0x35ae1c | 0x35ae47 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | srcBlendMode | RwBlendFunction |
| parameter | dstBlendMode | RwBlendFunction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetDualBlendModes["RpMatFXMaterialSetDualBlendModes"]
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetDualBlendModes -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetDualBlendModes -->|"call"| _rpMatFXSetupDualRenderState_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35ae28` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35ae34` | No | Yes | _rpMatFXSetupDualRenderState |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867e10` | — | — | INDIRECTION | No | Yes |
| `0x88c3f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMatFXMaterialSetDualBlendModes | — | WRITE | Yes | Yes |
