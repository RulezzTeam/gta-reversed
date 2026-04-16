# Function: `RpMaterialStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3beb9c` |
| **Signature** | `RpMaterial * RpMaterialStreamWrite(RpMaterial * material, RwStream * stream)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3beb9c` .. `0x3becbf` |

## Function Metadata

**Comment:**

bamateri.cpp:1195
DWARF DIE: 1b84e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3beb9c
 * Signature: RpMaterial * RpMaterialStreamWrite(RpMaterial * material, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureStreamGetSize @ 0x328e50 | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemRealToFloat32 @ 0x31dfe0 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: RwTextureStreamWrite @ 0x32d930 | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStream * | RwStream
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 */

/* bamateri.cpp:1195
   DWARF DIE: 1b84e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMaterialStreamWrite(RpMaterial *material,RwStream *stream)

{
  RwUInt32 RVar1;
  RwInt32 RVar2;
  RwStream *pRVar3;
  RwTexture *pRVar4;
  RwPluginRegistry *pRVar5;
  RpMaterial *pRVar6;
  int iVar7;
  uint local_50;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_4c;
  uint local_44;
  ulonglong local_40;
  RwReal local_38;
  
                    /* Unresolved local var: RwRGBA * color@[???]
                       Unresolved local var: _rpMaterial mat@[???]
                       Unresolved local var: RwSurfaceProperties * source@[???] */
                    /* Begin: inline RwUInt32 RpMaterialStreamGetSize(RpMaterial * material)
                       Unresolved local var: RwUInt32 size@[???] */
  if (material->texture == (RwTexture *)0x0) {
    iVar7 = 0x34;
  }
  else {
    RVar1 = RwTextureStreamGetSize(material->texture);
    iVar7 = RVar1 + 0x40;
  }
  RVar2 = _rwPluginRegistryGetSize(&materialTKList,material);
  pRVar3 = _rwStreamWriteVersionedChunkHeader(stream,7,RVar2 + iVar7,0x36003,0xffff);
  pRVar6 = (RpMaterial *)0x0;
  if (pRVar3 != (RwStream *)0x0) {
    pRVar3 = _rwStreamWriteVersionedChunkHeader(stream,1,0x1c,0x36003,0xffff);
    pRVar6 = (RpMaterial *)0x0;
    if (pRVar3 != (RwStream *)0x0) {
      local_50 = 0;
      local_44 = (uint)(material->texture != (RwTexture *)0x0);
      local_38 = (material->surfaceProps).diffuse;
      local_40._0_4_ = (material->surfaceProps).ambient;
      local_40._4_4_ = (material->surfaceProps).specular;
      RwMemRealToFloat32(&local_40,0xc);
      RwMemLittleEndian32(&local_50,0x1c);
      local_4c = (material->color).super_RwRGBA_Base.field_0;
      pRVar3 = RwStreamWrite(stream,&local_50,0x1c);
      pRVar6 = (RpMaterial *)0x0;
      if (pRVar3 != (RwStream *)0x0) {
        if ((material->texture != (RwTexture *)0x0) &&
           (pRVar4 = RwTextureStreamWrite(material->texture,stream), pRVar4 == (RwTexture *)0x0)) {
          return (RpMaterial *)0x0;
        }
        pRVar5 = _rwPluginRegistryWriteDataChunks(&materialTKList,stream,material);
        pRVar6 = (RpMaterial *)0x0;
        if (pRVar5 != (RwPluginRegistry *)0x0) {
          pRVar6 = material;
        }
      }
    }
  }
  return pRVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3beb9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3beb9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bebb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 3 | `0x3bebb4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bebbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3bebbc` | **CBRANCH** | `` | `(ram, 0x3bebcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bebc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328e50, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x3bebc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Integer addition |
| 8 | `0x3bebc8` | **BRANCH** | `` | `(ram, 0x3bebd0, 1)` | Unconditional jump to target address |
| 9 | `0x3bebcc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| 10 | `0x3bebd0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3bebdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x1000008e, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x3bebdc` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3bebe4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 14 | `0x3bebf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x7, 4), (unique, ...` | Direct function call |
| 15 | `0x3bebfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3bebfc` | **CBRANCH** | `` | `(ram, 0x3becac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3bebfc` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3bebfc` | **COPY** | `(unique, 0x10000128, 8)` | `(unique, 0x1000006e, 8)` | Direct copy/assignment of a value |
| 19 | `0x3bec18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 20 | `0x3bec1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3bec1c` | **CBRANCH** | `` | `(ram, 0x3becac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3bec1c` | **COPY** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x3bec1c` | **COPY** | `(unique, 0x10000130, 8)` | `(unique, 0x10000076, 8)` | Direct copy/assignment of a value |
| 24 | `0x3bec20` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x3bec24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 26 | `0x3bec24` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3bec2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3bec34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x3bec3c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3bec40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3bec40` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3bec40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3bec48` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3bec48` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3bec48` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3bec48` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3bec48` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 38 | `0x3bec48` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 39 | `0x3bec48` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 40 | `0x3bec50` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 41 | `0x3bec50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3bec50` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4040, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3bec50` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3bec50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3bec5c` | **CALL** | `` | `(ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x1c, 4)` | Direct function call |
| 46 | `0x3bec5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3bec5c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3bec5c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3bec5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3bec60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 51 | `0x3bec60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3bec60` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3bec60` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3bec74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 55 | `0x3bec74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3bec74` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x48f00, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3bec74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3bec74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3bec74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3bec78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x3bec78` | **CBRANCH** | `` | `(ram, 0x3becac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3bec78` | **COPY** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x3bec78` | **COPY** | `(unique, 0x10000138, 8)` | `(unique, 0x1000007e, 8)` | Direct copy/assignment of a value |
| 64 | `0x3bec7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 65 | `0x3bec7c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3bec80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x3bec80` | **CBRANCH** | `` | `(ram, 0x3bec90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3bec88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d930, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x3bec88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3bec88` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3bec88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3bec88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3bec88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3bec8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x3bec8c` | **CBRANCH** | `` | `(ram, 0x3becac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3bec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3bec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3bec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3bec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3bec90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3beca0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x10000096, 8), (register, 0x4008, 8), (...` | Direct function call |
| 82 | `0x3beca0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3beca0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3beca0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3beca0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3beca0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3beca0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3beca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x3beca8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x3beca8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3beca8` | **COPY** | `(unique, 0x10000140, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 92 | `0x3beca8` | **COPY** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 93 | `0x3becac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000128, 8), (unique, 0x10000130, 8), (unique, 0x10000138...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3becac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x3becbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 96 | `0x3becbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (unique, 0x48f00, 4) | ? | — | 118 | 541 | 423 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 541 | 542 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 542 | 543 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 543 | 547 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 544 | 547 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 545 | 547 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 545 | 545 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 29 | 33 | 4 |
| RVar2 | (register, 0x4000, 4) | ? | — | 48 | 53 | 5 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 84 | 85 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 145 | 146 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 154 | 155 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 168 | 174 | 6 |
| pRVar6 | (unique, 0x10000128, 8) | ? | — | 371 | 646 | 275 |
| pRVar6 | (unique, 0x10000130, 8) | ? | — | 371 | 647 | 276 |
| pRVar6 | (unique, 0x10000138, 8) | ? | — | 371 | 648 | 277 |
| pRVar6 | (unique, 0x10000140, 8) | ? | — | 371 | 649 | 278 |
| pRVar6 | (unique, 0x10000148, 8) | ? | — | 371 | 650 | 279 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 206 | 371 | 165 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 33 | 471 | 438 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 53 | 471 | 418 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 471 | 472 | 1 |
| material | (register, 0x4000, 8) | ? | — | 48 | 650 | 602 |
| stream | (register, 0x4008, 8) | ? | — | 68 | 168 | 100 |
| local_44 | (register, 0x4040, 4) | ? | — | 435 | 517 | 82 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 517 | 518 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 518 | 519 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 519 | 523 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 520 | 523 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 521 | 523 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 521 | 521 | 0 |
| local_40 | (register, 0x4040, 8) | ? | — | 529 | 643 | 114 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 529 | 530 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 530 | 531 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 531 | 535 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 532 | 535 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 533 | 535 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 533 | 533 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 89 | 493 | 404 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 493 | 494 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 494 | 495 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 495 | 499 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 496 | 499 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 497 | 499 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 497 | 497 | 0 |
| local_4c | (unique, 0x48f00, 4) | ? | — | 135 | 507 | 372 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 507 | 511 | 4 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 508 | 511 | 3 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 509 | 511 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 509 | 509 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwTexture * | (register, 0x4000, 8) |
| pRVar5 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar6 | RpMaterial * | (register, 0x4000, 8) |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x3bec90 | INDIRECT@0x3beca0 |
| pRVar6 | (register, 0x4000, 8) | 0x3becac | RETURN@0x3becbc |
| iVar7 | (register, 0x40a8, 4) | 0x3bebd0 | INT_ADD@0x3bebe4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3bec90 | INDIRECT@0x3beca0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3bec90 | INDIRECT@0x3beca0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3bec90 | INDIRECT@0x3beca0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x3bec90 | INDIRECT@0x3beca0 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 113

## Decompiler AST

Nodes: 207 | Edges: 206

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3beb9c | — |
| block_1 | BlockNode | B1 | 0x3bebcc | — |
| block_2 | BlockNode | B2 | 0x3bebc0 | — |
| block_3 | BlockNode | B3 | 0x3bebd0 | — |
| block_4 | BlockNode | B4 | 0x3bec00 | — |
| block_5 | BlockNode | B5 | 0x3bec20 | — |
| block_6 | BlockNode | B6 | 0x3bec7c | — |
| block_7 | BlockNode | B7 | 0x3bec84 | — |
| block_8 | BlockNode | B8 | 0x3becac | — |
| block_9 | BlockNode | B9 | 0x3bec90 | — |
| block_10 | BlockNode | B10 | 0x3beca8 | — |
| block_11 | BlockNode | B11 | 0x3becac | — |
| stmt_0 | StmtNode | assignment | 0x3beb9c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3beb9c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3bebb4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bebb4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bebbc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3bebbc | 5 |
| expr_11 | ExprNode | None (ram, 0x3bebcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3bebc0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328e50, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bebc4 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3bebc8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3bebd0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bebcc | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 4) (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bebd0 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_22 | StmtNode | call | 0x3bebdc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x1000008e, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x3bebdc | 12 |
| expr_25 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0x95bf20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bebe4 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_28 | StmtNode | call | 0x3bebf8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x7,... | — | — |
| stmt_30 | StmtNode | assignment | 0x3bebfc | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3bebfc | 16 |
| expr_33 | ExprNode | None (ram, 0x3becac, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bebfc | 17 |
| expr_35 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bebfc | 18 |
| expr_37 | ExprNode | (unique, 0x10000128, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_38 | StmtNode | call | 0x3bec18 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_40 | StmtNode | assignment | 0x3bec1c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3bec1c | 21 |
| expr_43 | ExprNode | None (ram, 0x3becac, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bec1c | 22 |
| expr_45 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bec1c | 23 |
| expr_47 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000076, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bec20 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x3bec24 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bec24 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bec2c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bec34 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bec3c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x3bec40 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bec40 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bec40 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bec48 | 33 |
| expr_67 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bec48 | 34 |
| expr_69 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bec48 | 35 |
| expr_71 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bec48 | 36 |
| expr_73 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bec48 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | load | 0x3bec48 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3bec48 | 39 |
| expr_79 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3bec50 | 40 |
| expr_81 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bec50 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bec50 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4040, 4), (const, 0x7f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bec50 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x7f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bec50 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x7f, 4) | — | — |
| stmt_90 | StmtNode | call | 0x3bec5c | 45 |
| expr_91 | ExprNode | None (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x1c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bec5c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x85, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bec5c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x85, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bec5c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x85, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bec5c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | — | — |
| stmt_100 | StmtNode | load | 0x3bec60 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bec60 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bec60 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bec60 | 53 |
| expr_107 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3bec74 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x3bec74 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x91, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bec74 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x48f00, 4), (const, 0x91, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bec74 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x91, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bec74 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bec74 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x91, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bec78 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3bec78 | 61 |
| expr_123 | ExprNode | None (ram, 0x3becac, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bec78 | 62 |
| expr_125 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bec78 | 63 |
| expr_127 | ExprNode | (unique, 0x10000138, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3bec7c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bec7c | 65 |
| expr_131 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bec80 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3bec80 | 67 |
| expr_135 | ExprNode | None (ram, 0x3bec90, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | call | 0x3bec88 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x32d930, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x3bec88 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bec88 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bec88 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bec88 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bec88 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bec8c | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3bec8c | 75 |
| expr_151 | ExprNode | None (ram, 0x3becac, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bec90 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x3bec90 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x3bec90 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x3bec90 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x3bec90 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | call | 0x3beca0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32dfa0, 8), (unique, 0x10000096, 8), (register,... | — | — |
| stmt_164 | StmtNode | assignment | 0x3beca0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3beca0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3beca0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3beca0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3beca0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3beca0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0x95bf20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3beca4 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3beca8 | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3beca8 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3beca8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000140, 8) (unique, 0x3b500, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3beca8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3becac | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (unique, 0x10000128, 8), (unique, 0x10000130, 8), (uniq... | — | — |
| stmt_188 | StmtNode | assignment | 0x3becac | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | return | 0x3becbc | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x3becbc | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3beb9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x3beb9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x3bebb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 3 | 0x3bebb4 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3bebbc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3bebbc | if ((unique, 0x31600, 1)) goto (ram, 0x3bebcc, 1) |  | (ram, 0x3bebcc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3bebc0 | (register, 0x4000, 4) = (ram, 0x328e50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328e50, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3bebc4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x40, 4) | exact |
| 8 | 0x3bebc8 | branch((ram, 0x3bebd0, 1)) |  | (ram, 0x3bebd0, 1) | inferred |
| 9 | 0x3bebcc | (register, 0x40a8, 4) = copy((const, 0x34, 4)) | (register, 0x40a8, 4) | (const, 0x34, 4) | inferred |
| 10 | 0x3bebd0 | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (register, 0x40a8, 4) | inferred |
| 11 | 0x3bebdc | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x1000008e, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x1000008e, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3bebdc | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 13 | 0x3bebe4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | exact |
| 14 | 0x3bebf8 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x7, 4), (unique, 0x23d00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x7, 4), (unique... | inferred |
| 15 | 0x3bebfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3bebfc | if ((unique, 0x31600, 1)) goto (ram, 0x3becac, 1) |  | (ram, 0x3becac, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3bebfc | (unique, 0x1000006e, 8) = copy((const, 0x0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3bebfc | (unique, 0x10000128, 8) = copy((unique, 0x1000006e, 8)) | (unique, 0x10000128, 8) | (unique, 0x1000006e, 8) | inferred |
| 19 | 0x3bec18 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x1c, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 20 | 0x3bec1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3bec1c | if ((unique, 0x31600, 1)) goto (ram, 0x3becac, 1) |  | (ram, 0x3becac, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3bec1c | (unique, 0x10000076, 8) = copy((const, 0x0, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x3bec1c | (unique, 0x10000130, 8) = copy((unique, 0x10000076, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000076, 8) | inferred |
| 24 | 0x3bec20 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x3bec24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 26 | 0x3bec24 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3bec2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 28 | 0x3bec34 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3bec3c | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 30 | 0x3bec40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3bec40 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x3bec40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3bec48 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x3bec48 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3bec48 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x3bec48 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 37 | 0x3bec48 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 38 | 0x3bec48 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 39 | 0x3bec48 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 40 | 0x3bec50 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 41 | 0x3bec50 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7f, 4) | inferred |
| 42 | 0x3bec50 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4040, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4040, 4), (const, 0x7f, 4) | inferred |
| 43 | 0x3bec50 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x7f, 4) | inferred |
| 44 | 0x3bec50 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x7f, 4) | inferred |
| 45 | 0x3bec5c | (ram, 0x32e430, 8)((register, 0x8, 8), (const, 0x1c, 4)) |  | (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x1c, 4) | inferred |
| 46 | 0x3bec5c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x85, 4) | inferred |
| 47 | 0x3bec5c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x85, 4) | inferred |
| 48 | 0x3bec5c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x85, 4) | inferred |
| 49 | 0x3bec5c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x85, 4) | inferred |
| 50 | 0x3bec60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 51 | 0x3bec60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3bec60 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3bec60 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3bec74 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x1c, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 55 | 0x3bec74 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x91, 4) | inferred |
| 56 | 0x3bec74 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x48f00, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x48f00, 4), (const, 0x91, 4) | inferred |
| 57 | 0x3bec74 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x91, 4) | inferred |
| 58 | 0x3bec74 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | inferred |
| 59 | 0x3bec74 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x91, 4) | inferred |
| 60 | 0x3bec78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3bec78 | if ((unique, 0x31600, 1)) goto (ram, 0x3becac, 1) |  | (ram, 0x3becac, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x3bec78 | (unique, 0x1000007e, 8) = copy((const, 0x0, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x3bec78 | (unique, 0x10000138, 8) = copy((unique, 0x1000007e, 8)) | (unique, 0x10000138, 8) | (unique, 0x1000007e, 8) | inferred |
| 64 | 0x3bec7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 65 | 0x3bec7c | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3bec80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3bec80 | if ((unique, 0x31600, 1)) goto (ram, 0x3bec90, 1) |  | (ram, 0x3bec90, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x3bec88 | (register, 0x4000, 8) = (ram, 0x32d930, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32d930, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x3bec88 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4) | inferred |
| 70 | 0x3bec88 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4) | inferred |
| 71 | 0x3bec88 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4) | inferred |
| 72 | 0x3bec88 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9a, 4) | inferred |
| 73 | 0x3bec88 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | inferred |
| 74 | 0x3bec8c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3bec8c | if ((unique, 0x31600, 1)) goto (ram, 0x3becac, 1) |  | (ram, 0x3becac, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x3bec90 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 77 | 0x3bec90 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 78 | 0x3bec90 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 79 | 0x3bec90 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 80 | 0x3bec90 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 81 | 0x3beca0 | (register, 0x4000, 8) = (ram, 0x32dfa0, 8)((unique, 0x10000096, 8), (register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32dfa0, 8), (unique, 0x10000096, 8), (register, 0x4008, 8),... | inferred |
| 82 | 0x3beca0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | inferred |
| 83 | 0x3beca0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | inferred |
| 84 | 0x3beca0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4) | inferred |
| 85 | 0x3beca0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4) | inferred |
| 86 | 0x3beca0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | inferred |
| 87 | 0x3beca0 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 88 | 0x3beca4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3beca8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x3beca8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x3beca8 | (unique, 0x10000140, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000140, 8) | (unique, 0x3b500, 8) | inferred |
| 92 | 0x3beca8 | (unique, 0x10000148, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x3becac | (register, 0x4000, 8) = phi((unique, 0x10000128, 8), (unique, 0x10000130, 8), (unique, 0x10000138, 8), (unique, 0x10000140, 8), (unique, 0x10000148, 8)) | (register, 0x4000, 8) | (unique, 0x10000128, 8), (unique, 0x10000130, 8), (unique, 0x100001... | inferred |
| 94 | 0x3becac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x3becbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x3becbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3beb9c\n0x3bebbc"]
    BB1["Block 1\n0x3bebcc\n0x3bebcc"]
    BB2["Block 2\n0x3bebc0\n0x3bebc8"]
    BB3["Block 3\n0x3bebd0\n0x3bebfc"]
    BB4["Block 4\n0x3bec00\n0x3bec1c"]
    BB5["Block 5\n0x3bec20\n0x3bec78"]
    BB6["Block 6\n0x3bec7c\n0x3bec80"]
    BB7["Block 7\n0x3bec84\n0x3bec8c"]
    BB8["Block 8\n0x3becac\n0x3becbc"]
    BB9["Block 9\n0x3bec90\n0x3beca8"]
    BB10["Block 10\n0x3beca8\n0x3beca8"]
    BB11["Block 11\n0x3becac\n0x3becbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3beb9c | 0x3bebbc | 0 | 2 |
| 1 | 0x3bebcc | 0x3bebcc | 1 | 1 |
| 2 | 0x3bebc0 | 0x3bebc8 | 1 | 1 |
| 3 | 0x3bebd0 | 0x3bebfc | 2 | 2 |
| 4 | 0x3bec00 | 0x3bec1c | 1 | 2 |
| 5 | 0x3bec20 | 0x3bec78 | 1 | 2 |
| 6 | 0x3bec7c | 0x3bec80 | 1 | 2 |
| 7 | 0x3bec84 | 0x3bec8c | 1 | 2 |
| 8 | 0x3becac | 0x3becbc | 1 | 0 |
| 9 | 0x3bec90 | 0x3beca8 | 2 | 2 |
| 10 | 0x3beca8 | 0x3beca8 | 1 | 1 |
| 11 | 0x3becac | 0x3becbc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3beb9c\n0x3bebbf"]
    BB1["Block 1\n0x3bebc0\n0x3bebcb"]
    BB2["Block 2\n0x3bebcc\n0x3bebcf"]
    BB3["Block 3\n0x3bebd0\n0x3bebff"]
    BB4["Block 4\n0x3bec00\n0x3bec1f"]
    BB5["Block 5\n0x3bec20\n0x3bec7b"]
    BB6["Block 6\n0x3bec7c\n0x3bec83"]
    BB7["Block 7\n0x3bec84\n0x3bec8f"]
    BB8["Block 8\n0x3bec90\n0x3becab"]
    BB9["Block 9\n0x3becac\n0x3becbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3beb9c | 0x3bebbf | 9 |
| 1 | 0x3bebc0 | 0x3bebcb | 3 |
| 2 | 0x3bebcc | 0x3bebcf | 1 |
| 3 | 0x3bebd0 | 0x3bebff | 12 |
| 4 | 0x3bec00 | 0x3bec1f | 8 |
| 5 | 0x3bec20 | 0x3bec7b | 23 |
| 6 | 0x3bec7c | 0x3bec83 | 2 |
| 7 | 0x3bec84 | 0x3bec8f | 3 |
| 8 | 0x3bec90 | 0x3becab | 7 |
| 9 | 0x3becac | 0x3becbf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 9 |
| 9 | 10 |
| 3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e50, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32d930, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialStreamWrite["RpMaterialStreamWrite"]
    RpMaterialStreamWrite_caller["RpMaterialStreamWrite"]
    RpMaterialStreamWrite_caller --> RpMaterialStreamWrite
    RwTextureStreamGetSize_callee["RwTextureStreamGetSize"]
    RpMaterialStreamWrite -->|"call"| RwTextureStreamGetSize_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RpMaterialStreamWrite -->|"call"| _rwPluginRegistryGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpMaterialStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpMaterialStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RpMaterialStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RpMaterialStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpMaterialStreamWrite -->|"call"| RwStreamWrite_callee
    RwTextureStreamWrite_callee["RwTextureStreamWrite"]
    RpMaterialStreamWrite -->|"call"| RwTextureStreamWrite_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    RpMaterialStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialStreamWrite` | `—` | `0x31b9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureStreamGetSize` | `—` | `0x328e50` | `0x3bebc0` | No | Yes | RwTextureStreamGetSize |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3bebdc` | No | Yes | _rwPluginRegistryGetSize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bebf8` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3bec18` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3bec50` | No | Yes | RwMemRealToFloat32 |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3bec5c` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3bec74` | No | Yes | RwStreamWrite |
| `RwTextureStreamWrite` | `—` | `0x32d930` | `0x3bec88` | No | Yes | RwTextureStreamWrite |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x3beca0` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed90` | — | — | DATA | No | Yes |
| `0x31b9cc` | RpMaterialStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x86b0f0` | — | — | INDIRECTION | No | Yes |
| `0x898e00` | — | — | DATA | No | Yes |
