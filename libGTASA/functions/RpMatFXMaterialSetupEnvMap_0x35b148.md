# Function: `RpMatFXMaterialSetupEnvMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b148` |
| **Signature** | `RpMaterial * RpMatFXMaterialSetupEnvMap(RpMaterial * material, RwTexture * texture, RwFrame * frame, RwBool useFrameBufferAlpha, RwReal coef)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x35b148` .. `0x35b247` |

## Function Metadata

**Comment:**

rpmatfx.cpp:2362
DWARF DIE: 824df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b148
 * Signature: RpMaterial * RpMatFXMaterialSetupEnvMap(RpMaterial * material, RwTexture * texture, RwFrame * frame, RwBool useFrameBufferAlpha, RwReal coef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* rpmatfx.cpp:2362
   DWARF DIE: 824df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial *
RpMatFXMaterialSetupEnvMap
          (RpMaterial *material,RwTexture *texture,RwFrame *frame,RwBool useFrameBufferAlpha,
          RwReal coef)

{
  RwInt32 RVar1;
  long lVar2;
  long lVar3;
  
  RVar1 = MatFXMaterialDataOffset;
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetEnvMapTexture(RpMaterial *
                       material, RwTexture * texture)
                       Unresolved local var: MatFXEnvMapData * envMapData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar2 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  if (*(int *)(lVar2 + 0x20) == 2) {
    lVar3 = 0;
  }
  else {
    if (*(int *)(lVar2 + 0x48) != 2) {
      lVar2 = 0;
      goto LAB_0035b1b8;
    }
    lVar3 = 1;
  }
  lVar2 = lVar2 + lVar3 * 0x28;
LAB_0035b1b8:
  texture->refCount = texture->refCount + 1;
  if (*(RwTexture **)(lVar2 + 8) != (RwTexture *)0x0) {
    RwTextureDestroy(*(RwTexture **)(lVar2 + 8));
    *(undefined8 *)(lVar2 + 8) = 0;
    RVar1 = MatFXMaterialDataOffset;
  }
  *(RwTexture **)(lVar2 + 8) = texture;
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetEnvMapFrame(RpMaterial *
                       material, RwFrame * frame)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar2 = (long)RVar1;
  lVar3 = *(long *)((long)&material->texture + lVar2);
  *(RwFrame **)(lVar3 + (ulong)(*(int *)(lVar3 + 0x20) != 2) * 0x28) = frame;
                    /* Begin: inline RpMaterial *
                       RpMatFXMaterialSetEnvMapFrameBufferAlpha(RpMaterial * material, RwBool
                       useFrameBufferAlpha)
                       Unresolved local var: MatFXEnvMapData * envMapData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar3 = *(long *)((long)&material->texture + lVar2);
  *(RwBool *)(lVar3 + (ulong)(*(int *)(lVar3 + 0x20) != 2) * 0x28 + 0x14) = useFrameBufferAlpha;
                    /* Begin: inline RpMaterial * RpMatFXMaterialSetEnvMapCoefficient(RpMaterial *
                       material, RwReal coef)
                       Begin: inline MatFXEffectUnion * MatFXGetData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar2 = *(long *)((long)&material->texture + lVar2);
  *(RwReal *)(lVar2 + (ulong)(*(int *)(lVar2 + 0x20) != 2) * 0x28 + 0x10) = coef;
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b148` | **COPY** | `(unique, 0x10000076, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 1 | `0x35b174` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x35b180` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35b180` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35b180` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (register, 0x4040, 8)` | Integer addition |
| 5 | `0x35b180` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 6 | `0x35b180` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 7 | `0x35b184` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 8 | `0x35b184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x35b184` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 10 | `0x35b188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 11 | `0x35b18c` | **CBRANCH** | `` | `(ram, 0x35b198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x35b190` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x35b194` | **BRANCH** | `` | `(ram, 0x35b1a8, 1)` | Unconditional jump to target address |
| 14 | `0x35b198` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Integer addition |
| 15 | `0x35b198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x35b198` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 17 | `0x35b19c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 18 | `0x35b1a0` | **CBRANCH** | `` | `(ram, 0x35b1b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x35b1a4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 20 | `0x35b1a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x35b1ac` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer multiplication |
| 22 | `0x35b1ac` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 23 | `0x35b1b0` | **BRANCH** | `` | `(ram, 0x35b1b8, 1)` | Unconditional jump to target address |
| 24 | `0x35b1b4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x35b1b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x35b1b8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35b1b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x35b1bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x35b1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x35b1c0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x35b1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35b1c4` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 33 | `0x35b1c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x35b1c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 35 | `0x35b1c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x35b1c8` | **CBRANCH** | `` | `(ram, 0x35b1d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x35b1c8` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4)` | Direct copy/assignment of a value |
| 38 | `0x35b1cc` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x35b1cc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x35b1d0` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 41 | `0x35b1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x35b1d0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x35b1d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 44 | `0x35b1d4` | **COPY** | `(unique, 0x1000007e, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 45 | `0x35b1d8` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 46 | `0x35b1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 47 | `0x35b1d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x35b1d8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x35b1d8` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x35b1d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 51 | `0x35b1dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x35b1e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x35b1e0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x35b1e0` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (register, 0x4040, 8)` | Integer addition |
| 55 | `0x35b1e0` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 56 | `0x35b1e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 57 | `0x35b1e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x35b1ec` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 59 | `0x35b1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x35b1ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 61 | `0x35b1f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 62 | `0x35b1f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x35b1f8` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer multiplication |
| 64 | `0x35b1fc` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 65 | `0x35b1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8)` | Store value to memory address |
| 66 | `0x35b1fc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35b1fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 68 | `0x35b200` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x35b200` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x35b200` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (register, 0x4040, 8)` | Integer addition |
| 71 | `0x35b200` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 72 | `0x35b200` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 73 | `0x35b204` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 74 | `0x35b204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x35b204` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 76 | `0x35b208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 77 | `0x35b20c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x35b210` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer multiplication |
| 79 | `0x35b210` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x83700, 8)` | Integer addition |
| 80 | `0x35b214` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer addition |
| 81 | `0x35b214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 82 | `0x35b214` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35b214` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 84 | `0x35b218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x35b218` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x35b218` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (register, 0x4040, 8)` | Integer addition |
| 87 | `0x35b218` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 88 | `0x35b218` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 89 | `0x35b21c` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 90 | `0x35b21c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x35b21c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 92 | `0x35b220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 93 | `0x35b224` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x35b228` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 95 | `0x35b228` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83700, 8)` | Integer addition |
| 96 | `0x35b22c` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 97 | `0x35b22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 98 | `0x35b22c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x35b22c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 100 | `0x35b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 101 | `0x35b244` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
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
| lVar2 | (register, 0x4040, 8) | ? | — | 98 | 406 | 308 |
| lVar2 | (register, 0x4040, 8) | ? | — | 160 | 179 | 19 |
| lVar2 | (register, 0x4048, 8) | ? | — | 50 | 214 | 164 |
| lVar2 | (register, 0x40c0, 8) | ? | — | 84 | 337 | 253 |
| lVar2 | (register, 0x40c0, 8) | ? | — | 70 | 337 | 267 |
| lVar2 | (register, 0x40c0, 8) | ? | — | 230 | 337 | 107 |
| lVar3 | (register, 0x4048, 8) | ? | — | 103 | 128 | 25 |
| lVar3 | (register, 0x4048, 8) | ? | — | 134 | 153 | 19 |
| lVar3 | (register, 0x4050, 8) | ? | — | 69 | 328 | 259 |
| lVar3 | (register, 0x4050, 8) | ? | — | 66 | 328 | 262 |
| lVar3 | (register, 0x4050, 8) | ? | — | 229 | 328 | 99 |
| RVar1 | (unique, 0x10000076, 4) | ? | — | 407 | 408 | 1 |
| RVar1 | (unique, 0x1000007a, 4) | ? | — | 362 | 408 | 46 |
| RVar1 | (unique, 0x1000007e, 4) | ? | — | 362 | 409 | 47 |
| RVar1 | (register, 0x4040, 4) | ? | — | 98 | 362 | 264 |
| material | (register, 0x4000, 8) | ? | — | 105 | 405 | 300 |
| texture | (register, 0x4008, 8) | ? | — | 97 | 400 | 303 |
| frame | (register, 0x4010, 8) | ? | — | 129 | 129 | 0 |
| useFrameBufferAlpha | (register, 0x4018, 4) | ? | — | 155 | 155 | 0 |
| coef | (register, 0x5000, 4) | ? | — | 181 | 181 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| texture | RwTexture * | 1 |
| frame | RwFrame * | 1 |
| useFrameBufferAlpha | typedef RwBool RwInt32 | 1 |
| coef | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40c0, 8) | 0x35b1b8 | INT_ADD@0x35b1c4, INT_ADD@0x35b1d0, INT_ADD@0x35b1d8 |
| lVar3 | (register, 0x4050, 8) | 0x35b1a8 | INT_MULT@0x35b1ac |
| RVar1 | (register, 0x4040, 4) | 0x35b1d8 | INT_SEXT@0x35b1dc |

### SSA Def-Use Graph

Nodes: 20 | Edges: 50

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b148 | — |
| block_1 | BlockNode | B1 | 0x35b198 | — |
| block_2 | BlockNode | B2 | 0x35b1b4 | — |
| block_3 | BlockNode | B3 | 0x35b1a4 | — |
| block_4 | BlockNode | B4 | 0x35b190 | — |
| block_5 | BlockNode | B5 | 0x35b1a8 | — |
| block_6 | BlockNode | B6 | 0x35b1b8 | — |
| block_7 | BlockNode | B7 | 0x35b1cc | — |
| block_8 | BlockNode | B8 | 0x35b1d8 | — |
| stmt_0 | StmtNode | assignment | 0x35b148 | 0 |
| expr_1 | ExprNode | (unique, 0x10000076, 4) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35b174 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_4 | StmtNode | load | 0x35b180 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b180 | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b180 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b180 | 5 |
| expr_11 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000026, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b180 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35b184 | 7 |
| expr_15 | ExprNode | (unique, 0x10000092, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | load | 0x35b184 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b184 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35b188 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x35b18c | 11 |
| expr_23 | ExprNode | None (ram, 0x35b198, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x35b190 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x35b194 | 13 |
| expr_27 | ExprNode | None (ram, 0x35b1a8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x35b198 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | load | 0x35b198 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b198 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35b19c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x35b1a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x35b1b4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x35b1a4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35b1a8 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35b1ac | 21 |
| expr_43 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35b1ac | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (register, 0x4048, 8), (unique, 0x51700, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x35b1b0 | 23 |
| expr_47 | ExprNode | None (ram, 0x35b1b8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x35b1b4 | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x35b1b8 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35b1b8 | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35b1b8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35b1bc | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | store | 0x35b1c0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35b1c0 | 30 |
| expr_61 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35b1c0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35b1c4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a2, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x35b1c4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35b1c4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35b1c8 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x35b1c8 | 36 |
| expr_73 | ExprNode | None (ram, 0x35b1d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x35b1c8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x10000076, 4) | — | — |
| stmt_76 | StmtNode | call | 0x35b1cc | 38 |
| expr_77 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35b1cc | 39 |
| expr_79 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35b1d0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000aa, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x35b1d0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35b1d0 | 42 |
| expr_85 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x5c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35b1d0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35b1d4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007e, 4) (ram, 0x994740, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35b1d8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x35b1d8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35b1d8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (unique, 0x1000007a, 4), (unique, 0x1000007e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35b1d8 | 48 |
| expr_97 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x61, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35b1d8 | 49 |
| expr_99 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35b1d8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35b1dc | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | load | 0x35b1e0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35b1e0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35b1e0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35b1e0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000046, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x35b1e0 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35b1e8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35b1ec | 58 |
| expr_117 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | load | 0x35b1ec | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35b1ec | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35b1f0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35b1f4 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x35b1f8 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35b1fc | 64 |
| expr_129 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | store | 0x35b1fc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35b1fc | 66 |
| expr_133 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x81, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35b1fc | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_136 | StmtNode | load | 0x35b200 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35b200 | 69 |
| expr_139 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35b200 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35b200 | 71 |
| expr_143 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000056, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35b200 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35b204 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | load | 0x35b204 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35b204 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35b208 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35b20c | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x35b210 | 78 |
| expr_157 | ExprNode | (unique, 0x83700, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35b210 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x83700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35b214 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_162 | StmtNode | store | 0x35b214 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35b214 | 82 |
| expr_165 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x9b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35b214 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_168 | StmtNode | load | 0x35b218 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35b218 | 85 |
| expr_171 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35b218 | 86 |
| expr_173 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35b218 | 87 |
| expr_175 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000066, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35b218 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000102, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35b21c | 89 |
| expr_179 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | load | 0x35b21c | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35b21c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35b220 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x35b224 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x35b228 | 94 |
| expr_189 | ExprNode | (unique, 0x83700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35b228 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x83700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x35b22c | 96 |
| expr_193 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | store | 0x35b22c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35b22c | 98 |
| expr_197 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xb5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35b22c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8) | — | — |
| stmt_200 | StmtNode | return | 0x35b244 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x35b244 | 101 |
| expr_203 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b148 | (unique, 0x10000076, 4) = copy((ram, 0x994740, 4)) | (unique, 0x10000076, 4) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35b174 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 2 | 0x35b180 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35b180 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35b180 | (unique, 0x1000008a, 8) = (unique, 0x10000082, 8) + (register, 0x4040, 8) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (register, 0x4040, 8) | exact |
| 5 | 0x35b180 | (unique, 0x10000082, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000026, 8) | inferred |
| 6 | 0x35b180 | (unique, 0xe300, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008a, 8) | inferred |
| 7 | 0x35b184 | (unique, 0x10000092, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000092, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 8 | 0x35b184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x35b184 | (unique, 0xc000, 8) = cast((unique, 0x10000092, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8) | inferred |
| 10 | 0x35b188 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 11 | 0x35b18c | if ((register, 0x108, 1)) goto (ram, 0x35b198, 1) |  | (ram, 0x35b198, 1), (register, 0x108, 1) | inferred |
| 12 | 0x35b190 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x35b194 | branch((ram, 0x35b1a8, 1)) |  | (ram, 0x35b1a8, 1) | inferred |
| 14 | 0x35b198 | (unique, 0x1000009a, 8) = (register, 0x4048, 8) + (const, 0x48, 8) | (unique, 0x1000009a, 8) | (register, 0x4048, 8), (const, 0x48, 8) | exact |
| 15 | 0x35b198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x35b198 | (unique, 0xc000, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8) | inferred |
| 17 | 0x35b19c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 18 | 0x35b1a0 | if ((register, 0x108, 1)) goto (ram, 0x35b1b4, 1) |  | (ram, 0x35b1b4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x35b1a4 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 20 | 0x35b1a8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 21 | 0x35b1ac | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 22 | 0x35b1ac | (register, 0x40c0, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (register, 0x40c0, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 23 | 0x35b1b0 | branch((ram, 0x35b1b8, 1)) |  | (ram, 0x35b1b8, 1) | inferred |
| 24 | 0x35b1b4 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x35b1b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x35b1b8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 27 | 0x35b1b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 28 | 0x35b1bc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 29 | 0x35b1c0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x35b1c0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x53, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x53, 4) | inferred |
| 31 | 0x35b1c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 32 | 0x35b1c4 | (unique, 0x100000a2, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x100000a2, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 33 | 0x35b1c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x35b1c4 | (unique, 0xc200, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8) | inferred |
| 35 | 0x35b1c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x35b1c8 | if ((unique, 0x31600, 1)) goto (ram, 0x35b1d8, 1) |  | (ram, 0x35b1d8, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x35b1c8 | (unique, 0x1000007a, 4) = copy((unique, 0x10000076, 4)) | (unique, 0x1000007a, 4) | (unique, 0x10000076, 4) | inferred |
| 38 | 0x35b1cc | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x35b1cc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x59, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x59, 4) | inferred |
| 40 | 0x35b1d0 | (unique, 0x100000aa, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x100000aa, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 41 | 0x35b1d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x35b1d0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x5c, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x5c, 4) | inferred |
| 43 | 0x35b1d0 | (unique, 0xc200, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8) | inferred |
| 44 | 0x35b1d4 | (unique, 0x1000007e, 4) = copy((ram, 0x994740, 4)) | (unique, 0x1000007e, 4) | (ram, 0x994740, 4) | inferred |
| 45 | 0x35b1d8 | (unique, 0x100000b2, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x100000b2, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 46 | 0x35b1d8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 47 | 0x35b1d8 | (register, 0x4040, 4) = phi((unique, 0x1000007a, 4), (unique, 0x1000007e, 4)) | (register, 0x4040, 4) | (unique, 0x1000007a, 4), (unique, 0x1000007e, 4) | inferred |
| 48 | 0x35b1d8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x61, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x61, 4) | inferred |
| 49 | 0x35b1d8 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 50 | 0x35b1d8 | (unique, 0xc200, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8) | inferred |
| 51 | 0x35b1dc | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 52 | 0x35b1e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x35b1e0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x35b1e0 | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (register, 0x4040, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (register, 0x4040, 8) | exact |
| 55 | 0x35b1e0 | (unique, 0x100000ba, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000046, 8) | inferred |
| 56 | 0x35b1e0 | (unique, 0xe300, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c2, 8) | inferred |
| 57 | 0x35b1e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x35b1ec | (unique, 0x100000ca, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x100000ca, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 59 | 0x35b1ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x35b1ec | (unique, 0xc000, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8) | inferred |
| 61 | 0x35b1f0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 62 | 0x35b1f4 | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 63 | 0x35b1f8 | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 64 | 0x35b1fc | (unique, 0x100000d2, 8) = (register, 0x4048, 8) + (register, 0x4050, 8) | (unique, 0x100000d2, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 65 | 0x35b1fc | *((unique, 0xe300, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | exact |
| 66 | 0x35b1fc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x81, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x81, 4) | inferred |
| 67 | 0x35b1fc | (unique, 0xe300, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d2, 8) | inferred |
| 68 | 0x35b200 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x35b200 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x35b200 | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (register, 0x4040, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (register, 0x4040, 8) | exact |
| 71 | 0x35b200 | (unique, 0x100000da, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000056, 8) | inferred |
| 72 | 0x35b200 | (unique, 0xe300, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e2, 8) | inferred |
| 73 | 0x35b204 | (unique, 0x100000ea, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x100000ea, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 74 | 0x35b204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x35b204 | (unique, 0xc000, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ea, 8) | inferred |
| 76 | 0x35b208 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 77 | 0x35b20c | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 78 | 0x35b210 | (unique, 0x83700, 8) = int_mult((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 79 | 0x35b210 | (register, 0x4048, 8) = (register, 0x4048, 8) + (unique, 0x83700, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x83700, 8) | exact |
| 80 | 0x35b214 | (unique, 0x100000f2, 8) = (register, 0x4048, 8) + (const, 0x14, 8) | (unique, 0x100000f2, 8) | (register, 0x4048, 8), (const, 0x14, 8) | exact |
| 81 | 0x35b214 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 82 | 0x35b214 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x9b, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x9b, 4) | inferred |
| 83 | 0x35b214 | (unique, 0xc000, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8) | inferred |
| 84 | 0x35b218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x35b218 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x35b218 | (unique, 0x10000102, 8) = (unique, 0x100000fa, 8) + (register, 0x4040, 8) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (register, 0x4040, 8) | exact |
| 87 | 0x35b218 | (unique, 0x100000fa, 8) = cast((unique, 0x10000066, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000066, 8) | inferred |
| 88 | 0x35b218 | (unique, 0xe300, 8) = cast((unique, 0x10000102, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8) | inferred |
| 89 | 0x35b21c | (unique, 0x1000010a, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000010a, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 90 | 0x35b21c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x35b21c | (unique, 0xc000, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8) | inferred |
| 92 | 0x35b220 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 93 | 0x35b224 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 94 | 0x35b228 | (unique, 0x83700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x83700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 95 | 0x35b228 | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x83700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x83700, 8) | exact |
| 96 | 0x35b22c | (unique, 0x10000112, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 97 | 0x35b22c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 98 | 0x35b22c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xb5, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xb5, 4) | inferred |
| 99 | 0x35b22c | (unique, 0xc000, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8) | inferred |
| 100 | 0x35b244 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x35b244 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35b148\n0x35b18c"]
    BB1["Block 1\n0x35b198\n0x35b1a0"]
    BB2["Block 2\n0x35b1b4\n0x35b1b4"]
    BB3["Block 3\n0x35b1a4\n0x35b1a4"]
    BB4["Block 4\n0x35b190\n0x35b194"]
    BB5["Block 5\n0x35b1a8\n0x35b1b0"]
    BB6["Block 6\n0x35b1b8\n0x35b1c8"]
    BB7["Block 7\n0x35b1cc\n0x35b1d4"]
    BB8["Block 8\n0x35b1d8\n0x35b244"]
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
| 0 | 0x35b148 | 0x35b18c | 0 | 2 |
| 1 | 0x35b198 | 0x35b1a0 | 1 | 2 |
| 2 | 0x35b1b4 | 0x35b1b4 | 1 | 1 |
| 3 | 0x35b1a4 | 0x35b1a4 | 1 | 1 |
| 4 | 0x35b190 | 0x35b194 | 1 | 1 |
| 5 | 0x35b1a8 | 0x35b1b0 | 2 | 1 |
| 6 | 0x35b1b8 | 0x35b1c8 | 2 | 2 |
| 7 | 0x35b1cc | 0x35b1d4 | 1 | 1 |
| 8 | 0x35b1d8 | 0x35b244 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x35b148\n0x35b18f"]
    BB1["Block 1\n0x35b190\n0x35b197"]
    BB2["Block 2\n0x35b198\n0x35b1a3"]
    BB3["Block 3\n0x35b1a4\n0x35b1a7"]
    BB4["Block 4\n0x35b1a8\n0x35b1b3"]
    BB5["Block 5\n0x35b1b4\n0x35b1b7"]
    BB6["Block 6\n0x35b1b8\n0x35b1cb"]
    BB7["Block 7\n0x35b1cc\n0x35b1d7"]
    BB8["Block 8\n0x35b1d8\n0x35b247"]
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
| 0 | 0x35b148 | 0x35b18f | 18 |
| 1 | 0x35b190 | 0x35b197 | 2 |
| 2 | 0x35b198 | 0x35b1a3 | 3 |
| 3 | 0x35b1a4 | 0x35b1a7 | 1 |
| 4 | 0x35b1a8 | 0x35b1b3 | 3 |
| 5 | 0x35b1b4 | 0x35b1b7 | 1 |
| 6 | 0x35b1b8 | 0x35b1cb | 5 |
| 7 | 0x35b1cc | 0x35b1d7 | 3 |
| 8 | 0x35b1d8 | 0x35b247 | 28 |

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
| parameter | frame | RwFrame * |
| parameter | useFrameBufferAlpha | typedef RwBool RwInt32 |
| parameter | coef | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialSetupEnvMap["RpMatFXMaterialSetupEnvMap"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMatFXMaterialSetupEnvMap -->|"call"| RwTextureDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35b1cc` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867e38` | — | — | INDIRECTION | No | Yes |
| `0x88c490` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpMatFXMaterialSetupEnvMap | — | WRITE | Yes | Yes |
