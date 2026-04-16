# Function: `RpMaterialClone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be670` |
| **Signature** | `RpMaterial * RpMaterialClone(RpMaterial * material)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3be670` .. `0x3be767` |

## Function Metadata

**Comment:**

bamateri.cpp:343
DWARF DIE: 1b806f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be670
 * Signature: RpMaterial * RpMaterialClone(RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: _rwPluginRegistryCopyObject @ 0x31fa70 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: RwTexture * | RwTexture
 * TYPE: RpMaterial * | RpMaterial
 */

/* bamateri.cpp:343
   DWARF DIE: 1b806f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMaterialClone(RpMaterial *material)

{
  RwReal RVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  RpMaterial *object;
  RwTexture *pRVar4;
  
                    /* Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: RpMaterial * newMaterial@[???]
                       Unresolved local var: RxPipeline * pipeline@[???]
                       Unresolved local var: RwSurfaceProperties * surfaceProperties@[???] */
                    /* Begin: inline RpMaterial * RpMaterialCreate(void) */
  object = (RpMaterial *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14materialModule_0));
  if (object != (RpMaterial *)0x0) {
    object->refCount = 1;
    object->texture = (RwTexture *)0x0;
    (object->color).super_RwRGBA_Base.field_0 =
         (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    (object->surfaceProps).diffuse = defaultSurfaceProperties.diffuse;
    uVar2 = defaultSurfaceProperties._0_8_;
    object->pipeline = (RxPipeline *)0x0;
    uVar3 = defaultSurfaceProperties._0_8_;
    defaultSurfaceProperties.ambient = (RwReal)uVar2;
    defaultSurfaceProperties.specular = SUB84(uVar2,4);
    RVar1 = defaultSurfaceProperties.specular;
    (object->surfaceProps).ambient = defaultSurfaceProperties.ambient;
    defaultSurfaceProperties._0_8_ = uVar3;
    (object->surfaceProps).specular = RVar1;
    _rwPluginRegistryInitObject(&materialTKList,object);
    pRVar4 = material->texture;
                    /* Begin: inline RpMaterial * RpMaterialSetTexture(RpMaterial * material,
                       RwTexture * texture) */
    if ((pRVar4 != (RwTexture *)0x0) && (object->texture != pRVar4)) {
      pRVar4->refCount = pRVar4->refCount + 1;
      if (object->texture != (RwTexture *)0x0) {
        RwTextureDestroy(object->texture);
      }
      object->texture = pRVar4;
    }
    (object->color).super_RwRGBA_Base.field_0 = (material->color).super_RwRGBA_Base.field_0;
    object->pipeline = material->pipeline;
    (object->surfaceProps).diffuse = (material->surfaceProps).diffuse;
    RVar1 = (material->surfaceProps).specular;
    (object->surfaceProps).ambient = (material->surfaceProps).ambient;
    (object->surfaceProps).specular = RVar1;
    _rwPluginRegistryCopyObject(&materialTKList,object,material);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be68c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3be698` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x3be698` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3be698` | **CAST** | `(unique, 0x100001cc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3be698` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 5 | `0x3be69c` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x3be69c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3be69c` | **CAST** | `(unique, 0x100001dc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x3be69c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 9 | `0x3be6a4` | **CALLIND** | `(unique, 0x100001ec, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x3be6a4` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3be6a4` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3be6a4` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3be6a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3be6a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 15 | `0x3be6ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3be6ac` | **CBRANCH** | `` | `(ram, 0x3be754, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3be6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 18 | `0x3be6b8` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3be6b8` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3be6b8` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3be6b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3be6b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3be6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x3be6c0` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3be6c0` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3be6c0` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3be6c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3be6c0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3be6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 30 | `0x3be6c4` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3be6c4` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3be6c4` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3be6c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3be6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3be6c4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3be6c4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3be6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95bf10, 4)` | Store value to memory address |
| 38 | `0x3be6dc` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3be6dc` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3be6dc` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3be6dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3be6dc` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3be6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3be6dc` | **COPY** | `(unique, 0x100001a8, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 45 | `0x3be6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x3be6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (ram, 0x95bf08, 4)` | Store value to memory address |
| 47 | `0x3be6e8` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3be6e8` | **INDIRECT** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3be6e8` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3be6e8` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3be6e8` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3be6e8` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3be6e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3be6e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3be6e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3be6e8` | **SUBPIECE** | `(ram, 0x95bf08, 4)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x3be6e8` | **SUBPIECE** | `(ram, 0x95bf0c, 4)` | `(unique, 0x100001a8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x3be6e8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3be6e8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3be6e8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3be6e8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3be6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x100001b8, 4)` | Store value to memory address |
| 63 | `0x3be6e8` | **COPY** | `(unique, 0x100001b0, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 64 | `0x3be6e8` | **COPY** | `(unique, 0x100001b8, 4)` | `(ram, 0x95bf0c, 4)` | Direct copy/assignment of a value |
| 65 | `0x3be6e8` | **COPY** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b0, 8)` | Direct copy/assignment of a value |
| 66 | `0x3be6e8` | **COPY** | `(ram, 0x95bf08, 8)` | `(unique, 0x100001c4, 8)` | Direct copy/assignment of a value |
| 67 | `0x3be6ec` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000030, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x3be6ec` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3be6ec` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3be6ec` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3be6ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3be6ec` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3be6f0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 74 | `0x3be6f0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3be6f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x3be6f4` | **CBRANCH** | `` | `(ram, 0x3be720, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3be6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 78 | `0x3be6f8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3be6fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x3be700` | **CBRANCH** | `` | `(ram, 0x3be720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3be704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x3be704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3be708` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x3be70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 85 | `0x3be70c` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3be70c` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3be70c` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3be70c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3be70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3be710` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 91 | `0x3be710` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3be714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x3be714` | **CBRANCH** | `` | `(ram, 0x3be71c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3be718` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x3be718` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3be718` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3be718` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3be718` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3be71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 100 | `0x3be71c` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3be71c` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3be71c` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3be71c` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3be71c` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3be71c` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3be71c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3be71c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3be71c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3be720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 110 | `0x3be720` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3be720` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3be720` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3be720` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3be720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3be720` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3be720` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3be730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 118 | `0x3be730` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3be730` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3be730` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3be730` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3be730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3be730` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3be730` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3be734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3be734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3be73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 128 | `0x3be73c` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3be73c` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3be73c` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3be73c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3be73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3be740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x3be740` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3be740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3be744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 137 | `0x3be744` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3be744` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3be744` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3be744` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3be744` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3be744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3be748` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3be748` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3be748` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3be748` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3be748` | **LOAD** | `(unique, 0x10000180, 4)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 148 | `0x3be748` | **LOAD** | `(unique, 0x10000184, 4)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 149 | `0x3be74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x10000180, 4)` | Store value to memory address |
| 150 | `0x3be74c` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3be74c` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3be74c` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3be74c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3be74c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3be74c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3be74c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3be74c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3be74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000184, 4)` | Store value to memory address |
| 159 | `0x3be750` | **CALL** | `` | `(ram, 0x31fa70, 8), (unique, 0x10000038, 8), (register, 0x4000, 8), (...` | Direct function call |
| 160 | `0x3be750` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3be750` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3be750` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3be750` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3be750` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3be754` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 166 | `0x3be754` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3be754` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3be754` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3be754` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3be764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 171 | `0x3be764` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 172 | `0x3be764` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |
| 173 | `0x3be764` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 174 | `0x3be764` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000184, 4) | ? | — | 522 | 527 | 5 |
| RVar1 | (unique, 0x100001b8, 4) | ? | — | 516 | 530 | 14 |
| uVar2 | (unique, 0x100001a8, 8) | ? | — | 510 | 528 | 18 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 100 | 504 | 404 |
| uVar3 | (unique, 0x100001b0, 8) | ? | — | 529 | 531 | 2 |
| uVar3 | (unique, 0x100001bc, 8) | ? | — | 360 | 531 | 171 |
| uVar3 | (unique, 0x100001c4, 8) | ? | — | 360 | 532 | 172 |
| object | (register, 0x4000, 8) | ? | — | 47 | 537 | 490 |
| material | (register, 0x4000, 8) | ? | — | 164 | 519 | 355 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RpMaterial * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 46

## Decompiler AST

Nodes: 359 | Edges: 358

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be670 | — |
| block_1 | BlockNode | B1 | 0x3be6b0 | — |
| block_2 | BlockNode | B2 | 0x3be6f8 | — |
| block_3 | BlockNode | B3 | 0x3be704 | — |
| block_4 | BlockNode | B4 | 0x3be718 | — |
| block_5 | BlockNode | B5 | 0x3be71c | — |
| block_6 | BlockNode | B6 | 0x3be720 | — |
| block_7 | BlockNode | B7 | 0x3be754 | — |
| stmt_0 | StmtNode | assignment | 0x3be68c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3be698 | 1 |
| expr_3 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3be698 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be698 | 3 |
| expr_7 | ExprNode | (unique, 0x100001cc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3be698 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3be69c | 5 |
| expr_11 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3be69c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be69c | 7 |
| expr_15 | ExprNode | (unique, 0x100001dc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be69c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3be6a4 | 9 |
| expr_19 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be6a4 | 10 |
| expr_21 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be6a4 | 11 |
| expr_23 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be6a4 | 12 |
| expr_25 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3be6a4 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be6a4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be6ac | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3be6ac | 16 |
| expr_33 | ExprNode | None (ram, 0x3be754, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | store | 0x3be6b8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be6b8 | 18 |
| expr_37 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be6b8 | 19 |
| expr_39 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be6b8 | 20 |
| expr_41 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3be6b8 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3be6b8 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3be6c0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3be6c0 | 24 |
| expr_49 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3be6c0 | 25 |
| expr_51 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3be6c0 | 26 |
| expr_53 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x39, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3be6c0 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3be6c0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3be6c4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3be6c4 | 30 |
| expr_61 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3be6c4 | 31 |
| expr_63 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x3b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3be6c4 | 32 |
| expr_65 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x3b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3be6c4 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3be6c4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3be6c4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3be6c4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3be6dc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95bf10, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3be6dc | 38 |
| expr_77 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3be6dc | 39 |
| expr_79 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x50, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3be6dc | 40 |
| expr_81 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x50, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3be6dc | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3be6dc | 42 |
| expr_85 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3be6dc | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3be6dc | 44 |
| expr_89 | ExprNode | (unique, 0x100001a8, 8) (ram, 0x95bf08, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3be6e8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3be6e8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (ram, 0x95bf08, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3be6e8 | 47 |
| expr_95 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3be6e8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3be6e8 | 49 |
| expr_99 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3be6e8 | 50 |
| expr_101 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3be6e8 | 51 |
| expr_103 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3be6e8 | 52 |
| expr_105 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3be6e8 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3be6e8 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3be6e8 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3be6e8 | 56 |
| expr_113 | ExprNode | (ram, 0x95bf08, 4) (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3be6e8 | 57 |
| expr_115 | ExprNode | (ram, 0x95bf0c, 4) (unique, 0x100001a8, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3be6e8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3be6e8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3be6e8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3be6e8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3be6e8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x100001b8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3be6e8 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b0, 8) (ram, 0x95bf08, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3be6e8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b8, 4) (ram, 0x95bf0c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3be6e8 | 65 |
| expr_131 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3be6e8 | 66 |
| expr_133 | ExprNode | (ram, 0x95bf08, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_134 | StmtNode | call | 0x3be6ec | 67 |
| expr_135 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000030, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3be6ec | 68 |
| expr_137 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x62, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3be6ec | 69 |
| expr_139 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x62, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3be6ec | 70 |
| expr_141 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x62, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3be6ec | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3be6ec | 72 |
| expr_145 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x95bf20, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3be6f0 | 73 |
| expr_147 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3be6f0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3be6f4 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3be6f4 | 76 |
| expr_153 | ExprNode | None (ram, 0x3be720, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x3be6f8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3be6f8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3be6fc | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x3be700 | 80 |
| expr_161 | ExprNode | None (ram, 0x3be720, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x3be704 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3be704 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x64, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3be708 | 83 |
| expr_167 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | store | 0x3be70c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3be70c | 85 |
| expr_171 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x7e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3be70c | 86 |
| expr_173 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x7e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3be70c | 87 |
| expr_175 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x7e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3be70c | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3be70c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x64, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3be710 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3be710 | 91 |
| expr_183 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3be714 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3be714 | 93 |
| expr_187 | ExprNode | None (ram, 0x3be71c, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x3be718 | 94 |
| expr_189 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3be718 | 95 |
| expr_191 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x84, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3be718 | 96 |
| expr_193 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x84, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3be718 | 97 |
| expr_195 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x84, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3be718 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x84, 4) | — | — |
| stmt_198 | StmtNode | store | 0x3be71c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x40b0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3be71c | 100 |
| expr_201 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x86, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3be71c | 101 |
| expr_203 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3be71c | 102 |
| expr_205 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x86, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3be71c | 103 |
| expr_207 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3be71c | 104 |
| expr_209 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x86, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3be71c | 105 |
| expr_211 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3be71c | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3be71c | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3be71c | 108 |
| expr_217 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3be720 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3be720 | 110 |
| expr_221 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3be720 | 111 |
| expr_223 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3be720 | 112 |
| expr_225 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3be720 | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3be720 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3be720 | 115 |
| expr_231 | ExprNode | (unique, 0x10000118, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3be720 | 116 |
| expr_233 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3be730 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3be730 | 118 |
| expr_237 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x94, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3be730 | 119 |
| expr_239 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x94, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3be730 | 120 |
| expr_241 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x94, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3be730 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3be730 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3be730 | 123 |
| expr_247 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3be730 | 124 |
| expr_249 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3be734 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3be734 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3be73c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3be73c | 128 |
| expr_257 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x99, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3be73c | 129 |
| expr_259 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x99, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3be73c | 130 |
| expr_261 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x99, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3be73c | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3be73c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3be740 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3be740 | 134 |
| expr_269 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3be740 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3be744 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3be744 | 137 |
| expr_275 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x9e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3be744 | 138 |
| expr_277 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x9e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3be744 | 139 |
| expr_279 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x9e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3be744 | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3be744 | 141 |
| expr_283 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3be744 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3be748 | 143 |
| expr_287 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3be748 | 144 |
| expr_289 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3be748 | 145 |
| expr_291 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3be748 | 146 |
| expr_293 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3be748 | 147 |
| expr_295 | ExprNode | (unique, 0x10000180, 4) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3be748 | 148 |
| expr_297 | ExprNode | (unique, 0x10000184, 4) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3be74c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x10000180, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3be74c | 150 |
| expr_301 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xa2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3be74c | 151 |
| expr_303 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xa2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3be74c | 152 |
| expr_305 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xa2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3be74c | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3be74c | 154 |
| expr_309 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3be74c | 155 |
| expr_311 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3be74c | 156 |
| expr_313 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3be74c | 157 |
| expr_315 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3be74c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000184, 4) | — | — |
| stmt_318 | StmtNode | call | 0x3be750 | 159 |
| expr_319 | ExprNode | None (ram, 0x31fa70, 8), (unique, 0x10000038, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_320 | StmtNode | assignment | 0x3be750 | 160 |
| expr_321 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xa4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3be750 | 161 |
| expr_323 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xa4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3be750 | 162 |
| expr_325 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xa4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3be750 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3be750 | 164 |
| expr_329 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x95bf20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3be754 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3be754 | 166 |
| expr_333 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3be754 | 167 |
| expr_335 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3be754 | 168 |
| expr_337 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3be754 | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_340 | StmtNode | return | 0x3be764 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3be764 | 171 |
| expr_343 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3be764 | 172 |
| expr_345 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3be764 | 173 |
| expr_347 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3be764 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be68c | (register, 0x4048, 8) = int_sext((ram, 0x99b1a0, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a0, 4) | inferred |
| 1 | 0x3be698 | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (const, 0x268, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x268, 8) | exact |
| 2 | 0x3be698 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3be698 | (unique, 0x100001cc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001cc, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3be698 | (unique, 0xc200, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d4, 8) | inferred |
| 5 | 0x3be69c | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (register, 0x4048, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (register, 0x4048, 8) | exact |
| 6 | 0x3be69c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3be69c | (unique, 0x100001dc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001dc, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x3be69c | (unique, 0xe300, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e4, 8) | inferred |
| 9 | 0x3be6a4 | (unique, 0x100001ec, 8) = (register, 0x4050, 8)((register, 0x4040, 8)) | (unique, 0x100001ec, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x3be6a4 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x2d, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x2d, 4) | inferred |
| 11 | 0x3be6a4 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x2d, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x3be6a4 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x2d, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x2d, 4) | inferred |
| 13 | 0x3be6a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 14 | 0x3be6a4 | (register, 0x4000, 8) = cast((unique, 0x100001ec, 8)) | (register, 0x4000, 8) | (unique, 0x100001ec, 8) | inferred |
| 15 | 0x3be6ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3be6ac | if ((unique, 0x31600, 1)) goto (ram, 0x3be754, 1) |  | (ram, 0x3be754, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3be6b8 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 18 | 0x3be6b8 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x35, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x35, 4) | inferred |
| 19 | 0x3be6b8 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x35, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x35, 4) | inferred |
| 20 | 0x3be6b8 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x35, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x35, 4) | inferred |
| 21 | 0x3be6b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 22 | 0x3be6b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 23 | 0x3be6c0 | *((unique, 0x10000048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8) | exact |
| 24 | 0x3be6c0 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x39, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x39, 4) | inferred |
| 25 | 0x3be6c0 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x39, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x39, 4) | inferred |
| 26 | 0x3be6c0 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x39, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x39, 4) | inferred |
| 27 | 0x3be6c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 28 | 0x3be6c0 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3be6c4 | *((unique, 0x100000f8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xffffffff, 4) | exact |
| 30 | 0x3be6c4 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x3b, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x3b, 4) | inferred |
| 31 | 0x3be6c4 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x3b, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x3b, 4) | inferred |
| 32 | 0x3be6c4 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x3b, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x3b, 4) | inferred |
| 33 | 0x3be6c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 34 | 0x3be6c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3be6c4 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3be6c4 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3be6dc | *((unique, 0xc000, 8)) = (ram, 0x95bf10, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95bf10, 4) | exact |
| 38 | 0x3be6dc | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x50, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x50, 4) | inferred |
| 39 | 0x3be6dc | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x50, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x50, 4) | inferred |
| 40 | 0x3be6dc | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x50, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x50, 4) | inferred |
| 41 | 0x3be6dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 42 | 0x3be6dc | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x3be6dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3be6dc | (unique, 0x100001a8, 8) = copy((ram, 0x95bf08, 8)) | (unique, 0x100001a8, 8) | (ram, 0x95bf08, 8) | inferred |
| 45 | 0x3be6e8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 46 | 0x3be6e8 | *((unique, 0x10000148, 8)) = (ram, 0x95bf08, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (ram, 0x95bf08, 4) | exact |
| 47 | 0x3be6e8 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x5e, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x5e, 4) | inferred |
| 48 | 0x3be6e8 | (unique, 0x100001c4, 8) = indirect((unique, 0x100001bc, 8), (const, 0x60, 4)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x60, 4) | inferred |
| 49 | 0x3be6e8 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x5e, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x5e, 4) | inferred |
| 50 | 0x3be6e8 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x60, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x60, 4) | inferred |
| 51 | 0x3be6e8 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x5e, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x5e, 4) | inferred |
| 52 | 0x3be6e8 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x60, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x60, 4) | inferred |
| 53 | 0x3be6e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 54 | 0x3be6e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 55 | 0x3be6e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x3be6e8 | (ram, 0x95bf08, 4) = subpiece((unique, 0x100001a8, 8), (const, 0x0, 4)) | (ram, 0x95bf08, 4) | (unique, 0x100001a8, 8), (const, 0x0, 4) | inferred |
| 57 | 0x3be6e8 | (ram, 0x95bf0c, 4) = subpiece((unique, 0x100001a8, 8), (const, 0x4, 4)) | (ram, 0x95bf0c, 4) | (unique, 0x100001a8, 8), (const, 0x4, 4) | inferred |
| 58 | 0x3be6e8 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x3be6e8 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3be6e8 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x3be6e8 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x4, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3be6e8 | *((unique, 0x10000158, 8)) = (unique, 0x100001b8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x100001b8, 4) | exact |
| 63 | 0x3be6e8 | (unique, 0x100001b0, 8) = copy((ram, 0x95bf08, 8)) | (unique, 0x100001b0, 8) | (ram, 0x95bf08, 8) | inferred |
| 64 | 0x3be6e8 | (unique, 0x100001b8, 4) = copy((ram, 0x95bf0c, 4)) | (unique, 0x100001b8, 4) | (ram, 0x95bf0c, 4) | inferred |
| 65 | 0x3be6e8 | (unique, 0x100001bc, 8) = copy((unique, 0x100001b0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001b0, 8) | inferred |
| 66 | 0x3be6e8 | (ram, 0x95bf08, 8) = copy((unique, 0x100001c4, 8)) | (ram, 0x95bf08, 8) | (unique, 0x100001c4, 8) | inferred |
| 67 | 0x3be6ec | (ram, 0x32ece0, 8)((unique, 0x10000030, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000030, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x3be6ec | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x62, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x62, 4) | inferred |
| 69 | 0x3be6ec | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x62, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x62, 4) | inferred |
| 70 | 0x3be6ec | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x62, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x62, 4) | inferred |
| 71 | 0x3be6ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 72 | 0x3be6ec | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 73 | 0x3be6f0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 74 | 0x3be6f0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3be6f4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3be6f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3be720, 1) |  | (ram, 0x3be720, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x3be6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 78 | 0x3be6f8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3be6fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 80 | 0x3be700 | if ((register, 0x108, 1)) goto (ram, 0x3be720, 1) |  | (ram, 0x3be720, 1), (register, 0x108, 1) | inferred |
| 81 | 0x3be704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x3be704 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x64, 8) | inferred |
| 83 | 0x3be708 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 84 | 0x3be70c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 85 | 0x3be70c | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x7e, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x7e, 4) | inferred |
| 86 | 0x3be70c | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x7e, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x7e, 4) | inferred |
| 87 | 0x3be70c | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x7e, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x7e, 4) | inferred |
| 88 | 0x3be70c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 89 | 0x3be70c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x64, 8) | inferred |
| 90 | 0x3be710 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 91 | 0x3be710 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3be714 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3be714 | if ((unique, 0x31600, 1)) goto (ram, 0x3be71c, 1) |  | (ram, 0x3be71c, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x3be718 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x3be718 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x84, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x84, 4) | inferred |
| 96 | 0x3be718 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x84, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x84, 4) | inferred |
| 97 | 0x3be718 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x84, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x84, 4) | inferred |
| 98 | 0x3be718 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x84, 4) | inferred |
| 99 | 0x3be71c | *((unique, 0x100000a0, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x40b0, 8) | exact |
| 100 | 0x3be71c | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x86, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x86, 4) | inferred |
| 101 | 0x3be71c | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 102 | 0x3be71c | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x86, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x86, 4) | inferred |
| 103 | 0x3be71c | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 104 | 0x3be71c | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x86, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x86, 4) | inferred |
| 105 | 0x3be71c | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 106 | 0x3be71c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 107 | 0x3be71c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 108 | 0x3be71c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3be720 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 110 | 0x3be720 | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 111 | 0x3be720 | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 112 | 0x3be720 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 113 | 0x3be720 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 114 | 0x3be720 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 115 | 0x3be720 | (unique, 0x10000118, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3be720 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3be730 | *((unique, 0x10000120, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x48f00, 4) | exact |
| 118 | 0x3be730 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x94, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x94, 4) | inferred |
| 119 | 0x3be730 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x94, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x94, 4) | inferred |
| 120 | 0x3be730 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x94, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x94, 4) | inferred |
| 121 | 0x3be730 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 122 | 0x3be730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 123 | 0x3be730 | (unique, 0x100000b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x3be730 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3be734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3be734 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 127 | 0x3be73c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 128 | 0x3be73c | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x99, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x99, 4) | inferred |
| 129 | 0x3be73c | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x99, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x99, 4) | inferred |
| 130 | 0x3be73c | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x99, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x99, 4) | inferred |
| 131 | 0x3be73c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 132 | 0x3be73c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 133 | 0x3be740 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x3be740 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 135 | 0x3be740 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3be744 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 137 | 0x3be744 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x9e, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x9e, 4) | inferred |
| 138 | 0x3be744 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x9e, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x9e, 4) | inferred |
| 139 | 0x3be744 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x9e, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x9e, 4) | inferred |
| 140 | 0x3be744 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 141 | 0x3be744 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 142 | 0x3be744 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3be748 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 144 | 0x3be748 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 145 | 0x3be748 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 146 | 0x3be748 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x4, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x4, 8) | inferred |
| 147 | 0x3be748 | (unique, 0x10000180, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000180, 4) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 148 | 0x3be748 | (unique, 0x10000184, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000184, 4) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 149 | 0x3be74c | *((unique, 0x10000190, 8)) = (unique, 0x10000180, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x10000180, 4) | exact |
| 150 | 0x3be74c | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xa2, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xa2, 4) | inferred |
| 151 | 0x3be74c | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xa2, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xa2, 4) | inferred |
| 152 | 0x3be74c | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xa2, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xa2, 4) | inferred |
| 153 | 0x3be74c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa2, 4) | inferred |
| 154 | 0x3be74c | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 155 | 0x3be74c | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3be74c | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 157 | 0x3be74c | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x4, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x4, 8) | inferred |
| 158 | 0x3be74c | *((unique, 0x100001a0, 8)) = (unique, 0x10000184, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000184, 4) | exact |
| 159 | 0x3be750 | (ram, 0x31fa70, 8)((unique, 0x10000038, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31fa70, 8), (unique, 0x10000038, 8), (register, 0x4000, 8),... | inferred |
| 160 | 0x3be750 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xa4, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xa4, 4) | inferred |
| 161 | 0x3be750 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xa4, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xa4, 4) | inferred |
| 162 | 0x3be750 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xa4, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xa4, 4) | inferred |
| 163 | 0x3be750 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 164 | 0x3be750 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 165 | 0x3be754 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x3be754 | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 167 | 0x3be754 | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 168 | 0x3be754 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 169 | 0x3be754 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 170 | 0x3be764 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x3be764 | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 172 | 0x3be764 | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |
| 173 | 0x3be764 | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 174 | 0x3be764 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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
    BB0["Block 0\n0x3be670\n0x3be6ac"]
    BB1["Block 1\n0x3be6b0\n0x3be6f4"]
    BB2["Block 2\n0x3be6f8\n0x3be700"]
    BB3["Block 3\n0x3be704\n0x3be714"]
    BB4["Block 4\n0x3be718\n0x3be718"]
    BB5["Block 5\n0x3be71c\n0x3be71c"]
    BB6["Block 6\n0x3be720\n0x3be750"]
    BB7["Block 7\n0x3be754\n0x3be764"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be670 | 0x3be6ac | 0 | 2 |
| 1 | 0x3be6b0 | 0x3be6f4 | 1 | 2 |
| 2 | 0x3be6f8 | 0x3be700 | 1 | 2 |
| 3 | 0x3be704 | 0x3be714 | 1 | 2 |
| 4 | 0x3be718 | 0x3be718 | 1 | 1 |
| 5 | 0x3be71c | 0x3be71c | 2 | 1 |
| 6 | 0x3be720 | 0x3be750 | 3 | 1 |
| 7 | 0x3be754 | 0x3be764 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3be670\n0x3be6af"]
    BB1["Block 1\n0x3be6b0\n0x3be6f7"]
    BB2["Block 2\n0x3be6f8\n0x3be703"]
    BB3["Block 3\n0x3be704\n0x3be717"]
    BB4["Block 4\n0x3be718\n0x3be71b"]
    BB5["Block 5\n0x3be71c\n0x3be71f"]
    BB6["Block 6\n0x3be720\n0x3be753"]
    BB7["Block 7\n0x3be754\n0x3be767"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be670 | 0x3be6af | 16 |
| 1 | 0x3be6b0 | 0x3be6f7 | 18 |
| 2 | 0x3be6f8 | 0x3be703 | 3 |
| 3 | 0x3be704 | 0x3be717 | 5 |
| 4 | 0x3be718 | 0x3be71b | 1 |
| 5 | 0x3be71c | 0x3be71f | 1 |
| 6 | 0x3be720 | 0x3be753 | 13 |
| 7 | 0x3be754 | 0x3be767 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| call_arg | callee: (ram, 0x31fa70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialClone["RpMaterialClone"]
    None_callee[""]
    RpMaterialClone --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpMaterialClone -->|"call"| _rwPluginRegistryInitObject_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMaterialClone -->|"call"| RwTextureDestroy_callee
    _rwPluginRegistryCopyObject_callee["_rwPluginRegistryCopyObject"]
    RpMaterialClone -->|"call"| _rwPluginRegistryCopyObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3be6a4` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3be6ec` | No | Yes | _rwPluginRegistryInitObject |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x3be718` | No | Yes | RwTextureDestroy |
| `_rwPluginRegistryCopyObject` | `—` | `0x31fa70` | `0x3be750` | No | Yes | _rwPluginRegistryCopyObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b0a0` | — | — | INDIRECTION | No | Yes |
| `0x898ce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpMaterialClone | — | WRITE | Yes | Yes |
