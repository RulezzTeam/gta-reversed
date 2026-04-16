# Function: `RpMaterialStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be8f4` |
| **Signature** | `RpMaterial * RpMaterialStreamRead(RwStream * stream)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x3be8f4` .. `0x3beb53` |

## Function Metadata

**Comment:**

bamateri.cpp:1037
DWARF DIE: 1b8371
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be8f4
 * Signature: RpMaterial * RpMaterialStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * CALLEE: RwTextureStreamRead @ 0x31c8e0 | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwError * | RwError
 */

/* bamateri.cpp:1037
   DWARF DIE: 1b8371
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMaterialStreamRead(RwStream *stream)

{
  int iVar1;
  undefined8 uVar2;
  RwReal RVar3;
  undefined8 uVar4;
  RwBool RVar5;
  RwUInt32 RVar6;
  RwInt32 RVar7;
  RpMaterial *object;
  RwTexture *pRVar8;
  RwPluginRegistry *pRVar9;
  RwError *code;
  RwError local_68;
  RwError local_60;
  ulonglong local_58;
  ulonglong local_50;
  RwReal local_48;
  RwUInt32 local_38;
  RwUInt32 local_34;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  RVar5 = RwStreamFindChunk(stream,1,&local_34,&local_38);
  if (RVar5 == 0) {
    return (RpMaterial *)0x0;
  }
  if (0x800 < local_38 - 0x34000 >> 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_60 = (RwError)((ulong)(uint)local_60.errorCode << 0x20);
    RVar7 = _rwerror(-0x7ffffffc);
    local_60.errorCode = RVar7;
    code = &local_60;
LAB_003beac0:
    RwErrorSet(code);
    return (RpMaterial *)0x0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: _rpMaterial mat@[???]
                       Unresolved local var: RpMaterial * material@[???] */
  local_48 = 0.0;
  local_58 = 0;
  local_50 = 0;
  local_60.pluginID = 0;
  local_60.errorCode = 0;
  RVar6 = RwStreamRead(stream,&local_60,local_34);
  if (RVar6 != local_34) {
    return (RpMaterial *)0x0;
  }
  RwMemNative32(&local_60,0x1c);
                    /* Begin: inline RpMaterial * RpMaterialCreate(void) */
  object = (RpMaterial *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14materialModule_0));
  if (object == (RpMaterial *)0x0) {
    return (RpMaterial *)0x0;
  }
  object->refCount = 1;
  object->texture = (RwTexture *)0x0;
  (object->color).super_RwRGBA_Base.field_0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
  (object->surfaceProps).diffuse = defaultSurfaceProperties.diffuse;
  uVar2 = defaultSurfaceProperties._0_8_;
  object->pipeline = (RxPipeline *)0x0;
  uVar4 = defaultSurfaceProperties._0_8_;
  defaultSurfaceProperties.ambient = (RwReal)uVar2;
  defaultSurfaceProperties.specular = SUB84(uVar2,4);
  RVar3 = defaultSurfaceProperties.specular;
  (object->surfaceProps).ambient = defaultSurfaceProperties.ambient;
  defaultSurfaceProperties._0_8_ = uVar4;
  (object->surfaceProps).specular = RVar3;
  _rwPluginRegistryInitObject(&materialTKList,object);
  (object->color).super_RwRGBA_Base.field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)local_60.errorCode;
  RwMemFloat32ToReal(&local_50,0xc);
  (object->surfaceProps).diffuse = local_48;
  object->texture = (RwTexture *)0x0;
  (object->surfaceProps).ambient = (RwReal)(undefined4)local_50;
  (object->surfaceProps).specular = (RwReal)local_50._4_4_;
  if (local_58._4_4_ != 0) {
    RVar5 = RwStreamFindChunk(stream,6,(RwUInt32 *)0x0,&local_38);
    if (RVar5 == 0) goto LAB_003bea60;
    if (0x800 < local_38 - 0x34000 >> 2) {
                    /* Begin: inline RwBool RpMaterialDestroy(RpMaterial * material) */
      iVar1 = (ushort)object->refCount - 1;
      if (iVar1 == 0) {
        _rwPluginRegistryDeInitObject(&materialTKList,object);
                    /* Begin: inline RpMaterial * RpMaterialSetTexture(RpMaterial * material,
                       RwTexture * texture) */
        if (object->texture != (RwTexture *)0x0) {
          RwTextureDestroy(object->texture);
          object->texture = (RwTexture *)0x0;
        }
        (**(code **)((long)RwEngineInstance + 0x270))
                  (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14materialModule_0),object);
      }
      else {
        object->refCount = (RwInt16)iVar1;
      }
                    /* Begin: lexical_block_0_3
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_68.pluginID = 0;
      local_68.errorCode = _rwerror(-0x7ffffffc);
      code = &local_68;
      goto LAB_003beac0;
    }
    pRVar8 = RwTextureStreamRead(stream);
    object->texture = pRVar8;
  }
  pRVar9 = _rwPluginRegistryReadDataChunks(&materialTKList,stream,object);
  if (pRVar9 != (RwPluginRegistry *)0x0) {
    return object;
  }
LAB_003bea60:
                    /* Begin: inline RwBool RpMaterialDestroy(RpMaterial * material) */
  iVar1 = (ushort)object->refCount - 1;
  if (iVar1 == 0) {
    _rwPluginRegistryDeInitObject(&materialTKList,object);
                    /* Begin: inline RpMaterial * RpMaterialSetTexture(RpMaterial * material,
                       RwTexture * texture) */
    if (object->texture != (RwTexture *)0x0) {
      RwTextureDestroy(object->texture);
      object->texture = (RwTexture *)0x0;
    }
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14materialModule_0),object);
  }
  else {
                    /* Begin: inline RwBool RpMaterialDestroy(RpMaterial * material) */
    object->refCount = (RwInt16)iVar1;
  }
  return (RpMaterial *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be8f4` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x3be910` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3be914` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3be91c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 4 | `0x3be91c` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3be91c` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3be91c` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3be91c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3be91c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3be91c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3be91c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3be91c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3be91c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3be91c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3be91c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3be91c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3be920` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x3be920` | **CBRANCH** | `` | `(ram, 0x3beac4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3be928` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 19 | `0x3be92c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x3be934` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 21 | `0x3be934` | **CBRANCH** | `` | `(ram, 0x3beaa8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3be93c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3be944` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3be948` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3be948` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x3be94c` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 27 | `0x3be94c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x3be94c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x3be950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 30 | `0x3be950` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3be950` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3be950` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3be950` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3be950` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3be950` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3be950` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3be950` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3be950` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3be950` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3be95c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4)` | Integer inequality comparison (!=) |
| 41 | `0x3be960` | **CBRANCH** | `` | `(ram, 0x3beac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3be964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3be970` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x1c, 4)` | Direct function call |
| 44 | `0x3be970` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3be970` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3be970` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3be970` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3be970` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3be970` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3be970` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3be970` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3be970` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3be980` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a0, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x3be988` | **INT_ADD** | `(unique, 0x10000299, 8)` | `(unique, 0x10000291, 8), (const, 0x268, 8)` | Integer addition |
| 55 | `0x3be988` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x3be988` | **CAST** | `(unique, 0x10000291, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 57 | `0x3be988` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 58 | `0x3be98c` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (register, 0x4048, 8)` | Integer addition |
| 59 | `0x3be98c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x3be98c` | **CAST** | `(unique, 0x100002a1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 61 | `0x3be98c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 62 | `0x3be990` | **CALLIND** | `(unique, 0x100002b1, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x3be990` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3be990` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3be990` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3be990` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3be990` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3be990` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3be990` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3be990` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3be990` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3be990` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002b1, 8)` | Type cast without changing bit representation |
| 73 | `0x3be998` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x3be998` | **CBRANCH** | `` | `(ram, 0x3beac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3be9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 76 | `0x3be9a4` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3be9a4` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3be9a4` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3be9a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3be9a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3be9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x3be9ac` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3be9ac` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3be9ac` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3be9ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3be9ac` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3be9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 88 | `0x3be9b0` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3be9b0` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3be9b0` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3be9b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3be9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3be9b0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3be9b0` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3be9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95bf10, 4)` | Store value to memory address |
| 96 | `0x3be9c8` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3be9c8` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3be9c8` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3be9c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3be9c8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3be9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3be9c8` | **COPY** | `(unique, 0x10000261, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 103 | `0x3be9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 104 | `0x3be9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (ram, 0x95bf08, 4)` | Store value to memory address |
| 105 | `0x3be9d0` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3be9d0` | **INDIRECT** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3be9d0` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3be9d0` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3be9d0` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3be9d0` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3be9d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3be9d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3be9d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3be9d0` | **SUBPIECE** | `(ram, 0x95bf08, 4)` | `(unique, 0x10000261, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x3be9d0` | **SUBPIECE** | `(ram, 0x95bf0c, 4)` | `(unique, 0x10000261, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x3be9d0` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3be9d0` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3be9d0` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3be9d0` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3be9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x10000271, 4)` | Store value to memory address |
| 121 | `0x3be9d0` | **COPY** | `(unique, 0x10000269, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 122 | `0x3be9d0` | **COPY** | `(unique, 0x10000271, 4)` | `(ram, 0x95bf0c, 4)` | Direct copy/assignment of a value |
| 123 | `0x3be9d0` | **COPY** | `(unique, 0x10000275, 8)` | `(unique, 0x10000269, 8)` | Direct copy/assignment of a value |
| 124 | `0x3be9d0` | **COPY** | `(ram, 0x95bf08, 8)` | `(unique, 0x1000027d, 8)` | Direct copy/assignment of a value |
| 125 | `0x3be9d4` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x100000e6, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x3be9d4` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3be9d4` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3be9d4` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3be9d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3be9d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3be9d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3be9d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3be9d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3be9d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3be9d4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3be9d8` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x3be9dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3be9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x100002b9, 4)` | Store value to memory address |
| 139 | `0x3be9e4` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3be9e4` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3be9e4` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3be9e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3be9e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3be9e4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3be9e4` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3be9e4` | **CAST** | `(unique, 0x100002b9, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 147 | `0x3be9e8` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 148 | `0x3be9e8` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3be9e8` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3be9e8` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3be9e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3be9e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3be9e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3be9e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3be9e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3be9e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3be9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 158 | `0x3be9f0` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3be9f0` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3be9f0` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3be9f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3be9f0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3be9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3be9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 8)` | Store value to memory address |
| 165 | `0x3be9f8` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3be9f8` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3be9f8` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3be9f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3be9f8` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3be9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x100002bd, 4)` | Store value to memory address |
| 171 | `0x3be9fc` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3be9fc` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3be9fc` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3be9fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3be9fc` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x3be9fc` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x3be9fc` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3be9fc` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3be9fc` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3be9fc` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3be9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x100002c1, 4)` | Store value to memory address |
| 182 | `0x3be9fc` | **CAST** | `(unique, 0x100002bd, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 183 | `0x3be9fc` | **CAST** | `(unique, 0x100002c1, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 184 | `0x3bea00` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x3bea04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x3bea04` | **CBRANCH** | `` | `(ram, 0x3bea48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3bea0c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3bea18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x6, 4), (const, 0...` | Direct function call |
| 189 | `0x3bea18` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3bea18` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3bea18` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3bea18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3bea18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3bea18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3bea18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3bea18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3bea18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3bea1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x3bea1c` | **CBRANCH** | `` | `(ram, 0x3bea60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3bea2c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 201 | `0x3bea30` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x3bea38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 203 | `0x3bea38` | **CBRANCH** | `` | `(ram, 0x3beaec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3bea40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x3bea40` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3bea40` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3bea40` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3bea40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3bea40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3bea40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3bea40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3bea40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3bea44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (register, 0x4000, 8)` | Store value to memory address |
| 214 | `0x3bea44` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3bea44` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3bea44` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3bea44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3bea44` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3bea48` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3bea48` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3bea48` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3bea48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3bea48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3bea48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3bea48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3bea48` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3bea58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x100000ee, 8), (register, 0x4000, 8), (...` | Direct function call |
| 228 | `0x3bea58` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3bea58` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3bea58` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3bea58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3bea58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3bea58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3bea58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3bea58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3bea58` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3bea5c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x3bea5c` | **CBRANCH** | `` | `(ram, 0x3beac8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3bea60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 240 | `0x3bea60` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3bea60` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3bea60` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3bea60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3bea60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3bea60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3bea60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3bea60` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3bea60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3bea64` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 250 | `0x3bea64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x3bea64` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100002e7, 2)` | Zero-extend integer to a larger bit-width |
| 252 | `0x3bea64` | **CAST** | `(unique, 0x100002e7, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 253 | `0x3bea68` | **CBRANCH** | `` | `(ram, 0x3beae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3bea78` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x100000f6, 8), (register, 0x4000, 8)` | Direct function call |
| 255 | `0x3bea78` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3bea78` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3bea78` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3bea78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3bea78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3bea78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3bea78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3bea78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3bea78` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3bea7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 265 | `0x3bea7c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3bea80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x3bea80` | **CBRANCH** | `` | `(ram, 0x3bea8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 268 | `0x3bea84` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 269 | `0x3bea84` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3bea84` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3bea84` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3bea84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3bea84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3bea84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3bea84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3bea84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3bea88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 8)` | Store value to memory address |
| 278 | `0x3bea88` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3bea88` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3bea88` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3bea88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3bea88` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3bea8c` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3bea8c` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3bea8c` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3bea8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3bea8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3bea8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3bea8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3bea8c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3bea90` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a0, 4)` | Sign-extend integer to a larger bit-width |
| 292 | `0x3bea98` | **INT_ADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x270, 8)` | Integer addition |
| 293 | `0x3bea98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x3bea98` | **CAST** | `(unique, 0x100002e9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 295 | `0x3bea98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 296 | `0x3bea9c` | **INT_ADD** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (register, 0x4048, 8)` | Integer addition |
| 297 | `0x3bea9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 298 | `0x3bea9c` | **CAST** | `(unique, 0x100002f9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 299 | `0x3bea9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000301, 8)` | Type cast without changing bit representation |
| 300 | `0x3beaa0` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 301 | `0x3beaa0` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3beaa0` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3beaa0` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3beaa0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3beaa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3beaa0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3beaa0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3beaa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3beaa4` | **BRANCH** | `` | `(ram, 0x3beac4, 1)` | Unconditional jump to target address |
| 310 | `0x3beab0` | **INT_LEFT** | `(unique, 0x10000289, 8)` | `(unique, 0x100000de, 8), (const, 0x20, 4)` | Left bit shift |
| 311 | `0x3beab0` | **INT_ZEXT** | `(unique, 0x100000de, 8)` | `(unique, 0x10000285, 4)` | Zero-extend integer to a larger bit-width |
| 312 | `0x3beab0` | **CAST** | `(unique, 0x10000285, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| 313 | `0x3beab0` | **CAST** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000289, 8)` | Type cast without changing bit representation |
| 314 | `0x3beab4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 315 | `0x3beab4` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3beab4` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3beab4` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3beab4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3beab4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3beab4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3beab4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3beab4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3beab4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3beab4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3beab8` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x3beab8` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 327 | `0x3beab8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 328 | `0x3beabc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3beac0` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 330 | `0x3beac0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3beac0` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3beac0` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3beac0` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3beac0` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3beac0` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3beac0` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3beac0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3beac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3beac0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3beac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3beac0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3beac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3beac0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3beac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3beac0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3beac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3beac0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3beac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3beac0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3beac0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3beac4` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3beac4` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3beac4` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3beac4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3beac8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 356 | `0x3beac8` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 357 | `0x3beac8` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |
| 358 | `0x3beac8` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 359 | `0x3beac8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 360 | `0x3beac8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 361 | `0x3beac8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 362 | `0x3beac8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 363 | `0x3beac8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 364 | `0x3beac8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 365 | `0x3beae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 366 | `0x3beae0` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 367 | `0x3beae0` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |
| 368 | `0x3beae0` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 369 | `0x3beae0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 370 | `0x3beae0` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 371 | `0x3beae0` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |
| 372 | `0x3beae0` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 373 | `0x3beae0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 374 | `0x3beae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 375 | `0x3beae0` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 376 | `0x3beae0` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |
| 377 | `0x3beae0` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 378 | `0x3beae0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 379 | `0x3beae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 380 | `0x3beae0` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 381 | `0x3beae0` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |
| 382 | `0x3beae0` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 383 | `0x3beae0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 384 | `0x3beae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 385 | `0x3beae0` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 386 | `0x3beae0` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |
| 387 | `0x3beae0` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 388 | `0x3beae0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 389 | `0x3beae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 390 | `0x3beae0` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 391 | `0x3beae0` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |
| 392 | `0x3beae0` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 393 | `0x3beae0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 394 | `0x3beae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 395 | `0x3beae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 396 | `0x3beae4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 397 | `0x3beae4` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3beae4` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3beae4` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3beae4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3beae4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3beae8` | **BRANCH** | `` | `(ram, 0x3beac4, 1)` | Unconditional jump to target address |
| 403 | `0x3beaec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 404 | `0x3beaec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x3beaf0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 406 | `0x3beaf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 407 | `0x3beaf0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100002c5, 2)` | Zero-extend integer to a larger bit-width |
| 408 | `0x3beaf0` | **CAST** | `(unique, 0x100002c5, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 409 | `0x3beaf4` | **CBRANCH** | `` | `(ram, 0x3beb34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 410 | `0x3beb04` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x100000fe, 8), (register, 0x4000, 8)` | Direct function call |
| 411 | `0x3beb04` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3beb04` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3beb04` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3beb04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3beb04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3beb04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3beb04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3beb04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3beb04` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3beb08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 421 | `0x3beb08` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3beb0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 423 | `0x3beb0c` | **CBRANCH** | `` | `(ram, 0x3beb18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 424 | `0x3beb10` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 425 | `0x3beb10` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3beb10` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3beb10` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3beb10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x3beb10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3beb10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3beb10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3beb10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3beb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 8)` | Store value to memory address |
| 434 | `0x3beb14` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3beb14` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3beb14` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3beb14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3beb14` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x3beb18` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x3beb18` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3beb18` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3beb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3beb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3beb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3beb18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3beb18` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3beb1c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a0, 4)` | Sign-extend integer to a larger bit-width |
| 448 | `0x3beb24` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (const, 0x270, 8)` | Integer addition |
| 449 | `0x3beb24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 450 | `0x3beb24` | **CAST** | `(unique, 0x100002c7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 451 | `0x3beb24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 452 | `0x3beb28` | **INT_ADD** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (register, 0x4048, 8)` | Integer addition |
| 453 | `0x3beb28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 454 | `0x3beb28` | **CAST** | `(unique, 0x100002d7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 455 | `0x3beb28` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 456 | `0x3beb2c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 457 | `0x3beb2c` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3beb2c` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3beb2c` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3beb2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3beb2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3beb2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3beb2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3beb2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3beb30` | **BRANCH** | `` | `(ram, 0x3beb38, 1)` | Unconditional jump to target address |
| 466 | `0x3beb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 467 | `0x3beb34` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 468 | `0x3beb34` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3beb34` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3beb34` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3beb34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3beb34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x3beb38` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x3beb38` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3beb38` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3beb38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3beb38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x3beb38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3beb38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3beb38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3beb40` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 482 | `0x3beb44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 483 | `0x3beb44` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3beb44` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3beb44` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3beb44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3beb44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3beb44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3beb44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3beb44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3beb44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3beb4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3beb50` | **BRANCH** | `` | `(ram, 0x3beac0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x10000261, 8) | ? | — | 1886 | 1901 | 15 |
| iVar1 | (unique, 0x7a800, 4) | ? | — | 369 | 659 | 290 |
| iVar1 | (unique, 0x7a800, 4) | ? | — | 281 | 658 | 377 |
| uVar4 | (unique, 0x10000269, 8) | ? | — | 1902 | 1904 | 2 |
| uVar4 | (unique, 0x10000275, 8) | ? | — | 1233 | 1904 | 671 |
| uVar4 | (unique, 0x1000027d, 8) | ? | — | 1233 | 1905 | 672 |
| RVar3 | (unique, 0x10000271, 4) | ? | — | 1892 | 1903 | 11 |
| stream | (register, 0x4000, 8) | ? | — | 33 | 272 | 239 |
| RVar6 | (register, 0x4000, 4) | ? | — | 83 | 92 | 9 |
| RVar5 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 224 | 225 | 1 |
| object | (register, 0x4000, 8) | ? | — | 138 | 1912 | 1774 |
| RVar7 | (register, 0x4000, 4) | ? | — | 448 | 1900 | 1452 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 272 | 273 | 1 |
| local_68 | (register, 0x4000, 4) | ? | — | 424 | 1381 | 957 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1361 | 1361 | 0 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1361 | 1362 | 1 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1362 | 1381 | 19 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1373 | 1373 | 0 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1373 | 1381 | 8 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 258 | 260 | 2 |
| code | (unique, 0x23700, 8) | ? | — | 950 | 1847 | 897 |
| code | (unique, 0x23700, 8) | ? | — | 950 | 1841 | 891 |
| code | (register, 0x4000, 8) | ? | — | 436 | 950 | 514 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1419 | 1419 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1419 | 1420 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 76 | 1421 | 1345 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1421 | 1422 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1422 | 1423 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1423 | 1424 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1424 | 1425 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1418 | 1442 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1426 | 1444 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1432 | 1442 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1433 | 1442 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1433 | 1444 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1434 | 1444 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1434 | 1441 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1435 | 1441 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1436 | 1441 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1436 | 1436 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1420 | 1439 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1431 | 1431 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1431 | 1439 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1427 | 1438 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1428 | 1438 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1429 | 1438 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1429 | 1437 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1430 | 1437 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1430 | 1439 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1445 | 1445 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1445 | 1446 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 78 | 1447 | 1369 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1447 | 1448 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1448 | 1449 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1449 | 1450 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1450 | 1451 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1451 | 1894 | 443 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1452 | 1470 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1458 | 1468 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1459 | 1468 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1459 | 1470 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1460 | 1470 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1460 | 1467 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1461 | 1467 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1462 | 1467 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1462 | 1462 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1446 | 1465 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1457 | 1457 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1457 | 1465 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1453 | 1464 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1454 | 1464 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1455 | 1464 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1455 | 1463 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1456 | 1463 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1456 | 1465 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1734 | 1734 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1394 | 1883 | 489 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1394 | 1395 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1395 | 1396 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1396 | 1397 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1387 | 1398 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1398 | 1415 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1399 | 1417 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1405 | 1415 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1406 | 1415 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1406 | 1417 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1407 | 1417 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1407 | 1414 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1408 | 1414 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1409 | 1414 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1409 | 1409 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1393 | 1907 | 514 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1390 | 1393 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1391 | 1412 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1404 | 1404 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1404 | 1412 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1400 | 1411 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1401 | 1411 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1402 | 1411 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1402 | 1410 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1403 | 1410 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1403 | 1412 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1523 | 1523 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 40 | 1525 | 1485 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1525 | 1526 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1526 | 1527 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1527 | 1528 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1528 | 1529 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1529 | 1530 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 237 | 1530 | 1293 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1549 | 1549 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 83 | 1551 | 1468 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 92 | 1551 | 1459 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1471 | 1471 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1471 | 1472 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 70 | 1473 | 1403 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1473 | 1474 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1474 | 1475 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1475 | 1476 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1476 | 1477 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 204 | 1494 | 1290 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1478 | 1496 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1484 | 1494 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1485 | 1494 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1485 | 1496 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1486 | 1496 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1486 | 1493 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1487 | 1493 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1488 | 1493 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1488 | 1488 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1472 | 1491 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1483 | 1483 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1483 | 1491 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1479 | 1490 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1480 | 1490 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1481 | 1490 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1481 | 1489 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1482 | 1489 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1482 | 1491 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| object | RpMaterial * | (register, 0x4000, 8) |
| pRVar9 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar8 | RwTexture * | (register, 0x4000, 8) |
| code | RwError * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff9c, 4) | 0x3beac0 | INDIRECT@0x3beac0 |
| code | (register, 0x4000, 8) | 0x3beac0 | CALL@0x3beac0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bea48 | INDIRECT@0x3bea58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bea60 | INDIRECT@0x3bea78 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bea8c | INDIRECT@0x3beaa0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3beac0 | INDIRECT@0x3beac0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3beb18 | INDIRECT@0x3beb2c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3beb38 | INDIRECT@0x3beb44 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bea48 | INDIRECT@0x3bea58 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bea60 | INDIRECT@0x3bea78 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bea8c | INDIRECT@0x3beaa0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3beac0 | INDIRECT@0x3beac0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3beb18 | INDIRECT@0x3beb2c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3beb38 | INDIRECT@0x3beb44 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3bea48 | INDIRECT@0x3bea58 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3bea60 | INDIRECT@0x3bea78 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3bea8c | INDIRECT@0x3beaa0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3beac0 | INDIRECT@0x3beac0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3beb18 | INDIRECT@0x3beb2c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3beb38 | INDIRECT@0x3beb44 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bea48 | INDIRECT@0x3bea58 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bea60 | INDIRECT@0x3bea78 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bea8c | INDIRECT@0x3beaa0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3beac0 | INDIRECT@0x3beac0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3beb18 | INDIRECT@0x3beb2c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3beb38 | INDIRECT@0x3beb44 |

### SSA Def-Use Graph

Nodes: 140 | Edges: 329

## Decompiler AST

Nodes: 1016 | Edges: 1015

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be8f4 | — |
| block_1 | BlockNode | B1 | 0x3beac4 | — |
| block_2 | BlockNode | B2 | 0x3be924 | — |
| block_3 | BlockNode | B3 | 0x3beaa8 | — |
| block_4 | BlockNode | B4 | 0x3be938 | — |
| block_5 | BlockNode | B5 | 0x3beac8 | — |
| block_6 | BlockNode | B6 | 0x3be964 | — |
| block_7 | BlockNode | B7 | 0x3beac8 | — |
| block_8 | BlockNode | B8 | 0x3be99c | — |
| block_9 | BlockNode | B9 | 0x3bea08 | — |
| block_10 | BlockNode | B10 | 0x3bea20 | — |
| block_11 | BlockNode | B11 | 0x3beaec | — |
| block_12 | BlockNode | B12 | 0x3beb34 | — |
| block_13 | BlockNode | B13 | 0x3beaf8 | — |
| block_14 | BlockNode | B14 | 0x3beb10 | — |
| block_15 | BlockNode | B15 | 0x3beb18 | — |
| block_16 | BlockNode | B16 | 0x3beb38 | — |
| block_17 | BlockNode | B17 | 0x3beac0 | — |
| block_18 | BlockNode | B18 | 0x3bea3c | — |
| block_19 | BlockNode | B19 | 0x3bea48 | — |
| block_20 | BlockNode | B20 | 0x3beac8 | — |
| block_21 | BlockNode | B21 | 0x3bea60 | — |
| block_22 | BlockNode | B22 | 0x3beae4 | — |
| block_23 | BlockNode | B23 | 0x3bea6c | — |
| block_24 | BlockNode | B24 | 0x3bea84 | — |
| block_25 | BlockNode | B25 | 0x3bea8c | — |
| block_26 | BlockNode | B26 | 0x3beac4 | — |
| stmt_0 | StmtNode | assignment | 0x3be8f4 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3be910 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3be914 | 2 |
| expr_5 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3be91c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_8 | StmtNode | assignment | 0x3be91c | 4 |
| expr_9 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3be91c | 5 |
| expr_11 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3be91c | 6 |
| expr_13 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be91c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be91c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3be91c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be91c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be91c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be91c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3be91c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be91c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x21, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be91c | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3be920 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3be920 | 17 |
| expr_35 | ExprNode | None (ram, 0x3beac4, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be928 | 18 |
| expr_37 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be92c | 19 |
| expr_39 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be934 | 20 |
| expr_41 | ExprNode | (unique, 0x1d00, 1) (const, 0x800, 4), (unique, 0x50c00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3be934 | 21 |
| expr_43 | ExprNode | None (ram, 0x3beaa8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3be93c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3be944 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3be948 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3be948 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3be94c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x3be94c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3be94c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x3be950 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_60 | StmtNode | assignment | 0x3be950 | 30 |
| expr_61 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3be950 | 31 |
| expr_63 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3be950 | 32 |
| expr_65 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3be950 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3be950 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3be950 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3be950 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3be950 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3be950 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3be950 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3be95c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3be960 | 41 |
| expr_83 | ExprNode | None (ram, 0x3beac8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3be964 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_86 | StmtNode | call | 0x3be970 | 43 |
| expr_87 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x1c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3be970 | 44 |
| expr_89 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x75, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3be970 | 45 |
| expr_91 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x75, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3be970 | 46 |
| expr_93 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x75, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3be970 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x75, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3be970 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3be970 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x75, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3be970 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x75, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3be970 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3be970 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3be980 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3be988 | 54 |
| expr_109 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000291, 8), (const, 0x268, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3be988 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3be988 | 56 |
| expr_113 | ExprNode | (unique, 0x10000291, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3be988 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3be98c | 58 |
| expr_117 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3be98c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3be98c | 60 |
| expr_121 | ExprNode | (unique, 0x100002a1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3be98c | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3be990 | 62 |
| expr_125 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3be990 | 63 |
| expr_127 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x88, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3be990 | 64 |
| expr_129 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x88, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3be990 | 65 |
| expr_131 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x88, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3be990 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x88, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3be990 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x88, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3be990 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x88, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3be990 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x88, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3be990 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x88, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3be990 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x88, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3be990 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x100002b1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3be998 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3be998 | 74 |
| expr_149 | ExprNode | None (ram, 0x3beac8, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | store | 0x3be9a4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x3be9a4 | 76 |
| expr_153 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x90, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3be9a4 | 77 |
| expr_155 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x90, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3be9a4 | 78 |
| expr_157 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x90, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3be9a4 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3be9a4 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3be9ac | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3be9ac | 82 |
| expr_165 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x94, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3be9ac | 83 |
| expr_167 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x94, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3be9ac | 84 |
| expr_169 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x94, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3be9ac | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3be9ac | 86 |
| expr_173 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3be9b0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3be9b0 | 88 |
| expr_177 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x96, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3be9b0 | 89 |
| expr_179 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x96, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3be9b0 | 90 |
| expr_181 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x96, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3be9b0 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3be9b0 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3be9b0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3be9b0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3be9c8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95bf10, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3be9c8 | 96 |
| expr_193 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xab, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3be9c8 | 97 |
| expr_195 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xab, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3be9c8 | 98 |
| expr_197 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xab, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3be9c8 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3be9c8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3be9c8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3be9c8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000261, 8) (ram, 0x95bf08, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3be9d0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3be9d0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (ram, 0x95bf08, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3be9d0 | 105 |
| expr_211 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xb2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3be9d0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8), (const, 0xb4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3be9d0 | 107 |
| expr_215 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xb2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3be9d0 | 108 |
| expr_217 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xb4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3be9d0 | 109 |
| expr_219 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xb2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3be9d0 | 110 |
| expr_221 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xb4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3be9d0 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3be9d0 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3be9d0 | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3be9d0 | 114 |
| expr_229 | ExprNode | (ram, 0x95bf08, 4) (unique, 0x10000261, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3be9d0 | 115 |
| expr_231 | ExprNode | (ram, 0x95bf0c, 4) (unique, 0x10000261, 8), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3be9d0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3be9d0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3be9d0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3be9d0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000231, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3be9d0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x10000271, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3be9d0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000269, 8) (ram, 0x95bf08, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3be9d0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000271, 4) (ram, 0x95bf0c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3be9d0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000269, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3be9d0 | 124 |
| expr_249 | ExprNode | (ram, 0x95bf08, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_250 | StmtNode | call | 0x3be9d4 | 125 |
| expr_251 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x100000e6, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3be9d4 | 126 |
| expr_253 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xb6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3be9d4 | 127 |
| expr_255 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xb6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3be9d4 | 128 |
| expr_257 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xb6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3be9d4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3be9d4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3be9d4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3be9d4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3be9d4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3be9d4 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3be9d4 | 135 |
| expr_271 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0x95bf20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3be9d8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3be9dc | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3be9e4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x100002b9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3be9e4 | 139 |
| expr_279 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xc5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3be9e4 | 140 |
| expr_281 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xc5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3be9e4 | 141 |
| expr_283 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xc5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3be9e4 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3be9e4 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3be9e4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000176, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3be9e4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3be9e4 | 146 |
| expr_293 | ExprNode | (unique, 0x100002b9, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_294 | StmtNode | call | 0x3be9e8 | 147 |
| expr_295 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3be9e8 | 148 |
| expr_297 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xc7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3be9e8 | 149 |
| expr_299 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xc7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3be9e8 | 150 |
| expr_301 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xc7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3be9e8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3be9e8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3be9e8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3be9e8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3be9e8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3be9e8 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_314 | StmtNode | store | 0x3be9f0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3be9f0 | 158 |
| expr_317 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xcc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3be9f0 | 159 |
| expr_319 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xcc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3be9f0 | 160 |
| expr_321 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xcc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3be9f0 | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3be9f0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3be9f0 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3be9f8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3be9f8 | 165 |
| expr_331 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xd1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3be9f8 | 166 |
| expr_333 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xd1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3be9f8 | 167 |
| expr_335 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xd1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3be9f8 | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3be9f8 | 169 |
| expr_339 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | store | 0x3be9fc | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x100002bd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3be9fc | 171 |
| expr_343 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xd3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3be9fc | 172 |
| expr_345 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xd3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3be9fc | 173 |
| expr_347 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xd3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3be9fc | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3be9fc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3be9fc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3be9fc | 177 |
| expr_355 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3be9fc | 178 |
| expr_357 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3be9fc | 179 |
| expr_359 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3be9fc | 180 |
| expr_361 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | store | 0x3be9fc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x100002c1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3be9fc | 182 |
| expr_365 | ExprNode | (unique, 0x100002bd, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3be9fc | 183 |
| expr_367 | ExprNode | (unique, 0x100002c1, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bea00 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bea04 | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffac, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x3bea04 | 186 |
| expr_373 | ExprNode | None (ram, 0x3bea48, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bea0c | 187 |
| expr_375 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_376 | StmtNode | call | 0x3bea18 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x6,... | — | — |
| stmt_378 | StmtNode | assignment | 0x3bea18 | 189 |
| expr_379 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0xe0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3bea18 | 190 |
| expr_381 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0xe0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3bea18 | 191 |
| expr_383 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0xe0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3bea18 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bea18 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3bea18 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3bea18 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3bea18 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3bea18 | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3bea1c | 198 |
| expr_397 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x3bea1c | 199 |
| expr_399 | ExprNode | None (ram, 0x3bea60, 1), (unique, 0x31500, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bea2c | 200 |
| expr_401 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bea30 | 201 |
| expr_403 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3bea38 | 202 |
| expr_405 | ExprNode | (unique, 0x1d00, 1) (const, 0x800, 4), (unique, 0x50c00, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x3bea38 | 203 |
| expr_407 | ExprNode | None (ram, 0x3beaec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_408 | StmtNode | call | 0x3bea40 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (ram, 0x31c8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bea40 | 205 |
| expr_411 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x102, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3bea40 | 206 |
| expr_413 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x102, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bea40 | 207 |
| expr_415 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x102, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bea40 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x102, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bea40 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x102, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3bea40 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x102, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3bea40 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x102, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3bea40 | 212 |
| expr_425 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x102, 4) | — | — |
| stmt_426 | StmtNode | store | 0x3bea44 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3bea44 | 214 |
| expr_429 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x104, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3bea44 | 215 |
| expr_431 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x104, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3bea44 | 216 |
| expr_433 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x104, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3bea44 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x104, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3bea44 | 218 |
| expr_437 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3bea48 | 219 |
| expr_439 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3bea48 | 220 |
| expr_441 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3bea48 | 221 |
| expr_443 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3bea48 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x3bea48 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x3bea48 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x3bea48 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x3bea48 | 226 |
| expr_453 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_454 | StmtNode | call | 0x3bea58 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x330430, 8), (unique, 0x100000ee, 8), (register,... | — | — |
| stmt_456 | StmtNode | assignment | 0x3bea58 | 228 |
| expr_457 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x110, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3bea58 | 229 |
| expr_459 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x110, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3bea58 | 230 |
| expr_461 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x110, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3bea58 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x110, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3bea58 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x110, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3bea58 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x110, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3bea58 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x110, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3bea58 | 235 |
| expr_471 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x110, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be8f4 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x3be910 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 2 | 0x3be914 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 3 | 0x3be91c | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 4 | 0x3be91c | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x21, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x21, 4) | inferred |
| 5 | 0x3be91c | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x21, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x21, 4) | inferred |
| 6 | 0x3be91c | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x21, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x21, 4) | inferred |
| 7 | 0x3be91c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21, 4) | inferred |
| 8 | 0x3be91c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x21, 4) | inferred |
| 9 | 0x3be91c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x21, 4) | inferred |
| 10 | 0x3be91c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x21, 4) | inferred |
| 11 | 0x3be91c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21, 4) | inferred |
| 12 | 0x3be91c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | inferred |
| 13 | 0x3be91c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x21, 4) | inferred |
| 14 | 0x3be91c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x21, 4) | inferred |
| 15 | 0x3be91c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 16 | 0x3be920 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3be920 | if ((unique, 0x31500, 1)) goto (ram, 0x3beac4, 1) |  | (ram, 0x3beac4, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x3be928 | (unique, 0x79000, 4) = (stack, 0xffffffffffffffc8, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | exact |
| 19 | 0x3be92c | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 20 | 0x3be934 | (unique, 0x1d00, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (unique, 0x1d00, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 21 | 0x3be934 | if ((unique, 0x1d00, 1)) goto (ram, 0x3beaa8, 1) |  | (ram, 0x3beaa8, 1), (unique, 0x1d00, 1) | inferred |
| 22 | 0x3be93c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 23 | 0x3be944 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x3be948 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x3be948 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x3be94c | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 27 | 0x3be94c | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x3be94c | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x3be950 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 30 | 0x3be950 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x53, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x53, 4) | inferred |
| 31 | 0x3be950 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x53, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x53, 4) | inferred |
| 32 | 0x3be950 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x53, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x53, 4) | inferred |
| 33 | 0x3be950 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x53, 4) | inferred |
| 34 | 0x3be950 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x53, 4) | inferred |
| 35 | 0x3be950 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x53, 4) | inferred |
| 36 | 0x3be950 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x53, 4) | inferred |
| 37 | 0x3be950 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x53, 4) | inferred |
| 38 | 0x3be950 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x53, 4) | inferred |
| 39 | 0x3be950 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 40 | 0x3be95c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 41 | 0x3be960 | if ((register, 0x108, 1)) goto (ram, 0x3beac8, 1) |  | (ram, 0x3beac8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x3be964 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 43 | 0x3be970 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x1c, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x1c, 4) | inferred |
| 44 | 0x3be970 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x75, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x75, 4) | inferred |
| 45 | 0x3be970 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x75, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x75, 4) | inferred |
| 46 | 0x3be970 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x75, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x75, 4) | inferred |
| 47 | 0x3be970 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x75, 4) | inferred |
| 48 | 0x3be970 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | inferred |
| 49 | 0x3be970 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x75, 4) | inferred |
| 50 | 0x3be970 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x75, 4) | inferred |
| 51 | 0x3be970 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x75, 4) | inferred |
| 52 | 0x3be970 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 53 | 0x3be980 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a0, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a0, 4) | inferred |
| 54 | 0x3be988 | (unique, 0x10000299, 8) = (unique, 0x10000291, 8) + (const, 0x268, 8) | (unique, 0x10000299, 8) | (unique, 0x10000291, 8), (const, 0x268, 8) | exact |
| 55 | 0x3be988 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x3be988 | (unique, 0x10000291, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000291, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x3be988 | (unique, 0xc200, 8) = cast((unique, 0x10000299, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8) | inferred |
| 58 | 0x3be98c | (unique, 0x100002a9, 8) = (unique, 0x100002a1, 8) + (register, 0x4048, 8) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (register, 0x4048, 8) | exact |
| 59 | 0x3be98c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x3be98c | (unique, 0x100002a1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002a1, 8) | (ram, 0x99a358, 8) | inferred |
| 61 | 0x3be98c | (unique, 0xe300, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a9, 8) | inferred |
| 62 | 0x3be990 | (unique, 0x100002b1, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x100002b1, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x3be990 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x88, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x88, 4) | inferred |
| 64 | 0x3be990 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x88, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x88, 4) | inferred |
| 65 | 0x3be990 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x88, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x88, 4) | inferred |
| 66 | 0x3be990 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x88, 4) | inferred |
| 67 | 0x3be990 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x88, 4) | inferred |
| 68 | 0x3be990 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x88, 4) | inferred |
| 69 | 0x3be990 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x88, 4) | inferred |
| 70 | 0x3be990 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x88, 4) | inferred |
| 71 | 0x3be990 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x88, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x88, 4) | inferred |
| 72 | 0x3be990 | (register, 0x4000, 8) = cast((unique, 0x100002b1, 8)) | (register, 0x4000, 8) | (unique, 0x100002b1, 8) | inferred |
| 73 | 0x3be998 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3be998 | if ((unique, 0x31600, 1)) goto (ram, 0x3beac8, 1) |  | (ram, 0x3beac8, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x3be9a4 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 76 | 0x3be9a4 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x90, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x90, 4) | inferred |
| 77 | 0x3be9a4 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x90, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x90, 4) | inferred |
| 78 | 0x3be9a4 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x90, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x90, 4) | inferred |
| 79 | 0x3be9a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 80 | 0x3be9a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 81 | 0x3be9ac | *((unique, 0x1000012e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 8) | exact |
| 82 | 0x3be9ac | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x94, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x94, 4) | inferred |
| 83 | 0x3be9ac | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x94, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x94, 4) | inferred |
| 84 | 0x3be9ac | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x94, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x94, 4) | inferred |
| 85 | 0x3be9ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 86 | 0x3be9ac | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3be9b0 | *((unique, 0x100001ff, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (const, 0xffffffff, 4) | exact |
| 88 | 0x3be9b0 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x96, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x96, 4) | inferred |
| 89 | 0x3be9b0 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x96, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x96, 4) | inferred |
| 90 | 0x3be9b0 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x96, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x96, 4) | inferred |
| 91 | 0x3be9b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 92 | 0x3be9b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3be9b0 | (unique, 0x1000013e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3be9b0 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3be9c8 | *((unique, 0xc000, 8)) = (ram, 0x95bf10, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95bf10, 4) | exact |
| 96 | 0x3be9c8 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xab, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xab, 4) | inferred |
| 97 | 0x3be9c8 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xab, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xab, 4) | inferred |
| 98 | 0x3be9c8 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xab, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xab, 4) | inferred |
| 99 | 0x3be9c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 100 | 0x3be9c8 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 101 | 0x3be9c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3be9c8 | (unique, 0x10000261, 8) = copy((ram, 0x95bf08, 8)) | (unique, 0x10000261, 8) | (ram, 0x95bf08, 8) | inferred |
| 103 | 0x3be9d0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 104 | 0x3be9d0 | *((unique, 0x10000229, 8)) = (ram, 0x95bf08, 4) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (ram, 0x95bf08, 4) | exact |
| 105 | 0x3be9d0 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xb2, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xb2, 4) | inferred |
| 106 | 0x3be9d0 | (unique, 0x1000027d, 8) = indirect((unique, 0x10000275, 8), (const, 0xb4, 4)) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (const, 0xb4, 4) | inferred |
| 107 | 0x3be9d0 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xb2, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xb2, 4) | inferred |
| 108 | 0x3be9d0 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xb4, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xb4, 4) | inferred |
| 109 | 0x3be9d0 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xb2, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xb2, 4) | inferred |
| 110 | 0x3be9d0 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xb4, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xb4, 4) | inferred |
| 111 | 0x3be9d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 112 | 0x3be9d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 113 | 0x3be9d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 114 | 0x3be9d0 | (ram, 0x95bf08, 4) = subpiece((unique, 0x10000261, 8), (const, 0x0, 4)) | (ram, 0x95bf08, 4) | (unique, 0x10000261, 8), (const, 0x0, 4) | inferred |
| 115 | 0x3be9d0 | (ram, 0x95bf0c, 4) = subpiece((unique, 0x10000261, 8), (const, 0x4, 4)) | (ram, 0x95bf0c, 4) | (unique, 0x10000261, 8), (const, 0x4, 4) | inferred |
| 116 | 0x3be9d0 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 117 | 0x3be9d0 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3be9d0 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 119 | 0x3be9d0 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x4, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x4, 8) | inferred |
| 120 | 0x3be9d0 | *((unique, 0x10000239, 8)) = (unique, 0x10000271, 4) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (unique, 0x10000271, 4) | exact |
| 121 | 0x3be9d0 | (unique, 0x10000269, 8) = copy((ram, 0x95bf08, 8)) | (unique, 0x10000269, 8) | (ram, 0x95bf08, 8) | inferred |
| 122 | 0x3be9d0 | (unique, 0x10000271, 4) = copy((ram, 0x95bf0c, 4)) | (unique, 0x10000271, 4) | (ram, 0x95bf0c, 4) | inferred |
| 123 | 0x3be9d0 | (unique, 0x10000275, 8) = copy((unique, 0x10000269, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000269, 8) | inferred |
| 124 | 0x3be9d0 | (ram, 0x95bf08, 8) = copy((unique, 0x1000027d, 8)) | (ram, 0x95bf08, 8) | (unique, 0x1000027d, 8) | inferred |
| 125 | 0x3be9d4 | (ram, 0x32ece0, 8)((unique, 0x100000e6, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x100000e6, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x3be9d4 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xb6, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xb6, 4) | inferred |
| 127 | 0x3be9d4 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xb6, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xb6, 4) | inferred |
| 128 | 0x3be9d4 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xb6, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xb6, 4) | inferred |
| 129 | 0x3be9d4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb6, 4) | inferred |
| 130 | 0x3be9d4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb6, 4) | inferred |
| 131 | 0x3be9d4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4) | inferred |
| 132 | 0x3be9d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4) | inferred |
| 133 | 0x3be9d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | inferred |
| 134 | 0x3be9d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb6, 4) | inferred |
| 135 | 0x3be9d4 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 136 | 0x3be9d8 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 8) | inferred |
| 137 | 0x3be9dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 138 | 0x3be9e4 | *((unique, 0x1000020f, 8)) = (unique, 0x100002b9, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020f, 8), (unique, 0x100002b9, 4) | exact |
| 139 | 0x3be9e4 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xc5, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xc5, 4) | inferred |
| 140 | 0x3be9e4 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xc5, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xc5, 4) | inferred |
| 141 | 0x3be9e4 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xc5, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xc5, 4) | inferred |
| 142 | 0x3be9e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 143 | 0x3be9e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3be9e4 | (unique, 0x10000176, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x3be9e4 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 146 | 0x3be9e4 | (unique, 0x100002b9, 4) = cast((stack, 0xffffffffffffffa4, 4)) | (unique, 0x100002b9, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 147 | 0x3be9e8 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 148 | 0x3be9e8 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xc7, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xc7, 4) | inferred |
| 149 | 0x3be9e8 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xc7, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xc7, 4) | inferred |
| 150 | 0x3be9e8 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xc7, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xc7, 4) | inferred |
| 151 | 0x3be9e8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4) | inferred |
| 152 | 0x3be9e8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc7, 4) | inferred |
| 153 | 0x3be9e8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc7, 4) | inferred |
| 154 | 0x3be9e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4) | inferred |
| 155 | 0x3be9e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4) | inferred |
| 156 | 0x3be9e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 157 | 0x3be9f0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 158 | 0x3be9f0 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xcc, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xcc, 4) | inferred |
| 159 | 0x3be9f0 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xcc, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xcc, 4) | inferred |
| 160 | 0x3be9f0 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xcc, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xcc, 4) | inferred |
| 161 | 0x3be9f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcc, 4) | inferred |
| 162 | 0x3be9f0 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 163 | 0x3be9f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 164 | 0x3be9f8 | *((unique, 0x1000018e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 8) | exact |
| 165 | 0x3be9f8 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xd1, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xd1, 4) | inferred |
| 166 | 0x3be9f8 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xd1, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xd1, 4) | inferred |
| 167 | 0x3be9f8 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xd1, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xd1, 4) | inferred |
| 168 | 0x3be9f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd1, 4) | inferred |
| 169 | 0x3be9f8 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3be9fc | *((unique, 0x10000249, 8)) = (unique, 0x100002bd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x100002bd, 4) | exact |
| 171 | 0x3be9fc | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xd3, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xd3, 4) | inferred |
| 172 | 0x3be9fc | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xd3, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xd3, 4) | inferred |
| 173 | 0x3be9fc | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xd3, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xd3, 4) | inferred |
| 174 | 0x3be9fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd3, 4) | inferred |
| 175 | 0x3be9fc | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | inferred |
| 176 | 0x3be9fc | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | inferred |
| 177 | 0x3be9fc | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 178 | 0x3be9fc | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3be9fc | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x3be9fc | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x4, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x4, 8) | inferred |
| 181 | 0x3be9fc | *((unique, 0x10000259, 8)) = (unique, 0x100002c1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x100002c1, 4) | exact |
| 182 | 0x3be9fc | (unique, 0x100002bd, 4) = cast((stack, 0xffffffffffffffb0, 4)) | (unique, 0x100002bd, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 183 | 0x3be9fc | (unique, 0x100002c1, 4) = cast((stack, 0xffffffffffffffb4, 4)) | (unique, 0x100002c1, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 184 | 0x3bea00 | (stack, 0xffffffffffffffac, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 8) | inferred |
| 185 | 0x3bea04 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffac, 4), (const, 0x0, 4) | inferred |
| 186 | 0x3bea04 | if ((unique, 0x31500, 1)) goto (ram, 0x3bea48, 1) |  | (ram, 0x3bea48, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x3bea0c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 188 | 0x3bea18 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x6, 4), (const, 0x0, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x6, 4), (const,... | inferred |
| 189 | 0x3bea18 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0xe0, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0xe0, 4) | inferred |
| 190 | 0x3bea18 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0xe0, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0xe0, 4) | inferred |
| 191 | 0x3bea18 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0xe0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0xe0, 4) | inferred |
| 192 | 0x3bea18 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4) | inferred |
| 193 | 0x3bea18 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe0, 4) | inferred |
| 194 | 0x3bea18 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4) | inferred |
| 195 | 0x3bea18 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | inferred |
| 196 | 0x3bea18 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4) | inferred |
| 197 | 0x3bea18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 198 | 0x3bea1c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 199 | 0x3bea1c | if ((unique, 0x31500, 1)) goto (ram, 0x3bea60, 1) |  | (ram, 0x3bea60, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x3bea2c | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffc8, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x34000, 4) | exact |
| 201 | 0x3bea30 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 202 | 0x3bea38 | (unique, 0x1d00, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (unique, 0x1d00, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 203 | 0x3bea38 | if ((unique, 0x1d00, 1)) goto (ram, 0x3beaec, 1) |  | (ram, 0x3beaec, 1), (unique, 0x1d00, 1) | inferred |
| 204 | 0x3bea40 | (register, 0x4000, 8) = (ram, 0x31c8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c8e0, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x3bea40 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x102, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x102, 4) | inferred |
| 206 | 0x3bea40 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x102, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x102, 4) | inferred |
| 207 | 0x3bea40 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x102, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x102, 4) | inferred |
| 208 | 0x3bea40 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x102, 4) | inferred |
| 209 | 0x3bea40 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x102, 4) | inferred |
| 210 | 0x3bea40 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x102, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x102, 4) | inferred |
| 211 | 0x3bea40 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x102, 4) | inferred |
| 212 | 0x3bea40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 213 | 0x3bea44 | *((unique, 0x100001a6, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (register, 0x4000, 8) | exact |
| 214 | 0x3bea44 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x104, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x104, 4) | inferred |
| 215 | 0x3bea44 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x104, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x104, 4) | inferred |
| 216 | 0x3bea44 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x104, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x104, 4) | inferred |
| 217 | 0x3bea44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x104, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x104, 4) | inferred |
| 218 | 0x3bea44 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3bea48 | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 220 | 0x3bea48 | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 221 | 0x3bea48 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 222 | 0x3bea48 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 223 | 0x3bea48 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 224 | 0x3bea48 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 225 | 0x3bea48 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 226 | 0x3bea48 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 227 | 0x3bea58 | (register, 0x4000, 8) = (ram, 0x330430, 8)((unique, 0x100000ee, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330430, 8), (unique, 0x100000ee, 8), (register, 0x4000, 8),... | inferred |
| 228 | 0x3bea58 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x110, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x110, 4) | inferred |
| 229 | 0x3bea58 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x110, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x110, 4) | inferred |
| 230 | 0x3bea58 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x110, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x110, 4) | inferred |
| 231 | 0x3bea58 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x110, 4) | inferred |
| 232 | 0x3bea58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x110, 4) | inferred |
| 233 | 0x3bea58 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x110, 4) | inferred |
| 234 | 0x3bea58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x110, 4) | inferred |
| 235 | 0x3bea58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x110, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x110, 4) | inferred |
| 236 | 0x3bea58 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 237 | 0x3bea5c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x3bea5c | if ((unique, 0x31400, 1)) goto (ram, 0x3beac8, 1) |  | (ram, 0x3beac8, 1), (unique, 0x31400, 1) | inferred |
| 239 | 0x3bea60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 240 | 0x3bea60 | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 241 | 0x3bea60 | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 242 | 0x3bea60 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 243 | 0x3bea60 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 244 | 0x3bea60 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 245 | 0x3bea60 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 246 | 0x3bea60 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 247 | 0x3bea60 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 248 | 0x3bea60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 249 | 0x3bea64 | (unique, 0x7a800, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 250 | 0x3bea64 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 251 | 0x3bea64 | (register, 0x4040, 4) = int_zext((unique, 0x100002e7, 2)) | (register, 0x4040, 4) | (unique, 0x100002e7, 2) | inferred |
| 252 | 0x3bea64 | (unique, 0x100002e7, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100002e7, 2) | (unique, 0x4a500, 2) | inferred |
| 253 | 0x3bea68 | if ((register, 0x108, 1)) goto (ram, 0x3beae4, 1) |  | (ram, 0x3beae4, 1), (register, 0x108, 1) | inferred |
| 254 | 0x3bea78 | (ram, 0x3299a0, 8)((unique, 0x100000f6, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x100000f6, 8), (register, 0x4000, 8) | inferred |
| 255 | 0x3bea78 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x12d, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x12d, 4) | inferred |
| 256 | 0x3bea78 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x12d, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x12d, 4) | inferred |
| 257 | 0x3bea78 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x12d, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x12d, 4) | inferred |
| 258 | 0x3bea78 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12d, 4) | inferred |
| 259 | 0x3bea78 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12d, 4) | inferred |
| 260 | 0x3bea78 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12d, 4) | inferred |
| 261 | 0x3bea78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4) | inferred |
| 262 | 0x3bea78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 263 | 0x3bea78 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 264 | 0x3bea7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 265 | 0x3bea7c | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x3bea80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3bea80 | if ((unique, 0x31600, 1)) goto (ram, 0x3bea8c, 1) |  | (ram, 0x3bea8c, 1), (unique, 0x31600, 1) | inferred |
| 268 | 0x3bea84 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x3bea84 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x133, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x133, 4) | inferred |
| 270 | 0x3bea84 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x133, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x133, 4) | inferred |
| 271 | 0x3bea84 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x133, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x133, 4) | inferred |
| 272 | 0x3bea84 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x133, 4) | inferred |
| 273 | 0x3bea84 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x133, 4) | inferred |
| 274 | 0x3bea84 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x133, 4) | inferred |
| 275 | 0x3bea84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x133, 4) | inferred |
| 276 | 0x3bea84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x133, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x133, 4) | inferred |
| 277 | 0x3bea88 | *((unique, 0x100001be, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 8) | exact |
| 278 | 0x3bea88 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x136, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x136, 4) | inferred |
| 279 | 0x3bea88 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x136, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x136, 4) | inferred |
| 280 | 0x3bea88 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x136, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x136, 4) | inferred |
| 281 | 0x3bea88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x136, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x136, 4) | inferred |
| 282 | 0x3bea88 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x3bea8c | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 284 | 0x3bea8c | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 285 | 0x3bea8c | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 286 | 0x3bea8c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 287 | 0x3bea8c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 288 | 0x3bea8c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 289 | 0x3bea8c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 290 | 0x3bea8c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 291 | 0x3bea90 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a0, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a0, 4) | inferred |
| 292 | 0x3bea98 | (unique, 0x100002f1, 8) = (unique, 0x100002e9, 8) + (const, 0x270, 8) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x270, 8) | exact |
| 293 | 0x3bea98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x3bea98 | (unique, 0x100002e9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002e9, 8) | (ram, 0x99a358, 8) | inferred |
| 295 | 0x3bea98 | (unique, 0xc200, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f1, 8) | inferred |
| 296 | 0x3bea9c | (unique, 0x10000301, 8) = (unique, 0x100002f9, 8) + (register, 0x4048, 8) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (register, 0x4048, 8) | exact |
| 297 | 0x3bea9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 298 | 0x3bea9c | (unique, 0x100002f9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002f9, 8) | (ram, 0x99a358, 8) | inferred |
| 299 | 0x3bea9c | (unique, 0xe300, 8) = cast((unique, 0x10000301, 8)) | (unique, 0xe300, 8) | (unique, 0x10000301, 8) | inferred |
| 300 | 0x3beaa0 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x3beaa0 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x146, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x146, 4) | inferred |
| 302 | 0x3beaa0 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x146, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x146, 4) | inferred |
| 303 | 0x3beaa0 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x146, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x146, 4) | inferred |
| 304 | 0x3beaa0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x146, 4) | inferred |
| 305 | 0x3beaa0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x146, 4) | inferred |
| 306 | 0x3beaa0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x146, 4) | inferred |
| 307 | 0x3beaa0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x146, 4) | inferred |
| 308 | 0x3beaa0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x146, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x146, 4) | inferred |
| 309 | 0x3beaa4 | branch((ram, 0x3beac4, 1)) |  | (ram, 0x3beac4, 1) | inferred |
| 310 | 0x3beab0 | (unique, 0x10000289, 8) = int_left((unique, 0x100000de, 8), (const, 0x20, 4)) | (unique, 0x10000289, 8) | (unique, 0x100000de, 8), (const, 0x20, 4) | inferred |
| 311 | 0x3beab0 | (unique, 0x100000de, 8) = int_zext((unique, 0x10000285, 4)) | (unique, 0x100000de, 8) | (unique, 0x10000285, 4) | inferred |
| 312 | 0x3beab0 | (unique, 0x10000285, 4) = cast((stack, 0xffffffffffffffa4, 4)) | (unique, 0x10000285, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 313 | 0x3beab0 | (stack, 0xffffffffffffffa0, 8) = cast((unique, 0x10000289, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000289, 8) | inferred |
| 314 | 0x3beab4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 315 | 0x3beab4 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x1c0, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x1c0, 4) | inferred |
| 316 | 0x3beab4 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x1c0, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x1c0, 4) | inferred |
| 317 | 0x3beab4 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x1c0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x1c0, 4) | inferred |
| 318 | 0x3beab4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4) | inferred |
| 319 | 0x3beab4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4) | inferred |
| 320 | 0x3beab4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1c0, 4) | inferred |
| 321 | 0x3beab4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1c0, 4) | inferred |
| 322 | 0x3beab4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1c0, 4) | inferred |
| 323 | 0x3beab4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c0, 4) | inferred |
| 324 | 0x3beab4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c0, 4) | inferred |
| 325 | 0x3beab8 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 326 | 0x3beab8 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 327 | 0x3beab8 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x4000, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x4000, 4) | inferred |
| 328 | 0x3beabc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 329 | 0x3beac0 | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 330 | 0x3beac0 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 331 | 0x3beac0 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x1b4, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x1b4, 4) | inferred |
| 332 | 0x3beac0 | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 333 | 0x3beac0 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x1b4, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x1b4, 4) | inferred |
| 334 | 0x3beac0 | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 335 | 0x3beac0 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x1b4, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x1b4, 4) | inferred |
| 336 | 0x3beac0 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 337 | 0x3beac0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b4, 4) | inferred |
| 338 | 0x3beac0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 339 | 0x3beac0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1b4, 4) | inferred |
| 340 | 0x3beac0 | (stack, 0xffffffffffffff9c, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 341 | 0x3beac0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1b4, 4) | inferred |
| 342 | 0x3beac0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 343 | 0x3beac0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1b4, 4) | inferred |
| 344 | 0x3beac0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 345 | 0x3beac0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1b4, 4) | inferred |
| 346 | 0x3beac0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 347 | 0x3beac0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b4, 4) | inferred |
| 348 | 0x3beac0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 349 | 0x3beac0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b4, 4) | inferred |
| 350 | 0x3beac0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 351 | 0x3beac4 | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 352 | 0x3beac4 | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 353 | 0x3beac4 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 354 | 0x3beac4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 355 | 0x3beac8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 356 | 0x3beac8 | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 357 | 0x3beac8 | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |
| 358 | 0x3beac8 | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 359 | 0x3beac8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 360 | 0x3beac8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 361 | 0x3beac8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 362 | 0x3beac8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 363 | 0x3beac8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 364 | 0x3beac8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 365 | 0x3beae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 366 | 0x3beae0 | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 367 | 0x3beae0 | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |
| 368 | 0x3beae0 | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 369 | 0x3beae0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 370 | 0x3beae0 | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 371 | 0x3beae0 | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |
| 372 | 0x3beae0 | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 373 | 0x3beae0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 374 | 0x3beae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x3beae0 | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 376 | 0x3beae0 | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |
| 377 | 0x3beae0 | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 378 | 0x3beae0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 379 | 0x3beae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 380 | 0x3beae0 | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 381 | 0x3beae0 | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |
| 382 | 0x3beae0 | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 383 | 0x3beae0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 384 | 0x3beae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 385 | 0x3beae0 | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 386 | 0x3beae0 | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |
| 387 | 0x3beae0 | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 388 | 0x3beae0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 389 | 0x3beae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 390 | 0x3beae0 | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 391 | 0x3beae0 | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |
| 392 | 0x3beae0 | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 393 | 0x3beae0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 394 | 0x3beae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 395 | 0x3beae4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 396 | 0x3beae4 | (unique, 0x74a00, 2) = subpiece((unique, 0x7a800, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 397 | 0x3beae4 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x169, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x169, 4) | inferred |
| 398 | 0x3beae4 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x169, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x169, 4) | inferred |
| 399 | 0x3beae4 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x169, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x169, 4) | inferred |
| 400 | 0x3beae4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x169, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x169, 4) | inferred |
| 401 | 0x3beae4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 402 | 0x3beae8 | branch((ram, 0x3beac4, 1)) |  | (ram, 0x3beac4, 1) | inferred |
| 403 | 0x3beaec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 404 | 0x3beaec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 405 | 0x3beaf0 | (unique, 0x7a800, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 406 | 0x3beaf0 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 407 | 0x3beaf0 | (register, 0x4040, 4) = int_zext((unique, 0x100002c5, 2)) | (register, 0x4040, 4) | (unique, 0x100002c5, 2) | inferred |
| 408 | 0x3beaf0 | (unique, 0x100002c5, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100002c5, 2) | (unique, 0x4a500, 2) | inferred |
| 409 | 0x3beaf4 | if ((register, 0x108, 1)) goto (ram, 0x3beb34, 1) |  | (ram, 0x3beb34, 1), (register, 0x108, 1) | inferred |
| 410 | 0x3beb04 | (ram, 0x3299a0, 8)((unique, 0x100000fe, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x100000fe, 8), (register, 0x4000, 8) | inferred |
| 411 | 0x3beb04 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x185, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x185, 4) | inferred |
| 412 | 0x3beb04 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x185, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x185, 4) | inferred |
| 413 | 0x3beb04 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x185, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x185, 4) | inferred |
| 414 | 0x3beb04 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x185, 4) | inferred |
| 415 | 0x3beb04 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x185, 4) | inferred |
| 416 | 0x3beb04 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x185, 4) | inferred |
| 417 | 0x3beb04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x185, 4) | inferred |
| 418 | 0x3beb04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x185, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x185, 4) | inferred |
| 419 | 0x3beb04 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 420 | 0x3beb08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 421 | 0x3beb08 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x3beb0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x3beb0c | if ((unique, 0x31600, 1)) goto (ram, 0x3beb18, 1) |  | (ram, 0x3beb18, 1), (unique, 0x31600, 1) | inferred |
| 424 | 0x3beb10 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 425 | 0x3beb10 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x18b, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x18b, 4) | inferred |
| 426 | 0x3beb10 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x18b, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x18b, 4) | inferred |
| 427 | 0x3beb10 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x18b, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x18b, 4) | inferred |
| 428 | 0x3beb10 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x18b, 4) | inferred |
| 429 | 0x3beb10 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4) | inferred |
| 430 | 0x3beb10 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x18b, 4) | inferred |
| 431 | 0x3beb10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4) | inferred |
| 432 | 0x3beb10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18b, 4) | inferred |
| 433 | 0x3beb14 | *((unique, 0x100001e6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 8) | exact |
| 434 | 0x3beb14 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x18e, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x18e, 4) | inferred |
| 435 | 0x3beb14 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x18e, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x18e, 4) | inferred |
| 436 | 0x3beb14 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x18e, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x18e, 4) | inferred |
| 437 | 0x3beb14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18e, 4) | inferred |
| 438 | 0x3beb14 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x3beb18 | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 440 | 0x3beb18 | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 441 | 0x3beb18 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 442 | 0x3beb18 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 443 | 0x3beb18 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 444 | 0x3beb18 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 445 | 0x3beb18 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 446 | 0x3beb18 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 447 | 0x3beb1c | (register, 0x4048, 8) = int_sext((ram, 0x99b1a0, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a0, 4) | inferred |
| 448 | 0x3beb24 | (unique, 0x100002cf, 8) = (unique, 0x100002c7, 8) + (const, 0x270, 8) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (const, 0x270, 8) | exact |
| 449 | 0x3beb24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 450 | 0x3beb24 | (unique, 0x100002c7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002c7, 8) | (ram, 0x99a358, 8) | inferred |
| 451 | 0x3beb24 | (unique, 0xc200, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cf, 8) | inferred |
| 452 | 0x3beb28 | (unique, 0x100002df, 8) = (unique, 0x100002d7, 8) + (register, 0x4048, 8) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (register, 0x4048, 8) | exact |
| 453 | 0x3beb28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 454 | 0x3beb28 | (unique, 0x100002d7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002d7, 8) | (ram, 0x99a358, 8) | inferred |
| 455 | 0x3beb28 | (unique, 0xe300, 8) = cast((unique, 0x100002df, 8)) | (unique, 0xe300, 8) | (unique, 0x100002df, 8) | inferred |
| 456 | 0x3beb2c | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 457 | 0x3beb2c | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x19e, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x19e, 4) | inferred |
| 458 | 0x3beb2c | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x19e, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x19e, 4) | inferred |
| 459 | 0x3beb2c | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x19e, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x19e, 4) | inferred |
| 460 | 0x3beb2c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x19e, 4) | inferred |
| 461 | 0x3beb2c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x19e, 4) | inferred |
| 462 | 0x3beb2c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x19e, 4) | inferred |
| 463 | 0x3beb2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4) | inferred |
| 464 | 0x3beb2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19e, 4) | inferred |
| 465 | 0x3beb30 | branch((ram, 0x3beb38, 1)) |  | (ram, 0x3beb38, 1) | inferred |
| 466 | 0x3beb34 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 467 | 0x3beb34 | (unique, 0x74a00, 2) = subpiece((unique, 0x7a800, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 468 | 0x3beb34 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x1b7, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x1b7, 4) | inferred |
| 469 | 0x3beb34 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x1b7, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x1b7, 4) | inferred |
| 470 | 0x3beb34 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x1b7, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x1b7, 4) | inferred |
| 471 | 0x3beb34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b7, 4) | inferred |
| 472 | 0x3beb34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 473 | 0x3beb38 | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 474 | 0x3beb38 | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 475 | 0x3beb38 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 476 | 0x3beb38 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 477 | 0x3beb38 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 478 | 0x3beb38 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 479 | 0x3beb38 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 480 | 0x3beb38 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 481 | 0x3beb40 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 482 | 0x3beb44 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 483 | 0x3beb44 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x1a8, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x1a8, 4) | inferred |
| 484 | 0x3beb44 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x1a8, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x1a8, 4) | inferred |
| 485 | 0x3beb44 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x1a8, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x1a8, 4) | inferred |
| 486 | 0x3beb44 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1a8, 4) | inferred |
| 487 | 0x3beb44 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a8, 4) | inferred |
| 488 | 0x3beb44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1a8, 4) | inferred |
| 489 | 0x3beb44 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4) | inferred |
| 490 | 0x3beb44 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4) | inferred |
| 491 | 0x3beb44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a8, 4) | inferred |
| 492 | 0x3beb4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 493 | 0x3beb50 | branch((ram, 0x3beac0, 1)) |  | (ram, 0x3beac0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3be8f4\n0x3be920"]
    BB1["Block 1\n0x3beac4\n0x3beae0"]
    BB2["Block 2\n0x3be924\n0x3be934"]
    BB3["Block 3\n0x3beaa8\n0x3beabc"]
    BB4["Block 4\n0x3be938\n0x3be960"]
    BB5["Block 5\n0x3beac8\n0x3beae0"]
    BB6["Block 6\n0x3be964\n0x3be998"]
    BB7["Block 7\n0x3beac8\n0x3beae0"]
    BB8["Block 8\n0x3be99c\n0x3bea04"]
    BB9["Block 9\n0x3bea08\n0x3bea1c"]
    BB10["Block 10\n0x3bea20\n0x3bea38"]
    BB11["Block 11\n0x3beaec\n0x3beaf4"]
    BB12["Block 12\n0x3beb34\n0x3beb34"]
    BB13["Block 13\n0x3beaf8\n0x3beb0c"]
    BB14["Block 14\n0x3beb10\n0x3beb14"]
    BB15["Block 15\n0x3beb18\n0x3beb30"]
    BB16["Block 16\n0x3beb38\n0x3beb50"]
    BB17["Block 17\n0x3beac0\n0x3beae0"]
    BB18["Block 18\n0x3bea3c\n0x3bea44"]
    BB19["Block 19\n0x3bea48\n0x3bea5c"]
    BB20["Block 20\n0x3beac8\n0x3beae0"]
    BB21["Block 21\n0x3bea60\n0x3bea68"]
    BB22["Block 22\n0x3beae4\n0x3beae8"]
    BB23["Block 23\n0x3bea6c\n0x3bea80"]
    BB24["Block 24\n0x3bea84\n0x3bea88"]
    BB25["Block 25\n0x3bea8c\n0x3beaa4"]
    BB26["Block 26\n0x3beac4\n0x3beae0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB21
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be8f4 | 0x3be920 | 0 | 2 |
| 1 | 0x3beac4 | 0x3beae0 | 1 | 0 |
| 2 | 0x3be924 | 0x3be934 | 1 | 2 |
| 3 | 0x3beaa8 | 0x3beabc | 1 | 1 |
| 4 | 0x3be938 | 0x3be960 | 1 | 2 |
| 5 | 0x3beac8 | 0x3beae0 | 1 | 0 |
| 6 | 0x3be964 | 0x3be998 | 1 | 2 |
| 7 | 0x3beac8 | 0x3beae0 | 1 | 0 |
| 8 | 0x3be99c | 0x3bea04 | 1 | 2 |
| 9 | 0x3bea08 | 0x3bea1c | 1 | 2 |
| 10 | 0x3bea20 | 0x3bea38 | 1 | 2 |
| 11 | 0x3beaec | 0x3beaf4 | 1 | 2 |
| 12 | 0x3beb34 | 0x3beb34 | 1 | 1 |
| 13 | 0x3beaf8 | 0x3beb0c | 1 | 2 |
| 14 | 0x3beb10 | 0x3beb14 | 1 | 1 |
| 15 | 0x3beb18 | 0x3beb30 | 2 | 1 |
| 16 | 0x3beb38 | 0x3beb50 | 2 | 1 |
| 17 | 0x3beac0 | 0x3beae0 | 2 | 0 |
| 18 | 0x3bea3c | 0x3bea44 | 1 | 1 |
| 19 | 0x3bea48 | 0x3bea5c | 2 | 2 |
| 20 | 0x3beac8 | 0x3beae0 | 1 | 0 |
| 21 | 0x3bea60 | 0x3bea68 | 2 | 2 |
| 22 | 0x3beae4 | 0x3beae8 | 1 | 1 |
| 23 | 0x3bea6c | 0x3bea80 | 1 | 2 |
| 24 | 0x3bea84 | 0x3bea88 | 1 | 1 |
| 25 | 0x3bea8c | 0x3beaa4 | 2 | 1 |
| 26 | 0x3beac4 | 0x3beae0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3be8f4\n0x3be923"]
    BB1["Block 1\n0x3be924\n0x3be937"]
    BB2["Block 2\n0x3be938\n0x3be963"]
    BB3["Block 3\n0x3be964\n0x3be99b"]
    BB4["Block 4\n0x3be99c\n0x3bea07"]
    BB5["Block 5\n0x3bea08\n0x3bea1f"]
    BB6["Block 6\n0x3bea20\n0x3bea3b"]
    BB7["Block 7\n0x3bea3c\n0x3bea47"]
    BB8["Block 8\n0x3bea48\n0x3bea5f"]
    BB9["Block 9\n0x3bea60\n0x3bea6b"]
    BB10["Block 10\n0x3bea6c\n0x3bea83"]
    BB11["Block 11\n0x3bea84\n0x3bea8b"]
    BB12["Block 12\n0x3bea8c\n0x3beaa7"]
    BB13["Block 13\n0x3beaa8\n0x3beabf"]
    BB14["Block 14\n0x3beac0\n0x3beac3"]
    BB15["Block 15\n0x3beac4\n0x3beac7"]
    BB16["Block 16\n0x3beac8\n0x3beae3"]
    BB17["Block 17\n0x3beae4\n0x3beaeb"]
    BB18["Block 18\n0x3beaec\n0x3beaf7"]
    BB19["Block 19\n0x3beaf8\n0x3beb0f"]
    BB20["Block 20\n0x3beb10\n0x3beb17"]
    BB21["Block 21\n0x3beb18\n0x3beb33"]
    BB22["Block 22\n0x3beb34\n0x3beb37"]
    BB23["Block 23\n0x3beb38\n0x3beb53"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB15
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be8f4 | 0x3be923 | 12 |
| 1 | 0x3be924 | 0x3be937 | 5 |
| 2 | 0x3be938 | 0x3be963 | 11 |
| 3 | 0x3be964 | 0x3be99b | 14 |
| 4 | 0x3be99c | 0x3bea07 | 27 |
| 5 | 0x3bea08 | 0x3bea1f | 6 |
| 6 | 0x3bea20 | 0x3bea3b | 7 |
| 7 | 0x3bea3c | 0x3bea47 | 3 |
| 8 | 0x3bea48 | 0x3bea5f | 6 |
| 9 | 0x3bea60 | 0x3bea6b | 3 |
| 10 | 0x3bea6c | 0x3bea83 | 6 |
| 11 | 0x3bea84 | 0x3bea8b | 2 |
| 12 | 0x3bea8c | 0x3beaa7 | 7 |
| 13 | 0x3beaa8 | 0x3beabf | 6 |
| 14 | 0x3beac0 | 0x3beac3 | 1 |
| 15 | 0x3beac4 | 0x3beac7 | 1 |
| 16 | 0x3beac8 | 0x3beae3 | 7 |
| 17 | 0x3beae4 | 0x3beaeb | 2 |
| 18 | 0x3beaec | 0x3beaf7 | 3 |
| 19 | 0x3beaf8 | 0x3beb0f | 6 |
| 20 | 0x3beb10 | 0x3beb17 | 2 |
| 21 | 0x3beb18 | 0x3beb33 | 7 |
| 22 | 0x3beb34 | 0x3beb37 | 1 |
| 23 | 0x3beb38 | 0x3beb53 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 2 | 17 |
| 10 | 18 |
| 8 | 19 |
| 4 | 20 |
| 8 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| global_write | addr: (unique, 0x1000020f, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x31c8e0, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| call_arg | callee: (ram, 0x330430, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialStreamRead["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller --> RpMaterialStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpMaterialStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RpMaterialStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpMaterialStreamRead -->|"call"| RwMemNative32_callee
    None_callee[""]
    RpMaterialStreamRead --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpMaterialStreamRead -->|"call"| _rwPluginRegistryInitObject_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RpMaterialStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpMaterialStreamRead -->|"call"| RwStreamFindChunk_callee
    RwTextureStreamRead_callee["RwTextureStreamRead"]
    RpMaterialStreamRead -->|"call"| RwTextureStreamRead_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    RpMaterialStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RpMaterialStreamRead -->|"call"| _rwPluginRegistryDeInitObject_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMaterialStreamRead -->|"call"| RwTextureDestroy_callee
    None_callee[""]
    RpMaterialStreamRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RpMaterialStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpMaterialStreamRead -->|"call"| RwErrorSet_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RpMaterialStreamRead -->|"call"| _rwPluginRegistryDeInitObject_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMaterialStreamRead -->|"call"| RwTextureDestroy_callee
    None_callee[""]
    RpMaterialStreamRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RpMaterialStreamRead -->|"call"| _rwerror_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialStreamRead` | `—` | `0x31bdf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3be91c` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3be950` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3be970` | No | Yes | RwMemNative32 |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3be990` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3be9d4` | No | Yes | _rwPluginRegistryInitObject |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3be9e8` | No | Yes | RwMemFloat32ToReal |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bea18` | No | Yes | RwStreamFindChunk |
| `RwTextureStreamRead` | `—` | `0x31c8e0` | `0x3bea40` | No | Yes | RwTextureStreamRead |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x3bea58` | No | Yes | _rwPluginRegistryReadDataChunks |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3bea78` | No | Yes | _rwPluginRegistryDeInitObject |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x3bea84` | No | Yes | RwTextureDestroy |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3beaa0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3beab4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3beac0` | No | Yes | RwErrorSet |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3beb04` | No | Yes | _rwPluginRegistryDeInitObject |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x3beb10` | No | Yes | RwTextureDestroy |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3beb2c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3beb44` | No | Yes | _rwerror |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93efa8` | — | — | DATA | No | Yes |
| `0x31bdfc` | RpMaterialStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x86b0e0` | — | — | INDIRECTION | No | Yes |
| `0x898db8` | — | — | DATA | No | Yes |
