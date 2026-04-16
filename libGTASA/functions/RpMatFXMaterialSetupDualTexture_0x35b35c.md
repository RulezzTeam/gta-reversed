# Function: `RpMatFXMaterialSetupDualTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b35c` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetupDualTexture(RpMaterial * material, RwTexture * texture, RwBlendFunction srcBlendMode, RwBlendFunction dstBlendMode)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x35b35c` .. `0x35b44b` |

## Function Metadata

**Comment:**

rpmatfx.cpp:2429
DWARF DIE: 827f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b35c
 * Signature: RpMaterial * RpMatFXMaterialSetupDualTexture(RpMaterial * material, RwTexture * texture, RwBlendFunction srcBlendMode, RwBlendFunction dstBlendMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: _rpMatFXSetupDualRenderState @ 0x3230b0 | (global)
 * TYPE: MatFXDualData * | MatFXDualData
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwBlendFunction | RwBlendFunction
 */

/* rpmatfx.cpp:2429
   DWARF DIE: 827f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial *
RpMatFXMaterialSetupDualTexture
          (RpMaterial *material,RwTexture *texture,RwBlendFunction srcBlendMode,
          RwBlendFunction dstBlendMode)

{
  long lVar1;
  long lVar2;
  MatFXDualData *pMVar3;
  
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetDualTexture(RpMaterial *
                       material, RwTexture * texture)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar1 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  if (*(int *)(lVar1 + 0x20) == 4) {
    lVar2 = 0;
  }
  else {
    if (*(int *)(lVar1 + 0x48) != 4) {
      pMVar3 = (MatFXDualData *)0x0;
      goto LAB_0035b3c4;
    }
    lVar2 = 1;
  }
  pMVar3 = (MatFXDualData *)(lVar1 + lVar2 * 0x28);
LAB_0035b3c4:
  texture->refCount = texture->refCount + 1;
  if (pMVar3->texture != (RwTexture *)0x0) {
    RwTextureDestroy(pMVar3->texture);
    pMVar3->texture = (RwTexture *)0x0;
  }
  pMVar3->texture = texture;
  _rpMatFXSetupDualRenderState(pMVar3,rwRENDERSTATETEXTUREADDRESS);
  _rpMatFXSetupDualRenderState(pMVar3,rwRENDERSTATETEXTURERASTER);
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetDualBlendModes(RpMaterial *
                       material, RwBlendFunction srcBlendMode, RwBlendFunction dstBlendMode)
                       Unresolved local var: MatFXDualData * dualData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar1 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  pMVar3 = (MatFXDualData *)(lVar1 + (ulong)(*(int *)(lVar1 + 0x20) != 4) * 0x28);
  pMVar3->srcBlendMode = srcBlendMode;
  pMVar3->dstBlendMode = dstBlendMode;
  _rpMatFXSetupDualRenderState(pMVar3,rwRENDERSTATESRCBLEND);
  _rpMatFXSetupDualRenderState(pMVar3,rwRENDERSTATEDESTBLEND);
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b384` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35b38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35b38c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35b38c` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35b38c` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 5 | `0x35b38c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 6 | `0x35b390` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x35b390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x35b390` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 9 | `0x35b394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 10 | `0x35b398` | **CBRANCH** | `` | `(ram, 0x35b3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35b39c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x35b3a0` | **BRANCH** | `` | `(ram, 0x35b3b4, 1)` | Unconditional jump to target address |
| 13 | `0x35b3a4` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 14 | `0x35b3a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x35b3a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 16 | `0x35b3a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 17 | `0x35b3ac` | **CBRANCH** | `` | `(ram, 0x35b3c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35b3b0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 19 | `0x35b3b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x35b3b8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 21 | `0x35b3b8` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 22 | `0x35b3b8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 23 | `0x35b3bc` | **BRANCH** | `` | `(ram, 0x35b3c4, 1)` | Unconditional jump to target address |
| 24 | `0x35b3c0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x35b3c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x35b3c4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35b3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x35b3c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x35b3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x35b3cc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35b3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35b3d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 33 | `0x35b3d0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x35b3d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x35b3d4` | **CBRANCH** | `` | `(ram, 0x35b3e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x35b3d8` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x35b3d8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x35b3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x35b3dc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35b3dc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x35b3e0` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x35b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x4008, 8)` | Store value to memory address |
| 43 | `0x35b3e8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x35b3e8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x35b3ec` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40b8, 8), (const, 0x2, 4)` | Direct function call |
| 46 | `0x35b3ec` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35b3f8` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40b8, 8), (const, 0x1, 4)` | Direct function call |
| 48 | `0x35b3f8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x35b3fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x35b408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x35b408` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x35b408` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (register, 0x4040, 8)` | Integer addition |
| 53 | `0x35b408` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 54 | `0x35b408` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 55 | `0x35b40c` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 56 | `0x35b40c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x35b40c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 58 | `0x35b410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 59 | `0x35b414` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x35b418` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 61 | `0x35b418` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 62 | `0x35b418` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 63 | `0x35b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 64 | `0x35b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 65 | `0x35b420` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35b420` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35b420` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x35b420` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x35b424` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0xa, 4)` | Direct function call |
| 70 | `0x35b424` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x35b430` | **CALL** | `` | `(ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0xb, 4)` | Direct function call |
| 72 | `0x35b430` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x35b434` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 74 | `0x35b448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 75 | `0x35b448` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMVar3 | (register, 0x40b0, 8) | ? | — | 135 | 462 | 327 |
| pMVar3 | (register, 0x40b8, 8) | ? | — | 93 | 449 | 356 |
| pMVar3 | (register, 0x40b8, 8) | ? | — | 370 | 458 | 88 |
| pMVar3 | (register, 0x40b8, 8) | ? | — | 184 | 370 | 186 |
| material | (register, 0x4000, 8) | ? | — | 140 | 450 | 310 |
| lVar1 | (register, 0x4040, 8) | ? | — | 45 | 168 | 123 |
| lVar1 | (register, 0x4040, 8) | ? | — | 107 | 126 | 19 |
| texture | (register, 0x4008, 8) | ? | — | 91 | 446 | 355 |
| lVar2 | (register, 0x4048, 8) | ? | — | 64 | 358 | 294 |
| lVar2 | (register, 0x4048, 8) | ? | — | 61 | 358 | 297 |
| lVar2 | (register, 0x4048, 8) | ? | — | 183 | 358 | 175 |
| srcBlendMode | (register, 0x4010, 4) | ? | — | 131 | 131 | 0 |
| dstBlendMode | (register, 0x4018, 4) | ? | — | 133 | 133 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| texture | RwTexture * | 1 |
| srcBlendMode | RwBlendFunction | 1 |
| dstBlendMode | RwBlendFunction | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMVar3 | (register, 0x40b8, 8) | 0x35b3c4 | PTRSUB@0x35b3d0, PTRSUB@0x35b3dc, PTRSUB@0x35b3e8, CALL@0x35b3ec, CALL@0x35b3f8 |
| lVar2 | (register, 0x4048, 8) | 0x35b3b4 | INT_MULT@0x35b3b8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 36

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b35c | — |
| block_1 | BlockNode | B1 | 0x35b3a4 | — |
| block_2 | BlockNode | B2 | 0x35b3c0 | — |
| block_3 | BlockNode | B3 | 0x35b3b0 | — |
| block_4 | BlockNode | B4 | 0x35b39c | — |
| block_5 | BlockNode | B5 | 0x35b3b4 | — |
| block_6 | BlockNode | B6 | 0x35b3c4 | — |
| block_7 | BlockNode | B7 | 0x35b3d8 | — |
| block_8 | BlockNode | B8 | 0x35b3e0 | — |
| stmt_0 | StmtNode | assignment | 0x35b384 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35b38c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35b38c | 2 |
| expr_5 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b38c | 3 |
| expr_7 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b38c | 4 |
| expr_9 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b38c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b390 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35b390 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35b390 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b394 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35b398 | 10 |
| expr_21 | ExprNode | None (ram, 0x35b3a4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35b39c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x35b3a0 | 12 |
| expr_25 | ExprNode | None (ram, 0x35b3b4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b3a4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | load | 0x35b3a4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b3a4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b3a8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35b3ac | 17 |
| expr_35 | ExprNode | None (ram, 0x35b3c0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b3b0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35b3b4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35b3b8 | 20 |
| expr_41 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35b3b8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35b3b8 | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x35b3bc | 23 |
| expr_47 | ExprNode | None (ram, 0x35b3c4, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x35b3c0 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x35b3c4 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35b3c4 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35b3c4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35b3c8 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | store | 0x35b3cc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35b3cc | 30 |
| expr_61 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35b3cc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_64 | StmtNode | load | 0x35b3d0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35b3d0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35b3d4 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x35b3d4 | 35 |
| expr_71 | ExprNode | None (ram, 0x35b3e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x35b3d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35b3d8 | 37 |
| expr_75 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | store | 0x35b3dc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35b3dc | 39 |
| expr_79 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35b3dc | 40 |
| expr_81 | ExprNode | (unique, 0x10000062, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35b3e0 | 41 |
| expr_83 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_84 | StmtNode | store | 0x35b3e8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35b3e8 | 43 |
| expr_87 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35b3e8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x35b3ec | 45 |
| expr_91 | ExprNode | None (ram, 0x3230b0, 8), (register, 0x40b8, 8), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35b3ec | 46 |
| expr_93 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | call | 0x35b3f8 | 47 |
| expr_95 | ExprNode | None (ram, 0x3230b0, 8), (register, 0x40b8, 8), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35b3f8 | 48 |
| expr_97 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x61, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35b3fc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_100 | StmtNode | load | 0x35b408 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35b408 | 51 |
| expr_103 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35b408 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35b408 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000072, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35b408 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35b40c | 55 |
| expr_111 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | load | 0x35b40c | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35b40c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35b410 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35b414 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x35b418 | 60 |
| expr_121 | ExprNode | (unique, 0x83700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35b418 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (unique, 0x83700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35b418 | 62 |
| expr_125 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_126 | StmtNode | store | 0x35b420 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_128 | StmtNode | store | 0x35b420 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35b420 | 65 |
| expr_131 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x83, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35b420 | 66 |
| expr_133 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x85, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35b420 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35b420 | 68 |
| expr_137 | ExprNode | (unique, 0x73e00, 8) (register, 0x40b0, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | call | 0x35b424 | 69 |
| expr_139 | ExprNode | None (ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0xa, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x35b424 | 70 |
| expr_141 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x87, 4) | — | — |
| stmt_142 | StmtNode | call | 0x35b430 | 71 |
| expr_143 | ExprNode | None (ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0xb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x35b430 | 72 |
| expr_145 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x8b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x35b434 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | return | 0x35b448 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35b448 | 75 |
| expr_151 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b384 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35b38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35b38c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35b38c | (unique, 0x1000009a, 8) = (unique, 0x10000092, 8) + (register, 0x4040, 8) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35b38c | (unique, 0x10000092, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000003a, 8) | inferred |
| 5 | 0x35b38c | (unique, 0xe300, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009a, 8) | inferred |
| 6 | 0x35b390 | (unique, 0x100000a2, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 7 | 0x35b390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x35b390 | (unique, 0xc000, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8) | inferred |
| 9 | 0x35b394 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 10 | 0x35b398 | if ((register, 0x108, 1)) goto (ram, 0x35b3a4, 1) |  | (ram, 0x35b3a4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x35b39c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x35b3a0 | branch((ram, 0x35b3b4, 1)) |  | (ram, 0x35b3b4, 1) | inferred |
| 13 | 0x35b3a4 | (unique, 0x100000aa, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x100000aa, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 14 | 0x35b3a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x35b3a4 | (unique, 0xc000, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8) | inferred |
| 16 | 0x35b3a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 17 | 0x35b3ac | if ((register, 0x108, 1)) goto (ram, 0x35b3c0, 1) |  | (ram, 0x35b3c0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x35b3b0 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 19 | 0x35b3b4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x35b3b8 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 21 | 0x35b3b8 | (unique, 0x100000b2, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (unique, 0x100000b2, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 22 | 0x35b3b8 | (register, 0x40b8, 8) = cast((unique, 0x100000b2, 8)) | (register, 0x40b8, 8) | (unique, 0x100000b2, 8) | inferred |
| 23 | 0x35b3bc | branch((ram, 0x35b3c4, 1)) |  | (ram, 0x35b3c4, 1) | inferred |
| 24 | 0x35b3c0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x35b3c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x35b3c4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 27 | 0x35b3c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 28 | 0x35b3c8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 29 | 0x35b3cc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x35b3cc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x4e, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x4e, 4) | inferred |
| 31 | 0x35b3cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 32 | 0x35b3d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 33 | 0x35b3d0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35b3d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x35b3d4 | if ((unique, 0x31600, 1)) goto (ram, 0x35b3e0, 1) |  | (ram, 0x35b3e0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x35b3d8 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x35b3d8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x54, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x54, 4) | inferred |
| 38 | 0x35b3dc | *((unique, 0x10000062, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8) | exact |
| 39 | 0x35b3dc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x57, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x57, 4) | inferred |
| 40 | 0x35b3dc | (unique, 0x10000062, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x35b3e0 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 42 | 0x35b3e8 | *((unique, 0x1000006a, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x4008, 8) | exact |
| 43 | 0x35b3e8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x5b, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x5b, 4) | inferred |
| 44 | 0x35b3e8 | (unique, 0x1000006a, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x35b3ec | (ram, 0x3230b0, 8)((register, 0x40b8, 8), (const, 0x2, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40b8, 8), (const, 0x2, 4) | inferred |
| 46 | 0x35b3ec | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x5d, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x5d, 4) | inferred |
| 47 | 0x35b3f8 | (ram, 0x3230b0, 8)((register, 0x40b8, 8), (const, 0x1, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40b8, 8), (const, 0x1, 4) | inferred |
| 48 | 0x35b3f8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x61, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x61, 4) | inferred |
| 49 | 0x35b3fc | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 50 | 0x35b408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x35b408 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x35b408 | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (register, 0x4040, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (register, 0x4040, 8) | exact |
| 53 | 0x35b408 | (unique, 0x100000ba, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000072, 8) | inferred |
| 54 | 0x35b408 | (unique, 0xe300, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c2, 8) | inferred |
| 55 | 0x35b40c | (unique, 0x100000ca, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000ca, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 56 | 0x35b40c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x35b40c | (unique, 0xc000, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8) | inferred |
| 58 | 0x35b410 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 59 | 0x35b414 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 60 | 0x35b418 | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 61 | 0x35b418 | (unique, 0x100000d2, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 62 | 0x35b418 | (register, 0x40b0, 8) = cast((unique, 0x100000d2, 8)) | (register, 0x40b0, 8) | (unique, 0x100000d2, 8) | inferred |
| 63 | 0x35b420 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 64 | 0x35b420 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 65 | 0x35b420 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x83, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x83, 4) | inferred |
| 66 | 0x35b420 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x85, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x85, 4) | inferred |
| 67 | 0x35b420 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 68 | 0x35b420 | (unique, 0x73e00, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 69 | 0x35b424 | (ram, 0x3230b0, 8)((register, 0x40b0, 8), (const, 0xa, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0xa, 4) | inferred |
| 70 | 0x35b424 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x87, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x87, 4) | inferred |
| 71 | 0x35b430 | (ram, 0x3230b0, 8)((register, 0x40b0, 8), (const, 0xb, 4)) |  | (ram, 0x3230b0, 8), (register, 0x40b0, 8), (const, 0xb, 4) | inferred |
| 72 | 0x35b430 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x8b, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x8b, 4) | inferred |
| 73 | 0x35b434 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x35b448 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x35b448 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35b35c\n0x35b398"]
    BB1["Block 1\n0x35b3a4\n0x35b3ac"]
    BB2["Block 2\n0x35b3c0\n0x35b3c0"]
    BB3["Block 3\n0x35b3b0\n0x35b3b0"]
    BB4["Block 4\n0x35b39c\n0x35b3a0"]
    BB5["Block 5\n0x35b3b4\n0x35b3bc"]
    BB6["Block 6\n0x35b3c4\n0x35b3d4"]
    BB7["Block 7\n0x35b3d8\n0x35b3dc"]
    BB8["Block 8\n0x35b3e0\n0x35b448"]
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
| 0 | 0x35b35c | 0x35b398 | 0 | 2 |
| 1 | 0x35b3a4 | 0x35b3ac | 1 | 2 |
| 2 | 0x35b3c0 | 0x35b3c0 | 1 | 1 |
| 3 | 0x35b3b0 | 0x35b3b0 | 1 | 1 |
| 4 | 0x35b39c | 0x35b3a0 | 1 | 1 |
| 5 | 0x35b3b4 | 0x35b3bc | 2 | 1 |
| 6 | 0x35b3c4 | 0x35b3d4 | 2 | 2 |
| 7 | 0x35b3d8 | 0x35b3dc | 1 | 1 |
| 8 | 0x35b3e0 | 0x35b448 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35b35c\n0x35b39b"]
    BB1["Block 1\n0x35b39c\n0x35b3a3"]
    BB2["Block 2\n0x35b3a4\n0x35b3af"]
    BB3["Block 3\n0x35b3b0\n0x35b3b3"]
    BB4["Block 4\n0x35b3b4\n0x35b3bf"]
    BB5["Block 5\n0x35b3c0\n0x35b3c3"]
    BB6["Block 6\n0x35b3c4\n0x35b3d7"]
    BB7["Block 7\n0x35b3d8\n0x35b3df"]
    BB8["Block 8\n0x35b3e0\n0x35b44b"]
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
| 0 | 0x35b35c | 0x35b39b | 16 |
| 1 | 0x35b39c | 0x35b3a3 | 2 |
| 2 | 0x35b3a4 | 0x35b3af | 3 |
| 3 | 0x35b3b0 | 0x35b3b3 | 1 |
| 4 | 0x35b3b4 | 0x35b3bf | 3 |
| 5 | 0x35b3c0 | 0x35b3c3 | 1 |
| 6 | 0x35b3c4 | 0x35b3d7 | 5 |
| 7 | 0x35b3d8 | 0x35b3df | 2 |
| 8 | 0x35b3e0 | 0x35b44b | 27 |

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
| parameter | srcBlendMode | RwBlendFunction |
| parameter | dstBlendMode | RwBlendFunction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| call_arg | callee: (ram, 0x3230b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetupDualTexture["RpMatFXMaterialSetupDualTexture"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMatFXMaterialSetupDualTexture -->|"call"| RwTextureDestroy_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetupDualTexture -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetupDualTexture -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetupDualTexture -->|"call"| _rpMatFXSetupDualRenderState_callee
    _rpMatFXSetupDualRenderState_callee["_rpMatFXSetupDualRenderState"]
    RpMatFXMaterialSetupDualTexture -->|"call"| _rpMatFXSetupDualRenderState_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35b3d8` | No | Yes | RwTextureDestroy |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35b3ec` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35b3f8` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35b424` | No | Yes | _rpMatFXSetupDualRenderState |
| `_rpMatFXSetupDualRenderState` | `—` | `0x3230b0` | `0x35b430` | No | Yes | _rpMatFXSetupDualRenderState |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867e60` | — | — | INDIRECTION | No | Yes |
| `0x88c520` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpMatFXMaterialSetupDualTexture | — | WRITE | Yes | Yes |
