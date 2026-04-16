# Function: `MatFXMaterialStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35a7a8` |
| **Signature** | `RwInt32 MatFXMaterialStreamGetSize(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x35a7a8` .. `0x35a8eb` |

## Function Metadata

**Comment:**

rpmatfx.cpp:1230
DWARF DIE: 818af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35a7a8
 * Signature: RwInt32 MatFXMaterialStreamGetSize(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureStreamGetSize @ 0x328e50 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long * | long
 * TYPE: int | int
 */

/* rpmatfx.cpp:1230
   DWARF DIE: 818af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 MatFXMaterialStreamGetSize(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  RwUInt32 RVar1;
  RwTexture *pRVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  
                    /* Unresolved local var: rpMatFXMaterialData * materialData@[???]
                       Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RpMaterial * material@[???]
                       Unresolved local var: RwUInt8 pass@[???] */
  plVar4 = *(long **)((long)object + (long)MatFXMaterialDataOffset);
  if ((plVar4 == (long *)0x0) || ((int)plVar4[10] == 0)) {
    return 0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpMatFXMaterialFlags effect@[???] */
  iVar5 = (int)plVar4[4];
  if (iVar5 == 4) {
    iVar5 = 0x10;
    pRVar2 = (RwTexture *)*plVar4;
                    /* Begin: inline RwUInt32 _rpMatFXStreamSizeTexture(RwTexture * texture)
                       Unresolved local var: RwUInt32 size@[???] */
    if (pRVar2 != (RwTexture *)0x0) goto LAB_0035a818;
LAB_0035a834:
    iVar3 = 4;
  }
  else {
    if (iVar5 == 2) {
      iVar5 = 0x10;
      pRVar2 = (RwTexture *)plVar4[1];
    }
    else {
      if (iVar5 != 1) {
        iVar3 = 8;
        goto LAB_0035a844;
      }
                    /* Begin: inline RwUInt32 _rpMatFXStreamSizeTexture(RwTexture * texture)
                       Unresolved local var: RwUInt32 size@[???] */
      if ((RwTexture *)plVar4[1] == (RwTexture *)0x0) {
        iVar5 = 0x10;
      }
      else {
        RVar1 = RwTextureStreamGetSize((RwTexture *)plVar4[1]);
        iVar5 = RVar1 + 0x1c;
      }
      pRVar2 = (RwTexture *)plVar4[2];
    }
    if (pRVar2 == (RwTexture *)0x0) goto LAB_0035a834;
LAB_0035a818:
    RVar1 = RwTextureStreamGetSize(pRVar2);
    iVar3 = RVar1 + 0x10;
  }
  iVar3 = iVar3 + iVar5;
LAB_0035a844:
  iVar5 = (int)plVar4[9];
  if (iVar5 == 1) {
    if ((RwTexture *)plVar4[6] == (RwTexture *)0x0) {
      iVar5 = 4;
    }
    else {
      RVar1 = RwTextureStreamGetSize((RwTexture *)plVar4[6]);
      iVar5 = RVar1 + 0x10;
    }
    iVar5 = iVar3 + 8 + iVar5;
    pRVar2 = (RwTexture *)plVar4[7];
  }
  else {
    if (iVar5 == 2) {
      pRVar2 = (RwTexture *)plVar4[6];
    }
    else {
      if (iVar5 != 4) {
        return iVar3 + 4;
      }
      pRVar2 = (RwTexture *)plVar4[5];
    }
    iVar5 = iVar3 + 0xc;
  }
  if (pRVar2 == (RwTexture *)0x0) {
    iVar3 = 4;
  }
  else {
    RVar1 = RwTextureStreamGetSize(pRVar2);
    iVar3 = RVar1 + 0x10;
  }
  return iVar3 + iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35a7bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35a7c0` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x35a7c0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35a7c0` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x35a7c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 5 | `0x35a7c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x35a7c4` | **CBRANCH** | `` | `(ram, 0x35a800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35a7c8` | **LOAD** | `(unique, 0x100000c2, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x35a7c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x35a7c8` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100000c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x35a7cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x35a7cc` | **CBRANCH** | `` | `(ram, 0x35a800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x35a7d0` | **LOAD** | `(unique, 0x100000ca, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x35a7d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x35a7d0` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100000ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x35a7d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 16 | `0x35a7d8` | **CBRANCH** | `` | `(ram, 0x35a808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x35a7dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x35a7e0` | **CBRANCH** | `` | `(ram, 0x35a824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x35a7e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x35a7e8` | **CBRANCH** | `` | `(ram, 0x35a840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x35a7ec` | **LOAD** | `(unique, 0x100000fa, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x35a7ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x35a7ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 24 | `0x35a7f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x35a7f0` | **CBRANCH** | `` | `(ram, 0x35a8d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x35a7f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328e50, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x35a7f4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35a7f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1c, 4)` | Integer addition |
| 29 | `0x35a7fc` | **BRANCH** | `` | `(ram, 0x35a8dc, 1)` | Unconditional jump to target address |
| 30 | `0x35a808` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 31 | `0x35a810` | **LOAD** | `(unique, 0x100000ea, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 32 | `0x35a810` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 33 | `0x35a814` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x35a814` | **CBRANCH** | `` | `(ram, 0x35a834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x35a818` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328e50, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x35a818` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000008d, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x35a818` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000096, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x35a818` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x35a818` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(unique, 0x1000009a, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x35a81c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x35a820` | **BRANCH** | `` | `(ram, 0x35a838, 1)` | Unconditional jump to target address |
| 42 | `0x35a824` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x35a828` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 44 | `0x35a82c` | **LOAD** | `(unique, 0x100000f2, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 45 | `0x35a82c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 46 | `0x35a830` | **INT_EQUAL** | `(unique, 0x10000095, 1)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x35a830` | **CBRANCH** | `` | `(ram, 0x35a818, 1), (unique, 0x10000095, 1)` | Conditional branch based on boolean condition |
| 48 | `0x35a830` | **MULTIEQUAL** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x35a830` | **MULTIEQUAL** | `(unique, 0x10000096, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x35a830` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x35a834` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000096, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x35a834` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 53 | `0x35a834` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(unique, 0x1000009a, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x35a838` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40a0, 4)` | Integer addition |
| 55 | `0x35a838` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x35a838` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x35a838` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x35a83c` | **BRANCH** | `` | `(ram, 0x35a844, 1)` | Unconditional jump to target address |
| 59 | `0x35a840` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 60 | `0x35a844` | **LOAD** | `(unique, 0x100000d2, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x35a844` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x35a844` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x35a844` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x35a844` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100000d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x35a848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 66 | `0x35a84c` | **CBRANCH** | `` | `(ram, 0x35a874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x35a850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 68 | `0x35a854` | **CBRANCH** | `` | `(ram, 0x35a88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x35a858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 70 | `0x35a85c` | **CBRANCH** | `` | `(ram, 0x35a8a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x35a864` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x35a868` | **LOAD** | `(unique, 0x10000122, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 73 | `0x35a868` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 74 | `0x35a874` | **LOAD** | `(unique, 0x1000010a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x35a874` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x35a874` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 77 | `0x35a878` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x35a87c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x35a87c` | **CBRANCH** | `` | `(ram, 0x35a8ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x35a880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328e50, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x35a880` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x35a884` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer addition |
| 83 | `0x35a888` | **BRANCH** | `` | `(ram, 0x35a8b0, 1)` | Unconditional jump to target address |
| 84 | `0x35a88c` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Integer addition |
| 85 | `0x35a890` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x35a894` | **LOAD** | `(unique, 0x1000011a, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 87 | `0x35a894` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 88 | `0x35a898` | **MULTIEQUAL** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x35a89c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 90 | `0x35a8a0` | **BRANCH** | `` | `(ram, 0x35a8c8, 1)` | Unconditional jump to target address |
| 91 | `0x35a8a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x35a8ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 93 | `0x35a8b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Integer addition |
| 94 | `0x35a8b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x35a8b0` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x35a8b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x35a8b8` | **LOAD** | `(unique, 0x10000112, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 98 | `0x35a8b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 99 | `0x35a8bc` | **INT_EQUAL** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x35a8bc` | **CBRANCH** | `` | `(ram, 0x35a89c, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 101 | `0x35a8bc` | **MULTIEQUAL** | `(unique, 0x100000ae, 4)` | `(unique, 0x23d00, 4), (unique, 0x1000009e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x35a8bc` | **MULTIEQUAL** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (unique, 0x100000a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x35a8bc` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x35a8c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328e50, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 105 | `0x35a8c0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(unique, 0x100000bb, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x35a8c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer addition |
| 107 | `0x35a8c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x100000ae, 4)` | Integer addition |
| 108 | `0x35a8c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x35a8c8` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(unique, 0x100000bb, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x35a8cc` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 111 | `0x35a8d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 112 | `0x35a8d4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 113 | `0x35a8d4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 114 | `0x35a8d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x35a8d4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 116 | `0x35a8d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 117 | `0x35a8d4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 118 | `0x35a8d4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 119 | `0x35a8d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 120 | `0x35a8d8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 121 | `0x35a8dc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x22f00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x35a8dc` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x35a8dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x35a8e0` | **LOAD** | `(unique, 0x10000102, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 125 | `0x35a8e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x1000008d, 8) | ? | — | 286 | 836 | 550 |
| pRVar2 | (unique, 0x100000a2, 8) | ? | — | 841 | 857 | 16 |
| pRVar2 | (unique, 0x100000b2, 8) | ? | — | 190 | 857 | 667 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 265 | 575 | 310 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 292 | 868 | 576 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 836 | 869 | 33 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 836 | 871 | 35 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 857 | 873 | 16 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 841 | 874 | 33 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 841 | 875 | 34 |
| RVar1 | (register, 0x4000, 4) | ? | — | 79 | 83 | 4 |
| RVar1 | (register, 0x4000, 4) | ? | — | 265 | 269 | 4 |
| RVar1 | (register, 0x4000, 4) | ? | — | 236 | 240 | 4 |
| RVar1 | (register, 0x4000, 4) | ? | — | 190 | 194 | 4 |
| object | (register, 0x4000, 8) | ? | — | 866 | 866 | 0 |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
| plVar4 | (register, 0x4098, 8) | ? | — | 29 | 835 | 806 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 269 | 728 | 459 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 194 | 752 | 558 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 104 | 731 | 627 |
| iVar3 | (register, 0x4040, 4) | ? | — | 201 | 731 | 530 |
| iVar3 | (register, 0x4040, 4) | ? | — | 731 | 732 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 104 | 728 | 624 |
| iVar3 | (register, 0x4040, 4) | ? | — | 728 | 729 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 170 | 752 | 582 |
| iVar3 | (register, 0x4040, 4) | ? | — | 752 | 753 | 1 |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 83 | 714 | 631 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 240 | 747 | 507 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 248 | 856 | 608 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 45 | 864 | 819 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 117 | 865 | 748 |
| iVar5 | (unique, 0x10000096, 4) | ? | — | 715 | 838 | 123 |
| iVar5 | (unique, 0x1000009e, 4) | ? | — | 209 | 856 | 647 |
| iVar5 | (unique, 0x100000ae, 4) | ? | — | 170 | 856 | 686 |
| iVar5 | (register, 0x4040, 4) | ? | — | 248 | 747 | 499 |
| iVar5 | (register, 0x4040, 4) | ? | — | 747 | 748 | 1 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 104 | 717 | 613 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 716 | 717 | 1 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 715 | 717 | 2 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 715 | 718 | 3 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 719 | 838 | 119 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 714 | 838 | 124 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 714 | 720 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x1000008d, 8) | 0x35a830 | INT_EQUAL@0x35a830, MULTIEQUAL@0x35a818 |
| pRVar2 | (unique, 0x100000a2, 8) | 0x35a898 | MULTIEQUAL@0x35a8bc |
| pRVar2 | (unique, 0x100000b2, 8) | 0x35a8bc | INT_EQUAL@0x35a8bc, CALL@0x35a8c0 |
| pRVar2 | (register, 0x4000, 8) | 0x35a818 | CALL@0x35a818 |
| iVar3 | (register, 0x4040, 4) | 0x35a844 | INT_ADD@0x35a878, INT_ADD@0x35a8a4, INT_ADD@0x35a88c |
| iVar3 | (register, 0x4040, 4) | 0x35a838 | INT_ADD@0x35a838 |
| iVar3 | (register, 0x4040, 4) | 0x35a8c8 | INT_ADD@0x35a8c8 |
| iVar5 | (unique, 0x10000096, 4) | 0x35a830 | MULTIEQUAL@0x35a818, MULTIEQUAL@0x35a834 |
| iVar5 | (unique, 0x100000ae, 4) | 0x35a8bc | INT_ADD@0x35a8c8 |
| iVar5 | (register, 0x4040, 4) | 0x35a8b0 | INT_ADD@0x35a8b0 |
| iVar5 | (register, 0x40a0, 4) | 0x35a838 | INT_ADD@0x35a838 |
| iVar5 | (register, 0x40a0, 4) | 0x35a834 | MULTIEQUAL@0x35a838 |
| iVar5 | (register, 0x40a0, 4) | 0x35a818 | MULTIEQUAL@0x35a838 |
| iVar5 | (register, 0x40a0, 4) | 0x35a8dc | MULTIEQUAL@0x35a830 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 105

## Decompiler AST

Nodes: 285 | Edges: 284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35a7a8 | — |
| block_1 | BlockNode | B1 | 0x35a7c8 | — |
| block_2 | BlockNode | B2 | 0x35a800 | — |
| block_3 | BlockNode | B3 | 0x35a7d0 | — |
| block_4 | BlockNode | B4 | 0x35a808 | — |
| block_5 | BlockNode | B5 | 0x35a7dc | — |
| block_6 | BlockNode | B6 | 0x35a824 | — |
| block_7 | BlockNode | B7 | 0x35a7e4 | — |
| block_8 | BlockNode | B8 | 0x35a7ec | — |
| block_9 | BlockNode | B9 | 0x35a8d8 | — |
| block_10 | BlockNode | B10 | 0x35a7f4 | — |
| block_11 | BlockNode | B11 | 0x35a8dc | — |
| block_12 | BlockNode | B12 | 0x35a830 | — |
| block_13 | BlockNode | B13 | 0x35a818 | — |
| block_14 | BlockNode | B14 | 0x35a834 | — |
| block_15 | BlockNode | B15 | 0x35a838 | — |
| block_16 | BlockNode | B16 | 0x35a840 | — |
| block_17 | BlockNode | B17 | 0x35a844 | — |
| block_18 | BlockNode | B18 | 0x35a874 | — |
| block_19 | BlockNode | B19 | 0x35a8ac | — |
| block_20 | BlockNode | B20 | 0x35a880 | — |
| block_21 | BlockNode | B21 | 0x35a8b0 | — |
| block_22 | BlockNode | B22 | 0x35a850 | — |
| block_23 | BlockNode | B23 | 0x35a88c | — |
| block_24 | BlockNode | B24 | 0x35a858 | — |
| block_25 | BlockNode | B25 | 0x35a8a4 | — |
| block_26 | BlockNode | B26 | 0x35a860 | — |
| block_27 | BlockNode | B27 | 0x35a898 | — |
| block_28 | BlockNode | B28 | 0x35a8bc | — |
| block_29 | BlockNode | B29 | 0x35a89c | — |
| block_30 | BlockNode | B30 | 0x35a8c0 | — |
| block_31 | BlockNode | B31 | 0x35a8c8 | — |
| stmt_0 | StmtNode | assignment | 0x35a7bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35a7c0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35a7c0 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35a7c0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35a7c0 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35a7c4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35a7c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x35a800, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x35a7c8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c2, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35a7c8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35a7c8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100000c2, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35a7cc | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x35a7cc | 11 |
| expr_23 | ExprNode | None (ram, 0x35a800, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x35a7d0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ca, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35a7d0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x35a7d0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100000ca, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35a7d4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x35a7d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x35a808, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x35a7dc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x35a7e0 | 18 |
| expr_37 | ExprNode | None (ram, 0x35a824, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x35a7e4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x35a7e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x35a840, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x35a7ec | 21 |
| expr_43 | ExprNode | (unique, 0x100000fa, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35a7ec | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35a7ec | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35a7f0 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x35a7f0 | 25 |
| expr_51 | ExprNode | None (ram, 0x35a8d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x35a7f4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x328e50, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35a7f4 | 27 |
| expr_55 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35a7f8 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1c, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x35a7fc | 29 |
| expr_59 | ExprNode | None (ram, 0x35a8dc, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x35a808 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 4) (const, 0x10, 4) | — | — |
| stmt_62 | StmtNode | load | 0x35a810 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ea, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35a810 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35a814 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x35a814 | 34 |
| expr_69 | ExprNode | None (ram, 0x35a834, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x35a818 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x328e50, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35a818 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008d, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35a818 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000096, 4), (register, 0x40a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35a818 | 38 |
| expr_77 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x109, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x35a818 | 39 |
| expr_79 | ExprNode | (ram, 0x994740, 4) (unique, 0x1000009a, 4), (ram, 0x994740, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35a81c | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x35a820 | 41 |
| expr_83 | ExprNode | None (ram, 0x35a838, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x35a824 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35a828 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 4) (const, 0x10, 4) | — | — |
| stmt_88 | StmtNode | load | 0x35a82c | 44 |
| expr_89 | ExprNode | (unique, 0x100000f2, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35a82c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35a830 | 46 |
| expr_93 | ExprNode | (unique, 0x10000095, 1) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x35a830 | 47 |
| expr_95 | ExprNode | None (ram, 0x35a818, 1), (unique, 0x10000095, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x35a830 | 48 |
| expr_97 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35a830 | 49 |
| expr_99 | ExprNode | (unique, 0x10000096, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35a830 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009a, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35a834 | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000096, 4), (register, 0x40a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35a834 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35a834 | 53 |
| expr_107 | ExprNode | (ram, 0x994740, 4) (unique, 0x1000009a, 4), (ram, 0x994740, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35a838 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x40a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x35a838 | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35a838 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35a838 | 57 |
| expr_115 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x35a83c | 58 |
| expr_117 | ExprNode | None (ram, 0x35a844, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x35a840 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_120 | StmtNode | load | 0x35a844 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d2, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35a844 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x35a844 | 62 |
| expr_125 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35a844 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35a844 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100000d2, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35a848 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x35a84c | 66 |
| expr_133 | ExprNode | None (ram, 0x35a874, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x35a850 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x35a854 | 68 |
| expr_137 | ExprNode | None (ram, 0x35a88c, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x35a858 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x35a85c | 70 |
| expr_141 | ExprNode | None (ram, 0x35a8a4, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x35a864 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x35a868 | 72 |
| expr_145 | ExprNode | (unique, 0x10000122, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35a868 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x10000122, 8) | — | — |
| stmt_148 | StmtNode | load | 0x35a874 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35a874 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35a874 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35a878 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35a87c | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x35a87c | 79 |
| expr_159 | ExprNode | None (ram, 0x35a8ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x35a880 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x328e50, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35a880 | 81 |
| expr_163 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xec, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35a884 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x35a888 | 83 |
| expr_167 | ExprNode | None (ram, 0x35a8b0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x35a88c | 84 |
| expr_169 | ExprNode | (unique, 0x1000009e, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35a890 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x35a894 | 86 |
| expr_173 | ExprNode | (unique, 0x1000011a, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35a894 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35a898 | 88 |
| expr_177 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35a89c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x35a8a0 | 90 |
| expr_181 | ExprNode | None (ram, 0x35a8c8, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x35a8a4 | 91 |
| expr_183 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x35a8ac | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x35a8b0 | 93 |
| expr_187 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35a8b0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35a8b0 | 95 |
| expr_191 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35a8b4 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x35a8b8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000112, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35a8b8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x10000112, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35a8bc | 99 |
| expr_199 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x35a8bc | 100 |
| expr_201 | ExprNode | None (ram, 0x35a89c, 1), (unique, 0x100000ba, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x35a8bc | 101 |
| expr_203 | ExprNode | (unique, 0x100000ae, 4) (unique, 0x23d00, 4), (unique, 0x1000009e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35a8bc | 102 |
| expr_205 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x35a8bc | 103 |
| expr_207 | ExprNode | (unique, 0x100000bb, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_208 | StmtNode | call | 0x35a8c0 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x328e50, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x35a8c0 | 105 |
| expr_211 | ExprNode | (ram, 0x994740, 4) (unique, 0x100000bb, 4), (const, 0xbe, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35a8c4 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x35a8c8 | 107 |
| expr_215 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x100000ae, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35a8c8 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35a8c8 | 109 |
| expr_219 | ExprNode | (ram, 0x994740, 4) (unique, 0x100000bb, 4), (ram, 0x994740, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x35a8cc | 110 |
| expr_221 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_222 | StmtNode | return | 0x35a8d4 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x35a8d4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x35a8d4 | 113 |
| expr_227 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x35a8d4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x35a8d4 | 115 |
| expr_231 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_232 | StmtNode | return | 0x35a8d4 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x35a8d4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x35a8d4 | 118 |
| expr_237 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_238 | StmtNode | return | 0x35a8d4 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x35a8d8 | 120 |
| expr_241 | ExprNode | (register, 0x40a0, 4) (const, 0x10, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x35a8dc | 121 |
| expr_243 | ExprNode | (register, 0x40a0, 4) (unique, 0x22f00, 4), (register, 0x40a0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x35a8dc | 122 |
| expr_245 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x35a8dc | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x35a8e0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000102, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35a8e0 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (unique, 0x10000102, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35a7bc | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35a7c0 | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (register, 0x4040, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (register, 0x4040, 8) | exact |
| 2 | 0x35a7c0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35a7c0 | (unique, 0x100000da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x35a7c0 | (unique, 0xe300, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e2, 8) | inferred |
| 5 | 0x35a7c4 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35a7c4 | if ((unique, 0x31600, 1)) goto (ram, 0x35a800, 1) |  | (ram, 0x35a800, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x35a7c8 | (unique, 0x100000c2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c2, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x35a7c8 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 9 | 0x35a7c8 | (unique, 0x48f00, 4) = subpiece((unique, 0x100000c2, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100000c2, 8), (const, 0x0, 4) | inferred |
| 10 | 0x35a7cc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x35a7cc | if ((unique, 0x31500, 1)) goto (ram, 0x35a800, 1) |  | (ram, 0x35a800, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x35a7d0 | (unique, 0x100000ca, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ca, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x35a7d0 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 14 | 0x35a7d0 | (unique, 0x48f00, 4) = subpiece((unique, 0x100000ca, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100000ca, 8), (const, 0x0, 4) | inferred |
| 15 | 0x35a7d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 16 | 0x35a7d8 | if ((register, 0x108, 1)) goto (ram, 0x35a808, 1) |  | (ram, 0x35a808, 1), (register, 0x108, 1) | inferred |
| 17 | 0x35a7dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 18 | 0x35a7e0 | if ((register, 0x108, 1)) goto (ram, 0x35a824, 1) |  | (ram, 0x35a824, 1), (register, 0x108, 1) | inferred |
| 19 | 0x35a7e4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 20 | 0x35a7e8 | if ((register, 0x108, 1)) goto (ram, 0x35a840, 1) |  | (ram, 0x35a840, 1), (register, 0x108, 1) | inferred |
| 21 | 0x35a7ec | (unique, 0x100000fa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000fa, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x35a7ec | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 23 | 0x35a7ec | (register, 0x4000, 8) = cast((unique, 0x100000fa, 8)) | (register, 0x4000, 8) | (unique, 0x100000fa, 8) | inferred |
| 24 | 0x35a7f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x35a7f0 | if ((unique, 0x31600, 1)) goto (ram, 0x35a8d8, 1) |  | (ram, 0x35a8d8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x35a7f4 | (register, 0x4000, 4) = (ram, 0x328e50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328e50, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x35a7f4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x4f, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x4f, 4) | inferred |
| 28 | 0x35a7f8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1c, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1c, 4) | exact |
| 29 | 0x35a7fc | branch((ram, 0x35a8dc, 1)) |  | (ram, 0x35a8dc, 1) | inferred |
| 30 | 0x35a808 | (register, 0x40a0, 4) = copy((const, 0x10, 4)) | (register, 0x40a0, 4) | (const, 0x10, 4) | inferred |
| 31 | 0x35a810 | (unique, 0x100000ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ea, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 32 | 0x35a810 | (register, 0x4000, 8) = cast((unique, 0x100000ea, 8)) | (register, 0x4000, 8) | (unique, 0x100000ea, 8) | inferred |
| 33 | 0x35a814 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35a814 | if ((unique, 0x31600, 1)) goto (ram, 0x35a834, 1) |  | (ram, 0x35a834, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x35a818 | (register, 0x4000, 4) = (ram, 0x328e50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328e50, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x35a818 | (register, 0x4000, 8) = phi((unique, 0x1000008d, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000008d, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x35a818 | (register, 0x40a0, 4) = phi((unique, 0x10000096, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x10000096, 4), (register, 0x40a0, 4) | inferred |
| 38 | 0x35a818 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x109, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x109, 4) | inferred |
| 39 | 0x35a818 | (ram, 0x994740, 4) = phi((unique, 0x1000009a, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (unique, 0x1000009a, 4), (ram, 0x994740, 4) | inferred |
| 40 | 0x35a81c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | exact |
| 41 | 0x35a820 | branch((ram, 0x35a838, 1)) |  | (ram, 0x35a838, 1) | inferred |
| 42 | 0x35a824 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 43 | 0x35a828 | (register, 0x40a0, 4) = copy((const, 0x10, 4)) | (register, 0x40a0, 4) | (const, 0x10, 4) | inferred |
| 44 | 0x35a82c | (unique, 0x100000f2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000f2, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 45 | 0x35a82c | (register, 0x4000, 8) = cast((unique, 0x100000f2, 8)) | (register, 0x4000, 8) | (unique, 0x100000f2, 8) | inferred |
| 46 | 0x35a830 | (unique, 0x10000095, 1) = int_equal((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 1) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 47 | 0x35a830 | if ((unique, 0x10000095, 1)) goto (ram, 0x35a818, 1) |  | (ram, 0x35a818, 1), (unique, 0x10000095, 1) | inferred |
| 48 | 0x35a830 | (unique, 0x1000008d, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x35a830 | (unique, 0x10000096, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x10000096, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 50 | 0x35a830 | (unique, 0x1000009a, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (unique, 0x1000009a, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 51 | 0x35a834 | (register, 0x40a0, 4) = phi((unique, 0x10000096, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x10000096, 4), (register, 0x40a0, 4) | inferred |
| 52 | 0x35a834 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 53 | 0x35a834 | (ram, 0x994740, 4) = phi((unique, 0x1000009a, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (unique, 0x1000009a, 4), (ram, 0x994740, 4) | inferred |
| 54 | 0x35a838 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x40a0, 4) | exact |
| 55 | 0x35a838 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 56 | 0x35a838 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 57 | 0x35a838 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 58 | 0x35a83c | branch((ram, 0x35a844, 1)) |  | (ram, 0x35a844, 1) | inferred |
| 59 | 0x35a840 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 60 | 0x35a844 | (unique, 0x100000d2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d2, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x35a844 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 62 | 0x35a844 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 63 | 0x35a844 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 64 | 0x35a844 | (unique, 0x48f00, 4) = subpiece((unique, 0x100000d2, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100000d2, 8), (const, 0x0, 4) | inferred |
| 65 | 0x35a848 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 66 | 0x35a84c | if ((register, 0x108, 1)) goto (ram, 0x35a874, 1) |  | (ram, 0x35a874, 1), (register, 0x108, 1) | inferred |
| 67 | 0x35a850 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 68 | 0x35a854 | if ((register, 0x108, 1)) goto (ram, 0x35a88c, 1) |  | (ram, 0x35a88c, 1), (register, 0x108, 1) | inferred |
| 69 | 0x35a858 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 70 | 0x35a85c | if ((register, 0x108, 1)) goto (ram, 0x35a8a4, 1) |  | (ram, 0x35a8a4, 1), (register, 0x108, 1) | inferred |
| 71 | 0x35a864 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 72 | 0x35a868 | (unique, 0x10000122, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000122, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 73 | 0x35a868 | (register, 0x4000, 8) = cast((unique, 0x10000122, 8)) | (register, 0x4000, 8) | (unique, 0x10000122, 8) | inferred |
| 74 | 0x35a874 | (unique, 0x1000010a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x35a874 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 76 | 0x35a874 | (register, 0x4000, 8) = cast((unique, 0x1000010a, 8)) | (register, 0x4000, 8) | (unique, 0x1000010a, 8) | inferred |
| 77 | 0x35a878 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | exact |
| 78 | 0x35a87c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x35a87c | if ((unique, 0x31600, 1)) goto (ram, 0x35a8ac, 1) |  | (ram, 0x35a8ac, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x35a880 | (register, 0x4000, 4) = (ram, 0x328e50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328e50, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x35a880 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xec, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xec, 4) | inferred |
| 82 | 0x35a884 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | exact |
| 83 | 0x35a888 | branch((ram, 0x35a8b0, 1)) |  | (ram, 0x35a8b0, 1) | inferred |
| 84 | 0x35a88c | (unique, 0x1000009e, 4) = (register, 0x4040, 4) + (const, 0xc, 4) | (unique, 0x1000009e, 4) | (register, 0x4040, 4), (const, 0xc, 4) | exact |
| 85 | 0x35a890 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 86 | 0x35a894 | (unique, 0x1000011a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000011a, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 87 | 0x35a894 | (register, 0x4000, 8) = cast((unique, 0x1000011a, 8)) | (register, 0x4000, 8) | (unique, 0x1000011a, 8) | inferred |
| 88 | 0x35a898 | (unique, 0x100000a2, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x35a89c | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 90 | 0x35a8a0 | branch((ram, 0x35a8c8, 1)) |  | (ram, 0x35a8c8, 1) | inferred |
| 91 | 0x35a8a4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 92 | 0x35a8ac | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 93 | 0x35a8b0 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | exact |
| 94 | 0x35a8b0 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 95 | 0x35a8b0 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 96 | 0x35a8b4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 97 | 0x35a8b8 | (unique, 0x10000112, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000112, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 98 | 0x35a8b8 | (register, 0x4000, 8) = cast((unique, 0x10000112, 8)) | (register, 0x4000, 8) | (unique, 0x10000112, 8) | inferred |
| 99 | 0x35a8bc | (unique, 0x100000ba, 1) = int_equal((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 1) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 100 | 0x35a8bc | if ((unique, 0x100000ba, 1)) goto (ram, 0x35a89c, 1) |  | (ram, 0x35a89c, 1), (unique, 0x100000ba, 1) | inferred |
| 101 | 0x35a8bc | (unique, 0x100000ae, 4) = phi((unique, 0x23d00, 4), (unique, 0x1000009e, 4)) | (unique, 0x100000ae, 4) | (unique, 0x23d00, 4), (unique, 0x1000009e, 4) | inferred |
| 102 | 0x35a8bc | (unique, 0x100000b2, 8) = phi((register, 0x4000, 8), (unique, 0x100000a2, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (unique, 0x100000a2, 8) | inferred |
| 103 | 0x35a8bc | (unique, 0x100000bb, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (unique, 0x100000bb, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 104 | 0x35a8c0 | (register, 0x4000, 4) = (ram, 0x328e50, 8)((unique, 0x100000b2, 8)) | (register, 0x4000, 4) | (ram, 0x328e50, 8), (unique, 0x100000b2, 8) | inferred |
| 105 | 0x35a8c0 | (ram, 0x994740, 4) = indirect((unique, 0x100000bb, 4), (const, 0xbe, 4)) | (ram, 0x994740, 4) | (unique, 0x100000bb, 4), (const, 0xbe, 4) | inferred |
| 106 | 0x35a8c4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | exact |
| 107 | 0x35a8c8 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x100000ae, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x100000ae, 4) | exact |
| 108 | 0x35a8c8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 109 | 0x35a8c8 | (ram, 0x994740, 4) = phi((unique, 0x100000bb, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (unique, 0x100000bb, 4), (ram, 0x994740, 4) | inferred |
| 110 | 0x35a8cc | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 111 | 0x35a8d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 112 | 0x35a8d4 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 113 | 0x35a8d4 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 114 | 0x35a8d4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x35a8d4 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 116 | 0x35a8d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 117 | 0x35a8d4 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 118 | 0x35a8d4 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 119 | 0x35a8d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 120 | 0x35a8d8 | (register, 0x40a0, 4) = copy((const, 0x10, 4)) | (register, 0x40a0, 4) | (const, 0x10, 4) | inferred |
| 121 | 0x35a8dc | (register, 0x40a0, 4) = phi((unique, 0x22f00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x22f00, 4), (register, 0x40a0, 4) | inferred |
| 122 | 0x35a8dc | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 123 | 0x35a8dc | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 124 | 0x35a8e0 | (unique, 0x10000102, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000102, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 125 | 0x35a8e0 | (register, 0x4000, 8) = cast((unique, 0x10000102, 8)) | (register, 0x4000, 8) | (unique, 0x10000102, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x35a7a8\n0x35a7c4"]
    BB1["Block 1\n0x35a7c8\n0x35a7cc"]
    BB2["Block 2\n0x35a800\n0x35a8d4"]
    BB3["Block 3\n0x35a7d0\n0x35a7d8"]
    BB4["Block 4\n0x35a808\n0x35a814"]
    BB5["Block 5\n0x35a7dc\n0x35a7e0"]
    BB6["Block 6\n0x35a824\n0x35a830"]
    BB7["Block 7\n0x35a7e4\n0x35a7e8"]
    BB8["Block 8\n0x35a7ec\n0x35a7f0"]
    BB9["Block 9\n0x35a8d8\n0x35a8d8"]
    BB10["Block 10\n0x35a7f4\n0x35a7fc"]
    BB11["Block 11\n0x35a8dc\n0x35a8e4"]
    BB12["Block 12\n0x35a830\n0x35a830"]
    BB13["Block 13\n0x35a818\n0x35a820"]
    BB14["Block 14\n0x35a834\n0x35a834"]
    BB15["Block 15\n0x35a838\n0x35a83c"]
    BB16["Block 16\n0x35a840\n0x35a840"]
    BB17["Block 17\n0x35a844\n0x35a84c"]
    BB18["Block 18\n0x35a874\n0x35a87c"]
    BB19["Block 19\n0x35a8ac\n0x35a8ac"]
    BB20["Block 20\n0x35a880\n0x35a888"]
    BB21["Block 21\n0x35a8b0\n0x35a8bc"]
    BB22["Block 22\n0x35a850\n0x35a854"]
    BB23["Block 23\n0x35a88c\n0x35a898"]
    BB24["Block 24\n0x35a858\n0x35a85c"]
    BB25["Block 25\n0x35a8a4\n0x35a8d4"]
    BB26["Block 26\n0x35a860\n0x35a86c"]
    BB27["Block 27\n0x35a898\n0x35a898"]
    BB28["Block 28\n0x35a8bc\n0x35a8bc"]
    BB29["Block 29\n0x35a89c\n0x35a8a0"]
    BB30["Block 30\n0x35a8c0\n0x35a8c4"]
    BB31["Block 31\n0x35a8c8\n0x35a8d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35a7a8 | 0x35a7c4 | 0 | 2 |
| 1 | 0x35a7c8 | 0x35a7cc | 1 | 2 |
| 2 | 0x35a800 | 0x35a8d4 | 2 | 0 |
| 3 | 0x35a7d0 | 0x35a7d8 | 1 | 2 |
| 4 | 0x35a808 | 0x35a814 | 1 | 2 |
| 5 | 0x35a7dc | 0x35a7e0 | 1 | 2 |
| 6 | 0x35a824 | 0x35a830 | 1 | 1 |
| 7 | 0x35a7e4 | 0x35a7e8 | 1 | 2 |
| 8 | 0x35a7ec | 0x35a7f0 | 1 | 2 |
| 9 | 0x35a8d8 | 0x35a8d8 | 1 | 1 |
| 10 | 0x35a7f4 | 0x35a7fc | 1 | 1 |
| 11 | 0x35a8dc | 0x35a8e4 | 2 | 1 |
| 12 | 0x35a830 | 0x35a830 | 2 | 2 |
| 13 | 0x35a818 | 0x35a820 | 2 | 1 |
| 14 | 0x35a834 | 0x35a834 | 2 | 1 |
| 15 | 0x35a838 | 0x35a83c | 2 | 1 |
| 16 | 0x35a840 | 0x35a840 | 1 | 1 |
| 17 | 0x35a844 | 0x35a84c | 2 | 2 |
| 18 | 0x35a874 | 0x35a87c | 1 | 2 |
| 19 | 0x35a8ac | 0x35a8ac | 1 | 1 |
| 20 | 0x35a880 | 0x35a888 | 1 | 1 |
| 21 | 0x35a8b0 | 0x35a8bc | 2 | 1 |
| 22 | 0x35a850 | 0x35a854 | 1 | 2 |
| 23 | 0x35a88c | 0x35a898 | 1 | 1 |
| 24 | 0x35a858 | 0x35a85c | 1 | 2 |
| 25 | 0x35a8a4 | 0x35a8d4 | 1 | 0 |
| 26 | 0x35a860 | 0x35a86c | 1 | 1 |
| 27 | 0x35a898 | 0x35a898 | 2 | 1 |
| 28 | 0x35a8bc | 0x35a8bc | 2 | 2 |
| 29 | 0x35a89c | 0x35a8a0 | 1 | 1 |
| 30 | 0x35a8c0 | 0x35a8c4 | 1 | 1 |
| 31 | 0x35a8c8 | 0x35a8d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x35a7a8\n0x35a7c7"]
    BB1["Block 1\n0x35a7c8\n0x35a7cf"]
    BB2["Block 2\n0x35a7d0\n0x35a7db"]
    BB3["Block 3\n0x35a7dc\n0x35a7e3"]
    BB4["Block 4\n0x35a7e4\n0x35a7eb"]
    BB5["Block 5\n0x35a7ec\n0x35a7f3"]
    BB6["Block 6\n0x35a7f4\n0x35a7ff"]
    BB7["Block 7\n0x35a800\n0x35a807"]
    BB8["Block 8\n0x35a808\n0x35a817"]
    BB9["Block 9\n0x35a818\n0x35a823"]
    BB10["Block 10\n0x35a824\n0x35a833"]
    BB11["Block 11\n0x35a834\n0x35a837"]
    BB12["Block 12\n0x35a838\n0x35a83f"]
    BB13["Block 13\n0x35a840\n0x35a843"]
    BB14["Block 14\n0x35a844\n0x35a84f"]
    BB15["Block 15\n0x35a850\n0x35a857"]
    BB16["Block 16\n0x35a858\n0x35a85f"]
    BB17["Block 17\n0x35a860\n0x35a86f"]
    BB18["Block 18\n0x35a870\n0x35a873"]
    BB19["Block 19\n0x35a874\n0x35a87f"]
    BB20["Block 20\n0x35a880\n0x35a88b"]
    BB21["Block 21\n0x35a88c\n0x35a89b"]
    BB22["Block 22\n0x35a89c\n0x35a8a3"]
    BB23["Block 23\n0x35a8a4\n0x35a8ab"]
    BB24["Block 24\n0x35a8ac\n0x35a8af"]
    BB25["Block 25\n0x35a8b0\n0x35a8bf"]
    BB26["Block 26\n0x35a8c0\n0x35a8c7"]
    BB27["Block 27\n0x35a8c8\n0x35a8cb"]
    BB28["Block 28\n0x35a8cc\n0x35a8d7"]
    BB29["Block 29\n0x35a8d8\n0x35a8db"]
    BB30["Block 30\n0x35a8dc\n0x35a8e7"]
    BB31["Block 31\n0x35a8e8\n0x35a8eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB29
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB30
    BB7 -->|"UNCONDITIONAL JUMP"| BB28
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB22
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB9
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35a7a8 | 0x35a7c7 | 8 |
| 1 | 0x35a7c8 | 0x35a7cf | 2 |
| 2 | 0x35a7d0 | 0x35a7db | 3 |
| 3 | 0x35a7dc | 0x35a7e3 | 2 |
| 4 | 0x35a7e4 | 0x35a7eb | 2 |
| 5 | 0x35a7ec | 0x35a7f3 | 2 |
| 6 | 0x35a7f4 | 0x35a7ff | 3 |
| 7 | 0x35a800 | 0x35a807 | 2 |
| 8 | 0x35a808 | 0x35a817 | 4 |
| 9 | 0x35a818 | 0x35a823 | 3 |
| 10 | 0x35a824 | 0x35a833 | 4 |
| 11 | 0x35a834 | 0x35a837 | 1 |
| 12 | 0x35a838 | 0x35a83f | 2 |
| 13 | 0x35a840 | 0x35a843 | 1 |
| 14 | 0x35a844 | 0x35a84f | 3 |
| 15 | 0x35a850 | 0x35a857 | 2 |
| 16 | 0x35a858 | 0x35a85f | 2 |
| 17 | 0x35a860 | 0x35a86f | 4 |
| 18 | 0x35a870 | 0x35a873 | 1 |
| 19 | 0x35a874 | 0x35a87f | 3 |
| 20 | 0x35a880 | 0x35a88b | 3 |
| 21 | 0x35a88c | 0x35a89b | 4 |
| 22 | 0x35a89c | 0x35a8a3 | 2 |
| 23 | 0x35a8a4 | 0x35a8ab | 2 |
| 24 | 0x35a8ac | 0x35a8af | 1 |
| 25 | 0x35a8b0 | 0x35a8bf | 4 |
| 26 | 0x35a8c0 | 0x35a8c7 | 2 |
| 27 | 0x35a8c8 | 0x35a8cb | 1 |
| 28 | 0x35a8cc | 0x35a8d7 | 3 |
| 29 | 0x35a8d8 | 0x35a8db | 1 |
| 30 | 0x35a8dc | 0x35a8e7 | 3 |
| 31 | 0x35a8e8 | 0x35a8eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 5 | 12 |
| 3 | 13 |
| 3 | 14 |
| 3 | 15 |
| 7 | 16 |
| 3 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 17 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 22 | 27 |
| 17 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e50, 8) |
| call_arg | callee: (ram, 0x328e50, 8) |
| call_arg | callee: (ram, 0x328e50, 8) |
| call_arg | callee: (ram, 0x328e50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MatFXMaterialStreamGetSize["MatFXMaterialStreamGetSize"]
    RwTextureStreamGetSize_callee["RwTextureStreamGetSize"]
    MatFXMaterialStreamGetSize -->|"call"| RwTextureStreamGetSize_callee
    RwTextureStreamGetSize_callee["RwTextureStreamGetSize"]
    MatFXMaterialStreamGetSize -->|"call"| RwTextureStreamGetSize_callee
    RwTextureStreamGetSize_callee["RwTextureStreamGetSize"]
    MatFXMaterialStreamGetSize -->|"call"| RwTextureStreamGetSize_callee
    RwTextureStreamGetSize_callee["RwTextureStreamGetSize"]
    MatFXMaterialStreamGetSize -->|"call"| RwTextureStreamGetSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureStreamGetSize` | `—` | `0x328e50` | `0x35a7f4` | No | Yes | RwTextureStreamGetSize |
| `RwTextureStreamGetSize` | `—` | `0x328e50` | `0x35a818` | No | Yes | RwTextureStreamGetSize |
| `RwTextureStreamGetSize` | `—` | `0x328e50` | `0x35a880` | No | Yes | RwTextureStreamGetSize |
| `RwTextureStreamGetSize` | `—` | `0x328e50` | `0x35a8c0` | No | Yes | RwTextureStreamGetSize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867d78` | — | — | INDIRECTION | No | Yes |
| `0x88c1d8` | — | — | DATA | No | Yes |
| `0x359c30` | RpMatFXPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MatFXMaterialStreamGetSize | — | WRITE | Yes | Yes |
