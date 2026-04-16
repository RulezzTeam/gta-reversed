# Function: `_rpMaterialListStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf32c` |
| **Signature** | `RpMaterialList * _rpMaterialListStreamRead(RwStream * stream, RpMaterialList * matList)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 212 |
| **Body Range** | `0x3bf32c` .. `0x3bf67b` |

## Function Metadata

**Comment:**

bamatlst.cpp:496
DWARF DIE: 1bb682
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf32c
 * Signature: RpMaterialList * _rpMaterialListStreamRead(RwStream * stream, RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpMaterialStreamRead @ 0x31bdf0 | (global)
 * CALLEE: _rpMaterialListAppendMaterial @ 0x3bef40 | (global)
 * CALLEE: RpMaterialDestroy @ 0x32d4b0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 * TYPE: RwInt32 * | RwInt32
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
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
 * TYPE: RpMaterialList * | RpMaterialList
 */

/* bamatlst.cpp:496
   DWARF DIE: 1bb682
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterialList * _rpMaterialListStreamRead(RwStream *stream,RpMaterialList *matList)

{
  uint uVar1;
  RwBool RVar2;
  RwStream *pRVar3;
  RpMaterial **ppRVar4;
  RwInt32 *ints;
  long lVar5;
  ulong uVar6;
  RpMaterial *material;
  RpMaterial **ppRVar7;
  RwUInt32 local_5c;
  RwUInt32 RStack_58;
  uint local_54;
  RwError local_48;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwInt32 len@[???]
                       Unresolved local var: RwInt32 * matindex@[???]
                       Unresolved local var: RwInt32 i@[???] */
  RVar2 = RwStreamFindChunk(stream,1,&RStack_58,&local_5c);
  if (RVar2 == 0) {
    return (RpMaterialList *)0x0;
  }
  if (0x800 < local_5c - 0x34000 >> 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_48.pluginID = 0;
    local_48.errorCode = _rwerror(-0x7ffffffc);
    RwErrorSet(&local_48);
    return (RpMaterialList *)0x0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwBool status@[???] */
  pRVar3 = RwStreamReadInt32(stream,(RwInt32 *)&local_54,4);
  uVar1 = local_54;
  if (pRVar3 == (RwStream *)0x0) {
    return (RpMaterialList *)0x0;
  }
  matList->materials = (RpMaterial **)0x0;
  matList->numMaterials = 0;
  matList->space = 0;
  if (local_54 == 0) {
    return matList;
  }
                    /* Begin: inline RpMaterialList * _rpMaterialListSetSize(RpMaterialList *
                       matList, RwInt32 size) */
  if ((int)local_54 < 1) {
LAB_003bf3d8:
    ints = (RwInt32 *)
           (**(code **)((long)RwEngineInstance + 0x248))
                     (-(ulong)(local_54 >> 0x1f) & 0xfffffffc00000000 | (ulong)local_54 << 2);
    pRVar3 = RwStreamReadInt32(stream,ints,local_54 << 2);
    if (pRVar3 != (RwStream *)0x0) {
      if (0 < (int)local_54) {
        lVar5 = 0;
        do {
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: RpMaterial * material@[???] */
          if (ints[lVar5] < 0) {
            RVar2 = RwStreamFindChunk(stream,7,(RwUInt32 *)0x0,&local_5c);
            if (RVar2 == 0) {
              (**(code **)((long)RwEngineInstance + 0x250))(ints);
                    /* Begin: inline RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList *
                       matList)
                       Unresolved local var: RpMaterial * * materialArray@[???] */
              ppRVar4 = matList->materials;
              if (ppRVar4 == (RpMaterial **)0x0) goto LAB_003bf578;
                    /* Begin: lexical_block_0_3_1_0
                       Unresolved local var: RwInt32 materialCount@[???]
                       Unresolved local var: RwInt32 nI@[???] */
              uVar6 = (ulong)(uint)matList->numMaterials;
              ppRVar7 = ppRVar4;
              if (0 < matList->numMaterials) {
                do {
                  RpMaterialDestroy(*ppRVar7);
                  uVar6 = uVar6 - 1;
                  *ppRVar7 = (RpMaterial *)0x0;
                  ppRVar7 = ppRVar7 + 1;
                } while (uVar6 != 0);
              }
              goto LAB_003bf568;
            }
            if (0x800 < local_5c - 0x34000 >> 2) {
                    /* Begin: lexical_block_0_3_3
                       Unresolved local var: RwError _rwErrorCode@[???] */
              local_48.pluginID = 0;
              local_48.errorCode = _rwerror(-0x7ffffffc);
              RwErrorSet(&local_48);
              (**(code **)((long)RwEngineInstance + 0x250))(ints);
                    /* Begin: inline RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList *
                       matList)
                       Unresolved local var: RpMaterial * * materialArray@[???] */
              ppRVar4 = matList->materials;
              if (ppRVar4 == (RpMaterial **)0x0) goto LAB_003bf578;
                    /* Begin: lexical_block_0_3_4_0
                       Unresolved local var: RwInt32 materialCount@[???]
                       Unresolved local var: RwInt32 nI@[???] */
              uVar6 = (ulong)(uint)matList->numMaterials;
              ppRVar7 = ppRVar4;
              if (0 < matList->numMaterials) {
                do {
                  RpMaterialDestroy(*ppRVar7);
                  uVar6 = uVar6 - 1;
                  *ppRVar7 = (RpMaterial *)0x0;
                  ppRVar7 = ppRVar7 + 1;
                } while (uVar6 != 0);
              }
              goto LAB_003bf568;
            }
            material = RpMaterialStreamRead(stream);
            if (material == (RpMaterial *)0x0) {
              (**(code **)((long)RwEngineInstance + 0x250))(ints);
                    /* Begin: inline RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList *
                       matList)
                       Unresolved local var: RpMaterial * * materialArray@[???] */
              ppRVar4 = matList->materials;
              if (ppRVar4 == (RpMaterial **)0x0) goto LAB_003bf578;
                    /* Begin: lexical_block_0_3_2_0
                       Unresolved local var: RwInt32 materialCount@[???]
                       Unresolved local var: RwInt32 nI@[???] */
              uVar6 = (ulong)(uint)matList->numMaterials;
              ppRVar7 = ppRVar4;
              if (0 < matList->numMaterials) {
                do {
                  RpMaterialDestroy(*ppRVar7);
                  uVar6 = uVar6 - 1;
                  *ppRVar7 = (RpMaterial *)0x0;
                  ppRVar7 = ppRVar7 + 1;
                } while (uVar6 != 0);
              }
              goto LAB_003bf568;
            }
          }
          else {
                    /* Begin: inline RpMaterial * _rpMaterialListGetMaterial(RpMaterialList *
                       matList, RwInt32 matIndex) */
            material = matList->materials[ints[lVar5]];
            material->refCount = material->refCount + 1;
          }
          _rpMaterialListAppendMaterial(matList,material);
          RpMaterialDestroy(material);
          lVar5 = lVar5 + 1;
        } while (lVar5 < (int)local_54);
      }
      (**(code **)((long)RwEngineInstance + 0x250))(ints);
      return matList;
    }
    (**(code **)((long)RwEngineInstance + 0x250))(ints);
                    /* Begin: inline RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList *
                       matList)
                       Unresolved local var: RpMaterial * * materialArray@[???] */
    ppRVar4 = matList->materials;
    if (ppRVar4 == (RpMaterial **)0x0) goto LAB_003bf578;
                    /* Begin: lexical_block_0_4_0
                       Unresolved local var: RwInt32 materialCount@[???]
                       Unresolved local var: RwInt32 nI@[???] */
    uVar6 = (ulong)(uint)matList->numMaterials;
    ppRVar7 = ppRVar4;
    if (0 < matList->numMaterials) {
      do {
        RpMaterialDestroy(*ppRVar7);
        uVar6 = uVar6 - 1;
        *ppRVar7 = (RpMaterial *)0x0;
        ppRVar7 = ppRVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  else {
    lVar5 = (long)(int)local_54;
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: size_t memSize@[???]
                       Unresolved local var: RpMaterial * * materials@[???] */
    ppRVar4 = (RpMaterial **)(**(code **)((long)RwEngineInstance + 0x248))(lVar5 << 3);
    if (ppRVar4 != (RpMaterial **)0x0) {
      matList->materials = ppRVar4;
      matList->space = uVar1;
      goto LAB_003bf3d8;
    }
                    /* Begin: lexical_block_0_1_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_48.pluginID = 0;
    local_48.errorCode = _rwerror(-0x7fffffed,lVar5 << 3);
    RwErrorSet(&local_48);
                    /* Begin: inline RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList *
                       matList)
                       Unresolved local var: RpMaterial * * materialArray@[???] */
    ppRVar4 = matList->materials;
    if (ppRVar4 == (RpMaterial **)0x0) goto LAB_003bf578;
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: RwInt32 materialCount@[???]
                       Unresolved local var: RwInt32 nI@[???] */
    uVar6 = (ulong)(uint)matList->numMaterials;
    ppRVar7 = ppRVar4;
    if (0 < matList->numMaterials) {
      do {
        RpMaterialDestroy(*ppRVar7);
        uVar6 = uVar6 - 1;
        *ppRVar7 = (RpMaterial *)0x0;
        ppRVar7 = ppRVar7 + 1;
      } while (uVar6 != 0);
    }
  }
LAB_003bf568:
  (**(code **)((long)RwEngineInstance + 0x250))(ppRVar4);
  matList->materials = (RpMaterial **)0x0;
LAB_003bf578:
  matList->numMaterials = 0;
  matList->space = 0;
  return (RpMaterialList *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bf354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bf35c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 3 | `0x3bf35c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3bf35c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3bf35c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bf35c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bf35c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bf360` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x3bf360` | **CBRANCH** | `` | `(ram, 0x3bf57c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3bf370` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x34000, 4)` | Integer subtraction |
| 11 | `0x3bf374` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3bf37c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 13 | `0x3bf37c` | **CBRANCH** | `` | `(ram, 0x3bf4b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3bf380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3bf38c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002fa, 8), (...` | Direct function call |
| 16 | `0x3bf38c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3bf38c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3bf38c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3bf38c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3bf38c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3bf38c` | **COPY** | `(unique, 0x100002a6, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 22 | `0x3bf38c` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x3bf390` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x3bf390` | **CBRANCH** | `` | `(ram, 0x3bf57c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3bf394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x3bf394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x3bf394` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bf394` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3bf394` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3bf394` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3bf394` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3bf394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x3bf398` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(stack, 0xffffffffffffffac, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3bf39c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x3bf39c` | **CBRANCH** | `` | `(ram, 0x3bf580, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3bf3a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000302, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 37 | `0x3bf3a4` | **CBRANCH** | `` | `(ram, 0x3bf3d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3bf3a4` | **CAST** | `(unique, 0x10000302, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 39 | `0x3bf3b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000306, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x3bf3b0` | **CAST** | `(unique, 0x10000306, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 41 | `0x3bf3b4` | **INT_LEFT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 42 | `0x3bf3c0` | **INT_ADD** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x248, 8)` | Integer addition |
| 43 | `0x3bf3c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x3bf3c0` | **CAST** | `(unique, 0x1000030a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 45 | `0x3bf3c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000312, 8)` | Type cast without changing bit representation |
| 46 | `0x3bf3c4` | **CALLIND** | `(unique, 0x1000031a, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x3bf3c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3bf3c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3bf3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3bf3c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3bf3c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3bf3c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000031a, 8)` | Type cast without changing bit representation |
| 53 | `0x3bf3c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x3bf3c8` | **CBRANCH** | `` | `(ram, 0x3bf51c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3bf3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (register, 0x4000, 8)` | Store value to memory address |
| 56 | `0x3bf3cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3bf3cc` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3bf3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002a6, 4)` | Store value to memory address |
| 59 | `0x3bf3d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3bf3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3bf3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3bf3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3bf3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3bf3d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3bf3d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3bf3e0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Left bit shift |
| 67 | `0x3bf3e0` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000010a, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x3bf3e0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 69 | `0x3bf3e0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 70 | `0x3bf3e0` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 71 | `0x3bf3e0` | **INT_RIGHT** | `(unique, 0x1000010a, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 72 | `0x3bf3e8` | **INT_ADD** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0x248, 8)` | Integer addition |
| 73 | `0x3bf3e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x3bf3e8` | **CAST** | `(unique, 0x10000322, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 75 | `0x3bf3e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 76 | `0x3bf3ec` | **CALLIND** | `(unique, 0x10000332, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x3bf3ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3bf3ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3bf3ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3bf3ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3bf3ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3bf3ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 83 | `0x3bf400` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2, 4)` | Left bit shift |
| 84 | `0x3bf404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 85 | `0x3bf404` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3bf404` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3bf404` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3bf404` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3bf404` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3bf408` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x3bf408` | **CBRANCH** | `` | `(ram, 0x3bf4d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3bf414` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000033a, 4)` | Signed integer less-than (<) |
| 93 | `0x3bf414` | **CBRANCH** | `` | `(ram, 0x3bf4a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3bf414` | **CAST** | `(unique, 0x1000033a, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 95 | `0x3bf41c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x3bf424` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x3bf424` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x3bf424` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3bf424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3bf424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3bf424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3bf424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3bf424` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3bf424` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3bf428` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4d100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 106 | `0x3bf428` | **CBRANCH** | `` | `(ram, 0x3bf444, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3bf42c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 108 | `0x3bf42c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3bf430` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x3bf430` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3bf434` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x3bf434` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3bf438` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 114 | `0x3bf43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 115 | `0x3bf43c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3bf43c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3bf440` | **BRANCH** | `` | `(ram, 0x3bf480, 1)` | Unconditional jump to target address |
| 118 | `0x3bf448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3bf454` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x7, 4), (const, 0...` | Direct function call |
| 120 | `0x3bf454` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3bf454` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3bf454` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3bf454` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3bf454` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3bf458` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x3bf458` | **CBRANCH** | `` | `(ram, 0x3bf5a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3bf460` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x34000, 4)` | Integer subtraction |
| 128 | `0x3bf464` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x3bf46c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 130 | `0x3bf46c` | **CBRANCH** | `` | `(ram, 0x3bf5e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3bf474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bdf0, 8), (register, 0x4000, 8)` | Direct function call |
| 132 | `0x3bf474` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3bf474` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3bf474` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3bf474` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3bf474` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3bf47c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x3bf47c` | **CBRANCH** | `` | `(ram, 0x3bf63c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3bf480` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3bf480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3bf480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3bf480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3bf480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3bf480` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3bf488` | **CALL** | `` | `(ram, 0x3bef40, 8), (register, 0x4008, 8), (register, 0x40b0, 8)` | Direct function call |
| 146 | `0x3bf488` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3bf488` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3bf488` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3bf488` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3bf488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3bf490` | **CALL** | `` | `(ram, 0x32d4b0, 8), (register, 0x40b0, 8)` | Direct function call |
| 152 | `0x3bf490` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3bf490` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3bf490` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3bf490` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3bf490` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3bf494` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000037a, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x3bf494` | **CAST** | `(unique, 0x1000037a, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 159 | `0x3bf498` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 160 | `0x3bf4a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 161 | `0x3bf4a0` | **CBRANCH** | `` | `(ram, 0x3bf424, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3bf4a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3bf4ac` | **INT_ADD** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x250, 8)` | Integer addition |
| 164 | `0x3bf4ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x3bf4ac` | **CAST** | `(unique, 0x1000037e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 166 | `0x3bf4ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 167 | `0x3bf4b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 168 | `0x3bf4b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3bf4c0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x3bf4c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 171 | `0x3bf4c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3bf4c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3bf4cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3bf4d0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 175 | `0x3bf4d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3bf4d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3bf4d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3bf4e0` | **INT_ADD** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0x250, 8)` | Integer addition |
| 179 | `0x3bf4e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x3bf4e0` | **CAST** | `(unique, 0x1000038e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 181 | `0x3bf4e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000396, 8)` | Type cast without changing bit representation |
| 182 | `0x3bf4e4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 183 | `0x3bf4e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3bf4e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3bf4e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3bf4e8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 187 | `0x3bf4e8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3bf4ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x3bf4ec` | **CBRANCH** | `` | `(ram, 0x3bf578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3bf4f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x3bf4f0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x1000039e, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x3bf4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3bf4f0` | **CAST** | `(unique, 0x1000039e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 194 | `0x3bf4f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 195 | `0x3bf4f8` | **CBRANCH** | `` | `(ram, 0x3bf514, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3bf4f8` | **COPY** | `(unique, 0x100002e2, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 197 | `0x3bf500` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 198 | `0x3bf500` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3bf500` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100002da, 8), (unique, 0x100002e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3bf500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3bf500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3bf500` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3bf504` | **CALL** | `` | `(ram, 0x32d4b0, 8), (register, 0x4000, 8)` | Direct function call |
| 204 | `0x3bf504` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3bf504` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3bf504` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3bf508` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 208 | `0x3bf50c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 209 | `0x3bf50c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3bf50c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3bf510` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x3bf510` | **CBRANCH** | `` | `(ram, 0x3bf500, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3bf510` | **COPY** | `(unique, 0x100002da, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 214 | `0x3bf524` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x3bf528` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8)` | Direct function call |
| 216 | `0x3bf528` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3bf528` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3bf530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3bf534` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 220 | `0x3bf534` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3bf534` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3bf534` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3bf538` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 224 | `0x3bf538` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3bf53c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 226 | `0x3bf53c` | **CBRANCH** | `` | `(ram, 0x3bf578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x3bf540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x3bf540` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100003a2, 4)` | Zero-extend integer to a larger bit-width |
| 229 | `0x3bf540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3bf540` | **CAST** | `(unique, 0x100003a2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 231 | `0x3bf548` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 232 | `0x3bf548` | **CBRANCH** | `` | `(ram, 0x3bf564, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 233 | `0x3bf548` | **COPY** | `(unique, 0x100002f2, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 234 | `0x3bf550` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 235 | `0x3bf550` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3bf550` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100002ea, 8), (unique, 0x100002f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3bf550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3bf550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3bf550` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3bf554` | **CALL** | `` | `(ram, 0x32d4b0, 8), (register, 0x4000, 8)` | Direct function call |
| 241 | `0x3bf554` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3bf554` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3bf554` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3bf558` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 245 | `0x3bf55c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 246 | `0x3bf55c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3bf55c` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3bf560` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x3bf560` | **CBRANCH** | `` | `(ram, 0x3bf550, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3bf560` | **COPY** | `(unique, 0x100002ea, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 251 | `0x3bf568` | **INT_ADD** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x250, 8)` | Integer addition |
| 252 | `0x3bf568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x3bf568` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3bf568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3bf568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3bf568` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3bf568` | **CAST** | `(unique, 0x100003a6, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 258 | `0x3bf568` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 259 | `0x3bf570` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 260 | `0x3bf570` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3bf570` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3bf570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3bf574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 8)` | Store value to memory address |
| 264 | `0x3bf574` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3bf574` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3bf578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x3bf578` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3bf578` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3bf578` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3bf578` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3bf578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 4)` | Store value to memory address |
| 272 | `0x3bf580` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 273 | `0x3bf580` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 274 | `0x3bf580` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 275 | `0x3bf580` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 276 | `0x3bf580` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 277 | `0x3bf580` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 278 | `0x3bf580` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 279 | `0x3bf59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 280 | `0x3bf59c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 281 | `0x3bf59c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 282 | `0x3bf59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 283 | `0x3bf59c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 284 | `0x3bf59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 285 | `0x3bf59c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 286 | `0x3bf59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 287 | `0x3bf59c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 288 | `0x3bf59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 289 | `0x3bf59c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 290 | `0x3bf59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 291 | `0x3bf5a8` | **INT_ADD** | `(unique, 0x10000346, 8)` | `(unique, 0x1000033e, 8), (const, 0x250, 8)` | Integer addition |
| 292 | `0x3bf5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x3bf5a8` | **CAST** | `(unique, 0x1000033e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 294 | `0x3bf5a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 295 | `0x3bf5ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 296 | `0x3bf5ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3bf5ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3bf5ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3bf5b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 300 | `0x3bf5b0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3bf5b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 302 | `0x3bf5b4` | **CBRANCH** | `` | `(ram, 0x3bf578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 303 | `0x3bf5b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x3bf5b8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x1000034e, 4)` | Zero-extend integer to a larger bit-width |
| 305 | `0x3bf5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3bf5b8` | **CAST** | `(unique, 0x1000034e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 307 | `0x3bf5c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 308 | `0x3bf5c0` | **CBRANCH** | `` | `(ram, 0x3bf514, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 309 | `0x3bf5c0` | **COPY** | `(unique, 0x100002d2, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 310 | `0x3bf5c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 311 | `0x3bf5c8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3bf5c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100002ca, 8), (unique, 0x100002d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3bf5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3bf5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3bf5c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3bf5cc` | **CALL** | `` | `(ram, 0x32d4b0, 8), (register, 0x4000, 8)` | Direct function call |
| 317 | `0x3bf5cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3bf5cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3bf5cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3bf5d0` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 321 | `0x3bf5d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 322 | `0x3bf5d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3bf5d4` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3bf5d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 325 | `0x3bf5d8` | **CBRANCH** | `` | `(ram, 0x3bf5c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 326 | `0x3bf5d8` | **COPY** | `(unique, 0x100002ca, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 327 | `0x3bf5e8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 328 | `0x3bf5ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 329 | `0x3bf5ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3bf5ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3bf5f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3bf5f8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 333 | `0x3bf5f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3bf5f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3bf5f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3bf604` | **INT_ADD** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x250, 8)` | Integer addition |
| 337 | `0x3bf604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x3bf604` | **CAST** | `(unique, 0x10000352, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 339 | `0x3bf604` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000035a, 8)` | Type cast without changing bit representation |
| 340 | `0x3bf608` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 341 | `0x3bf608` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3bf608` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3bf608` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3bf60c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 345 | `0x3bf60c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3bf610` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 347 | `0x3bf610` | **CBRANCH** | `` | `(ram, 0x3bf578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 348 | `0x3bf614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 349 | `0x3bf614` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000362, 4)` | Zero-extend integer to a larger bit-width |
| 350 | `0x3bf614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3bf614` | **CAST** | `(unique, 0x10000362, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 352 | `0x3bf61c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 353 | `0x3bf61c` | **CBRANCH** | `` | `(ram, 0x3bf514, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 354 | `0x3bf61c` | **COPY** | `(unique, 0x100002c2, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 355 | `0x3bf624` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 356 | `0x3bf624` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3bf624` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100002ba, 8), (unique, 0x100002c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3bf624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3bf624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3bf624` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3bf628` | **CALL** | `` | `(ram, 0x32d4b0, 8), (register, 0x4000, 8)` | Direct function call |
| 362 | `0x3bf628` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3bf628` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3bf628` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3bf62c` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 366 | `0x3bf630` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 367 | `0x3bf630` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3bf630` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x3bf634` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 370 | `0x3bf634` | **CBRANCH** | `` | `(ram, 0x3bf624, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 371 | `0x3bf634` | **COPY** | `(unique, 0x100002ba, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 372 | `0x3bf644` | **INT_ADD** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x250, 8)` | Integer addition |
| 373 | `0x3bf644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x3bf644` | **CAST** | `(unique, 0x10000366, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 375 | `0x3bf644` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 376 | `0x3bf648` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 377 | `0x3bf648` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3bf648` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3bf648` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3bf64c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 381 | `0x3bf64c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3bf650` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 383 | `0x3bf650` | **CBRANCH** | `` | `(ram, 0x3bf578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 384 | `0x3bf654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x3bf654` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000376, 4)` | Zero-extend integer to a larger bit-width |
| 386 | `0x3bf654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x3bf654` | **CAST** | `(unique, 0x10000376, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 388 | `0x3bf65c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 389 | `0x3bf65c` | **CBRANCH** | `` | `(ram, 0x3bf514, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 390 | `0x3bf65c` | **COPY** | `(unique, 0x100002b2, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 391 | `0x3bf664` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 392 | `0x3bf664` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3bf664` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100002aa, 8), (unique, 0x100002b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3bf664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3bf664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3bf664` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3bf668` | **CALL** | `` | `(ram, 0x32d4b0, 8), (register, 0x4000, 8)` | Direct function call |
| 398 | `0x3bf668` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3bf668` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3bf668` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3bf66c` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 402 | `0x3bf670` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 403 | `0x3bf670` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3bf670` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x3bf674` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 406 | `0x3bf674` | **CBRANCH** | `` | `(ram, 0x3bf664, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 407 | `0x3bf674` | **COPY** | `(unique, 0x100002aa, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 242 | 1828 | 1586 |
| lVar5 | (register, 0x4048, 8) | ? | — | 121 | 122 | 1 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 242 | 2519 | 2277 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 193 | 1828 | 1635 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 499 | 1789 | 1290 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 499 | 1789 | 1290 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 481 | 1789 | 1308 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 458 | 1788 | 1330 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 458 | 1788 | 1330 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 440 | 1788 | 1348 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 381 | 1786 | 1405 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 381 | 1786 | 1405 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 363 | 1786 | 1423 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 540 | 1792 | 1252 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 540 | 1792 | 1252 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 522 | 1792 | 1270 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 596 | 1791 | 1195 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 596 | 1791 | 1195 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 578 | 1791 | 1213 |
| material | (register, 0x4000, 8) | ? | — | 345 | 1802 | 1457 |
| material | (register, 0x40b0, 8) | ? | — | 232 | 1802 | 1570 |
| material | (register, 0x40b0, 8) | ? | — | 214 | 2522 | 2308 |
| ppRVar7 | (unique, 0x100002aa, 8) | ? | — | 1798 | 2581 | 783 |
| ppRVar7 | (unique, 0x100002b2, 8) | ? | — | 1798 | 2582 | 784 |
| ppRVar7 | (unique, 0x100002ba, 8) | ? | — | 1800 | 2583 | 783 |
| ppRVar7 | (unique, 0x100002c2, 8) | ? | — | 1800 | 2584 | 784 |
| ppRVar7 | (unique, 0x100002ca, 8) | ? | — | 1801 | 2585 | 784 |
| ppRVar7 | (unique, 0x100002d2, 8) | ? | — | 1801 | 2586 | 785 |
| ppRVar7 | (unique, 0x100002da, 8) | ? | — | 1806 | 2587 | 781 |
| ppRVar7 | (unique, 0x100002e2, 8) | ? | — | 1806 | 2588 | 782 |
| ppRVar7 | (unique, 0x100002ea, 8) | ? | — | 1816 | 2589 | 773 |
| ppRVar7 | (unique, 0x100002f2, 8) | ? | — | 1816 | 2590 | 774 |
| ppRVar7 | (register, 0x40b0, 8) | ? | — | 496 | 2536 | 2040 |
| ppRVar7 | (register, 0x40b0, 8) | ? | — | 455 | 2540 | 2085 |
| ppRVar7 | (register, 0x40b0, 8) | ? | — | 378 | 2543 | 2165 |
| ppRVar7 | (register, 0x40b0, 8) | ? | — | 537 | 2527 | 1990 |
| ppRVar7 | (register, 0x40b8, 8) | ? | — | 593 | 2531 | 1938 |
| RVar2 | (register, 0x4000, 4) | ? | — | 52 | 53 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 315 | 316 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 90 | 91 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 174 | 175 | 1 |
| ppRVar4 | (register, 0x4000, 8) | ? | — | 131 | 2596 | 2465 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 398 | 1768 | 1370 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 358 | 2582 | 2224 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 435 | 2584 | 2149 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 476 | 2586 | 2110 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 517 | 2588 | 2071 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 573 | 2590 | 2017 |
| ints | (register, 0x4000, 8) | ? | — | 174 | 2599 | 2425 |
| uVar1 | (unique, 0x100002a6, 4) | ? | — | 136 | 2580 | 2444 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1954 | 1954 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1954 | 1957 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 104 | 2593 | 2489 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1958 | 1994 | 36 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 103 | 1994 | 1891 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 171 | 1963 | 1792 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1963 | 2600 | 637 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1966 | 1987 | 21 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1966 | 1973 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1973 | 1985 | 12 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1977 | 1985 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1977 | 1978 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1978 | 2610 | 632 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1913 | 1913 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 63 | 1916 | 1853 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1916 | 1953 | 37 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1917 | 1953 | 36 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1921 | 1953 | 32 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1921 | 1922 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1922 | 1946 | 24 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1925 | 1946 | 21 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 324 | 1932 | 1608 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1932 | 1944 | 12 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1936 | 1944 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1936 | 1937 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1937 | 1946 | 9 |
| stream | (register, 0x4000, 8) | ? | — | 52 | 345 | 293 |
| local_48 | (register, 0x4000, 4) | ? | — | 414 | 2093 | 1679 |
| local_48 | (register, 0x4000, 4) | ? | — | 560 | 2083 | 1523 |
| local_48 | (register, 0x4000, 4) | ? | — | 614 | 2079 | 1465 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2077 | 2077 | 0 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2077 | 2080 | 3 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2080 | 2117 | 37 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2081 | 2117 | 36 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2085 | 2117 | 32 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2085 | 2086 | 1 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2086 | 2110 | 24 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2089 | 2110 | 21 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2089 | 2096 | 7 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2096 | 2108 | 12 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2100 | 2108 | 8 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2100 | 2101 | 1 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2101 | 2110 | 9 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2079 | 2079 | 0 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2087 | 2114 | 27 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2088 | 2111 | 23 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2088 | 2114 | 26 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2083 | 2114 | 31 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2084 | 2113 | 29 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2084 | 2114 | 30 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2099 | 2114 | 15 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2099 | 2099 | 0 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2090 | 2114 | 24 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2091 | 2106 | 15 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2091 | 2114 | 23 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2093 | 2094 | 1 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2094 | 2114 | 20 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2095 | 2105 | 10 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2095 | 2114 | 19 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2097 | 2114 | 17 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2098 | 2103 | 5 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2098 | 2114 | 16 |
| matList | (register, 0x4008, 8) | ? | — | 232 | 2578 | 2346 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| matList | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| ppRVar4 | RpMaterial * * | (register, 0x4000, 8) |
| ints | RwInt32 * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40c0, 8) | 0x3bf424 | PTRADD@0x3bf424, INT_ADD@0x3bf498 |
| uVar6 | (register, 0x40a8, 8) | 0x3bf5c8 | INT_SUB@0x3bf5d0 |
| uVar6 | (register, 0x40a8, 8) | 0x3bf624 | INT_SUB@0x3bf62c |
| uVar6 | (register, 0x40a8, 8) | 0x3bf664 | INT_SUB@0x3bf66c |
| uVar6 | (register, 0x40a8, 8) | 0x3bf500 | INT_SUB@0x3bf508 |
| uVar6 | (register, 0x40a8, 8) | 0x3bf550 | INT_SUB@0x3bf558 |
| material | (register, 0x40b0, 8) | 0x3bf480 | CALL@0x3bf488, CALL@0x3bf490 |
| ppRVar7 | (register, 0x40b0, 8) | 0x3bf5c8 | LOAD@0x3bf5c8, PTRADD@0x3bf5d4, STORE@0x3bf5d4 |
| ppRVar7 | (register, 0x40b0, 8) | 0x3bf624 | LOAD@0x3bf624, PTRADD@0x3bf630, STORE@0x3bf630 |
| ppRVar7 | (register, 0x40b0, 8) | 0x3bf664 | LOAD@0x3bf664, PTRADD@0x3bf670, STORE@0x3bf670 |
| ppRVar7 | (register, 0x40b0, 8) | 0x3bf500 | LOAD@0x3bf500, PTRADD@0x3bf50c, STORE@0x3bf50c |
| ppRVar7 | (register, 0x40b8, 8) | 0x3bf550 | LOAD@0x3bf550, PTRADD@0x3bf55c, STORE@0x3bf55c |
| ppRVar4 | (register, 0x40a0, 8) | 0x3bf568 | CALLIND@0x3bf570 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bf3d8 | INT_ZEXT@0x3bf398, INT_RIGHT@0x3bf3e0, INDIRECT@0x3bf3ec |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bf424 | INDIRECT@0x3bf454, MULTIEQUAL@0x3bf480 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bf480 | INDIRECT@0x3bf488 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bf3d8 | INDIRECT@0x3bf3ec |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bf424 | INDIRECT@0x3bf454, MULTIEQUAL@0x3bf480 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3bf480 | INDIRECT@0x3bf488 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x3bf3d8 | INDIRECT@0x3bf3ec |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x3bf424 | INDIRECT@0x3bf454, MULTIEQUAL@0x3bf480 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x3bf480 | INDIRECT@0x3bf488 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x3bf500 | INDIRECT@0x3bf504 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x3bf550 | INDIRECT@0x3bf554 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x3bf568 | INDIRECT@0x3bf570 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x3bf5c8 | INDIRECT@0x3bf5cc |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x3bf624 | INDIRECT@0x3bf628 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | 0x3bf664 | INDIRECT@0x3bf668 |

### SSA Def-Use Graph

Nodes: 113 | Edges: 317

## Decompiler AST

Nodes: 855 | Edges: 854

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf32c | — |
| block_1 | BlockNode | B1 | 0x3bf57c | — |
| block_2 | BlockNode | B2 | 0x3bf364 | — |
| block_3 | BlockNode | B3 | 0x3bf4b8 | — |
| block_4 | BlockNode | B4 | 0x3bf380 | — |
| block_5 | BlockNode | B5 | 0x3bf57c | — |
| block_6 | BlockNode | B6 | 0x3bf394 | — |
| block_7 | BlockNode | B7 | 0x3bf580 | — |
| block_8 | BlockNode | B8 | 0x3bf3a0 | — |
| block_9 | BlockNode | B9 | 0x3bf3a8 | — |
| block_10 | BlockNode | B10 | 0x3bf3cc | — |
| block_11 | BlockNode | B11 | 0x3bf3d8 | — |
| block_12 | BlockNode | B12 | 0x3bf40c | — |
| block_13 | BlockNode | B13 | 0x3bf418 | — |
| block_14 | BlockNode | B14 | 0x3bf424 | — |
| block_15 | BlockNode | B15 | 0x3bf444 | — |
| block_16 | BlockNode | B16 | 0x3bf5a0 | — |
| block_17 | BlockNode | B17 | 0x3bf5b8 | — |
| block_18 | BlockNode | B18 | 0x3bf5c8 | — |
| block_19 | BlockNode | B19 | 0x3bf45c | — |
| block_20 | BlockNode | B20 | 0x3bf5e0 | — |
| block_21 | BlockNode | B21 | 0x3bf614 | — |
| block_22 | BlockNode | B22 | 0x3bf624 | — |
| block_23 | BlockNode | B23 | 0x3bf470 | — |
| block_24 | BlockNode | B24 | 0x3bf63c | — |
| block_25 | BlockNode | B25 | 0x3bf654 | — |
| block_26 | BlockNode | B26 | 0x3bf664 | — |
| block_27 | BlockNode | B27 | 0x3bf42c | — |
| block_28 | BlockNode | B28 | 0x3bf480 | — |
| block_29 | BlockNode | B29 | 0x3bf4a4 | — |
| block_30 | BlockNode | B30 | 0x3bf4d8 | — |
| block_31 | BlockNode | B31 | 0x3bf4f0 | — |
| block_32 | BlockNode | B32 | 0x3bf500 | — |
| block_33 | BlockNode | B33 | 0x3bf51c | — |
| block_34 | BlockNode | B34 | 0x3bf540 | — |
| block_35 | BlockNode | B35 | 0x3bf550 | — |
| block_36 | BlockNode | B36 | 0x3bf568 | — |
| block_37 | BlockNode | B37 | 0x3bf578 | — |
| stmt_0 | StmtNode | assignment | 0x3bf350 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bf354 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3bf35c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x3bf35c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bf35c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bf35c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bf35c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bf35c | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bf360 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3bf360 | 9 |
| expr_19 | ExprNode | None (ram, 0x3bf57c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bf370 | 10 |
| expr_21 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x34000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bf374 | 11 |
| expr_23 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bf37c | 12 |
| expr_25 | ExprNode | (unique, 0x1d00, 1) (const, 0x800, 4), (unique, 0x50c00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3bf37c | 13 |
| expr_27 | ExprNode | None (ram, 0x3bf4b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bf380 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3bf38c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x3bf38c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bf38c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x5a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bf38c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bf38c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bf38c | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bf38c | 21 |
| expr_43 | ExprNode | (unique, 0x100002a6, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bf38c | 22 |
| expr_45 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bf390 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3bf390 | 24 |
| expr_49 | ExprNode | None (ram, 0x3bf57c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | store | 0x3bf394 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3bf394 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bf394 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bf394 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bf394 | 29 |
| expr_59 | ExprNode | (unique, 0x10000192, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bf394 | 30 |
| expr_61 | ExprNode | (unique, 0x10000286, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bf394 | 31 |
| expr_63 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3bf394 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bf398 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 8) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bf39c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffac, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3bf39c | 35 |
| expr_71 | ExprNode | None (ram, 0x3bf580, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bf3a4 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000302, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3bf3a4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3bf3d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bf3a4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000302, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bf3b0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (unique, 0x10000306, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bf3b0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000306, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bf3b4 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bf3c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x248, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3bf3c0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bf3c0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000030a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bf3c0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000312, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3bf3c4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bf3c4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x82, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bf3c4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x82, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bf3c4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bf3c4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bf3c4 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bf3c4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (unique, 0x1000031a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bf3c8 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3bf3c8 | 54 |
| expr_109 | ExprNode | None (ram, 0x3bf51c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | store | 0x3bf3cc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bf3cc | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bf3cc | 57 |
| expr_115 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3bf3d0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002a6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bf3d0 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x88, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bf3d0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bf3d8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x3bf3d8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x3bf3d8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x3bf3d8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x3bf3d8 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bf3e0 | 66 |
| expr_133 | ExprNode | (unique, 0x67500, 8) (register, 0x40c0, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bf3e0 | 67 |
| expr_135 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000010a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bf3e0 | 68 |
| expr_137 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bf3e0 | 69 |
| expr_139 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bf3e0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bf3e0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000010a, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bf3e8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000322, 8), (const, 0x248, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3bf3e8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bf3e8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000322, 8) (ram, 0x99a358, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bf3e8 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032a, 8) | — | — |
| stmt_152 | StmtNode | call | 0x3bf3ec | 76 |
| expr_153 | ExprNode | (unique, 0x10000332, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bf3ec | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bf3ec | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bf3ec | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bf3ec | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bf3ec | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bf3ec | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (unique, 0x10000332, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bf400 | 83 |
| expr_167 | ExprNode | (unique, 0x4fd00, 4) (stack, 0xffffffffffffffac, 4), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | call | 0x3bf404 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x3bf404 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xae, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bf404 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xae, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bf404 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xae, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bf404 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xae, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bf404 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bf408 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3bf408 | 91 |
| expr_183 | ExprNode | None (ram, 0x3bf4d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bf414 | 92 |
| expr_185 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000033a, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x3bf414 | 93 |
| expr_187 | ExprNode | None (ram, 0x3bf4a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bf414 | 94 |
| expr_189 | ExprNode | (unique, 0x1000033a, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bf41c | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3bf424 | 96 |
| expr_193 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bf424 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bf424 | 98 |
| expr_197 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bf424 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x3bf424 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x3bf424 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x3bf424 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x3bf424 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bf424 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x4... | — | — |
| stmt_210 | StmtNode | assignment | 0x3bf428 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4d100, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3bf428 | 106 |
| expr_213 | ExprNode | None (ram, 0x3bf444, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | load | 0x3bf42c | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bf42c | 108 |
| expr_217 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3bf430 | 109 |
| expr_219 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bf430 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_222 | StmtNode | load | 0x3bf434 | 111 |
| expr_223 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bf434 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x24, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bf438 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_228 | StmtNode | store | 0x3bf43c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bf43c | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bf43c | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x24, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x3bf440 | 117 |
| expr_235 | ExprNode | None (ram, 0x3bf480, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bf448 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_238 | StmtNode | call | 0x3bf454 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x7,... | — | — |
| stmt_240 | StmtNode | assignment | 0x3bf454 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bf454 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x13b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bf454 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x13b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bf454 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x13b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bf454 | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bf458 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3bf458 | 126 |
| expr_253 | ExprNode | None (ram, 0x3bf5a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bf460 | 127 |
| expr_255 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x34000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bf464 | 128 |
| expr_257 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bf46c | 129 |
| expr_259 | ExprNode | (unique, 0x1d00, 1) (const, 0x800, 4), (unique, 0x50c00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x3bf46c | 130 |
| expr_261 | ExprNode | None (ram, 0x3bf5e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_262 | StmtNode | call | 0x3bf474 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x31bdf0, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bf474 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x159, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bf474 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x159, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bf474 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x159, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bf474 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x159, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bf474 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x159, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bf47c | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x3bf47c | 138 |
| expr_277 | ExprNode | None (ram, 0x3bf63c, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bf480 | 139 |
| expr_279 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bf480 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x3bf480 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x3bf480 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x3bf480 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x3bf480 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_290 | StmtNode | call | 0x3bf488 | 145 |
| expr_291 | ExprNode | None (ram, 0x3bef40, 8), (register, 0x4008, 8), (register, 0x40b0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3bf488 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bf488 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3bf488 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bf488 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3bf488 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe8, 4) | — | — |
| stmt_302 | StmtNode | call | 0x3bf490 | 151 |
| expr_303 | ExprNode | None (ram, 0x32d4b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bf490 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3bf490 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xeb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3bf490 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bf490 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3bf490 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xeb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3bf494 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x1000037a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bf494 | 158 |
| expr_317 | ExprNode | (unique, 0x1000037a, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3bf498 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3bf4a0 | 160 |
| expr_321 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x3bf4a0 | 161 |
| expr_323 | ExprNode | None (ram, 0x3bf424, 1), (unique, 0x2400, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bf4a4 | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3bf4ac | 163 |
| expr_327 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x250, 8) | — | — |
| stmt_328 | StmtNode | load | 0x3bf4ac | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bf4ac | 165 |
| expr_331 | ExprNode | (unique, 0x1000037e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bf4ac | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000386, 8) | — | — |
| stmt_334 | StmtNode | call | 0x3bf4b0 | 167 |
| expr_335 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3bf4b0 | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x108, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3bf4c0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x3bf4c4 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3bf4c4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x266, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3bf4c4 | 172 |
| expr_345 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x266, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3bf4cc | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_348 | StmtNode | call | 0x3bf4d0 | 174 |
| expr_349 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3bf4d0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x271, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bf4d0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0x271, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3bf4d0 | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x271, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3bf4e0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000396, 8) (unique, 0x1000038e, 8), (const, 0x250, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3bf4e0 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3bf4e0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000038e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3bf4e0 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000396, 8) | — | — |
| stmt_364 | StmtNode | call | 0x3bf4e4 | 182 |
| expr_365 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3bf4e4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x203, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bf4e4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x203, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bf4e4 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x203, 4) | — | — |
| stmt_372 | StmtNode | load | 0x3bf4e8 | 186 |
| expr_373 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bf4e8 | 187 |
| expr_375 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3bf4ec | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x3bf4ec | 189 |
| expr_379 | ExprNode | None (ram, 0x3bf578, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | load | 0x3bf4f0 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3bf4f0 | 191 |
| expr_383 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000039e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3bf4f0 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bf4f0 | 193 |
| expr_387 | ExprNode | (unique, 0x1000039e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3bf4f8 | 194 |
| expr_389 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x3bf4f8 | 195 |
| expr_391 | ExprNode | None (ram, 0x3bf514, 1), (unique, 0x2400, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3bf4f8 | 196 |
| expr_393 | ExprNode | (unique, 0x100002e2, 8) (register, 0x40a0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3bf500 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3bf500 | 198 |
| expr_397 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3bf500 | 199 |
| expr_399 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002da, 8), (unique, 0x100002e2, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bf500 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x3bf500 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x3bf500 | 202 |
| expr_405 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_406 | StmtNode | call | 0x3bf504 | 203 |
| expr_407 | ExprNode | None (ram, 0x32d4b0, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3bf504 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x21b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bf504 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x21b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3bf504 | 206 |
| expr_413 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bf508 | 207 |
| expr_415 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | store | 0x3bf50c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bf50c | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x221, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3bf50c | 210 |
| expr_421 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3bf510 | 211 |
| expr_423 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x3bf510 | 212 |
| expr_425 | ExprNode | None (ram, 0x3bf500, 1), (unique, 0x31400, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3bf510 | 213 |
| expr_427 | ExprNode | (unique, 0x100002da, 8) (register, 0x40b0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3bf524 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | call | 0x3bf528 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_432 | StmtNode | assignment | 0x3bf528 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x230, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3bf528 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x230, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3bf530 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_438 | StmtNode | call | 0x3bf534 | 219 |
| expr_439 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3bf534 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x23b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3bf534 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0x23b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3bf534 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23b, 4) | — | — |
| stmt_446 | StmtNode | load | 0x3bf538 | 223 |
| expr_447 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3bf538 | 224 |
| expr_449 | ExprNode | (unique, 0x10000202, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3bf53c | 225 |
| expr_451 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x3bf53c | 226 |
| expr_453 | ExprNode | None (ram, 0x3bf578, 1), (unique, 0x31600, 1) | — | — |
| stmt_454 | StmtNode | load | 0x3bf540 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3bf540 | 228 |
| expr_457 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003a2, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3bf540 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3bf540 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf350 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 1 | 0x3bf354 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 2 | 0x3bf35c | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 3 | 0x3bf35c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x34, 4) | inferred |
| 4 | 0x3bf35c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x34, 4) | inferred |
| 5 | 0x3bf35c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34, 4) | inferred |
| 6 | 0x3bf35c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x34, 4) | inferred |
| 7 | 0x3bf35c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 8 | 0x3bf360 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3bf360 | if ((unique, 0x31500, 1)) goto (ram, 0x3bf57c, 1) |  | (ram, 0x3bf57c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3bf370 | (unique, 0x79000, 4) = (stack, 0xffffffffffffffa4, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x34000, 4) | exact |
| 11 | 0x3bf374 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 12 | 0x3bf37c | (unique, 0x1d00, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (unique, 0x1d00, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 13 | 0x3bf37c | if ((unique, 0x1d00, 1)) goto (ram, 0x3bf4b8, 1) |  | (ram, 0x3bf4b8, 1), (unique, 0x1d00, 1) | inferred |
| 14 | 0x3bf380 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 15 | 0x3bf38c | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x100002fa, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x100002fa, 8),... | inferred |
| 16 | 0x3bf38c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x5a, 4) | inferred |
| 17 | 0x3bf38c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x5a, 4) | inferred |
| 18 | 0x3bf38c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5a, 4) | inferred |
| 19 | 0x3bf38c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4) | inferred |
| 20 | 0x3bf38c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 21 | 0x3bf38c | (unique, 0x100002a6, 4) = copy((stack, 0xffffffffffffffac, 4)) | (unique, 0x100002a6, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 22 | 0x3bf38c | (unique, 0x100002fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fa, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x3bf390 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3bf390 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf57c, 1) |  | (ram, 0x3bf57c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x3bf394 | *((unique, 0x10000192, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 8) | exact |
| 26 | 0x3bf394 | *((unique, 0x10000286, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 4) | exact |
| 27 | 0x3bf394 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 28 | 0x3bf394 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 29 | 0x3bf394 | (unique, 0x10000192, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3bf394 | (unique, 0x10000286, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000286, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3bf394 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1000028e, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 32 | 0x3bf394 | *((unique, 0x1000028e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4) | exact |
| 33 | 0x3bf398 | (register, 0x40c0, 8) = int_zext((stack, 0xffffffffffffffac, 4)) | (register, 0x40c0, 8) | (stack, 0xffffffffffffffac, 4) | inferred |
| 34 | 0x3bf39c | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffac, 4), (const, 0x0, 4) | inferred |
| 35 | 0x3bf39c | if ((unique, 0x31500, 1)) goto (ram, 0x3bf580, 1) |  | (ram, 0x3bf580, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x3bf3a4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000302, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000302, 4), (const, 0x1, 4) | inferred |
| 37 | 0x3bf3a4 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf3d8, 1) |  | (ram, 0x3bf3d8, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x3bf3a4 | (unique, 0x10000302, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x10000302, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 39 | 0x3bf3b0 | (register, 0x4048, 8) = int_sext((unique, 0x10000306, 4)) | (register, 0x4048, 8) | (unique, 0x10000306, 4) | inferred |
| 40 | 0x3bf3b0 | (unique, 0x10000306, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x10000306, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 41 | 0x3bf3b4 | (register, 0x40a8, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x40a8, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 42 | 0x3bf3c0 | (unique, 0x10000312, 8) = (unique, 0x1000030a, 8) + (const, 0x248, 8) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x248, 8) | exact |
| 43 | 0x3bf3c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x3bf3c0 | (unique, 0x1000030a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000030a, 8) | (ram, 0x99a358, 8) | inferred |
| 45 | 0x3bf3c0 | (unique, 0xc200, 8) = cast((unique, 0x10000312, 8)) | (unique, 0xc200, 8) | (unique, 0x10000312, 8) | inferred |
| 46 | 0x3bf3c4 | (unique, 0x1000031a, 8) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (unique, 0x1000031a, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 47 | 0x3bf3c4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x82, 4) | inferred |
| 48 | 0x3bf3c4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x82, 4) | inferred |
| 49 | 0x3bf3c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | inferred |
| 50 | 0x3bf3c4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x82, 4) | inferred |
| 51 | 0x3bf3c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x82, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x82, 4) | inferred |
| 52 | 0x3bf3c4 | (register, 0x4000, 8) = cast((unique, 0x1000031a, 8)) | (register, 0x4000, 8) | (unique, 0x1000031a, 8) | inferred |
| 53 | 0x3bf3c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3bf3c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf51c, 1) |  | (ram, 0x3bf51c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x3bf3cc | *((unique, 0x100001a2, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (register, 0x4000, 8) | exact |
| 56 | 0x3bf3cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 57 | 0x3bf3cc | (unique, 0x100001a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3bf3d0 | *((unique, 0xc000, 8)) = (unique, 0x100002a6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002a6, 4) | exact |
| 59 | 0x3bf3d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x88, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x88, 4) | inferred |
| 60 | 0x3bf3d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 61 | 0x3bf3d8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 62 | 0x3bf3d8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 63 | 0x3bf3d8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 64 | 0x3bf3d8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 65 | 0x3bf3d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 66 | 0x3bf3e0 | (unique, 0x67500, 8) = int_left((register, 0x40c0, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 67 | 0x3bf3e0 | (unique, 0x67600, 8) = int_zext((unique, 0x1000010a, 4)) | (unique, 0x67600, 8) | (unique, 0x1000010a, 4) | inferred |
| 68 | 0x3bf3e0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 69 | 0x3bf3e0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 70 | 0x3bf3e0 | (register, 0x4000, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4000, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 71 | 0x3bf3e0 | (unique, 0x1000010a, 4) = int_right((stack, 0xffffffffffffffac, 4), (const, 0x1f, 8)) | (unique, 0x1000010a, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1f, 8) | inferred |
| 72 | 0x3bf3e8 | (unique, 0x1000032a, 8) = (unique, 0x10000322, 8) + (const, 0x248, 8) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0x248, 8) | exact |
| 73 | 0x3bf3e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x3bf3e8 | (unique, 0x10000322, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000322, 8) | (ram, 0x99a358, 8) | inferred |
| 75 | 0x3bf3e8 | (unique, 0xc200, 8) = cast((unique, 0x1000032a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032a, 8) | inferred |
| 76 | 0x3bf3ec | (unique, 0x10000332, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000332, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x3bf3ec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa4, 4) | inferred |
| 78 | 0x3bf3ec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa4, 4) | inferred |
| 79 | 0x3bf3ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa4, 4) | inferred |
| 80 | 0x3bf3ec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa4, 4) | inferred |
| 81 | 0x3bf3ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 82 | 0x3bf3ec | (register, 0x4000, 8) = cast((unique, 0x10000332, 8)) | (register, 0x4000, 8) | (unique, 0x10000332, 8) | inferred |
| 83 | 0x3bf400 | (unique, 0x4fd00, 4) = int_left((stack, 0xffffffffffffffac, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x2, 4) | inferred |
| 84 | 0x3bf404 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 85 | 0x3bf404 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xae, 4) | inferred |
| 86 | 0x3bf404 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xae, 4) | inferred |
| 87 | 0x3bf404 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xae, 4) | inferred |
| 88 | 0x3bf404 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xae, 4) | inferred |
| 89 | 0x3bf404 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xae, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xae, 4) | inferred |
| 90 | 0x3bf408 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3bf408 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf4d8, 1) |  | (ram, 0x3bf4d8, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x3bf414 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000033a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000033a, 4) | inferred |
| 93 | 0x3bf414 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf4a4, 1) |  | (ram, 0x3bf4a4, 1), (unique, 0x2400, 1) | inferred |
| 94 | 0x3bf414 | (unique, 0x1000033a, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x1000033a, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 95 | 0x3bf41c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x3bf424 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x3bf424 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 98 | 0x3bf424 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x3bf424 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 100 | 0x3bf424 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 101 | 0x3bf424 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 102 | 0x3bf424 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 103 | 0x3bf424 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 104 | 0x3bf424 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 105 | 0x3bf428 | (unique, 0x30c00, 1) = int_sless((unique, 0x4d100, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x4d100, 4), (const, 0x0, 4) | inferred |
| 106 | 0x3bf428 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bf444, 1) |  | (ram, 0x3bf444, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x3bf42c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 108 | 0x3bf42c | (unique, 0x100001ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3bf430 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x3bf430 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 111 | 0x3bf434 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x3bf434 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 113 | 0x3bf438 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 114 | 0x3bf43c | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 115 | 0x3bf43c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe3, 4) | inferred |
| 116 | 0x3bf43c | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x24, 8) | inferred |
| 117 | 0x3bf440 | branch((ram, 0x3bf480, 1)) |  | (ram, 0x3bf480, 1) | inferred |
| 118 | 0x3bf448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 119 | 0x3bf454 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x7, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x7, 4), (const,... | inferred |
| 120 | 0x3bf454 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x13b, 4) | inferred |
| 121 | 0x3bf454 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x13b, 4) | inferred |
| 122 | 0x3bf454 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13b, 4) | inferred |
| 123 | 0x3bf454 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x13b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x13b, 4) | inferred |
| 124 | 0x3bf454 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13b, 4) | inferred |
| 125 | 0x3bf458 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 126 | 0x3bf458 | if ((unique, 0x31500, 1)) goto (ram, 0x3bf5a0, 1) |  | (ram, 0x3bf5a0, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x3bf460 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffa4, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x34000, 4) | exact |
| 128 | 0x3bf464 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 129 | 0x3bf46c | (unique, 0x1d00, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (unique, 0x1d00, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 130 | 0x3bf46c | if ((unique, 0x1d00, 1)) goto (ram, 0x3bf5e0, 1) |  | (ram, 0x3bf5e0, 1), (unique, 0x1d00, 1) | inferred |
| 131 | 0x3bf474 | (register, 0x4000, 8) = (ram, 0x31bdf0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bdf0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x3bf474 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x159, 4) | inferred |
| 133 | 0x3bf474 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x159, 4) | inferred |
| 134 | 0x3bf474 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x159, 4) | inferred |
| 135 | 0x3bf474 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x159, 4) | inferred |
| 136 | 0x3bf474 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x159, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x159, 4) | inferred |
| 137 | 0x3bf47c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3bf47c | if ((unique, 0x31600, 1)) goto (ram, 0x3bf63c, 1) |  | (ram, 0x3bf63c, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x3bf480 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x3bf480 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 141 | 0x3bf480 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 142 | 0x3bf480 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 143 | 0x3bf480 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 144 | 0x3bf480 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 145 | 0x3bf488 | (ram, 0x3bef40, 8)((register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x3bef40, 8), (register, 0x4008, 8), (register, 0x40b0, 8) | inferred |
| 146 | 0x3bf488 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe8, 4) | inferred |
| 147 | 0x3bf488 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe8, 4) | inferred |
| 148 | 0x3bf488 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4) | inferred |
| 149 | 0x3bf488 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe8, 4) | inferred |
| 150 | 0x3bf488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe8, 4) | inferred |
| 151 | 0x3bf490 | (ram, 0x32d4b0, 8)((register, 0x40b0, 8)) |  | (ram, 0x32d4b0, 8), (register, 0x40b0, 8) | inferred |
| 152 | 0x3bf490 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4) | inferred |
| 153 | 0x3bf490 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xeb, 4) | inferred |
| 154 | 0x3bf490 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4) | inferred |
| 155 | 0x3bf490 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4) | inferred |
| 156 | 0x3bf490 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 157 | 0x3bf494 | (register, 0x4040, 8) = int_sext((unique, 0x1000037a, 4)) | (register, 0x4040, 8) | (unique, 0x1000037a, 4) | inferred |
| 158 | 0x3bf494 | (unique, 0x1000037a, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x1000037a, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 159 | 0x3bf498 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 160 | 0x3bf4a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 161 | 0x3bf4a0 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf424, 1) |  | (ram, 0x3bf424, 1), (unique, 0x2400, 1) | inferred |
| 162 | 0x3bf4a4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 163 | 0x3bf4ac | (unique, 0x10000386, 8) = (unique, 0x1000037e, 8) + (const, 0x250, 8) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x250, 8) | exact |
| 164 | 0x3bf4ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x3bf4ac | (unique, 0x1000037e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000037e, 8) | (ram, 0x99a358, 8) | inferred |
| 166 | 0x3bf4ac | (unique, 0xc200, 8) = cast((unique, 0x10000386, 8)) | (unique, 0xc200, 8) | (unique, 0x10000386, 8) | inferred |
| 167 | 0x3bf4b0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x3bf4b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x108, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x108, 4) | inferred |
| 169 | 0x3bf4c0 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x3bf4c4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 171 | 0x3bf4c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x266, 4) | inferred |
| 172 | 0x3bf4c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x266, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x266, 4) | inferred |
| 173 | 0x3bf4cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 174 | 0x3bf4d0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x3bf4d0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x271, 4) | inferred |
| 176 | 0x3bf4d0 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x271, 4) | inferred |
| 177 | 0x3bf4d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x271, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x271, 4) | inferred |
| 178 | 0x3bf4e0 | (unique, 0x10000396, 8) = (unique, 0x1000038e, 8) + (const, 0x250, 8) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0x250, 8) | exact |
| 179 | 0x3bf4e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x3bf4e0 | (unique, 0x1000038e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000038e, 8) | (ram, 0x99a358, 8) | inferred |
| 181 | 0x3bf4e0 | (unique, 0xc200, 8) = cast((unique, 0x10000396, 8)) | (unique, 0xc200, 8) | (unique, 0x10000396, 8) | inferred |
| 182 | 0x3bf4e4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x3bf4e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x203, 4) | inferred |
| 184 | 0x3bf4e4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x203, 4) | inferred |
| 185 | 0x3bf4e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x203, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x203, 4) | inferred |
| 186 | 0x3bf4e8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 187 | 0x3bf4e8 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x3bf4ec | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3bf4ec | if ((unique, 0x31600, 1)) goto (ram, 0x3bf578, 1) |  | (ram, 0x3bf578, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x3bf4f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x3bf4f0 | (register, 0x40a8, 8) = int_zext((unique, 0x1000039e, 4)) | (register, 0x40a8, 8) | (unique, 0x1000039e, 4) | inferred |
| 192 | 0x3bf4f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 193 | 0x3bf4f0 | (unique, 0x1000039e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000039e, 4) | (unique, 0x48f00, 4) | inferred |
| 194 | 0x3bf4f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 195 | 0x3bf4f8 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf514, 1) |  | (ram, 0x3bf514, 1), (unique, 0x2400, 1) | inferred |
| 196 | 0x3bf4f8 | (unique, 0x100002e2, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002e2, 8) | (register, 0x40a0, 8) | inferred |
| 197 | 0x3bf500 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 198 | 0x3bf500 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 199 | 0x3bf500 | (register, 0x40b0, 8) = phi((unique, 0x100002da, 8), (unique, 0x100002e2, 8)) | (register, 0x40b0, 8) | (unique, 0x100002da, 8), (unique, 0x100002e2, 8) | inferred |
| 200 | 0x3bf500 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 201 | 0x3bf500 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 202 | 0x3bf500 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 203 | 0x3bf504 | (ram, 0x32d4b0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d4b0, 8), (register, 0x4000, 8) | inferred |
| 204 | 0x3bf504 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21b, 4) | inferred |
| 205 | 0x3bf504 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x21b, 4) | inferred |
| 206 | 0x3bf504 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21b, 4) | inferred |
| 207 | 0x3bf508 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 208 | 0x3bf50c | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 209 | 0x3bf50c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x221, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x221, 4) | inferred |
| 210 | 0x3bf50c | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3bf510 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 212 | 0x3bf510 | if ((unique, 0x31400, 1)) goto (ram, 0x3bf500, 1) |  | (ram, 0x3bf500, 1), (unique, 0x31400, 1) | inferred |
| 213 | 0x3bf510 | (unique, 0x100002da, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100002da, 8) | (register, 0x40b0, 8) | inferred |
| 214 | 0x3bf524 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x3bf528 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8) | inferred |
| 216 | 0x3bf528 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x230, 4) | inferred |
| 217 | 0x3bf528 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x230, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x230, 4) | inferred |
| 218 | 0x3bf530 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 219 | 0x3bf534 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 220 | 0x3bf534 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x23b, 4) | inferred |
| 221 | 0x3bf534 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x23b, 4) | inferred |
| 222 | 0x3bf534 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23b, 4) | inferred |
| 223 | 0x3bf538 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 224 | 0x3bf538 | (unique, 0x10000202, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 225 | 0x3bf53c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 226 | 0x3bf53c | if ((unique, 0x31600, 1)) goto (ram, 0x3bf578, 1) |  | (ram, 0x3bf578, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x3bf540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x3bf540 | (register, 0x40a8, 8) = int_zext((unique, 0x100003a2, 4)) | (register, 0x40a8, 8) | (unique, 0x100003a2, 4) | inferred |
| 229 | 0x3bf540 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 230 | 0x3bf540 | (unique, 0x100003a2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003a2, 4) | (unique, 0x48f00, 4) | inferred |
| 231 | 0x3bf548 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 232 | 0x3bf548 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf564, 1) |  | (ram, 0x3bf564, 1), (unique, 0x2400, 1) | inferred |
| 233 | 0x3bf548 | (unique, 0x100002f2, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002f2, 8) | (register, 0x40a0, 8) | inferred |
| 234 | 0x3bf550 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 235 | 0x3bf550 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 236 | 0x3bf550 | (register, 0x40b8, 8) = phi((unique, 0x100002ea, 8), (unique, 0x100002f2, 8)) | (register, 0x40b8, 8) | (unique, 0x100002ea, 8), (unique, 0x100002f2, 8) | inferred |
| 237 | 0x3bf550 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 238 | 0x3bf550 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 239 | 0x3bf550 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 240 | 0x3bf554 | (ram, 0x32d4b0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d4b0, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x3bf554 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x253, 4) | inferred |
| 242 | 0x3bf554 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x253, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x253, 4) | inferred |
| 243 | 0x3bf554 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x253, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x253, 4) | inferred |
| 244 | 0x3bf558 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 245 | 0x3bf55c | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 246 | 0x3bf55c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x259, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x259, 4) | inferred |
| 247 | 0x3bf55c | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3bf560 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 249 | 0x3bf560 | if ((unique, 0x31400, 1)) goto (ram, 0x3bf550, 1) |  | (ram, 0x3bf550, 1), (unique, 0x31400, 1) | inferred |
| 250 | 0x3bf560 | (unique, 0x100002ea, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100002ea, 8) | (register, 0x40b8, 8) | inferred |
| 251 | 0x3bf568 | (unique, 0x100003ae, 8) = (unique, 0x100003a6, 8) + (const, 0x250, 8) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x250, 8) | exact |
| 252 | 0x3bf568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x3bf568 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 254 | 0x3bf568 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 255 | 0x3bf568 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 256 | 0x3bf568 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 257 | 0x3bf568 | (unique, 0x100003a6, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003a6, 8) | (ram, 0x99a358, 8) | inferred |
| 258 | 0x3bf568 | (unique, 0xc200, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ae, 8) | inferred |
| 259 | 0x3bf570 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 260 | 0x3bf570 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x18e, 4) | inferred |
| 261 | 0x3bf570 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x18e, 4) | inferred |
| 262 | 0x3bf570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18e, 4) | inferred |
| 263 | 0x3bf574 | *((unique, 0x1000021a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 8) | exact |
| 264 | 0x3bf574 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x191, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x191, 4) | inferred |
| 265 | 0x3bf574 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 266 | 0x3bf578 | *((unique, 0x10000296, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4) | exact |
| 267 | 0x3bf578 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x194, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x194, 4) | inferred |
| 268 | 0x3bf578 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 269 | 0x3bf578 | (unique, 0x10000296, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000296, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 270 | 0x3bf578 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1000029e, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 271 | 0x3bf578 | *((unique, 0x1000029e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 4) | exact |
| 272 | 0x3bf580 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 273 | 0x3bf580 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 274 | 0x3bf580 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 275 | 0x3bf580 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 276 | 0x3bf580 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 277 | 0x3bf580 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 278 | 0x3bf580 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 279 | 0x3bf59c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x3bf59c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 281 | 0x3bf59c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 282 | 0x3bf59c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x3bf59c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 284 | 0x3bf59c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x3bf59c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 286 | 0x3bf59c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x3bf59c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 288 | 0x3bf59c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 289 | 0x3bf59c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 290 | 0x3bf59c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 291 | 0x3bf5a8 | (unique, 0x10000346, 8) = (unique, 0x1000033e, 8) + (const, 0x250, 8) | (unique, 0x10000346, 8) | (unique, 0x1000033e, 8), (const, 0x250, 8) | exact |
| 292 | 0x3bf5a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x3bf5a8 | (unique, 0x1000033e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000033e, 8) | (ram, 0x99a358, 8) | inferred |
| 294 | 0x3bf5a8 | (unique, 0xc200, 8) = cast((unique, 0x10000346, 8)) | (unique, 0xc200, 8) | (unique, 0x10000346, 8) | inferred |
| 295 | 0x3bf5ac | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 296 | 0x3bf5ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1da, 4) | inferred |
| 297 | 0x3bf5ac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1da, 4) | inferred |
| 298 | 0x3bf5ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1da, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1da, 4) | inferred |
| 299 | 0x3bf5b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 300 | 0x3bf5b0 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 301 | 0x3bf5b4 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 302 | 0x3bf5b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf578, 1) |  | (ram, 0x3bf578, 1), (unique, 0x31600, 1) | inferred |
| 303 | 0x3bf5b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x3bf5b8 | (register, 0x40a8, 8) = int_zext((unique, 0x1000034e, 4)) | (register, 0x40a8, 8) | (unique, 0x1000034e, 4) | inferred |
| 305 | 0x3bf5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 306 | 0x3bf5b8 | (unique, 0x1000034e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000034e, 4) | (unique, 0x48f00, 4) | inferred |
| 307 | 0x3bf5c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 308 | 0x3bf5c0 | if ((unique, 0x2400, 1)) goto (ram, 0x3bf514, 1) |  | (ram, 0x3bf514, 1), (unique, 0x2400, 1) | inferred |
| 309 | 0x3bf5c0 | (unique, 0x100002d2, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002d2, 8) | (register, 0x40a0, 8) | inferred |
| 310 | 0x3bf5c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 311 | 0x3bf5c8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 312 | 0x3bf5c8 | (register, 0x40b0, 8) = phi((unique, 0x100002ca, 8), (unique, 0x100002d2, 8)) | (register, 0x40b0, 8) | (unique, 0x100002ca, 8), (unique, 0x100002d2, 8) | inferred |
| 313 | 0x3bf5c8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 314 | 0x3bf5c8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 315 | 0x3bf5c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 316 | 0x3bf5cc | (ram, 0x32d4b0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d4b0, 8), (register, 0x4000, 8) | inferred |
| 317 | 0x3bf5cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1f2, 4) | inferred |
| 318 | 0x3bf5cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1f2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1f2, 4) | inferred |
| 319 | 0x3bf5cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f2, 4) | inferred |
| 320 | 0x3bf5d0 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 321 | 0x3bf5d4 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 322 | 0x3bf5d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f8, 4) | inferred |
| 323 | 0x3bf5d4 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 324 | 0x3bf5d8 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 325 | 0x3bf5d8 | if ((unique, 0x31400, 1)) goto (ram, 0x3bf5c8, 1) |  | (ram, 0x3bf5c8, 1), (unique, 0x31400, 1) | inferred |
| 326 | 0x3bf5d8 | (unique, 0x100002ca, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100002ca, 8) | (register, 0x40b0, 8) | inferred |
| 327 | 0x3bf5e8 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 328 | 0x3bf5ec | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 329 | 0x3bf5ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x19e, 4) | inferred |
| 330 | 0x3bf5ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19e, 4) | inferred |
| 331 | 0x3bf5f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 332 | 0x3bf5f8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 333 | 0x3bf5f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4) | inferred |
| 334 | 0x3bf5f8 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x1a9, 4) | inferred |
| 335 | 0x3bf5f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a9, 4) | inferred |
| 336 | 0x3bf604 | (unique, 0x1000035a, 8) = (unique, 0x10000352, 8) + (const, 0x250, 8) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x250, 8) | exact |
| 337 | 0x3bf604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x3bf604 | (unique, 0x10000352, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000352, 8) | (ram, 0x99a358, 8) | inferred |
| 339 | 0x3bf604 | (unique, 0xc200, 8) = cast((unique, 0x1000035a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035a, 8) | inferred |
| 340 | 0x3bf608 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 341 | 0x3bf608 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b1, 4) | inferred |
| 342 | 0x3bf608 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1b1, 4) | inferred |
| 343 | 0x3bf608 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b1, 4) | inferred |
| 344 | 0x3bf60c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 345 | 0x3bf60c | (unique, 0x1000024a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 346 | 0x3bf610 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 347 | 0x3bf610 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf578, 1) |  | (ram, 0x3bf578, 1), (unique, 0x31600, 1) | inferred |
| 348 | 0x3bf614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 349 | 0x3bf614 | (register, 0x40a8, 8) = int_zext((unique, 0x10000362, 4)) | (register, 0x40a8, 8) | (unique, 0x10000362, 4) | inferred |
| 350 | 0x3bf614 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 351 | 0x3bf614 | (unique, 0x10000362, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000362, 4) | (unique, 0x48f00, 4) | inferred |
| 352 | 0x3bf61c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 353 | 0x3bf61c | if ((unique, 0x2400, 1)) goto (ram, 0x3bf514, 1) |  | (ram, 0x3bf514, 1), (unique, 0x2400, 1) | inferred |
| 354 | 0x3bf61c | (unique, 0x100002c2, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002c2, 8) | (register, 0x40a0, 8) | inferred |
| 355 | 0x3bf624 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 356 | 0x3bf624 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 357 | 0x3bf624 | (register, 0x40b0, 8) = phi((unique, 0x100002ba, 8), (unique, 0x100002c2, 8)) | (register, 0x40b0, 8) | (unique, 0x100002ba, 8), (unique, 0x100002c2, 8) | inferred |
| 358 | 0x3bf624 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 359 | 0x3bf624 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 360 | 0x3bf624 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 361 | 0x3bf628 | (ram, 0x32d4b0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d4b0, 8), (register, 0x4000, 8) | inferred |
| 362 | 0x3bf628 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c9, 4) | inferred |
| 363 | 0x3bf628 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1c9, 4) | inferred |
| 364 | 0x3bf628 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c9, 4) | inferred |
| 365 | 0x3bf62c | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 366 | 0x3bf630 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 367 | 0x3bf630 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1cf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1cf, 4) | inferred |
| 368 | 0x3bf630 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 369 | 0x3bf634 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 370 | 0x3bf634 | if ((unique, 0x31400, 1)) goto (ram, 0x3bf624, 1) |  | (ram, 0x3bf624, 1), (unique, 0x31400, 1) | inferred |
| 371 | 0x3bf634 | (unique, 0x100002ba, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100002ba, 8) | (register, 0x40b0, 8) | inferred |
| 372 | 0x3bf644 | (unique, 0x1000036e, 8) = (unique, 0x10000366, 8) + (const, 0x250, 8) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x250, 8) | exact |
| 373 | 0x3bf644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x3bf644 | (unique, 0x10000366, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000366, 8) | (ram, 0x99a358, 8) | inferred |
| 375 | 0x3bf644 | (unique, 0xc200, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036e, 8) | inferred |
| 376 | 0x3bf648 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 377 | 0x3bf648 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | inferred |
| 378 | 0x3bf648 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x164, 4) | inferred |
| 379 | 0x3bf648 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x164, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x164, 4) | inferred |
| 380 | 0x3bf64c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 381 | 0x3bf64c | (unique, 0x10000262, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 382 | 0x3bf650 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 383 | 0x3bf650 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf578, 1) |  | (ram, 0x3bf578, 1), (unique, 0x31600, 1) | inferred |
| 384 | 0x3bf654 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 385 | 0x3bf654 | (register, 0x40a8, 8) = int_zext((unique, 0x10000376, 4)) | (register, 0x40a8, 8) | (unique, 0x10000376, 4) | inferred |
| 386 | 0x3bf654 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 387 | 0x3bf654 | (unique, 0x10000376, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000376, 4) | (unique, 0x48f00, 4) | inferred |
| 388 | 0x3bf65c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 389 | 0x3bf65c | if ((unique, 0x2400, 1)) goto (ram, 0x3bf514, 1) |  | (ram, 0x3bf514, 1), (unique, 0x2400, 1) | inferred |
| 390 | 0x3bf65c | (unique, 0x100002b2, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002b2, 8) | (register, 0x40a0, 8) | inferred |
| 391 | 0x3bf664 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 392 | 0x3bf664 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 393 | 0x3bf664 | (register, 0x40b0, 8) = phi((unique, 0x100002aa, 8), (unique, 0x100002b2, 8)) | (register, 0x40b0, 8) | (unique, 0x100002aa, 8), (unique, 0x100002b2, 8) | inferred |
| 394 | 0x3bf664 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 395 | 0x3bf664 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 396 | 0x3bf664 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 397 | 0x3bf668 | (ram, 0x32d4b0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d4b0, 8), (register, 0x4000, 8) | inferred |
| 398 | 0x3bf668 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x17c, 4) | inferred |
| 399 | 0x3bf668 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x17c, 4) | inferred |
| 400 | 0x3bf668 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17c, 4) | inferred |
| 401 | 0x3bf66c | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 402 | 0x3bf670 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 403 | 0x3bf670 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x182, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x182, 4) | inferred |
| 404 | 0x3bf670 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 405 | 0x3bf674 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 406 | 0x3bf674 | if ((unique, 0x31400, 1)) goto (ram, 0x3bf664, 1) |  | (ram, 0x3bf664, 1), (unique, 0x31400, 1) | inferred |
| 407 | 0x3bf674 | (unique, 0x100002aa, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100002aa, 8) | (register, 0x40b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf32c\n0x3bf360"]
    BB1["Block 1\n0x3bf57c\n0x3bf59c"]
    BB2["Block 2\n0x3bf364\n0x3bf37c"]
    BB3["Block 3\n0x3bf4b8\n0x3bf59c"]
    BB4["Block 4\n0x3bf380\n0x3bf390"]
    BB5["Block 5\n0x3bf57c\n0x3bf59c"]
    BB6["Block 6\n0x3bf394\n0x3bf39c"]
    BB7["Block 7\n0x3bf580\n0x3bf59c"]
    BB8["Block 8\n0x3bf3a0\n0x3bf3a4"]
    BB9["Block 9\n0x3bf3a8\n0x3bf3c8"]
    BB10["Block 10\n0x3bf3cc\n0x3bf3d4"]
    BB11["Block 11\n0x3bf3d8\n0x3bf408"]
    BB12["Block 12\n0x3bf40c\n0x3bf414"]
    BB13["Block 13\n0x3bf418\n0x3bf420"]
    BB14["Block 14\n0x3bf424\n0x3bf428"]
    BB15["Block 15\n0x3bf444\n0x3bf458"]
    BB16["Block 16\n0x3bf5a0\n0x3bf5b4"]
    BB17["Block 17\n0x3bf5b8\n0x3bf5c0"]
    BB18["Block 18\n0x3bf5c8\n0x3bf5d8"]
    BB19["Block 19\n0x3bf45c\n0x3bf46c"]
    BB20["Block 20\n0x3bf5e0\n0x3bf610"]
    BB21["Block 21\n0x3bf614\n0x3bf61c"]
    BB22["Block 22\n0x3bf624\n0x3bf634"]
    BB23["Block 23\n0x3bf470\n0x3bf47c"]
    BB24["Block 24\n0x3bf63c\n0x3bf650"]
    BB25["Block 25\n0x3bf654\n0x3bf65c"]
    BB26["Block 26\n0x3bf664\n0x3bf674"]
    BB27["Block 27\n0x3bf42c\n0x3bf440"]
    BB28["Block 28\n0x3bf480\n0x3bf4a0"]
    BB29["Block 29\n0x3bf4a4\n0x3bf59c"]
    BB30["Block 30\n0x3bf4d8\n0x3bf4ec"]
    BB31["Block 31\n0x3bf4f0\n0x3bf4f8"]
    BB32["Block 32\n0x3bf500\n0x3bf510"]
    BB33["Block 33\n0x3bf51c\n0x3bf53c"]
    BB34["Block 34\n0x3bf540\n0x3bf548"]
    BB35["Block 35\n0x3bf550\n0x3bf560"]
    BB36["Block 36\n0x3bf568\n0x3bf574"]
    BB37["Block 37\n0x3bf578\n0x3bf59c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB30
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB37
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB37
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB37
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB14
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf32c | 0x3bf360 | 0 | 2 |
| 1 | 0x3bf57c | 0x3bf59c | 1 | 0 |
| 2 | 0x3bf364 | 0x3bf37c | 1 | 2 |
| 3 | 0x3bf4b8 | 0x3bf59c | 1 | 0 |
| 4 | 0x3bf380 | 0x3bf390 | 1 | 2 |
| 5 | 0x3bf57c | 0x3bf59c | 1 | 0 |
| 6 | 0x3bf394 | 0x3bf39c | 1 | 2 |
| 7 | 0x3bf580 | 0x3bf59c | 1 | 0 |
| 8 | 0x3bf3a0 | 0x3bf3a4 | 1 | 2 |
| 9 | 0x3bf3a8 | 0x3bf3c8 | 1 | 2 |
| 10 | 0x3bf3cc | 0x3bf3d4 | 1 | 1 |
| 11 | 0x3bf3d8 | 0x3bf408 | 2 | 2 |
| 12 | 0x3bf40c | 0x3bf414 | 1 | 2 |
| 13 | 0x3bf418 | 0x3bf420 | 1 | 1 |
| 14 | 0x3bf424 | 0x3bf428 | 2 | 2 |
| 15 | 0x3bf444 | 0x3bf458 | 1 | 2 |
| 16 | 0x3bf5a0 | 0x3bf5b4 | 1 | 2 |
| 17 | 0x3bf5b8 | 0x3bf5c0 | 1 | 2 |
| 18 | 0x3bf5c8 | 0x3bf5d8 | 2 | 2 |
| 19 | 0x3bf45c | 0x3bf46c | 1 | 2 |
| 20 | 0x3bf5e0 | 0x3bf610 | 1 | 2 |
| 21 | 0x3bf614 | 0x3bf61c | 1 | 2 |
| 22 | 0x3bf624 | 0x3bf634 | 2 | 2 |
| 23 | 0x3bf470 | 0x3bf47c | 1 | 2 |
| 24 | 0x3bf63c | 0x3bf650 | 1 | 2 |
| 25 | 0x3bf654 | 0x3bf65c | 1 | 2 |
| 26 | 0x3bf664 | 0x3bf674 | 2 | 2 |
| 27 | 0x3bf42c | 0x3bf440 | 1 | 1 |
| 28 | 0x3bf480 | 0x3bf4a0 | 2 | 2 |
| 29 | 0x3bf4a4 | 0x3bf59c | 2 | 0 |
| 30 | 0x3bf4d8 | 0x3bf4ec | 1 | 2 |
| 31 | 0x3bf4f0 | 0x3bf4f8 | 1 | 2 |
| 32 | 0x3bf500 | 0x3bf510 | 2 | 2 |
| 33 | 0x3bf51c | 0x3bf53c | 1 | 2 |
| 34 | 0x3bf540 | 0x3bf548 | 1 | 2 |
| 35 | 0x3bf550 | 0x3bf560 | 2 | 2 |
| 36 | 0x3bf568 | 0x3bf574 | 10 | 1 |
| 37 | 0x3bf578 | 0x3bf59c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf32c\n0x3bf363"]
    BB1["Block 1\n0x3bf364\n0x3bf37f"]
    BB2["Block 2\n0x3bf380\n0x3bf393"]
    BB3["Block 3\n0x3bf394\n0x3bf39f"]
    BB4["Block 4\n0x3bf3a0\n0x3bf3a7"]
    BB5["Block 5\n0x3bf3a8\n0x3bf3cb"]
    BB6["Block 6\n0x3bf3cc\n0x3bf3d7"]
    BB7["Block 7\n0x3bf3d8\n0x3bf40b"]
    BB8["Block 8\n0x3bf40c\n0x3bf417"]
    BB9["Block 9\n0x3bf418\n0x3bf423"]
    BB10["Block 10\n0x3bf424\n0x3bf42b"]
    BB11["Block 11\n0x3bf42c\n0x3bf443"]
    BB12["Block 12\n0x3bf444\n0x3bf45b"]
    BB13["Block 13\n0x3bf45c\n0x3bf46f"]
    BB14["Block 14\n0x3bf470\n0x3bf47f"]
    BB15["Block 15\n0x3bf480\n0x3bf4a3"]
    BB16["Block 16\n0x3bf4a4\n0x3bf4b7"]
    BB17["Block 17\n0x3bf4b8\n0x3bf4d7"]
    BB18["Block 18\n0x3bf4d8\n0x3bf4ef"]
    BB19["Block 19\n0x3bf4f0\n0x3bf4fb"]
    BB20["Block 20\n0x3bf4fc\n0x3bf4ff"]
    BB21["Block 21\n0x3bf500\n0x3bf513"]
    BB22["Block 22\n0x3bf514\n0x3bf51b"]
    BB23["Block 23\n0x3bf51c\n0x3bf53f"]
    BB24["Block 24\n0x3bf540\n0x3bf54b"]
    BB25["Block 25\n0x3bf54c\n0x3bf54f"]
    BB26["Block 26\n0x3bf550\n0x3bf563"]
    BB27["Block 27\n0x3bf564\n0x3bf567"]
    BB28["Block 28\n0x3bf568\n0x3bf577"]
    BB29["Block 29\n0x3bf578\n0x3bf57b"]
    BB30["Block 30\n0x3bf57c\n0x3bf57f"]
    BB31["Block 31\n0x3bf580\n0x3bf59f"]
    BB32["Block 32\n0x3bf5a0\n0x3bf5b7"]
    BB33["Block 33\n0x3bf5b8\n0x3bf5c3"]
    BB34["Block 34\n0x3bf5c4\n0x3bf5c7"]
    BB35["Block 35\n0x3bf5c8\n0x3bf5db"]
    BB36["Block 36\n0x3bf5dc\n0x3bf5df"]
    BB37["Block 37\n0x3bf5e0\n0x3bf613"]
    BB38["Block 38\n0x3bf614\n0x3bf61f"]
    BB39["Block 39\n0x3bf620\n0x3bf623"]
    BB40["Block 40\n0x3bf624\n0x3bf637"]
    BB41["Block 41\n0x3bf638\n0x3bf63b"]
    BB42["Block 42\n0x3bf63c\n0x3bf653"]
    BB43["Block 43\n0x3bf654\n0x3bf65f"]
    BB44["Block 44\n0x3bf660\n0x3bf663"]
    BB45["Block 45\n0x3bf664\n0x3bf677"]
    BB46["Block 46\n0x3bf678\n0x3bf67b"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB31
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB32
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB37
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB42
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB10
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB31
    BB17 -->|"UNCONDITIONAL JUMP"| BB30
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"CONDITIONAL JUMP"| BB29
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB22
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB22
    BB37 -->|"CONDITIONAL JUMP"| BB29
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB22
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB22
    BB42 -->|"CONDITIONAL JUMP"| BB29
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB22
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf32c | 0x3bf363 | 14 |
| 1 | 0x3bf364 | 0x3bf37f | 7 |
| 2 | 0x3bf380 | 0x3bf393 | 5 |
| 3 | 0x3bf394 | 0x3bf39f | 3 |
| 4 | 0x3bf3a0 | 0x3bf3a7 | 2 |
| 5 | 0x3bf3a8 | 0x3bf3cb | 9 |
| 6 | 0x3bf3cc | 0x3bf3d7 | 3 |
| 7 | 0x3bf3d8 | 0x3bf40b | 13 |
| 8 | 0x3bf40c | 0x3bf417 | 3 |
| 9 | 0x3bf418 | 0x3bf423 | 3 |
| 10 | 0x3bf424 | 0x3bf42b | 2 |
| 11 | 0x3bf42c | 0x3bf443 | 6 |
| 12 | 0x3bf444 | 0x3bf45b | 6 |
| 13 | 0x3bf45c | 0x3bf46f | 5 |
| 14 | 0x3bf470 | 0x3bf47f | 4 |
| 15 | 0x3bf480 | 0x3bf4a3 | 9 |
| 16 | 0x3bf4a4 | 0x3bf4b7 | 5 |
| 17 | 0x3bf4b8 | 0x3bf4d7 | 8 |
| 18 | 0x3bf4d8 | 0x3bf4ef | 6 |
| 19 | 0x3bf4f0 | 0x3bf4fb | 3 |
| 20 | 0x3bf4fc | 0x3bf4ff | 1 |
| 21 | 0x3bf500 | 0x3bf513 | 5 |
| 22 | 0x3bf514 | 0x3bf51b | 2 |
| 23 | 0x3bf51c | 0x3bf53f | 9 |
| 24 | 0x3bf540 | 0x3bf54b | 3 |
| 25 | 0x3bf54c | 0x3bf54f | 1 |
| 26 | 0x3bf550 | 0x3bf563 | 5 |
| 27 | 0x3bf564 | 0x3bf567 | 1 |
| 28 | 0x3bf568 | 0x3bf577 | 4 |
| 29 | 0x3bf578 | 0x3bf57b | 1 |
| 30 | 0x3bf57c | 0x3bf57f | 1 |
| 31 | 0x3bf580 | 0x3bf59f | 8 |
| 32 | 0x3bf5a0 | 0x3bf5b7 | 6 |
| 33 | 0x3bf5b8 | 0x3bf5c3 | 3 |
| 34 | 0x3bf5c4 | 0x3bf5c7 | 1 |
| 35 | 0x3bf5c8 | 0x3bf5db | 5 |
| 36 | 0x3bf5dc | 0x3bf5df | 1 |
| 37 | 0x3bf5e0 | 0x3bf613 | 13 |
| 38 | 0x3bf614 | 0x3bf61f | 3 |
| 39 | 0x3bf620 | 0x3bf623 | 1 |
| 40 | 0x3bf624 | 0x3bf637 | 5 |
| 41 | 0x3bf638 | 0x3bf63b | 1 |
| 42 | 0x3bf63c | 0x3bf653 | 6 |
| 43 | 0x3bf654 | 0x3bf65f | 3 |
| 44 | 0x3bf660 | 0x3bf663 | 1 |
| 45 | 0x3bf664 | 0x3bf677 | 5 |
| 46 | 0x3bf678 | 0x3bf67b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 14 | 27 |
| 14 | 28 |
| 12 | 29 |
| 11 | 30 |
| 30 | 31 |
| 31 | 32 |
| 9 | 33 |
| 33 | 34 |
| 34 | 35 |
| 8 | 36 |
| 8 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x10000286, 8) |
| global_write | addr: (unique, 0x1000028e, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x31bdf0, 8) |
| call_arg | callee: (ram, 0x3bef40, 8) |
| call_arg | callee: (ram, 0x32d4b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d4b0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32d4b0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0x1000029e, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListStreamRead["_rpMaterialListStreamRead"]
    _rpMaterialListStreamRead_caller["_rpMaterialListStreamRead"]
    _rpMaterialListStreamRead_caller --> _rpMaterialListStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpMaterialListStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpMaterialListStreamRead -->|"call"| RwStreamReadInt32_callee
    None_callee[""]
    _rpMaterialListStreamRead --->|"indirect"| None_callee
    None_callee[""]
    _rpMaterialListStreamRead --->|"indirect"| None_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpMaterialListStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpMaterialListStreamRead -->|"call"| RwStreamFindChunk_callee
    RpMaterialStreamRead_callee["RpMaterialStreamRead"]
    _rpMaterialListStreamRead -->|"call"| RpMaterialStreamRead_callee
    _rpMaterialListAppendMaterial_callee["_rpMaterialListAppendMaterial"]
    _rpMaterialListStreamRead -->|"call"| _rpMaterialListAppendMaterial_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    _rpMaterialListStreamRead -->|"call"| RpMaterialDestroy_callee
    None_callee[""]
    _rpMaterialListStreamRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rpMaterialListStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpMaterialListStreamRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    _rpMaterialListStreamRead --->|"indirect"| None_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    _rpMaterialListStreamRead -->|"call"| RpMaterialDestroy_callee
    _rwerror_callee["_rwerror"]
    _rpMaterialListStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpMaterialListStreamRead -->|"call"| RwErrorSet_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    _rpMaterialListStreamRead -->|"call"| RpMaterialDestroy_callee
    None_callee[""]
    _rpMaterialListStreamRead --->|"indirect"| None_callee
    None_callee[""]
    _rpMaterialListStreamRead --->|"indirect"| None_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    _rpMaterialListStreamRead -->|"call"| RpMaterialDestroy_callee
    _rwerror_callee["_rwerror"]
    _rpMaterialListStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpMaterialListStreamRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    _rpMaterialListStreamRead --->|"indirect"| None_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    _rpMaterialListStreamRead -->|"call"| RpMaterialDestroy_callee
    None_callee[""]
    _rpMaterialListStreamRead --->|"indirect"| None_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    _rpMaterialListStreamRead -->|"call"| RpMaterialDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialListStreamRead` | `—` | `0x31b0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bf35c` | No | Yes | RwStreamFindChunk |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3bf38c` | No | Yes | RwStreamReadInt32 |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf3c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf3ec` | Yes | No |  |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3bf404` | No | Yes | RwStreamReadInt32 |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bf454` | No | Yes | RwStreamFindChunk |
| `RpMaterialStreamRead` | `—` | `0x31bdf0` | `0x3bf474` | No | Yes | RpMaterialStreamRead |
| `_rpMaterialListAppendMaterial` | `—` | `0x3bef40` | `0x3bf488` | No | No |  |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x3bf490` | No | Yes | RpMaterialDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf4b0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bf4c4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bf4d0` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf4e4` | Yes | No |  |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x3bf504` | No | Yes | RpMaterialDestroy |
| `_rwerror` | `—` | `0x32c620` | `0x3bf528` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bf534` | No | Yes | RwErrorSet |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x3bf554` | No | Yes | RpMaterialDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf570` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf5ac` | Yes | No |  |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x3bf5cc` | No | Yes | RpMaterialDestroy |
| `_rwerror` | `—` | `0x32c620` | `0x3bf5ec` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bf5f8` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf608` | Yes | No |  |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x3bf628` | No | Yes | RpMaterialDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bf648` | Yes | No |  |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x3bf668` | No | Yes | RpMaterialDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e928` | — | — | DATA | No | Yes |
| `0x31b0fc` | _rpMaterialListStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x86b148` | — | — | INDIRECTION | No | Yes |
| `0x898f58` | — | — | DATA | No | Yes |
