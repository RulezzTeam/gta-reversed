# Function: `RegisterPlugin`

> **Qualified Name:** `CCustomCarEnvMapPipeline::RegisterPlugin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e01c` |
| **Signature** | `RwBool RegisterPlugin(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x48e01c` .. `0x48e17f` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:990
DWARF DIE: 45c434
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e01c
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwBool RegisterPlugin(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialRegisterPlugin @ 0x32e8c0 | (global)
 * CALLEE: RpMaterialRegisterPluginStream @ 0x325810 | (global)
 * CALLEE: RpAtomicRegisterPlugin @ 0x327770 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* CustomCarEnvMapPipeline.cpp:990
   DWARF DIE: 45c434
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCustomCarEnvMapPipeline::RegisterPlugin(void)

{
  RwInt32 RVar1;
  
  ms_envMapPluginOffset =
       RpMaterialRegisterPlugin
                 (8,0x253f2fc,pluginEnvMatConstructorCB,pluginEnvMatDestructorCB,
                  pluginEnvMatCopyConstructorCB);
  if (-1 < ms_envMapPluginOffset) {
    RVar1 = RpMaterialRegisterPluginStream
                      (0x253f2fc,pluginEnvMatStreamReadCB,pluginEnvMatStreamWriteCB,
                       pluginEnvMatStreamGetSizeCB);
    if (RVar1 < 0) {
      ms_envMapPluginOffset = -1;
      return 0;
    }
    fakeEnvMapPipeMatData.cfEnvScaleX = '\b';
    fakeEnvMapPipeMatData.cfEnvScaleY = '\b';
    fakeEnvMapPipeMatData.cfEnvTransSclX = '\b';
    fakeEnvMapPipeMatData.cfEnvTransSclY = '\b';
                    /* Begin: inline void
                       SetCustomEnvMapPipeMaterialDataDefaults(CustomEnvMapPipeMaterialData * pData)
                       Begin: inline void SetfEnvScaleY(CustomEnvMapPipeMaterialData * this, float
                       sy) */
                    /* Begin: inline void SetfShininess(CustomEnvMapPipeMaterialData * this, float
                       s) */
    fakeEnvMapPipeMatData.cfShininess = 0xff;
    fakeEnvMapPipeMatData.pEnvTexture = (RwTexture *)0x0;
    fakeEnvMapPipeMatData.nCurrentRenderFrame = 0;
    ms_envMapAtmPluginOffset =
         RpAtomicRegisterPlugin
                   (8,0x253f2f4,pluginEnvAtmConstructorCB,pluginEnvAtmDestructorCB,
                    pluginEnvAtmCopyConstructorCB);
    if ((-1 < ms_envMapAtmPluginOffset) &&
       (ms_specularMapPluginOffset =
             RpMaterialRegisterPlugin
                       (8,0x253f2f6,pluginSpecMatConstructorCB,pluginSpecMatDestructorCB,
                        pluginSpecMatCopyConstructorCB), -1 < ms_specularMapPluginOffset)) {
      RVar1 = RpMaterialRegisterPluginStream
                        (0x253f2f6,pluginSpecMatStreamReadCB,pluginSpecMatStreamWriteCB,
                         pluginSpecMatStreamGetSizeCB);
      if (-1 < RVar1) {
        return 1;
      }
      ms_specularMapPluginOffset = -1;
      return 0;
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e058` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e8c0, 8), (const, 0x8, 4), (const, 0x253f2fc, 4), (unique, ...` | Direct function call |
| 1 | `0x48e058` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48e058` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48e058` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48e058` | **INDIRECT** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48e058` | **INDIRECT** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48e058` | **INDIRECT** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48e058` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48e058` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x48e180, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48e058` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x48e190, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48e058` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x48e1ec, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48e068` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 12 | `0x48e068` | **CBRANCH** | `` | `(ram, 0x48e14c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x48e088` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325810, 8), (const, 0x253f2fc, 4), (unique, 0x10000060, 8), (...` | Direct function call |
| 14 | `0x48e088` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(register, 0x4000, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48e088` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48e088` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48e088` | **INDIRECT** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48e088` | **INDIRECT** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48e088` | **INDIRECT** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48e088` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48e088` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x48e2b8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48e088` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x48e418, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48e088` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x48e4b8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x48e08c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x48e08c` | **CBRANCH** | `` | `(ram, 0x48e154, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x48e0a4` | **PIECE** | `(ram, 0x9eac2a, 2)` | `(ram, 0x9eac2b, 1), (ram, 0x9eac2a, 1)` | Concatenate two values into a larger one |
| 27 | `0x48e0a4` | **PIECE** | `(ram, 0x9eac29, 3)` | `(ram, 0x9eac2a, 2), (ram, 0x9eac29, 1)` | Concatenate two values into a larger one |
| 28 | `0x48e0a4` | **PIECE** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac29, 3), (ram, 0x9eac28, 1)` | Concatenate two values into a larger one |
| 29 | `0x48e0a4` | **COPY** | `(ram, 0x9eac28, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 30 | `0x48e0a4` | **COPY** | `(ram, 0x9eac29, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 31 | `0x48e0a4` | **COPY** | `(ram, 0x9eac2a, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 32 | `0x48e0a4` | **COPY** | `(ram, 0x9eac2b, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 33 | `0x48e0a8` | **COPY** | `(ram, 0x9eac2c, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 34 | `0x48e0ac` | **COPY** | `(ram, 0x9eac30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x48e0b0` | **COPY** | `(ram, 0x9eac2e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 36 | `0x48e0d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327770, 8), (const, 0x8, 4), (const, 0x253f2f4, 4), (unique, ...` | Direct function call |
| 37 | `0x48e0d0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48e0d0` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48e0d0` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48e0d0` | **INDIRECT** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48e0d0` | **INDIRECT** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48e0d0` | **INDIRECT** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x48e0d0` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x48e0d0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x48e4e4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x48e0d0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x48e4ec, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x48e0d0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x48e544, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x48e0e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 48 | `0x48e0e0` | **CBRANCH** | `` | `(ram, 0x48e14c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x48e108` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e8c0, 8), (const, 0x8, 4), (const, 0x253f2f6, 4), (unique, ...` | Direct function call |
| 50 | `0x48e108` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48e108` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(register, 0x4000, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x48e108` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48e108` | **INDIRECT** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48e108` | **INDIRECT** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48e108` | **INDIRECT** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48e108` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x48e108` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x48e608, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x48e108` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0x48e61c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x48e108` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x48e6a4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x48e118` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 61 | `0x48e118` | **CBRANCH** | `` | `(ram, 0x48e14c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x48e13c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325810, 8), (const, 0x253f2f6, 4), (unique, 0x100000a8, 8), (...` | Direct function call |
| 63 | `0x48e13c` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48e13c` | **INDIRECT** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48e13c` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(register, 0x4000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48e13c` | **INDIRECT** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48e13c` | **INDIRECT** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48e13c` | **INDIRECT** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x48e13c` | **INDIRECT** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x48e13c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0x48e768, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x48e13c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x48e8a0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x48e13c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0x48e948, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x48e140` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 74 | `0x48e140` | **CBRANCH** | `` | `(ram, 0x48e164, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x48e14c` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(register, 0x4000, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x48e14c` | **MULTIEQUAL** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4), (register, 0x4000, 4), (ram, 0x95ebc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x48e14c` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x48e14c` | **MULTIEQUAL** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4), (ram, 0x9eac28, 4), (ram, 0x9eac28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x48e14c` | **MULTIEQUAL** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1), (ram, 0x9eac2c, 1), (ram, 0x9eac2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x48e14c` | **MULTIEQUAL** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2), (ram, 0x9eac2e, 2), (ram, 0x9eac2e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x48e14c` | **MULTIEQUAL** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x48e170` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 83 | `0x48e170` | **COPY** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4)` | Direct copy/assignment of a value |
| 84 | `0x48e170` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 85 | `0x48e170` | **COPY** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4)` | Direct copy/assignment of a value |
| 86 | `0x48e170` | **COPY** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1)` | Direct copy/assignment of a value |
| 87 | `0x48e170` | **COPY** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2)` | Direct copy/assignment of a value |
| 88 | `0x48e170` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 89 | `0x48e17c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 90 | `0x48e17c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x48e17c` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 92 | `0x48e17c` | **COPY** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4)` | Direct copy/assignment of a value |
| 93 | `0x48e17c` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 94 | `0x48e17c` | **COPY** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4)` | Direct copy/assignment of a value |
| 95 | `0x48e17c` | **COPY** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1)` | Direct copy/assignment of a value |
| 96 | `0x48e17c` | **COPY** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2)` | Direct copy/assignment of a value |
| 97 | `0x48e17c` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 98 | `0x48e17c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x48e17c` | **COPY** | `(ram, 0x95ebc0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 100 | `0x48e17c` | **COPY** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4)` | Direct copy/assignment of a value |
| 101 | `0x48e17c` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 102 | `0x48e17c` | **COPY** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4)` | Direct copy/assignment of a value |
| 103 | `0x48e17c` | **COPY** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1)` | Direct copy/assignment of a value |
| 104 | `0x48e17c` | **COPY** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2)` | Direct copy/assignment of a value |
| 105 | `0x48e17c` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 106 | `0x48e17c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 107 | `0x48e17c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x48e17c` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 109 | `0x48e17c` | **COPY** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4)` | Direct copy/assignment of a value |
| 110 | `0x48e17c` | **COPY** | `(ram, 0x95ebc8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 111 | `0x48e17c` | **COPY** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4)` | Direct copy/assignment of a value |
| 112 | `0x48e17c` | **COPY** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1)` | Direct copy/assignment of a value |
| 113 | `0x48e17c` | **COPY** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2)` | Direct copy/assignment of a value |
| 114 | `0x48e17c` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 115 | `0x48e17c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 116 | `0x48e17c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 117 | `0x48e17c` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 118 | `0x48e17c` | **COPY** | `(ram, 0x95ebc4, 4)` | `(ram, 0x95ebc4, 4)` | Direct copy/assignment of a value |
| 119 | `0x48e17c` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 120 | `0x48e17c` | **COPY** | `(ram, 0x9eac28, 4)` | `(ram, 0x9eac28, 4)` | Direct copy/assignment of a value |
| 121 | `0x48e17c` | **COPY** | `(ram, 0x9eac2c, 1)` | `(ram, 0x9eac2c, 1)` | Direct copy/assignment of a value |
| 122 | `0x48e17c` | **COPY** | `(ram, 0x9eac2e, 2)` | `(ram, 0x9eac2e, 2)` | Direct copy/assignment of a value |
| 123 | `0x48e17c` | **COPY** | `(ram, 0x9eac30, 8)` | `(ram, 0x9eac30, 8)` | Direct copy/assignment of a value |
| 124 | `0x48e17c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 67 | 70 | 3 |
| RVar1 | (register, 0x4000, 4) | ? | — | 158 | 161 | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e01c | — |
| block_1 | BlockNode | B1 | 0x48e06c | — |
| block_2 | BlockNode | B2 | 0x48e154 | — |
| block_3 | BlockNode | B3 | 0x48e090 | — |
| block_4 | BlockNode | B4 | 0x48e0e4 | — |
| block_5 | BlockNode | B5 | 0x48e11c | — |
| block_6 | BlockNode | B6 | 0x48e164 | — |
| block_7 | BlockNode | B7 | 0x48e144 | — |
| block_8 | BlockNode | B8 | 0x48e14c | — |
| stmt_0 | StmtNode | call | 0x48e058 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32e8c0, 8), (const, 0x8, 4), (const, 0x253f2fc,... | — | — |
| stmt_2 | StmtNode | assignment | 0x48e058 | 1 |
| expr_3 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x2d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48e058 | 2 |
| expr_5 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x2d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48e058 | 3 |
| expr_7 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e058 | 4 |
| expr_9 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e058 | 5 |
| expr_11 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e058 | 6 |
| expr_13 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48e058 | 7 |
| expr_15 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48e058 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x48e180, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48e058 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x48e190, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48e058 | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x48e1ec, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48e068 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x48e068 | 12 |
| expr_25 | ExprNode | None (ram, 0x48e14c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | call | 0x48e088 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x325810, 8), (const, 0x253f2fc, 4), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x48e088 | 14 |
| expr_29 | ExprNode | (ram, 0x95ebc0, 4) (register, 0x4000, 4), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48e088 | 15 |
| expr_31 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48e088 | 16 |
| expr_33 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48e088 | 17 |
| expr_35 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48e088 | 18 |
| expr_37 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e088 | 19 |
| expr_39 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48e088 | 20 |
| expr_41 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48e088 | 21 |
| expr_43 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x48e2b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48e088 | 22 |
| expr_45 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x48e418, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48e088 | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x48e4b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48e08c | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x48e08c | 25 |
| expr_51 | ExprNode | None (ram, 0x48e154, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x48e0a4 | 26 |
| expr_53 | ExprNode | (ram, 0x9eac2a, 2) (ram, 0x9eac2b, 1), (ram, 0x9eac2a, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x48e0a4 | 27 |
| expr_55 | ExprNode | (ram, 0x9eac29, 3) (ram, 0x9eac2a, 2), (ram, 0x9eac29, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x48e0a4 | 28 |
| expr_57 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac29, 3), (ram, 0x9eac28, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x48e0a4 | 29 |
| expr_59 | ExprNode | (ram, 0x9eac28, 1) (const, 0x8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x48e0a4 | 30 |
| expr_61 | ExprNode | (ram, 0x9eac29, 1) (const, 0x8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x48e0a4 | 31 |
| expr_63 | ExprNode | (ram, 0x9eac2a, 1) (const, 0x8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x48e0a4 | 32 |
| expr_65 | ExprNode | (ram, 0x9eac2b, 1) (const, 0x8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x48e0a8 | 33 |
| expr_67 | ExprNode | (ram, 0x9eac2c, 1) (const, 0xff, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x48e0ac | 34 |
| expr_69 | ExprNode | (ram, 0x9eac30, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48e0b0 | 35 |
| expr_71 | ExprNode | (ram, 0x9eac2e, 2) (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | call | 0x48e0d0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x327770, 8), (const, 0x8, 4), (const, 0x253f2f4,... | — | — |
| stmt_74 | StmtNode | assignment | 0x48e0d0 | 37 |
| expr_75 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x6b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48e0d0 | 38 |
| expr_77 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x6b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48e0d0 | 39 |
| expr_79 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x6b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48e0d0 | 40 |
| expr_81 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4), (const, 0x6b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48e0d0 | 41 |
| expr_83 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1), (const, 0x6b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48e0d0 | 42 |
| expr_85 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2), (const, 0x6b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48e0d0 | 43 |
| expr_87 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x6b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48e0d0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x48e4e4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48e0d0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x48e4ec, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48e0d0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x48e544, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48e0e0 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x48e0e0 | 48 |
| expr_97 | ExprNode | None (ram, 0x48e14c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | call | 0x48e108 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x32e8c0, 8), (const, 0x8, 4), (const, 0x253f2f6,... | — | — |
| stmt_100 | StmtNode | assignment | 0x48e108 | 50 |
| expr_101 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x85, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48e108 | 51 |
| expr_103 | ExprNode | (ram, 0x95ebc4, 4) (register, 0x4000, 4), (const, 0x85, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48e108 | 52 |
| expr_105 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48e108 | 53 |
| expr_107 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48e108 | 54 |
| expr_109 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1), (const, 0x85, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48e108 | 55 |
| expr_111 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2), (const, 0x85, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48e108 | 56 |
| expr_113 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x85, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48e108 | 57 |
| expr_115 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x48e608, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48e108 | 58 |
| expr_117 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0x48e61c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48e108 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x48e6a4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48e118 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x48e118 | 61 |
| expr_123 | ExprNode | None (ram, 0x48e14c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | call | 0x48e13c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x325810, 8), (const, 0x253f2f6, 4), (unique, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x48e13c | 63 |
| expr_127 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x9e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48e13c | 64 |
| expr_129 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (const, 0x9e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48e13c | 65 |
| expr_131 | ExprNode | (ram, 0x95ebc8, 4) (register, 0x4000, 4), (const, 0x9e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48e13c | 66 |
| expr_133 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4), (const, 0x9e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48e13c | 67 |
| expr_135 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1), (const, 0x9e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48e13c | 68 |
| expr_137 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2), (const, 0x9e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48e13c | 69 |
| expr_139 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (const, 0x9e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48e13c | 70 |
| expr_141 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0x48e768, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48e13c | 71 |
| expr_143 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x48e8a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48e13c | 72 |
| expr_145 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0x48e948, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48e140 | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x48e140 | 74 |
| expr_149 | ExprNode | None (ram, 0x48e164, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x48e14c | 75 |
| expr_151 | ExprNode | (ram, 0x95ebc0, 4) (register, 0x4000, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48e14c | 76 |
| expr_153 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4), (register, 0x4000, 4), (ram, 0x95ebc4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48e14c | 77 |
| expr_155 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48e14c | 78 |
| expr_157 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4), (ram, 0x9eac28, 4), (ram, 0x9eac28, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48e14c | 79 |
| expr_159 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1), (ram, 0x9eac2c, 1), (ram, 0x9eac2c, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x48e14c | 80 |
| expr_161 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2), (ram, 0x9eac2e, 2), (ram, 0x9eac2e, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x48e14c | 81 |
| expr_163 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x48e170 | 82 |
| expr_165 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48e170 | 83 |
| expr_167 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48e170 | 84 |
| expr_169 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48e170 | 85 |
| expr_171 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48e170 | 86 |
| expr_173 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x48e170 | 87 |
| expr_175 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x48e170 | 88 |
| expr_177 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8) | — | — |
| stmt_178 | StmtNode | return | 0x48e17c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48e17c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48e17c | 91 |
| expr_183 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48e17c | 92 |
| expr_185 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48e17c | 93 |
| expr_187 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48e17c | 94 |
| expr_189 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48e17c | 95 |
| expr_191 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x48e17c | 96 |
| expr_193 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x48e17c | 97 |
| expr_195 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48e17c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48e17c | 99 |
| expr_199 | ExprNode | (ram, 0x95ebc0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48e17c | 100 |
| expr_201 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48e17c | 101 |
| expr_203 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x48e17c | 102 |
| expr_205 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48e17c | 103 |
| expr_207 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x48e17c | 104 |
| expr_209 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x48e17c | 105 |
| expr_211 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8) | — | — |
| stmt_212 | StmtNode | return | 0x48e17c | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48e17c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48e17c | 108 |
| expr_217 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48e17c | 109 |
| expr_219 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48e17c | 110 |
| expr_221 | ExprNode | (ram, 0x95ebc8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48e17c | 111 |
| expr_223 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48e17c | 112 |
| expr_225 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x48e17c | 113 |
| expr_227 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x48e17c | 114 |
| expr_229 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8) | — | — |
| stmt_230 | StmtNode | return | 0x48e17c | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48e17c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48e17c | 117 |
| expr_235 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48e17c | 118 |
| expr_237 | ExprNode | (ram, 0x95ebc4, 4) (ram, 0x95ebc4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48e17c | 119 |
| expr_239 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48e17c | 120 |
| expr_241 | ExprNode | (ram, 0x9eac28, 4) (ram, 0x9eac28, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48e17c | 121 |
| expr_243 | ExprNode | (ram, 0x9eac2c, 1) (ram, 0x9eac2c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x48e17c | 122 |
| expr_245 | ExprNode | (ram, 0x9eac2e, 2) (ram, 0x9eac2e, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x48e17c | 123 |
| expr_247 | ExprNode | (ram, 0x9eac30, 8) (ram, 0x9eac30, 8) | — | — |
| stmt_248 | StmtNode | return | 0x48e17c | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e058 | (register, 0x4000, 4) = (ram, 0x32e8c0, 8)((const, 0x8, 4), (const, 0x253f2fc, 4), (unique, 0x10000048, 8), (unique, 0x10000050, 8), (unique, 0x10000058, 8)) | (register, 0x4000, 4) | (ram, 0x32e8c0, 8), (const, 0x8, 4), (const, 0x253f2fc, 4), (unique... | inferred |
| 1 | 0x48e058 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x2d, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x2d, 4) | inferred |
| 2 | 0x48e058 | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x2d, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x2d, 4) | inferred |
| 3 | 0x48e058 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x2d, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x2d, 4) | inferred |
| 4 | 0x48e058 | (ram, 0x9eac28, 4) = indirect((ram, 0x9eac28, 4), (const, 0x2d, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4), (const, 0x2d, 4) | inferred |
| 5 | 0x48e058 | (ram, 0x9eac2c, 1) = indirect((ram, 0x9eac2c, 1), (const, 0x2d, 4)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1), (const, 0x2d, 4) | inferred |
| 6 | 0x48e058 | (ram, 0x9eac2e, 2) = indirect((ram, 0x9eac2e, 2), (const, 0x2d, 4)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2), (const, 0x2d, 4) | inferred |
| 7 | 0x48e058 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x2d, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x2d, 4) | inferred |
| 8 | 0x48e058 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x48e180, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x48e180, 8) | inferred |
| 9 | 0x48e058 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x48e190, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x48e190, 8) | inferred |
| 10 | 0x48e058 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x48e1ec, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x48e1ec, 8) | inferred |
| 11 | 0x48e068 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x48e068 | if ((unique, 0x30c00, 1)) goto (ram, 0x48e14c, 1) |  | (ram, 0x48e14c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x48e088 | (register, 0x4000, 4) = (ram, 0x325810, 8)((const, 0x253f2fc, 4), (unique, 0x10000060, 8), (unique, 0x10000068, 8), (unique, 0x10000070, 8)) | (register, 0x4000, 4) | (ram, 0x325810, 8), (const, 0x253f2fc, 4), (unique, 0x10000060, 8),... | inferred |
| 14 | 0x48e088 | (ram, 0x95ebc0, 4) = indirect((register, 0x4000, 4), (const, 0x43, 4)) | (ram, 0x95ebc0, 4) | (register, 0x4000, 4), (const, 0x43, 4) | inferred |
| 15 | 0x48e088 | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x43, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x43, 4) | inferred |
| 16 | 0x48e088 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x43, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x43, 4) | inferred |
| 17 | 0x48e088 | (ram, 0x9eac28, 4) = indirect((ram, 0x9eac28, 4), (const, 0x43, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4), (const, 0x43, 4) | inferred |
| 18 | 0x48e088 | (ram, 0x9eac2c, 1) = indirect((ram, 0x9eac2c, 1), (const, 0x43, 4)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1), (const, 0x43, 4) | inferred |
| 19 | 0x48e088 | (ram, 0x9eac2e, 2) = indirect((ram, 0x9eac2e, 2), (const, 0x43, 4)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2), (const, 0x43, 4) | inferred |
| 20 | 0x48e088 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x43, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x43, 4) | inferred |
| 21 | 0x48e088 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x48e2b8, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x48e2b8, 8) | inferred |
| 22 | 0x48e088 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x48e418, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x48e418, 8) | inferred |
| 23 | 0x48e088 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x48e4b8, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x48e4b8, 8) | inferred |
| 24 | 0x48e08c | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x48e08c | if ((unique, 0x30c00, 1)) goto (ram, 0x48e154, 1) |  | (ram, 0x48e154, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x48e0a4 | (ram, 0x9eac2a, 2) = piece((ram, 0x9eac2b, 1), (ram, 0x9eac2a, 1)) | (ram, 0x9eac2a, 2) | (ram, 0x9eac2b, 1), (ram, 0x9eac2a, 1) | inferred |
| 27 | 0x48e0a4 | (ram, 0x9eac29, 3) = piece((ram, 0x9eac2a, 2), (ram, 0x9eac29, 1)) | (ram, 0x9eac29, 3) | (ram, 0x9eac2a, 2), (ram, 0x9eac29, 1) | inferred |
| 28 | 0x48e0a4 | (ram, 0x9eac28, 4) = piece((ram, 0x9eac29, 3), (ram, 0x9eac28, 1)) | (ram, 0x9eac28, 4) | (ram, 0x9eac29, 3), (ram, 0x9eac28, 1) | inferred |
| 29 | 0x48e0a4 | (ram, 0x9eac28, 1) = copy((const, 0x8, 1)) | (ram, 0x9eac28, 1) | (const, 0x8, 1) | inferred |
| 30 | 0x48e0a4 | (ram, 0x9eac29, 1) = copy((const, 0x8, 1)) | (ram, 0x9eac29, 1) | (const, 0x8, 1) | inferred |
| 31 | 0x48e0a4 | (ram, 0x9eac2a, 1) = copy((const, 0x8, 1)) | (ram, 0x9eac2a, 1) | (const, 0x8, 1) | inferred |
| 32 | 0x48e0a4 | (ram, 0x9eac2b, 1) = copy((const, 0x8, 1)) | (ram, 0x9eac2b, 1) | (const, 0x8, 1) | inferred |
| 33 | 0x48e0a8 | (ram, 0x9eac2c, 1) = copy((const, 0xff, 1)) | (ram, 0x9eac2c, 1) | (const, 0xff, 1) | inferred |
| 34 | 0x48e0ac | (ram, 0x9eac30, 8) = copy((const, 0x0, 8)) | (ram, 0x9eac30, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x48e0b0 | (ram, 0x9eac2e, 2) = copy((const, 0x0, 2)) | (ram, 0x9eac2e, 2) | (const, 0x0, 2) | inferred |
| 36 | 0x48e0d0 | (register, 0x4000, 4) = (ram, 0x327770, 8)((const, 0x8, 4), (const, 0x253f2f4, 4), (unique, 0x10000078, 8), (unique, 0x10000080, 8), (unique, 0x10000088, 8)) | (register, 0x4000, 4) | (ram, 0x327770, 8), (const, 0x8, 4), (const, 0x253f2f4, 4), (unique... | inferred |
| 37 | 0x48e0d0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x6b, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x6b, 4) | inferred |
| 38 | 0x48e0d0 | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x6b, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x6b, 4) | inferred |
| 39 | 0x48e0d0 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x6b, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x6b, 4) | inferred |
| 40 | 0x48e0d0 | (ram, 0x9eac28, 4) = indirect((ram, 0x9eac28, 4), (const, 0x6b, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4), (const, 0x6b, 4) | inferred |
| 41 | 0x48e0d0 | (ram, 0x9eac2c, 1) = indirect((ram, 0x9eac2c, 1), (const, 0x6b, 4)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1), (const, 0x6b, 4) | inferred |
| 42 | 0x48e0d0 | (ram, 0x9eac2e, 2) = indirect((ram, 0x9eac2e, 2), (const, 0x6b, 4)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2), (const, 0x6b, 4) | inferred |
| 43 | 0x48e0d0 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x6b, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x6b, 4) | inferred |
| 44 | 0x48e0d0 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x48e4e4, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x48e4e4, 8) | inferred |
| 45 | 0x48e0d0 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x48e4ec, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x48e4ec, 8) | inferred |
| 46 | 0x48e0d0 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x48e544, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x48e544, 8) | inferred |
| 47 | 0x48e0e0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x48e0e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x48e14c, 1) |  | (ram, 0x48e14c, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x48e108 | (register, 0x4000, 4) = (ram, 0x32e8c0, 8)((const, 0x8, 4), (const, 0x253f2f6, 4), (unique, 0x10000090, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8)) | (register, 0x4000, 4) | (ram, 0x32e8c0, 8), (const, 0x8, 4), (const, 0x253f2f6, 4), (unique... | inferred |
| 50 | 0x48e108 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x85, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x85, 4) | inferred |
| 51 | 0x48e108 | (ram, 0x95ebc4, 4) = indirect((register, 0x4000, 4), (const, 0x85, 4)) | (ram, 0x95ebc4, 4) | (register, 0x4000, 4), (const, 0x85, 4) | inferred |
| 52 | 0x48e108 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x85, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x85, 4) | inferred |
| 53 | 0x48e108 | (ram, 0x9eac28, 4) = indirect((ram, 0x9eac28, 4), (const, 0x85, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4), (const, 0x85, 4) | inferred |
| 54 | 0x48e108 | (ram, 0x9eac2c, 1) = indirect((ram, 0x9eac2c, 1), (const, 0x85, 4)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1), (const, 0x85, 4) | inferred |
| 55 | 0x48e108 | (ram, 0x9eac2e, 2) = indirect((ram, 0x9eac2e, 2), (const, 0x85, 4)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2), (const, 0x85, 4) | inferred |
| 56 | 0x48e108 | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x85, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x85, 4) | inferred |
| 57 | 0x48e108 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x48e608, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x48e608, 8) | inferred |
| 58 | 0x48e108 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0x48e61c, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0x48e61c, 8) | inferred |
| 59 | 0x48e108 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x48e6a4, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x48e6a4, 8) | inferred |
| 60 | 0x48e118 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 61 | 0x48e118 | if ((unique, 0x30c00, 1)) goto (ram, 0x48e14c, 1) |  | (ram, 0x48e14c, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x48e13c | (register, 0x4000, 4) = (ram, 0x325810, 8)((const, 0x253f2f6, 4), (unique, 0x100000a8, 8), (unique, 0x100000b0, 8), (unique, 0x100000b8, 8)) | (register, 0x4000, 4) | (ram, 0x325810, 8), (const, 0x253f2f6, 4), (unique, 0x100000a8, 8),... | inferred |
| 63 | 0x48e13c | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x9e, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x9e, 4) | inferred |
| 64 | 0x48e13c | (ram, 0x95ebc4, 4) = indirect((ram, 0x95ebc4, 4), (const, 0x9e, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (const, 0x9e, 4) | inferred |
| 65 | 0x48e13c | (ram, 0x95ebc8, 4) = indirect((register, 0x4000, 4), (const, 0x9e, 4)) | (ram, 0x95ebc8, 4) | (register, 0x4000, 4), (const, 0x9e, 4) | inferred |
| 66 | 0x48e13c | (ram, 0x9eac28, 4) = indirect((ram, 0x9eac28, 4), (const, 0x9e, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4), (const, 0x9e, 4) | inferred |
| 67 | 0x48e13c | (ram, 0x9eac2c, 1) = indirect((ram, 0x9eac2c, 1), (const, 0x9e, 4)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1), (const, 0x9e, 4) | inferred |
| 68 | 0x48e13c | (ram, 0x9eac2e, 2) = indirect((ram, 0x9eac2e, 2), (const, 0x9e, 4)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2), (const, 0x9e, 4) | inferred |
| 69 | 0x48e13c | (ram, 0x9eac30, 8) = indirect((ram, 0x9eac30, 8), (const, 0x9e, 4)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (const, 0x9e, 4) | inferred |
| 70 | 0x48e13c | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0x48e768, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0x48e768, 8) | inferred |
| 71 | 0x48e13c | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x48e8a0, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x48e8a0, 8) | inferred |
| 72 | 0x48e13c | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0x48e948, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0x48e948, 8) | inferred |
| 73 | 0x48e140 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 74 | 0x48e140 | if ((unique, 0x30c00, 1)) goto (ram, 0x48e164, 1) |  | (ram, 0x48e164, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x48e14c | (ram, 0x95ebc0, 4) = phi((register, 0x4000, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (register, 0x4000, 4), (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 76 | 0x48e14c | (ram, 0x95ebc4, 4) = phi((ram, 0x95ebc4, 4), (register, 0x4000, 4), (ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4), (register, 0x4000, 4), (ram, 0x95ebc4, 4) | inferred |
| 77 | 0x48e14c | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (register, 0x4000, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (register, 0x4000, 4) | inferred |
| 78 | 0x48e14c | (ram, 0x9eac28, 4) = phi((ram, 0x9eac28, 4), (ram, 0x9eac28, 4), (ram, 0x9eac28, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4), (ram, 0x9eac28, 4), (ram, 0x9eac28, 4) | inferred |
| 79 | 0x48e14c | (ram, 0x9eac2c, 1) = phi((ram, 0x9eac2c, 1), (ram, 0x9eac2c, 1), (ram, 0x9eac2c, 1)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1), (ram, 0x9eac2c, 1), (ram, 0x9eac2c, 1) | inferred |
| 80 | 0x48e14c | (ram, 0x9eac2e, 2) = phi((ram, 0x9eac2e, 2), (ram, 0x9eac2e, 2), (ram, 0x9eac2e, 2)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2), (ram, 0x9eac2e, 2), (ram, 0x9eac2e, 2) | inferred |
| 81 | 0x48e14c | (ram, 0x9eac30, 8) = phi((ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8), (ram, 0x9eac30, 8), (ram, 0x9eac30, 8) | inferred |
| 82 | 0x48e170 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 83 | 0x48e170 | (ram, 0x95ebc4, 4) = copy((ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4) | inferred |
| 84 | 0x48e170 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 85 | 0x48e170 | (ram, 0x9eac28, 4) = copy((ram, 0x9eac28, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4) | inferred |
| 86 | 0x48e170 | (ram, 0x9eac2c, 1) = copy((ram, 0x9eac2c, 1)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1) | inferred |
| 87 | 0x48e170 | (ram, 0x9eac2e, 2) = copy((ram, 0x9eac2e, 2)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2) | inferred |
| 88 | 0x48e170 | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 89 | 0x48e17c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 90 | 0x48e17c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x48e17c | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 92 | 0x48e17c | (ram, 0x95ebc4, 4) = copy((ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4) | inferred |
| 93 | 0x48e17c | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 94 | 0x48e17c | (ram, 0x9eac28, 4) = copy((ram, 0x9eac28, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4) | inferred |
| 95 | 0x48e17c | (ram, 0x9eac2c, 1) = copy((ram, 0x9eac2c, 1)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1) | inferred |
| 96 | 0x48e17c | (ram, 0x9eac2e, 2) = copy((ram, 0x9eac2e, 2)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2) | inferred |
| 97 | 0x48e17c | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 98 | 0x48e17c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x48e17c | (ram, 0x95ebc0, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x95ebc0, 4) | (const, 0xffffffff, 4) | inferred |
| 100 | 0x48e17c | (ram, 0x95ebc4, 4) = copy((ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4) | inferred |
| 101 | 0x48e17c | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 102 | 0x48e17c | (ram, 0x9eac28, 4) = copy((ram, 0x9eac28, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4) | inferred |
| 103 | 0x48e17c | (ram, 0x9eac2c, 1) = copy((ram, 0x9eac2c, 1)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1) | inferred |
| 104 | 0x48e17c | (ram, 0x9eac2e, 2) = copy((ram, 0x9eac2e, 2)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2) | inferred |
| 105 | 0x48e17c | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 106 | 0x48e17c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 107 | 0x48e17c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x48e17c | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 109 | 0x48e17c | (ram, 0x95ebc4, 4) = copy((ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4) | inferred |
| 110 | 0x48e17c | (ram, 0x95ebc8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x95ebc8, 4) | (const, 0xffffffff, 4) | inferred |
| 111 | 0x48e17c | (ram, 0x9eac28, 4) = copy((ram, 0x9eac28, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4) | inferred |
| 112 | 0x48e17c | (ram, 0x9eac2c, 1) = copy((ram, 0x9eac2c, 1)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1) | inferred |
| 113 | 0x48e17c | (ram, 0x9eac2e, 2) = copy((ram, 0x9eac2e, 2)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2) | inferred |
| 114 | 0x48e17c | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 115 | 0x48e17c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 116 | 0x48e17c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 117 | 0x48e17c | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 118 | 0x48e17c | (ram, 0x95ebc4, 4) = copy((ram, 0x95ebc4, 4)) | (ram, 0x95ebc4, 4) | (ram, 0x95ebc4, 4) | inferred |
| 119 | 0x48e17c | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 120 | 0x48e17c | (ram, 0x9eac28, 4) = copy((ram, 0x9eac28, 4)) | (ram, 0x9eac28, 4) | (ram, 0x9eac28, 4) | inferred |
| 121 | 0x48e17c | (ram, 0x9eac2c, 1) = copy((ram, 0x9eac2c, 1)) | (ram, 0x9eac2c, 1) | (ram, 0x9eac2c, 1) | inferred |
| 122 | 0x48e17c | (ram, 0x9eac2e, 2) = copy((ram, 0x9eac2e, 2)) | (ram, 0x9eac2e, 2) | (ram, 0x9eac2e, 2) | inferred |
| 123 | 0x48e17c | (ram, 0x9eac30, 8) = copy((ram, 0x9eac30, 8)) | (ram, 0x9eac30, 8) | (ram, 0x9eac30, 8) | inferred |
| 124 | 0x48e17c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x48e01c\n0x48e068"]
    BB1["Block 1\n0x48e06c\n0x48e08c"]
    BB2["Block 2\n0x48e154\n0x48e17c"]
    BB3["Block 3\n0x48e090\n0x48e0e0"]
    BB4["Block 4\n0x48e0e4\n0x48e118"]
    BB5["Block 5\n0x48e11c\n0x48e140"]
    BB6["Block 6\n0x48e164\n0x48e17c"]
    BB7["Block 7\n0x48e144\n0x48e17c"]
    BB8["Block 8\n0x48e14c\n0x48e17c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e01c | 0x48e068 | 0 | 2 |
| 1 | 0x48e06c | 0x48e08c | 1 | 2 |
| 2 | 0x48e154 | 0x48e17c | 1 | 0 |
| 3 | 0x48e090 | 0x48e0e0 | 1 | 2 |
| 4 | 0x48e0e4 | 0x48e118 | 1 | 2 |
| 5 | 0x48e11c | 0x48e140 | 1 | 2 |
| 6 | 0x48e164 | 0x48e17c | 1 | 0 |
| 7 | 0x48e144 | 0x48e17c | 1 | 0 |
| 8 | 0x48e14c | 0x48e17c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x48e01c\n0x48e06b"]
    BB1["Block 1\n0x48e06c\n0x48e08f"]
    BB2["Block 2\n0x48e090\n0x48e0e3"]
    BB3["Block 3\n0x48e0e4\n0x48e11b"]
    BB4["Block 4\n0x48e11c\n0x48e143"]
    BB5["Block 5\n0x48e144\n0x48e14b"]
    BB6["Block 6\n0x48e14c\n0x48e153"]
    BB7["Block 7\n0x48e154\n0x48e163"]
    BB8["Block 8\n0x48e164\n0x48e16f"]
    BB9["Block 9\n0x48e170\n0x48e17f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e01c | 0x48e06b | 20 |
| 1 | 0x48e06c | 0x48e08f | 9 |
| 2 | 0x48e090 | 0x48e0e3 | 21 |
| 3 | 0x48e0e4 | 0x48e11b | 14 |
| 4 | 0x48e11c | 0x48e143 | 10 |
| 5 | 0x48e144 | 0x48e14b | 2 |
| 6 | 0x48e14c | 0x48e153 | 2 |
| 7 | 0x48e154 | 0x48e163 | 4 |
| 8 | 0x48e164 | 0x48e16f | 3 |
| 9 | 0x48e170 | 0x48e17f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e8c0, 8) |
| call_arg | callee: (ram, 0x325810, 8) |
| call_arg | callee: (ram, 0x327770, 8) |
| call_arg | callee: (ram, 0x32e8c0, 8) |
| call_arg | callee: (ram, 0x325810, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterPlugin["RegisterPlugin"]
    RegisterPlugin_caller["RegisterPlugin"]
    RegisterPlugin_caller --> RegisterPlugin
    RpMaterialRegisterPlugin_callee["RpMaterialRegisterPlugin"]
    RegisterPlugin -->|"call"| RpMaterialRegisterPlugin_callee
    RpMaterialRegisterPluginStream_callee["RpMaterialRegisterPluginStream"]
    RegisterPlugin -->|"call"| RpMaterialRegisterPluginStream_callee
    RpAtomicRegisterPlugin_callee["RpAtomicRegisterPlugin"]
    RegisterPlugin -->|"call"| RpAtomicRegisterPlugin_callee
    RpMaterialRegisterPlugin_callee["RpMaterialRegisterPlugin"]
    RegisterPlugin -->|"call"| RpMaterialRegisterPlugin_callee
    RpMaterialRegisterPluginStream_callee["RpMaterialRegisterPluginStream"]
    RegisterPlugin -->|"call"| RpMaterialRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterPlugin` | `CCustomCarEnvMapPipeline` | `0x330ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialRegisterPlugin` | `—` | `0x32e8c0` | `0x48e058` | No | Yes | RpMaterialRegisterPlugin |
| `RpMaterialRegisterPluginStream` | `—` | `0x325810` | `0x48e088` | No | Yes | RpMaterialRegisterPluginStream |
| `RpAtomicRegisterPlugin` | `—` | `0x327770` | `0x48e0d0` | No | Yes | RpAtomicRegisterPlugin |
| `RpMaterialRegisterPlugin` | `—` | `0x32e8c0` | `0x48e108` | No | Yes | RpMaterialRegisterPlugin |
| `RpMaterialRegisterPluginStream` | `—` | `0x325810` | `0x48e13c` | No | Yes | RpMaterialRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498a8` | — | — | DATA | No | Yes |
| `0x330ffc` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | COMPUTED_CALL | Yes | Yes |
| `0x870678` | — | — | INDIRECTION | No | Yes |
| `0x8af088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

