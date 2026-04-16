# Function: `RpMaterialCreateMultiTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35834c` |
| **Signature** | `RpMaterial * RpMaterialCreateMultiTexture(RpMaterial * material, RwPlatformID platformID, RwUInt32 numTextures)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x35834c` .. `0x358483` |

## Function Metadata

**Comment:**

multiTex.cpp:829
DWARF DIE: 79440
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35834c
 * Signature: RpMaterial * RpMaterialCreateMultiTexture(RpMaterial * material, RwPlatformID platformID, RwUInt32 numTextures)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: RpMTEffectDestroy @ 0x31a040 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwPlatformID | RwPlatformID
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined8 * | undefined8
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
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
 */

/* multiTex.cpp:829
   DWARF DIE: 79440
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial *
RpMaterialCreateMultiTexture(RpMaterial *material,RwPlatformID platformID,RwUInt32 numTextures)

{
  RpMaterial *pRVar1;
  uint uVar2;
  RwTexture *texture;
  long *__s;
  uint uVar3;
  long lVar4;
  ulong __n;
  uint uVar5;
  undefined8 *puVar6;
  RwError local_58;
  
                    /* Unresolved local var: rpMultiTextureRegEntry * regEntry@[???]
                       Unresolved local var: MultiTextureExt * ext@[???] */
  uVar2 = RegEntries[platformID].materialOffset;
  lVar4 = *(long *)((long)&material->texture + (ulong)uVar2);
  if (lVar4 != 0) {
                    /* Begin: inline void MultiTextureDestroy(RpMultiTexture * multiTexture)
                       Unresolved local var: RwUInt32 i@[???] */
    uVar3 = *(uint *)(lVar4 + 8);
    if (uVar3 != 0) {
      uVar5 = 0;
      do {
        puVar6 = (undefined8 *)(lVar4 + (ulong)uVar5 * 8 + 0x10);
        texture = (RwTexture *)*puVar6;
        if (texture != (RwTexture *)0x0) {
          RwTextureDestroy(texture);
          *puVar6 = 0;
          uVar3 = *(uint *)(lVar4 + 8);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
    if (*(RpMTEffect **)(lVar4 + 0x58) != (RpMTEffect *)0x0) {
      RpMTEffectDestroy(*(RpMTEffect **)(lVar4 + 0x58));
      *(undefined8 *)(lVar4 + 0x58) = 0;
    }
    (**(code **)((long)RwEngineInstance + 0x250))(lVar4);
  }
                    /* Begin: inline RpMultiTexture * MultiTextureCreate(rpMultiTextureRegEntry *
                       regEntry, RwUInt32 numTextures)
                       Unresolved local var: RwUInt32 size@[???] */
  __n = (ulong)(RegEntries[platformID].extensionSize + 0x68);
  __s = (long *)(**(code **)((long)RwEngineInstance + 0x248))(__n);
  if (__s == (long *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_58.pluginID = 0;
    local_58.errorCode = _rwerror(-0x7fffffed,__n);
    RwErrorSet(&local_58);
  }
  else {
    memset(__s,0,__n);
    *__s = (long)(RegEntries + platformID);
    *(RwUInt32 *)(__s + 1) = numTextures;
    if (RegEntries[platformID].extensionSize != 0) {
      __s[0xc] = (long)(__s + 0xd);
    }
  }
  *(long **)((long)&material->texture + (ulong)uVar2) = __s;
  pRVar1 = (RpMaterial *)0x0;
  if (__s != (long *)0x0) {
    pRVar1 = material;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35834c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x35834c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x35834c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x35837c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35837c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000004d, 8), (register, 0x4008, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x358380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x358380` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x358380` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x358380` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000055, 8), (register, 0x4008, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x358380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x358384` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x358384` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x358384` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (register, 0x40b8, 8)` | Integer addition |
| 13 | `0x358384` | **CAST** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 14 | `0x358384` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 15 | `0x358388` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x358388` | **CBRANCH** | `` | `(ram, 0x3583e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x35838c` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 18 | `0x35838c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x35838c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 20 | `0x358390` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x358390` | **CBRANCH** | `` | `(ram, 0x3583bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x358394` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x358398` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x358398` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 25 | `0x358398` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40a8, 8), (unique, 0xb900, 8)` | Integer addition |
| 26 | `0x358398` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x358398` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x358398` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x35839c` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8)` | Integer addition |
| 30 | `0x35839c` | **LOAD** | `(unique, 0x1000011d, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 31 | `0x35839c` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 32 | `0x35839c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 33 | `0x3583a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x3583a0` | **CBRANCH** | `` | `(ram, 0x3583b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3583a4` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x3583a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3583a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x3583a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3583ac` | **INT_ADD** | `(unique, 0x10000125, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x3583ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x3583ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 42 | `0x3583b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x3583b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3583b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3583b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 46 | `0x3583b8` | **CBRANCH** | `` | `(ram, 0x358398, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3583bc` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(register, 0x40a8, 8), (const, 0x58, 8)` | Integer addition |
| 48 | `0x3583bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x3583bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3583bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 51 | `0x3583c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x3583c0` | **CBRANCH** | `` | `(ram, 0x3583cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3583c4` | **CALL** | `` | `(ram, 0x31a040, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x3583c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3583c8` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(register, 0x40a8, 8), (const, 0x58, 8)` | Integer addition |
| 56 | `0x3583c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x3583c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3583c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 59 | `0x3583cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3583dc` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x250, 8)` | Integer addition |
| 61 | `0x3583dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3583dc` | **CAST** | `(unique, 0x1000013d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 63 | `0x3583dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 64 | `0x3583e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x3583e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3583e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3583f0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 68 | `0x3583f0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3583f0` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000065, 8), (register, 0x4008, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3583f0` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100000dd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3583f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x68, 4)` | Integer addition |
| 72 | `0x3583f8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x358400` | **INT_ADD** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x248, 8)` | Integer addition |
| 74 | `0x358400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x358400` | **CAST** | `(unique, 0x1000014d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 76 | `0x358400` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 77 | `0x358404` | **CALLIND** | `(unique, 0x1000015d, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x358404` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x358404` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 80 | `0x35840c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x35840c` | **CBRANCH** | `` | `(ram, 0x35843c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x35841c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 83 | `0x35841c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x358420` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000165, 8)` | Store value to memory address |
| 85 | `0x358420` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x358420` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 87 | `0x358424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (register, 0x4010, 4)` | Store value to memory address |
| 88 | `0x358424` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x358424` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x358424` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x358428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 92 | `0x35842c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x35842c` | **CBRANCH** | `` | `(ram, 0x35845c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x358430` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x358434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000175, 8)` | Store value to memory address |
| 96 | `0x358434` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x358434` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x358434` | **CAST** | `(unique, 0x10000175, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x358438` | **BRANCH** | `` | `(ram, 0x35845c, 1)` | Unconditional jump to target address |
| 100 | `0x358448` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x35844c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b0, 8)` | Direct function call |
| 102 | `0x35844c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x35844c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x358454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x358458` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 106 | `0x358458` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x358458` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x358458` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x35845c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x35845c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x358460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 112 | `0x358460` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x358460` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x358460` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (register, 0x40b8, 8)` | Integer addition |
| 115 | `0x358460` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 116 | `0x358460` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 117 | `0x358464` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x358464` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x358464` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 120 | `0x358464` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000ed, 8), (unique, 0x100000f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x358464` | **COPY** | `(unique, 0x100000ed, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 122 | `0x358464` | **COPY** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 123 | `0x358480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 124 | `0x358480` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 210 | 339 | 129 |
| pRVar1 | (unique, 0x100000ed, 8) | ? | — | 339 | 803 | 464 |
| pRVar1 | (unique, 0x100000f5, 8) | ? | — | 339 | 804 | 465 |
| material | (register, 0x4000, 8) | ? | — | 787 | 804 | 17 |
| platformID | (register, 0x4008, 4) | ? | — | 800 | 802 | 2 |
| numTextures | (register, 0x4010, 4) | ? | — | 174 | 174 | 0 |
| puVar6 | (register, 0x40d8, 8) | ? | — | 84 | 808 | 724 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 98 | 576 | 478 |
| uVar5 | (register, 0x40d0, 4) | ? | — | 73 | 576 | 503 |
| uVar5 | (register, 0x40d0, 4) | ? | — | 575 | 576 | 1 |
| __n | (register, 0x40b0, 8) | ? | — | 155 | 255 | 100 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 63 | 132 | 69 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 67 | 572 | 505 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 93 | 573 | 480 |
| uVar3 | (register, 0x4040, 4) | ? | — | 572 | 573 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 102 | 573 | 471 |
| __s | (register, 0x4000, 8) | ? | — | 163 | 817 | 654 |
| texture | (register, 0x4000, 8) | ? | — | 85 | 809 | 724 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 57 | 58 | 1 |
| local_58 | (register, 0x4000, 4) | ? | — | 255 | 616 | 361 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 616 | 616 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| platformID | RwPlatformID | 1 |
| numTextures | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |
| __s | long * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x358464 | COPY@0x358464 |
| uVar5 | (register, 0x40d0, 4) | 0x358398 | INT_ZEXT@0x358398, INT_ADD@0x3583b0 |
| uVar3 | (register, 0x4040, 4) | 0x358398 | MULTIEQUAL@0x3583b0 |
| uVar3 | (register, 0x4040, 4) | 0x3583b0 | MULTIEQUAL@0x358398, INT_LESS@0x3583b4 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 63

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35834c | — |
| block_1 | BlockNode | B1 | 0x35838c | — |
| block_2 | BlockNode | B2 | 0x358394 | — |
| block_3 | BlockNode | B3 | 0x358398 | — |
| block_4 | BlockNode | B4 | 0x3583a4 | — |
| block_5 | BlockNode | B5 | 0x3583b0 | — |
| block_6 | BlockNode | B6 | 0x3583bc | — |
| block_7 | BlockNode | B7 | 0x3583c4 | — |
| block_8 | BlockNode | B8 | 0x3583cc | — |
| block_9 | BlockNode | B9 | 0x3583e4 | — |
| block_10 | BlockNode | B10 | 0x35843c | — |
| block_11 | BlockNode | B11 | 0x358410 | — |
| block_12 | BlockNode | B12 | 0x358430 | — |
| block_13 | BlockNode | B13 | 0x35845c | — |
| block_14 | BlockNode | B14 | 0x358464 | — |
| block_15 | BlockNode | B15 | 0x358464 | — |
| stmt_0 | StmtNode | assignment | 0x35834c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35834c | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35834c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35837c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35837c | 4 |
| expr_9 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000004d, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_10 | StmtNode | load | 0x358380 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x358380 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x358380 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x358380 | 8 |
| expr_17 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000055, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x358380 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x358384 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x358384 | 11 |
| expr_23 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x358384 | 12 |
| expr_25 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x358384 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000085, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x358384 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000105, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x358388 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x358388 | 16 |
| expr_33 | ExprNode | None (ram, 0x3583e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x35838c | 17 |
| expr_35 | ExprNode | (unique, 0x1000010d, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x35838c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35838c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x358390 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x358390 | 21 |
| expr_43 | ExprNode | None (ram, 0x3583bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x358394 | 22 |
| expr_45 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x358398 | 23 |
| expr_47 | ExprNode | (unique, 0xab00, 8) (register, 0x40d0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x358398 | 24 |
| expr_49 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x358398 | 25 |
| expr_51 | ExprNode | (unique, 0x22800, 8) (register, 0x40a8, 8), (unique, 0xb900, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x358398 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x358398 | 27 |
| expr_55 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x358398 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35839c | 29 |
| expr_59 | ExprNode | (unique, 0x10000115, 8) (unique, 0x22800, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | load | 0x35839c | 30 |
| expr_61 | ExprNode | (unique, 0x1000011d, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35839c | 31 |
| expr_63 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000115, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35839c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3583a0 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3583a0 | 34 |
| expr_69 | ExprNode | None (ram, 0x3583b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x3583a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3583a4 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3583a8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3583a8 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3583ac | 39 |
| expr_79 | ExprNode | (unique, 0x10000125, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3583ac | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3583ac | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3583b0 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3583b0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3583b0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3583b4 | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3583b8 | 46 |
| expr_93 | ExprNode | None (ram, 0x358398, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3583bc | 47 |
| expr_95 | ExprNode | (unique, 0x1000012d, 8) (register, 0x40a8, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3583bc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3583bc | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3583bc | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3583c0 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3583c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x3583cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x3583c4 | 53 |
| expr_107 | ExprNode | None (ram, 0x31a040, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3583c4 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3583c8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000135, 8) (register, 0x40a8, 8), (const, 0x58, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3583c8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3583c8 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x79, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3583c8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3583cc | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3583dc | 60 |
| expr_121 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x250, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3583dc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3583dc | 62 |
| expr_125 | ExprNode | (unique, 0x1000013d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3583dc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3583e0 | 64 |
| expr_129 | ExprNode | None (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3583e0 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x84, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3583e4 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3583f0 | 67 |
| expr_135 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3583f0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3583f0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000065, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x3583f0 | 70 |
| expr_141 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000dd, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3583f8 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x68, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3583f8 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x358400 | 73 |
| expr_147 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x248, 8) | — | — |
| stmt_148 | StmtNode | load | 0x358400 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x358400 | 75 |
| expr_151 | ExprNode | (unique, 0x1000014d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x358400 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8) | — | — |
| stmt_154 | StmtNode | call | 0x358404 | 77 |
| expr_155 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x358404 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x358404 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x35840c | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x35840c | 81 |
| expr_163 | ExprNode | None (ram, 0x35843c, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | call | 0x35841c | 82 |
| expr_165 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x35841c | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaa, 4) | — | — |
| stmt_168 | StmtNode | store | 0x358420 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000165, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x358420 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xac, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x358420 | 86 |
| expr_173 | ExprNode | (unique, 0x10000165, 8) (unique, 0x22800, 8) | — | — |
| stmt_174 | StmtNode | store | 0x358424 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (register, 0x4010, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x358424 | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xae, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x358424 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x358424 | 90 |
| expr_181 | ExprNode | (unique, 0x1000016d, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | load | 0x358428 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35842c | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x35842c | 93 |
| expr_187 | ExprNode | None (ram, 0x35845c, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x358430 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x358434 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000175, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x358434 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x358434 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x358434 | 98 |
| expr_197 | ExprNode | (unique, 0x10000175, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x358438 | 99 |
| expr_199 | ExprNode | None (ram, 0x35845c, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x358448 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | call | 0x35844c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_204 | StmtNode | assignment | 0x35844c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35844c | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x358454 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x358458 | 105 |
| expr_211 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x358458 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x10a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x358458 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x4000, 4), (const, 0x10a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x358458 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35845c | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x35845c | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_222 | StmtNode | store | 0x358460 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x358460 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x358460 | 113 |
| expr_227 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x358460 | 114 |
| expr_229 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (register, 0x40b8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x358460 | 115 |
| expr_231 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x358460 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000185, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x358464 | 117 |
| expr_235 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x358464 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x358464 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x358464 | 120 |
| expr_241 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000ed, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x358464 | 121 |
| expr_243 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x3b500, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x358464 | 122 |
| expr_245 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | return | 0x358480 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x358480 | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35834c | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x35834c | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x35834c | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x35837c | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 4 | 0x35837c | (unique, 0x22800, 8) = ptradd((unique, 0x1000004d, 8), (register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000004d, 8), (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 5 | 0x358380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x358380 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x358380 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 8 | 0x358380 | (unique, 0x100000cd, 8) = ptradd((unique, 0x10000055, 8), (register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000055, 8), (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 9 | 0x358380 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 10 | 0x358384 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x358384 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x358384 | (unique, 0x10000105, 8) = (unique, 0x100000fd, 8) + (register, 0x40b8, 8) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (register, 0x40b8, 8) | exact |
| 13 | 0x358384 | (unique, 0x100000fd, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000085, 8) | inferred |
| 14 | 0x358384 | (unique, 0xe300, 8) = cast((unique, 0x10000105, 8)) | (unique, 0xe300, 8) | (unique, 0x10000105, 8) | inferred |
| 15 | 0x358388 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x358388 | if ((unique, 0x31600, 1)) goto (ram, 0x3583e4, 1) |  | (ram, 0x3583e4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x35838c | (unique, 0x1000010d, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x1000010d, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 18 | 0x35838c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x35838c | (unique, 0xc000, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010d, 8) | inferred |
| 20 | 0x358390 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x358390 | if ((unique, 0x31500, 1)) goto (ram, 0x3583bc, 1) |  | (ram, 0x3583bc, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x358394 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x358398 | (unique, 0xab00, 8) = int_zext((register, 0x40d0, 4)) | (unique, 0xab00, 8) | (register, 0x40d0, 4) | inferred |
| 24 | 0x358398 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 25 | 0x358398 | (unique, 0x22800, 8) = (register, 0x40a8, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40a8, 8), (unique, 0xb900, 8) | exact |
| 26 | 0x358398 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 27 | 0x358398 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 28 | 0x358398 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 29 | 0x35839c | (unique, 0x10000115, 8) = (unique, 0x22800, 8) + (const, 0x10, 8) | (unique, 0x10000115, 8) | (unique, 0x22800, 8), (const, 0x10, 8) | exact |
| 30 | 0x35839c | (unique, 0x1000011d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000011d, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 31 | 0x35839c | (register, 0x40d8, 8) = cast((unique, 0x10000115, 8)) | (register, 0x40d8, 8) | (unique, 0x10000115, 8) | inferred |
| 32 | 0x35839c | (register, 0x4000, 8) = cast((unique, 0x1000011d, 8)) | (register, 0x4000, 8) | (unique, 0x1000011d, 8) | inferred |
| 33 | 0x3583a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3583a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3583b0, 1) |  | (ram, 0x3583b0, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3583a4 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3583a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 37 | 0x3583a8 | *((register, 0x40d8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 8) | exact |
| 38 | 0x3583a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 39 | 0x3583ac | (unique, 0x10000125, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x10000125, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 40 | 0x3583ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x3583ac | (unique, 0xc000, 8) = cast((unique, 0x10000125, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8) | inferred |
| 42 | 0x3583b0 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 43 | 0x3583b0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x3583b0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 45 | 0x3583b4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 46 | 0x3583b8 | if ((register, 0x105, 1)) goto (ram, 0x358398, 1) |  | (ram, 0x358398, 1), (register, 0x105, 1) | inferred |
| 47 | 0x3583bc | (unique, 0x1000012d, 8) = (register, 0x40a8, 8) + (const, 0x58, 8) | (unique, 0x1000012d, 8) | (register, 0x40a8, 8), (const, 0x58, 8) | exact |
| 48 | 0x3583bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x3583bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x3583bc | (unique, 0xc200, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8) | inferred |
| 51 | 0x3583c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3583c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3583cc, 1) |  | (ram, 0x3583cc, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x3583c4 | (ram, 0x31a040, 8)((register, 0x4000, 8)) |  | (ram, 0x31a040, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x3583c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 55 | 0x3583c8 | (unique, 0x10000135, 8) = (register, 0x40a8, 8) + (const, 0x58, 8) | (unique, 0x10000135, 8) | (register, 0x40a8, 8), (const, 0x58, 8) | exact |
| 56 | 0x3583c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 57 | 0x3583c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x79, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x79, 4) | inferred |
| 58 | 0x3583c8 | (unique, 0xc200, 8) = cast((unique, 0x10000135, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8) | inferred |
| 59 | 0x3583cc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 60 | 0x3583dc | (unique, 0x10000145, 8) = (unique, 0x1000013d, 8) + (const, 0x250, 8) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x250, 8) | exact |
| 61 | 0x3583dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3583dc | (unique, 0x1000013d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000013d, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x3583dc | (unique, 0xc200, 8) = cast((unique, 0x10000145, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8) | inferred |
| 64 | 0x3583e0 | (register, 0x4040, 8)((register, 0x40a8, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 65 | 0x3583e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x84, 4) | inferred |
| 66 | 0x3583e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 67 | 0x3583f0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 68 | 0x3583f0 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 69 | 0x3583f0 | (unique, 0x100000dd, 8) = ptradd((unique, 0x10000065, 8), (register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000065, 8), (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 70 | 0x3583f0 | (register, 0x40c8, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0xc, 8)) | (register, 0x40c8, 8) | (unique, 0x100000dd, 8), (const, 0xc, 8) | inferred |
| 71 | 0x3583f8 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x68, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x68, 4) | exact |
| 72 | 0x3583f8 | (register, 0x40b0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b0, 8) | (unique, 0x22f00, 4) | inferred |
| 73 | 0x358400 | (unique, 0x10000155, 8) = (unique, 0x1000014d, 8) + (const, 0x248, 8) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x248, 8) | exact |
| 74 | 0x358400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x358400 | (unique, 0x1000014d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000014d, 8) | (ram, 0x99a358, 8) | inferred |
| 76 | 0x358400 | (unique, 0xc200, 8) = cast((unique, 0x10000155, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8) | inferred |
| 77 | 0x358404 | (unique, 0x1000015d, 8) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 78 | 0x358404 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa1, 4) | inferred |
| 79 | 0x358404 | (register, 0x4000, 8) = cast((unique, 0x1000015d, 8)) | (register, 0x4000, 8) | (unique, 0x1000015d, 8) | inferred |
| 80 | 0x35840c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x35840c | if ((unique, 0x31600, 1)) goto (ram, 0x35843c, 1) |  | (ram, 0x35843c, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x35841c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 83 | 0x35841c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaa, 4) | inferred |
| 84 | 0x358420 | *((register, 0x4000, 8)) = (unique, 0x10000165, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000165, 8) | exact |
| 85 | 0x358420 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xac, 4) | inferred |
| 86 | 0x358420 | (unique, 0x10000165, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000165, 8) | (unique, 0x22800, 8) | inferred |
| 87 | 0x358424 | *((unique, 0x1000016d, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (register, 0x4010, 4) | exact |
| 88 | 0x358424 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xae, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xae, 4) | inferred |
| 89 | 0x358424 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 90 | 0x358424 | (unique, 0x1000016d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000016d, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x358428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 92 | 0x35842c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x35842c | if ((unique, 0x31500, 1)) goto (ram, 0x35845c, 1) |  | (ram, 0x35845c, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x358430 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 95 | 0x358434 | *((unique, 0xc200, 8)) = (unique, 0x10000175, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000175, 8) | exact |
| 96 | 0x358434 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 97 | 0x358434 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 98 | 0x358434 | (unique, 0x10000175, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000175, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x358438 | branch((ram, 0x35845c, 1)) |  | (ram, 0x35845c, 1) | inferred |
| 100 | 0x358448 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x35844c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40b0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b0, 8) | inferred |
| 102 | 0x35844c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | inferred |
| 103 | 0x35844c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xff, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xff, 4) | inferred |
| 104 | 0x358454 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 105 | 0x358458 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x358458 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10a, 4) | inferred |
| 107 | 0x358458 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x4000, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4), (const, 0x10a, 4) | inferred |
| 108 | 0x358458 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10a, 4) | inferred |
| 109 | 0x35845c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x35845c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 111 | 0x358460 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 112 | 0x358460 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcd, 4) | inferred |
| 113 | 0x358460 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x358460 | (unique, 0x10000185, 8) = (unique, 0x1000017d, 8) + (register, 0x40b8, 8) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (register, 0x40b8, 8) | exact |
| 115 | 0x358460 | (unique, 0x1000017d, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000bd, 8) | inferred |
| 116 | 0x358460 | (unique, 0xe300, 8) = cast((unique, 0x10000185, 8)) | (unique, 0xe300, 8) | (unique, 0x10000185, 8) | inferred |
| 117 | 0x358464 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x358464 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x358464 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 120 | 0x358464 | (unique, 0x3b500, 8) = phi((unique, 0x100000ed, 8), (unique, 0x100000f5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000ed, 8), (unique, 0x100000f5, 8) | inferred |
| 121 | 0x358464 | (unique, 0x100000ed, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000ed, 8) | (unique, 0x3b500, 8) | inferred |
| 122 | 0x358464 | (unique, 0x100000f5, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x358480 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x358480 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x35834c\n0x358388"]
    BB1["Block 1\n0x35838c\n0x358390"]
    BB2["Block 2\n0x358394\n0x358394"]
    BB3["Block 3\n0x358398\n0x3583a0"]
    BB4["Block 4\n0x3583a4\n0x3583ac"]
    BB5["Block 5\n0x3583b0\n0x3583b8"]
    BB6["Block 6\n0x3583bc\n0x3583c0"]
    BB7["Block 7\n0x3583c4\n0x3583c8"]
    BB8["Block 8\n0x3583cc\n0x3583e0"]
    BB9["Block 9\n0x3583e4\n0x35840c"]
    BB10["Block 10\n0x35843c\n0x358458"]
    BB11["Block 11\n0x358410\n0x35842c"]
    BB12["Block 12\n0x358430\n0x358438"]
    BB13["Block 13\n0x35845c\n0x358464"]
    BB14["Block 14\n0x358464\n0x358464"]
    BB15["Block 15\n0x358464\n0x358480"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35834c | 0x358388 | 0 | 2 |
| 1 | 0x35838c | 0x358390 | 1 | 2 |
| 2 | 0x358394 | 0x358394 | 1 | 1 |
| 3 | 0x358398 | 0x3583a0 | 2 | 2 |
| 4 | 0x3583a4 | 0x3583ac | 1 | 1 |
| 5 | 0x3583b0 | 0x3583b8 | 2 | 2 |
| 6 | 0x3583bc | 0x3583c0 | 2 | 2 |
| 7 | 0x3583c4 | 0x3583c8 | 1 | 1 |
| 8 | 0x3583cc | 0x3583e0 | 2 | 1 |
| 9 | 0x3583e4 | 0x35840c | 2 | 2 |
| 10 | 0x35843c | 0x358458 | 1 | 1 |
| 11 | 0x358410 | 0x35842c | 1 | 2 |
| 12 | 0x358430 | 0x358438 | 1 | 1 |
| 13 | 0x35845c | 0x358464 | 3 | 2 |
| 14 | 0x358464 | 0x358464 | 1 | 1 |
| 15 | 0x358464 | 0x358480 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x35834c\n0x35838b"]
    BB1["Block 1\n0x35838c\n0x358393"]
    BB2["Block 2\n0x358394\n0x358397"]
    BB3["Block 3\n0x358398\n0x3583a3"]
    BB4["Block 4\n0x3583a4\n0x3583af"]
    BB5["Block 5\n0x3583b0\n0x3583bb"]
    BB6["Block 6\n0x3583bc\n0x3583c3"]
    BB7["Block 7\n0x3583c4\n0x3583cb"]
    BB8["Block 8\n0x3583cc\n0x3583e3"]
    BB9["Block 9\n0x3583e4\n0x35840f"]
    BB10["Block 10\n0x358410\n0x35842f"]
    BB11["Block 11\n0x358430\n0x35843b"]
    BB12["Block 12\n0x35843c\n0x35845b"]
    BB13["Block 13\n0x35845c\n0x358483"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35834c | 0x35838b | 16 |
| 1 | 0x35838c | 0x358393 | 2 |
| 2 | 0x358394 | 0x358397 | 1 |
| 3 | 0x358398 | 0x3583a3 | 3 |
| 4 | 0x3583a4 | 0x3583af | 3 |
| 5 | 0x3583b0 | 0x3583bb | 3 |
| 6 | 0x3583bc | 0x3583c3 | 2 |
| 7 | 0x3583c4 | 0x3583cb | 2 |
| 8 | 0x3583cc | 0x3583e3 | 6 |
| 9 | 0x3583e4 | 0x35840f | 11 |
| 10 | 0x358410 | 0x35842f | 8 |
| 11 | 0x358430 | 0x35843b | 3 |
| 12 | 0x35843c | 0x35845b | 8 |
| 13 | 0x35845c | 0x358483 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | platformID | RwPlatformID |
| parameter | numTextures | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| call_arg | callee: (ram, 0x31a040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialCreateMultiTexture["RpMaterialCreateMultiTexture"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMaterialCreateMultiTexture -->|"call"| RwTextureDestroy_callee
    RpMTEffectDestroy_callee["RpMTEffectDestroy"]
    RpMaterialCreateMultiTexture -->|"call"| RpMTEffectDestroy_callee
    None_callee[""]
    RpMaterialCreateMultiTexture --->|"indirect"| None_callee
    None_callee[""]
    RpMaterialCreateMultiTexture --->|"indirect"| None_callee
    memset_callee["memset"]
    RpMaterialCreateMultiTexture -->|"call"| memset_callee
    _rwerror_callee["_rwerror"]
    RpMaterialCreateMultiTexture -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpMaterialCreateMultiTexture -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x3583a4` | No | Yes | RwTextureDestroy |
| `RpMTEffectDestroy` | `—` | `0x31a040` | `0x3583c4` | No | Yes | RpMTEffectDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3583e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358404` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35841c` | No | Yes | memset |
| `_rwerror` | `—` | `0x32c620` | `0x35844c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x358458` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c08` | — | — | INDIRECTION | No | Yes |
| `0x88bbb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RpMaterialCreateMultiTexture | — | WRITE | Yes | Yes |
