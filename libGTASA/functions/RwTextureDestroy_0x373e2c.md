# Function: `RwTextureDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373e2c` |
| **Signature** | `RwBool RwTextureDestroy(RwTexture * texture)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x373e2c` .. `0x373f0b` |

## Function Metadata

**Comment:**

batextur.cpp:1995
DWARF DIE: f22f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373e2c
 * Signature: RwBool RwTextureDestroy(RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanUnloadTextureEntry @ 0x330ba0 | TextureDatabaseRuntime
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: int | int
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwTexture * | RwTexture
 */

/* batextur.cpp:1995
   DWARF DIE: f22f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwTextureDestroy(RwTexture *texture)

{
  int iVar1;
  int iVar2;
  TextureDatabaseEntry *entry;
  RwRaster *pRVar3;
  
                    /* Unresolved local var: RwBool result@[???] */
  iVar1 = texture->refCount;
  iVar2 = iVar1 + -1;
  texture->refCount = iVar2;
  if (iVar2 == 0 || iVar1 < 1) {
    pRVar3 = texture->raster;
    if ((pRVar3 == (RwRaster *)0x0) || (pRVar3->dbEntry == (TextureDatabaseEntry *)0x0)) {
                    /* Begin: inline RwBool TextureAnnihilate(RwTexture * texture) */
      texture->refCount = iVar1;
      _rwPluginRegistryDeInitObject(&textureTKList,texture);
      if (texture->dict != (RwTexDictionary *)0x0) {
        ((texture->lInDictionary).prev)->next = (texture->lInDictionary).next;
        ((texture->lInDictionary).next)->prev = (texture->lInDictionary).prev;
      }
      if (texture->raster != (RwRaster *)0x0) {
        RwRasterDestroy(texture->raster);
        texture->raster = (RwRaster *)0x0;
      }
      texture->refCount = texture->refCount + -1;
      (**(code **)((long)RwEngineInstance + 0x270))
                (*(undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x10),texture
                );
      return 1;
    }
    texture->refCount = 1;
    entry = pRVar3->dbEntry;
  }
  else {
    if (iVar2 != 1) {
      return 1;
    }
    if (texture->raster == (RwRaster *)0x0) {
      return 1;
    }
    entry = texture->raster->dbEntry;
    if (entry == (TextureDatabaseEntry *)0x0) {
      return 1;
    }
  }
  TextureDatabaseRuntime::CanUnloadTextureEntry(entry);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373e3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x373e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x373e40` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3 | `0x373e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x373e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 5 | `0x373e44` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x373e44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x373e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x373e48` | **INT_SLESS** | `(unique, 0x2600, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 9 | `0x373e48` | **BOOL_OR** | `(unique, 0x2800, 1)` | `(register, 0x108, 1), (unique, 0x2600, 1)` | Boolean OR |
| 10 | `0x373e48` | **CBRANCH** | `` | `(ram, 0x373e6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x373e4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 12 | `0x373e4c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x373e50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x373e50` | **CBRANCH** | `` | `(ram, 0x373e8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x373e54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x373e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x373e58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x373e58` | **CBRANCH** | `` | `(ram, 0x373e8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x373e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x373e60` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x373e60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x373e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x373e64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x373e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x373e68` | **BRANCH** | `` | `(ram, 0x373e84, 1)` | Unconditional jump to target address |
| 26 | `0x373e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 27 | `0x373e70` | **CBRANCH** | `` | `(ram, 0x373efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x373e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 29 | `0x373e74` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x373e78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x373e78` | **CBRANCH** | `` | `(ram, 0x373efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x373e7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x373e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x373e80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x373e80` | **CBRANCH** | `` | `(ram, 0x373efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x373e84` | **CALL** | `` | `(ram, 0x330ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x373e84` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x373e84` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x373e84` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x373e84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x373e84` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x373e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x373e8c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x373e8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x373e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x373e9c` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000032, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x373e9c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x373e9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x373e9c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x373ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x373ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x373ea4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x373ea4` | **CBRANCH** | `` | `(ram, 0x373eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x373ea8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 55 | `0x373ea8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 56 | `0x373ea8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x373ea8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x373ea8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x373ea8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x373eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 61 | `0x373eac` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x373eac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x373eac` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x373eb0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 65 | `0x373eb0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 66 | `0x373eb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x373eb0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x373eb0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x373eb0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x373eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 71 | `0x373eb4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x373eb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x373eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x373eb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 75 | `0x373eb8` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x373eb8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x373eb8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x373ebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x373ebc` | **CBRANCH** | `` | `(ram, 0x373ec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x373ec0` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x373ec0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x373ec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x373ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x373ec4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x373ec4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x373ec4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x373ec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x373ec8` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x373ec8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x373ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x373ed8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x373edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 93 | `0x373edc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x373edc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x373edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x373ee4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x373eec` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x270, 8)` | Integer addition |
| 98 | `0x373eec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x373eec` | **CAST** | `(unique, 0x10000112, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 100 | `0x373eec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 101 | `0x373ef4` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (unique, 0x100000da, 8)` | Integer addition |
| 102 | `0x373ef4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x373ef4` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 104 | `0x373ef4` | **CAST** | `(unique, 0x10000122, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 105 | `0x373ef4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 106 | `0x373ef8` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x373ef8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x373ef8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x373efc` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 110 | `0x373efc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 111 | `0x373f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 112 | `0x373f08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 113 | `0x373f08` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 114 | `0x373f08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 115 | `0x373f08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 116 | `0x373f08` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 117 | `0x373f08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 118 | `0x373f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 119 | `0x373f08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 120 | `0x373f08` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 121 | `0x373f08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 122 | `0x373f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 123 | `0x373f08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 124 | `0x373f08` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 125 | `0x373f08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 126 | `0x373f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 127 | `0x373f08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 128 | `0x373f08` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 129 | `0x373f08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 130 | `0x373f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x7a800, 4) | ? | — | 23 | 139 | 116 |
| entry | (register, 0x4000, 8) | ? | — | 52 | 268 | 216 |
| entry | (register, 0x4000, 8) | ? | — | 49 | 268 | 219 |
| entry | (register, 0x4000, 8) | ? | — | 151 | 268 | 117 |
| pRVar3 | (register, 0x4048, 8) | ? | — | 38 | 418 | 380 |
| texture | (register, 0x4000, 8) | ? | — | 73 | 415 | 342 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 18 | 67 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| entry | (register, 0x4000, 8) | 0x373e84 | CALL@0x373e84 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 36

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373e2c | — |
| block_1 | BlockNode | B1 | 0x373e6c | — |
| block_2 | BlockNode | B2 | 0x373efc | — |
| block_3 | BlockNode | B3 | 0x373e74 | — |
| block_4 | BlockNode | B4 | 0x373efc | — |
| block_5 | BlockNode | B5 | 0x373e7c | — |
| block_6 | BlockNode | B6 | 0x373efc | — |
| block_7 | BlockNode | B7 | 0x373e4c | — |
| block_8 | BlockNode | B8 | 0x373e54 | — |
| block_9 | BlockNode | B9 | 0x373e8c | — |
| block_10 | BlockNode | B10 | 0x373ea8 | — |
| block_11 | BlockNode | B11 | 0x373eb8 | — |
| block_12 | BlockNode | B12 | 0x373ec0 | — |
| block_13 | BlockNode | B13 | 0x373ec8 | — |
| block_14 | BlockNode | B14 | 0x373e5c | — |
| block_15 | BlockNode | B15 | 0x373e84 | — |
| stmt_0 | StmtNode | load | 0x373e3c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x373e3c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x373e40 | 2 |
| expr_5 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x373e40 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x373e44 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x373e44 | 5 |
| expr_11 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x373e44 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x373e44 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x373e48 | 8 |
| expr_17 | ExprNode | (unique, 0x2600, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x373e48 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (register, 0x108, 1), (unique, 0x2600, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x373e48 | 10 |
| expr_21 | ExprNode | None (ram, 0x373e6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | load | 0x373e4c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x373e4c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x373e50 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x373e50 | 14 |
| expr_29 | ExprNode | None (ram, 0x373e8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x373e54 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x373e54 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x373e58 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x373e58 | 18 |
| expr_37 | ExprNode | None (ram, 0x373e8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | store | 0x373e60 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x373e60 | 20 |
| expr_41 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x373e60 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x373e60 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_46 | StmtNode | load | 0x373e64 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x373e64 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x373e68 | 25 |
| expr_51 | ExprNode | None (ram, 0x373e84, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x373e6c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x373e70 | 27 |
| expr_55 | ExprNode | None (ram, 0x373efc, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x373e74 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x373e74 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x373e78 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x373e78 | 31 |
| expr_63 | ExprNode | None (ram, 0x373efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x373e7c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x373e7c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x373e80 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x373e80 | 35 |
| expr_71 | ExprNode | None (ram, 0x373efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x373e84 | 36 |
| expr_73 | ExprNode | None (ram, 0x330ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x373e84 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x373e84 | 38 |
| expr_77 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x34, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x373e84 | 39 |
| expr_79 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x373e84 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x373e84 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | store | 0x373e8c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x373e8c | 43 |
| expr_87 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x43, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x373e8c | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x373e8c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_92 | StmtNode | call | 0x373e9c | 46 |
| expr_93 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000032, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x373e9c | 47 |
| expr_95 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x49, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x373e9c | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x373e9c | 49 |
| expr_99 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x373ea0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x373ea0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x373ea4 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x373ea4 | 53 |
| expr_107 | ExprNode | None (ram, 0x373eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x373ea8 | 54 |
| expr_109 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_110 | StmtNode | load | 0x373ea8 | 55 |
| expr_111 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x373ea8 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x373ea8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x373ea8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x373ea8 | 59 |
| expr_119 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x373eac | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x48400, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x373eac | 61 |
| expr_123 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x55, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x373eac | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x373eac | 63 |
| expr_127 | ExprNode | (unique, 0x10000092, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x373eb0 | 64 |
| expr_129 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_130 | StmtNode | load | 0x373eb0 | 65 |
| expr_131 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x373eb0 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x373eb0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x373eb0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x373eb0 | 69 |
| expr_139 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x373eb4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x373eb4 | 71 |
| expr_143 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x5d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x373eb4 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x373eb4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x373eb8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x373eb8 | 75 |
| expr_151 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x373eb8 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x373eb8 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x373ebc | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x373ebc | 79 |
| expr_159 | ExprNode | None (ram, 0x373ec8, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x373ec0 | 80 |
| expr_161 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x373ec0 | 81 |
| expr_163 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x63, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x373ec0 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_166 | StmtNode | store | 0x373ec4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x373ec4 | 84 |
| expr_169 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x66, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x373ec4 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x373ec4 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x373ec8 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x373ec8 | 88 |
| expr_177 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x373ec8 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x373ec8 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x373ed8 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | store | 0x373edc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x373edc | 93 |
| expr_187 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x71, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x373edc | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x373edc | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x373ee4 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x373eec | 97 |
| expr_195 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x270, 8) | — | — |
| stmt_196 | StmtNode | load | 0x373eec | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x373eec | 99 |
| expr_199 | ExprNode | (unique, 0x10000112, 8) (ram, 0x99a358, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x373eec | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x373ef4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (unique, 0x100000da, 8) | — | — |
| stmt_204 | StmtNode | load | 0x373ef4 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x373ef4 | 103 |
| expr_207 | ExprNode | (unique, 0x100000da, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x373ef4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000122, 8) (ram, 0x99a358, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x373ef4 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_212 | StmtNode | call | 0x373ef8 | 106 |
| expr_213 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x373ef8 | 107 |
| expr_215 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x85, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x373ef8 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x373efc | 109 |
| expr_219 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x373efc | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_222 | StmtNode | return | 0x373f08 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x373f08 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x373f08 | 113 |
| expr_227 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x373f08 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x373f08 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x373f08 | 116 |
| expr_233 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x373f08 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_236 | StmtNode | return | 0x373f08 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x373f08 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x373f08 | 120 |
| expr_241 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x373f08 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_244 | StmtNode | return | 0x373f08 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x373f08 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x373f08 | 124 |
| expr_249 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x373f08 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_252 | StmtNode | return | 0x373f08 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x373f08 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x373f08 | 128 |
| expr_257 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x373f08 | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_260 | StmtNode | return | 0x373f08 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373e3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x373e3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x373e40 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 3 | 0x373e40 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 4 | 0x373e44 | *((unique, 0xc000, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7a800, 4) | exact |
| 5 | 0x373e44 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x20, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x20, 4) | inferred |
| 6 | 0x373e44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20, 4) | inferred |
| 7 | 0x373e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 8 | 0x373e48 | (unique, 0x2600, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2600, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x373e48 | (unique, 0x2800, 1) = bool_or((register, 0x108, 1), (unique, 0x2600, 1)) | (unique, 0x2800, 1) | (register, 0x108, 1), (unique, 0x2600, 1) | inferred |
| 10 | 0x373e48 | if ((unique, 0x2800, 1)) goto (ram, 0x373e6c, 1) |  | (ram, 0x373e6c, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x373e4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 12 | 0x373e4c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x373e50 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x373e50 | if ((unique, 0x31600, 1)) goto (ram, 0x373e8c, 1) |  | (ram, 0x373e8c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x373e54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x373e54 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 17 | 0x373e58 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x373e58 | if ((unique, 0x31600, 1)) goto (ram, 0x373e8c, 1) |  | (ram, 0x373e8c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x373e60 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 20 | 0x373e60 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x2f, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x2f, 4) | inferred |
| 21 | 0x373e60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 22 | 0x373e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 23 | 0x373e64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x373e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 25 | 0x373e68 | branch((ram, 0x373e84, 1)) |  | (ram, 0x373e84, 1) | inferred |
| 26 | 0x373e6c | (register, 0x108, 1) = int_notequal((unique, 0x7a800, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x1, 4) | inferred |
| 27 | 0x373e70 | if ((register, 0x108, 1)) goto (ram, 0x373efc, 1) |  | (ram, 0x373efc, 1), (register, 0x108, 1) | inferred |
| 28 | 0x373e74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 29 | 0x373e74 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x373e78 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x373e78 | if ((unique, 0x31600, 1)) goto (ram, 0x373efc, 1) |  | (ram, 0x373efc, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x373e7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x373e7c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 34 | 0x373e80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x373e80 | if ((unique, 0x31600, 1)) goto (ram, 0x373efc, 1) |  | (ram, 0x373efc, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x373e84 | (ram, 0x330ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x330ba0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x373e84 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x373e84 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x34, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x34, 4) | inferred |
| 39 | 0x373e84 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 40 | 0x373e84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 41 | 0x373e84 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 42 | 0x373e8c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x373e8c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x43, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x43, 4) | inferred |
| 44 | 0x373e8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 45 | 0x373e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 46 | 0x373e9c | (ram, 0x3299a0, 8)((unique, 0x10000032, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000032, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x373e9c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x49, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x49, 4) | inferred |
| 48 | 0x373e9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 49 | 0x373e9c | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 50 | 0x373ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x373ea0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 52 | 0x373ea4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x373ea4 | if ((unique, 0x31600, 1)) goto (ram, 0x373eb8, 1) |  | (ram, 0x373eb8, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x373ea8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 55 | 0x373ea8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 56 | 0x373ea8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x373ea8 | (unique, 0x1000007a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x373ea8 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 59 | 0x373ea8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 60 | 0x373eac | *((unique, 0x10000092, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x48400, 8) | exact |
| 61 | 0x373eac | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x55, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x55, 4) | inferred |
| 62 | 0x373eac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 63 | 0x373eac | (unique, 0x10000092, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 64 | 0x373eb0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 65 | 0x373eb0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 66 | 0x373eb0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 67 | 0x373eb0 | (unique, 0x100000a2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x373eb0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x373eb0 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 70 | 0x373eb4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 71 | 0x373eb4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x5d, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x5d, 4) | inferred |
| 72 | 0x373eb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 73 | 0x373eb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 74 | 0x373eb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 75 | 0x373eb8 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 76 | 0x373eb8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 77 | 0x373eb8 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x373ebc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x373ebc | if ((unique, 0x31600, 1)) goto (ram, 0x373ec8, 1) |  | (ram, 0x373ec8, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x373ec0 | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x373ec0 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x63, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x63, 4) | inferred |
| 82 | 0x373ec0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 83 | 0x373ec4 | *((unique, 0x100000c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | exact |
| 84 | 0x373ec4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x66, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x66, 4) | inferred |
| 85 | 0x373ec4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 86 | 0x373ec4 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x373ec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x373ec8 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 89 | 0x373ec8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 90 | 0x373ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 91 | 0x373ed8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 92 | 0x373edc | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 93 | 0x373edc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x71, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x71, 4) | inferred |
| 94 | 0x373edc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 95 | 0x373edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 96 | 0x373ee4 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 97 | 0x373eec | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x270, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x270, 8) | exact |
| 98 | 0x373eec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x373eec | (unique, 0x10000112, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000112, 8) | (ram, 0x99a358, 8) | inferred |
| 100 | 0x373eec | (unique, 0xc200, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8) | inferred |
| 101 | 0x373ef4 | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (unique, 0x100000da, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (unique, 0x100000da, 8) | exact |
| 102 | 0x373ef4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x373ef4 | (unique, 0x100000da, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000da, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 104 | 0x373ef4 | (unique, 0x10000122, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000122, 8) | (ram, 0x99a358, 8) | inferred |
| 105 | 0x373ef4 | (unique, 0xc200, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8) | inferred |
| 106 | 0x373ef8 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x373ef8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x85, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x85, 4) | inferred |
| 108 | 0x373ef8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 109 | 0x373efc | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 110 | 0x373efc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 111 | 0x373f08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 112 | 0x373f08 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 113 | 0x373f08 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 114 | 0x373f08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 115 | 0x373f08 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 116 | 0x373f08 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 117 | 0x373f08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 118 | 0x373f08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x373f08 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 120 | 0x373f08 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 121 | 0x373f08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 122 | 0x373f08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 123 | 0x373f08 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 124 | 0x373f08 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 125 | 0x373f08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 126 | 0x373f08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 127 | 0x373f08 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 128 | 0x373f08 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 129 | 0x373f08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 130 | 0x373f08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x373e2c\n0x373e48"]
    BB1["Block 1\n0x373e6c\n0x373e70"]
    BB2["Block 2\n0x373efc\n0x373f08"]
    BB3["Block 3\n0x373e74\n0x373e78"]
    BB4["Block 4\n0x373efc\n0x373f08"]
    BB5["Block 5\n0x373e7c\n0x373e80"]
    BB6["Block 6\n0x373efc\n0x373f08"]
    BB7["Block 7\n0x373e4c\n0x373e50"]
    BB8["Block 8\n0x373e54\n0x373e58"]
    BB9["Block 9\n0x373e8c\n0x373ea4"]
    BB10["Block 10\n0x373ea8\n0x373eb4"]
    BB11["Block 11\n0x373eb8\n0x373ebc"]
    BB12["Block 12\n0x373ec0\n0x373ec4"]
    BB13["Block 13\n0x373ec8\n0x373f08"]
    BB14["Block 14\n0x373e5c\n0x373e68"]
    BB15["Block 15\n0x373e84\n0x373f08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373e2c | 0x373e48 | 0 | 2 |
| 1 | 0x373e6c | 0x373e70 | 1 | 2 |
| 2 | 0x373efc | 0x373f08 | 1 | 0 |
| 3 | 0x373e74 | 0x373e78 | 1 | 2 |
| 4 | 0x373efc | 0x373f08 | 1 | 0 |
| 5 | 0x373e7c | 0x373e80 | 1 | 2 |
| 6 | 0x373efc | 0x373f08 | 1 | 0 |
| 7 | 0x373e4c | 0x373e50 | 1 | 2 |
| 8 | 0x373e54 | 0x373e58 | 1 | 2 |
| 9 | 0x373e8c | 0x373ea4 | 2 | 2 |
| 10 | 0x373ea8 | 0x373eb4 | 1 | 1 |
| 11 | 0x373eb8 | 0x373ebc | 2 | 2 |
| 12 | 0x373ec0 | 0x373ec4 | 1 | 1 |
| 13 | 0x373ec8 | 0x373f08 | 2 | 0 |
| 14 | 0x373e5c | 0x373e68 | 1 | 1 |
| 15 | 0x373e84 | 0x373f08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x373e2c\n0x373e4b"]
    BB1["Block 1\n0x373e4c\n0x373e53"]
    BB2["Block 2\n0x373e54\n0x373e5b"]
    BB3["Block 3\n0x373e5c\n0x373e6b"]
    BB4["Block 4\n0x373e6c\n0x373e73"]
    BB5["Block 5\n0x373e74\n0x373e7b"]
    BB6["Block 6\n0x373e7c\n0x373e83"]
    BB7["Block 7\n0x373e84\n0x373e8b"]
    BB8["Block 8\n0x373e8c\n0x373ea7"]
    BB9["Block 9\n0x373ea8\n0x373eb7"]
    BB10["Block 10\n0x373eb8\n0x373ebf"]
    BB11["Block 11\n0x373ec0\n0x373ec7"]
    BB12["Block 12\n0x373ec8\n0x373efb"]
    BB13["Block 13\n0x373efc\n0x373f0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373e2c | 0x373e4b | 8 |
| 1 | 0x373e4c | 0x373e53 | 2 |
| 2 | 0x373e54 | 0x373e5b | 2 |
| 3 | 0x373e5c | 0x373e6b | 4 |
| 4 | 0x373e6c | 0x373e73 | 2 |
| 5 | 0x373e74 | 0x373e7b | 2 |
| 6 | 0x373e7c | 0x373e83 | 2 |
| 7 | 0x373e84 | 0x373e8b | 2 |
| 8 | 0x373e8c | 0x373ea7 | 7 |
| 9 | 0x373ea8 | 0x373eb7 | 4 |
| 10 | 0x373eb8 | 0x373ebf | 2 |
| 11 | 0x373ec0 | 0x373ec7 | 2 |
| 12 | 0x373ec8 | 0x373efb | 13 |
| 13 | 0x373efc | 0x373f0b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureDestroy["RwTextureDestroy"]
    RwTexDictionaryDestroy_caller["RwTexDictionaryDestroy"]
    RwTexDictionaryDestroy_caller --> RwTextureDestroy
    RwTextureDestroy_caller["RwTextureDestroy"]
    RwTextureDestroy_caller --> RwTextureDestroy
    _rwTextureClose_caller["_rwTextureClose"]
    _rwTextureClose_caller --> RwTextureDestroy
    CanUnloadTextureEntry_callee["CanUnloadTextureEntry"]
    RwTextureDestroy -->|"call"| CanUnloadTextureEntry_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwTextureDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    RwTextureDestroy -->|"call"| RwRasterDestroy_callee
    None_callee[""]
    RwTextureDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryDestroy` | `—` | `0x373d10` |
| `RwTextureDestroy` | `—` | `0x328c80` |
| `_rwTextureClose` | `—` | `0x374510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanUnloadTextureEntry` | `TextureDatabaseRuntime` | `0x330ba0` | `0x373e84` | No | Yes | CanUnloadTextureEntry |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x373e9c` | No | Yes | _rwPluginRegistryDeInitObject |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x373ec0` | No | Yes | RwRasterDestroy |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x373ef8` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456f0` | — | — | DATA | No | Yes |
| `0x328c8c` | RwTextureDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x868da0` | — | — | INDIRECTION | No | Yes |
| `0x8900d0` | — | — | DATA | No | Yes |
| `0x373d68` | RwTexDictionaryDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3745d8` | _rwTextureClose | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwTextureDestroy | — | WRITE | Yes | Yes |
