# Function: `SkinCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35df44` |
| **Signature** | `RpSkin * SkinCreate(RwUInt32 numVertices, RwUInt32 numBones, RwUInt32 numBonesUsed, RwUInt32 maxWeights, RwMatrixWeights * vertexWeights, RwUInt32 * vertexIndices, RwMatrix * inverseMatrices)` |
| **Return Type** | `RpSkin *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x35df44` .. `0x35e1eb` |

## Function Metadata

**Comment:**

rpskin.cpp:461
DWARF DIE: 93dcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35df44
 * Signature: RpSkin * SkinCreate(RwUInt32 numVertices, RwUInt32 numBones, RwUInt32 numBonesUsed, RwUInt32 maxWeights, RwMatrixWeights * vertexWeights, RwUInt32 * vertexIndices, RwMatrix * inverseMatrices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 * TYPE: RpSkin * | RpSkin
 * TYPE: long | long
 * TYPE: RwMatrixWeights * | RwMatrixWeights
 * TYPE: SkinUnaligned * | SkinUnaligned
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: ulong | ulong
 */

/* rpskin.cpp:461
   DWARF DIE: 93dcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpSkin * SkinCreate(RwUInt32 numVertices,RwUInt32 numBones,RwUInt32 numBonesUsed,RwUInt32 maxWeights
                   ,RwMatrixWeights *vertexWeights,RwUInt32 *vertexIndices,RwMatrix *inverseMatrices
                   )

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  RpSkin *__s;
  SkinUnaligned *ppvVar5;
  RwUInt32 RVar6;
  RwMatrix *pRVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  byte local_168 [256];
  long local_68;
  
                    /* Unresolved local var: RwUInt8[256] usedBoneList@[DW_OP_breg31(sp): +24]
                       Unresolved local var: RpSkin * skin@[???] */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  __s = (RpSkin *)(**(code **)((long)RwEngineInstance + 0x268))(_rpSkinGlobals.freeList);
  memset(__s,0,0x68);
  RVar6 = 0;
  if (maxWeights == 0) {
    RVar6 = 1;
                    /* Begin: inline void SkinFindMaxWeights(RpSkin * skin, RwMatrixWeights *
                       matrixWeights, RwUInt32 numVertices)
                       Unresolved local var: RwUInt32 i@[???] */
    (__s->vertexMaps).maxWeights = 1;
    if (numVertices != 0) {
      uVar8 = 0;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwUInt32 j@[???] */
      RVar6 = 1;
      do {
        if (RVar6 < 4) {
          while ((&vertexWeights[uVar8].w0)[RVar6] != 0.0) {
            RVar6 = RVar6 + 1;
            (__s->vertexMaps).maxWeights = RVar6;
            if (RVar6 == 4) goto LAB_0035e014;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < numVertices);
    }
  }
LAB_0035e014:
  if (numBonesUsed == 0) {
    numBonesUsed = 0;
                    /* Begin: inline void SkinFindNumUsedBones(RpSkin * skin, RwUInt32 * indices,
                       RwMatrixWeights * weights, RwUInt8 * usedBoneList, RwUInt32 * numUsedBones,
                       RwUInt32 numVertices)
                       Unresolved local var: RwUInt32 i@[???] */
    if (numVertices != 0) {
      uVar10 = 0;
      uVar8 = 0;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwUInt32 j@[???] */
      numBonesUsed = 0;
      do {
        if (RVar6 != 0) {
          uVar11 = 0;
          do {
            if ((&vertexWeights[uVar8].w0)[uVar11] != 0.0) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RwBool newBone@[???]
                       Unresolved local var: RwUInt32 k@[???] */
              uVar3 = vertexIndices[uVar8] >> (ulong)((uVar11 & 3) << 3);
              if (uVar10 != 0) {
                uVar12 = 0;
                do {
                  if ((uint)local_168[uVar12] == (uVar3 & 0xff)) goto LAB_0035e080;
                  uVar12 = uVar12 + 1;
                } while (uVar12 < uVar10);
              }
              numBonesUsed = numBonesUsed + 1;
              local_168[uVar10] = (byte)uVar3;
              uVar10 = numBonesUsed;
            }
LAB_0035e080:
            uVar11 = uVar11 + 1;
          } while (uVar11 < RVar6);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != numVertices);
    }
  }
                    /* Begin: inline RwBool SkinCreateSkinData(RpSkin * skin, RwUInt32 numBones,
                       RwUInt32 numUsedBones, RwUInt32 numVertices, RwUInt8 * usedBoneList,
                       RwMatrixWeights * vertexWeights, RwUInt32 * vertexIndices, RwMatrix *
                       inverseMatrices)
                       Unresolved local var: RwUInt32 size@[???] */
  uVar8 = (ulong)((numBones << 6 | 0xf) + numVertices * 0x14 + numBonesUsed);
  ppvVar5 = (SkinUnaligned *)(**(code **)((long)RwEngineInstance + 0x248))(uVar8);
  __s->unaligned = ppvVar5;
  if (ppvVar5 == (SkinUnaligned *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x270))(_rpSkinGlobals.freeList,__s);
    __s = (RpSkin *)0x0;
  }
  else {
    memset(ppvVar5,0,uVar8);
    ppvVar5 = __s->unaligned;
    (__s->boneData).numBones = numBones;
    (__s->boneData).numUsedBones = numBonesUsed;
    pRVar7 = (RwMatrix *)((long)ppvVar5 + (ulong)numBonesUsed + 0xf & 0xfffffffffffffff0);
    (__s->boneData).usedBoneList = (RwUInt8 *)ppvVar5;
    (__s->boneData).invBoneToSkinMat = pRVar7;
    pRVar7 = pRVar7 + numBones;
    (__s->vertexMaps).matrixIndices = (RwUInt32 *)pRVar7;
    (__s->vertexMaps).matrixWeights = (RwMatrixWeights *)(&(pRVar7->right).x + numVertices);
    if (numBonesUsed != 0) {
      memcpy(ppvVar5,local_168,(ulong)numBonesUsed);
    }
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RwUInt32 iBone@[???] */
    if ((inverseMatrices != (RwMatrix *)0x0) && (RVar6 = (__s->boneData).numBones, RVar6 != 0)) {
      lVar9 = (ulong)(RVar6 - 1) << 6;
      do {
        puVar1 = (undefined8 *)((long)&(inverseMatrices->right).x + lVar9);
        uVar13 = puVar1[6];
        RVar6 = RVar6 - 1;
        puVar2 = (undefined8 *)((long)&(((__s->boneData).invBoneToSkinMat)->right).x + lVar9);
        lVar9 = lVar9 + -0x40;
        puVar2[7] = puVar1[7];
        puVar2[6] = uVar13;
        uVar13 = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[4] = uVar13;
        uVar13 = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[2] = uVar13;
        uVar13 = *puVar1;
        puVar2[1] = puVar1[1];
        *puVar2 = uVar13;
      } while (RVar6 != 0);
    }
    if (vertexIndices != (RwUInt32 *)0x0) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: RwUInt32 size@[???] */
      memcpy((__s->vertexMaps).matrixIndices,vertexIndices,(ulong)(numVertices << 2));
    }
    if (vertexWeights != (RwMatrixWeights *)0x0) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: RwUInt32 size@[???] */
      memcpy((__s->vertexMaps).matrixWeights,vertexWeights,(ulong)(numVertices << 4));
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return __s;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35df64` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x35df68` | **INT_ADD** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x35df68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x35df68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 4 | `0x35df7c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x35df90` | **INT_ADD** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x268, 8)` | Integer addition |
| 6 | `0x35df90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x35df90` | **CAST** | `(unique, 0x100003ab, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x35df90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b3, 8)` | Type cast without changing bit representation |
| 9 | `0x35dfac` | **CALLIND** | `(unique, 0x100003bb, 8)` | `(register, 0x4048, 8), (ram, 0x9947c0, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x35dfac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35dfac` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35dfac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35dfac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 14 | `0x35dfbc` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 15 | `0x35dfbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35dfbc` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35dfbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35dfc0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x35dfc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x35dfc4` | **CBRANCH** | `` | `(ram, 0x35e014, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x35dfc8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x35dfcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x1, 4)` | Store value to memory address |
| 23 | `0x35dfcc` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35dfcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x35dfcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x35dfcc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x35dfd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x35dfd0` | **CBRANCH** | `` | `(ram, 0x35e014, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x35dfd4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x35dfd8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x35dfdc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 32 | `0x35dfe0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x35dfe0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x35dfe0` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x35dfe0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x35dfe4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 37 | `0x35dfe4` | **CBRANCH** | `` | `(ram, 0x35e008, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x35dfec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x35dfec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x35dfec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x35dfec` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x35dfec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x35dfec` | **PTRADD** | `(unique, 0x10000111, 8)` | `(register, 0x4020, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x35dfec` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x35dfec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000119, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x35dff0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x35dff0` | **CBRANCH** | `` | `(ram, 0x35e008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x35dff4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x35dff8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 50 | `0x35dffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 51 | `0x35dffc` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35dffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35dffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x35dffc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x35e000` | **CBRANCH** | `` | `(ram, 0x35dfec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x35e008` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x35e008` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x35e008` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x35e008` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x35e00c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 61 | `0x35e010` | **CBRANCH** | `` | `(ram, 0x35dfe0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x35e014` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x35e014` | **CBRANCH** | `` | `(ram, 0x35e09c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x35e014` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x35e014` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x35e014` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x35e018` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x35e018` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x35e01c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x35e01c` | **CBRANCH** | `` | `(ram, 0x35e09c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x35e020` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x35e024` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x35e030` | **COPY** | `(unique, 0x1000039f, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 74 | `0x35e034` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x35e034` | **CBRANCH** | `` | `(ram, 0x35e090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x35e034` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x35e034` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x35e034` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000039f, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x35e034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x35e038` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x35e040` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x35e040` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x35e040` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x35e040` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x35e040` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x35e040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x35e040` | **PTRADD** | `(unique, 0x10000151, 8)` | `(register, 0x4020, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x35e040` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x35e040` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000159, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x35e044` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x35e044` | **CBRANCH** | `` | `(ram, 0x35e080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x35e044` | **COPY** | `(unique, 0x10000393, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 93 | `0x35e048` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x35e048` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x35e050` | **INT_LEFT** | `(unique, 0x50000, 4)` | `(unique, 0x100000dd, 4), (const, 0x3, 4)` | Left bit shift |
| 96 | `0x35e050` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x35e050` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x49a00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 98 | `0x35e050` | **INT_AND** | `(unique, 0x100000dd, 4)` | `(register, 0x4068, 4), (const, 0x3, 4)` | Bitwise AND |
| 99 | `0x35e054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x35e054` | **CBRANCH** | `` | `(ram, 0x35e074, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x35e058` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x35e05c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4080, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x35e05c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x35e05c` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x35e05c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x35e05c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x35e060` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50400, 4), (const, 0xff, 4)` | Bitwise AND |
| 108 | `0x35e060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 109 | `0x35e060` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x35e064` | **CBRANCH** | `` | `(ram, 0x35e080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x35e064` | **COPY** | `(unique, 0x10000397, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 112 | `0x35e068` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x35e06c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | Unsigned integer less-than (<) |
| 114 | `0x35e070` | **CBRANCH** | `` | `(ram, 0x35e05c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x35e074` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 116 | `0x35e078` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x35e078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 118 | `0x35e078` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x35e078` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x35e078` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x35e078` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000191, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x35e07c` | **COPY** | `(unique, 0x1000039b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 123 | `0x35e080` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x35e080` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000393, 4), (unique, 0x10000397, 4), (unique, 0x1000039b...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x35e080` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x35e080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x35e084` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 128 | `0x35e08c` | **CBRANCH** | `` | `(ram, 0x35e040, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 129 | `0x35e090` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 130 | `0x35e090` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x35e090` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x35e090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x35e094` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x35e098` | **CBRANCH** | `` | `(ram, 0x35e034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x35e09c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4010, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x35e09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x35e0a8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x100000bd, 4), (const, 0xf, 4)` | Bitwise OR |
| 138 | `0x35e0a8` | **INT_LEFT** | `(unique, 0x100000bd, 4)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Left bit shift |
| 139 | `0x35e0ac` | **INT_ADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x248, 8)` | Integer addition |
| 140 | `0x35e0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x35e0ac` | **CAST** | `(unique, 0x100003c3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 142 | `0x35e0ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003cb, 8)` | Type cast without changing bit representation |
| 143 | `0x35e0b0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Integer multiplication |
| 144 | `0x35e0b0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x28400, 4), (unique, 0x51200, 4)` | Integer addition |
| 145 | `0x35e0b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x51400, 4), (register, 0x40c0, 4)` | Integer addition |
| 146 | `0x35e0b8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x35e0c0` | **CALLIND** | `(unique, 0x100003d3, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Indirect (virtual/computed) function call |
| 148 | `0x35e0c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x35e0c0` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x35e0c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x35e0c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003d3, 8)` | Type cast without changing bit representation |
| 152 | `0x35e0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 153 | `0x35e0c4` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x35e0c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x35e0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x35e0c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 157 | `0x35e0c8` | **CBRANCH** | `` | `(ram, 0x35e194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x35e0d8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x35e0dc` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x35e0e0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 161 | `0x35e0e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x35e0e0` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x35e0e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x35e0e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x35e0e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x35e0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (register, 0x4008, 4)` | Store value to memory address |
| 167 | `0x35e0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 168 | `0x35e0e8` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x35e0e8` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x35e0e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x35e0e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x35e0e8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x35e0e8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x35e0e8` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x35e0e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x35e0f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003eb, 8), (unique, 0x100001c9, 8)` | Integer addition |
| 177 | `0x35e0f0` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(register, 0x40d0, 8), (const, 0xf, 8)` | Integer addition |
| 178 | `0x35e0f0` | **CAST** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 179 | `0x35e0f4` | **INT_AND** | `(unique, 0x100003f3, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 180 | `0x35e0f4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100003f3, 8)` | Type cast without changing bit representation |
| 181 | `0x35e0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100003fb, 8)` | Store value to memory address |
| 182 | `0x35e0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 183 | `0x35e0f8` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x35e0f8` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x35e0f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x35e0f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x35e0f8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x35e0f8` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x35e0f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x35e0f8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x35e0f8` | **CAST** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 192 | `0x35e0fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x35e100` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x35e100` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x35e100` | **PTRADD** | `(unique, 0x10000403, 8)` | `(unique, 0x1000032a, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x35e100` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000403, 8)` | Type cast without changing bit representation |
| 197 | `0x35e104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000040b, 8)` | Store value to memory address |
| 198 | `0x35e104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 199 | `0x35e104` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x35e104` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x35e104` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x35e104` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x35e104` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x35e104` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x35e104` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x35e104` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000219, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x35e104` | **CAST** | `(unique, 0x1000040b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 208 | `0x35e108` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x35e108` | **CBRANCH** | `` | `(ram, 0x35e118, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x35e10c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x35e114` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 212 | `0x35e114` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x35e114` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x35e114` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x35e118` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x35e118` | **CBRANCH** | `` | `(ram, 0x35e164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x35e118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x35e118` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x35e118` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x35e11c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 221 | `0x35e11c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x35e11c` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x35e120` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 224 | `0x35e120` | **CBRANCH** | `` | `(ram, 0x35e164, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 225 | `0x35e124` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 226 | `0x35e124` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x35e128` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Left bit shift |
| 228 | `0x35e12c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x35e12c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x35e12c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x35e12c` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x35e12c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x35e12c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x35e12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000239, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x35e130` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x35e130` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x35e130` | **INT_ADD** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (register, 0x4048, 8)` | Integer addition |
| 238 | `0x35e130` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x1000035a, 8)` | Type cast without changing bit representation |
| 239 | `0x35e130` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000041b, 8)` | Type cast without changing bit representation |
| 240 | `0x35e134` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 241 | `0x35e134` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 242 | `0x35e134` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x35e134` | **PTRADD** | `(unique, 0x10000059, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x35e138` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 245 | `0x35e13c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x35e13c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x35e13c` | **INT_ADD** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (register, 0x4048, 8)` | Integer addition |
| 248 | `0x35e13c` | **CAST** | `(unique, 0x10000423, 8)` | `(unique, 0x1000036a, 8)` | Type cast without changing bit representation |
| 249 | `0x35e13c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000042b, 8)` | Type cast without changing bit representation |
| 250 | `0x35e140` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 251 | `0x35e144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x5008, 8)` | Store value to memory address |
| 252 | `0x35e144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 253 | `0x35e144` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x35e144` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x35e144` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x35e144` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x35e144` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x35e144` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x35e148` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 260 | `0x35e148` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 261 | `0x35e148` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x35e148` | **PTRADD** | `(unique, 0x10000061, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x35e14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (register, 0x5008, 8)` | Store value to memory address |
| 264 | `0x35e14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 265 | `0x35e14c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x35e14c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x35e14c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x35e14c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x35e14c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x35e14c` | **PTRADD** | `(unique, 0x10000081, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x35e150` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 272 | `0x35e150` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 273 | `0x35e150` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x35e150` | **PTRADD** | `(unique, 0x10000069, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x35e154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (register, 0x5008, 8)` | Store value to memory address |
| 276 | `0x35e154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 277 | `0x35e154` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x35e154` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x35e154` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x35e154` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x35e154` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x35e154` | **PTRADD** | `(unique, 0x10000089, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x35e158` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 284 | `0x35e158` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 285 | `0x35e158` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x35e15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (register, 0x5008, 8)` | Store value to memory address |
| 287 | `0x35e15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 288 | `0x35e15c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x35e15c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x35e15c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x35e15c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x35e15c` | **PTRADD** | `(unique, 0x10000091, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x35e160` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 294 | `0x35e160` | **CBRANCH** | `` | `(ram, 0x35e12c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 295 | `0x35e164` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x35e164` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x35e168` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 298 | `0x35e168` | **CBRANCH** | `` | `(ram, 0x35e17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 299 | `0x35e16c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x35e16c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x35e16c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x35e170` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Left bit shift |
| 303 | `0x35e170` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 304 | `0x35e178` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4028, 8), (re...` | Direct function call |
| 305 | `0x35e178` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x35e178` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x35e178` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x35e17c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 309 | `0x35e17c` | **CBRANCH** | `` | `(ram, 0x35e1b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 310 | `0x35e17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x35e17c` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x35e17c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x35e180` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x35e180` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x35e180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x35e184` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Left bit shift |
| 317 | `0x35e184` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 318 | `0x35e18c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4020, 8), (re...` | Direct function call |
| 319 | `0x35e18c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x35e18c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x35e18c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x35e190` | **BRANCH** | `` | `(ram, 0x35e1b4, 1)` | Unconditional jump to target address |
| 323 | `0x35e1a0` | **INT_ADD** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x270, 8)` | Integer addition |
| 324 | `0x35e1a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x35e1a0` | **CAST** | `(unique, 0x100003db, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 326 | `0x35e1a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003e3, 8)` | Type cast without changing bit representation |
| 327 | `0x35e1ac` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9947c0, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 328 | `0x35e1ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x35e1ac` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x35e1ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x35e1b0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 332 | `0x35e1b4` | **INT_ADD** | `(unique, 0x10000433, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 333 | `0x35e1b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x35e1b4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x35e1b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x35e1b4` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x35e1b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x35e1b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 339 | `0x35e1bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 340 | `0x35e1c0` | **CBRANCH** | `` | `(ram, 0x35e1e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x35e1c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 342 | `0x35e1e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 343 | `0x35e1e4` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 344 | `0x35e1e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 345 | `0x35e1e8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 346 | `0x35e1e8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 347 | `0x35e1e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x35e1e8` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x35e1e8` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 350 | `0x35e1e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x35e1e8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x24100, 8) | ? | — | 611 | 2050 | 1439 |
| numVertices | (register, 0x4000, 4) | ? | — | 54 | 475 | 421 |
| uVar3 | (unique, 0x50400, 4) | ? | — | 190 | 885 | 695 |
| numBones | (register, 0x4008, 4) | ? | — | 337 | 1548 | 1211 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 623 | 2052 | 1429 |
| __s | (register, 0x4000, 8) | ? | — | 78 | 2038 | 1960 |
| __s | (register, 0x4098, 8) | ? | — | 496 | 1423 | 927 |
| __s | (register, 0x4098, 8) | ? | — | 559 | 1423 | 864 |
| numBonesUsed | (unique, 0x22f00, 4) | ? | — | 237 | 2033 | 1796 |
| numBonesUsed | (unique, 0x1000039f, 4) | ? | — | 1573 | 2034 | 461 |
| numBonesUsed | (register, 0x4010, 4) | ? | — | 142 | 1554 | 1412 |
| numBonesUsed | (register, 0x40c0, 4) | ? | — | 319 | 1554 | 1235 |
| numBonesUsed | (register, 0x40c0, 4) | ? | — | 1552 | 1554 | 2 |
| numBonesUsed | (register, 0x40c0, 4) | ? | — | 1554 | 1573 | 19 |
| numBonesUsed | (register, 0x40c0, 4) | ? | — | 1572 | 1575 | 3 |
| numBonesUsed | (register, 0x40c0, 4) | ? | — | 1566 | 1575 | 9 |
| numBonesUsed | (register, 0x40c0, 4) | ? | — | 237 | 1575 | 1338 |
| lVar4 | (unique, 0x10000051, 8) | ? | — | 45 | 600 | 555 |
| maxWeights | (register, 0x4018, 4) | ? | — | 81 | 81 | 0 |
| RVar6 | (unique, 0x22f00, 4) | ? | — | 123 | 1517 | 1394 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 408 | 1557 | 1149 |
| RVar6 | (unique, 0x78c00, 4) | ? | — | 428 | 1557 | 1129 |
| RVar6 | (register, 0x4040, 4) | ? | — | 160 | 1515 | 1355 |
| RVar6 | (register, 0x4040, 4) | ? | — | 1514 | 1515 | 1 |
| RVar6 | (register, 0x4040, 4) | ? | — | 1515 | 1521 | 6 |
| RVar6 | (register, 0x4040, 4) | ? | — | 1515 | 1518 | 3 |
| RVar6 | (register, 0x4040, 4) | ? | — | 102 | 1518 | 1416 |
| RVar6 | (register, 0x4040, 4) | ? | — | 112 | 1517 | 1405 |
| RVar6 | (register, 0x4040, 4) | ? | — | 1518 | 1519 | 1 |
| RVar6 | (register, 0x4040, 4) | ? | — | 428 | 1557 | 1129 |
| vertexWeights | (register, 0x4020, 8) | ? | — | 471 | 1957 | 1486 |
| ppvVar5 | (register, 0x4000, 8) | ? | — | 328 | 2041 | 1713 |
| ppvVar5 | (register, 0x4000, 8) | ? | — | 341 | 2046 | 1705 |
| vertexIndices | (register, 0x4028, 8) | ? | — | 462 | 1960 | 1498 |
| inverseMatrices | (register, 0x4030, 8) | ? | — | 405 | 1988 | 1583 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 563 | 1247 | 684 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 270 | 1244 | 974 |
| uVar8 | (register, 0x4048, 8) | ? | — | 563 | 1949 | 1386 |
| uVar8 | (register, 0x4048, 8) | ? | — | 88 | 1247 | 1159 |
| uVar8 | (register, 0x4048, 8) | ? | — | 270 | 1960 | 1690 |
| uVar8 | (register, 0x4048, 8) | ? | — | 150 | 1244 | 1094 |
| uVar8 | (register, 0x40d8, 8) | ? | — | 322 | 339 | 17 |
| pRVar7 | (unique, 0x24100, 8) | ? | — | 1977 | 2048 | 71 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 368 | 2045 | 1677 |
| uVar10 | (unique, 0x10000393, 4) | ? | — | 1530 | 2031 | 501 |
| uVar10 | (unique, 0x10000397, 4) | ? | — | 1530 | 2032 | 502 |
| uVar10 | (unique, 0x1000039b, 4) | ? | — | 1530 | 2033 | 503 |
| uVar10 | (register, 0x4060, 4) | ? | — | 192 | 2032 | 1840 |
| uVar10 | (register, 0x4060, 4) | ? | — | 1528 | 1532 | 4 |
| uVar10 | (register, 0x4060, 4) | ? | — | 1527 | 1528 | 1 |
| uVar10 | (register, 0x4060, 4) | ? | — | 1528 | 1532 | 4 |
| uVar10 | (register, 0x4060, 4) | ? | — | 1529 | 1532 | 3 |
| lVar9 | (register, 0x4048, 8) | ? | — | 437 | 2026 | 1589 |
| lVar9 | (register, 0x4048, 8) | ? | — | 414 | 1241 | 827 |
| lVar9 | (register, 0x4048, 8) | ? | — | 437 | 1241 | 804 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 1597 | 1551 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1597 | 1598 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1598 | 1614 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1609 | 1614 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1606 | 1610 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1606 | 1608 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1608 | 1610 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1609 | 1614 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1599 | 1613 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1599 | 1601 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1601 | 1615 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1602 | 1615 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1603 | 1615 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1603 | 1612 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1604 | 1612 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1604 | 1611 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1600 | 1611 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 489 | 1611 | 1122 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1605 | 1605 | 0 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 219 | 1541 | 1322 |
| uVar12 | (register, 0x4080, 4) | ? | — | 196 | 1541 | 1345 |
| uVar12 | (register, 0x4080, 4) | ? | — | 1540 | 1541 | 1 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 251 | 1534 | 1283 |
| uVar11 | (register, 0x4068, 4) | ? | — | 172 | 1564 | 1392 |
| uVar11 | (register, 0x4068, 4) | ? | — | 1533 | 1534 | 1 |
| uVar13 | (register, 0x5000, 8) | ? | — | 602 | 614 | 12 |
| uVar13 | (register, 0x5000, 8) | ? | — | 605 | 617 | 12 |
| uVar13 | (register, 0x5000, 8) | ? | — | 608 | 620 | 12 |
| uVar13 | (register, 0x5000, 8) | ? | — | 611 | 623 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numVertices | typedef RwUInt32 dword | 1 |
| numBones | typedef RwUInt32 dword | 1 |
| numBonesUsed | typedef RwUInt32 dword | 9 |
| maxWeights | typedef RwUInt32 dword | 1 |
| vertexWeights | RwMatrixWeights * | 1 |
| vertexIndices | RwUInt32 * | 1 |
| inverseMatrices | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s | RpSkin * | (register, 0x4000, 8) |
| ppvVar5 | SkinUnaligned * | (register, 0x4000, 8) |
| ppvVar5 | SkinUnaligned * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s | (register, 0x4098, 8) | 0x35e1b4 | COPY@0x35e1c4 |
| numBonesUsed | (register, 0x40c0, 4) | 0x35e09c | INT_ADD@0x35e0b8, INT_ZEXT@0x35e0d8, STORE@0x35e0e8, INT_NOTEQUAL@0x35e108 |
| numBonesUsed | (register, 0x40c0, 4) | 0x35e090 | MULTIEQUAL@0x35e034, MULTIEQUAL@0x35e09c |
| numBonesUsed | (register, 0x40c0, 4) | 0x35e034 | MULTIEQUAL@0x35e040, MULTIEQUAL@0x35e090 |
| numBonesUsed | (register, 0x40c0, 4) | 0x35e080 | MULTIEQUAL@0x35e040, MULTIEQUAL@0x35e090 |
| numBonesUsed | (register, 0x40c0, 4) | 0x35e040 | INT_ADD@0x35e074, MULTIEQUAL@0x35e080, MULTIEQUAL@0x35e080 |
| RVar6 | (register, 0x4040, 4) | 0x35e014 | INT_NOTEQUAL@0x35e034, INT_LESS@0x35e084 |
| RVar6 | (register, 0x4040, 4) | 0x35e008 | MULTIEQUAL@0x35dfe0, MULTIEQUAL@0x35e014 |
| RVar6 | (register, 0x4040, 4) | 0x35dfe0 | INT_LESS@0x35dfe4, MULTIEQUAL@0x35dfec, MULTIEQUAL@0x35e008 |
| RVar6 | (register, 0x4040, 4) | 0x35dfec | INT_ZEXT@0x35dfec, INT_ADD@0x35dff4, MULTIEQUAL@0x35e008 |
| RVar6 | (register, 0x4040, 4) | 0x35e12c | INT_SUB@0x35e138 |
| uVar8 | (register, 0x4048, 8) | 0x35dfe0 | PTRADD@0x35dfec, INT_ADD@0x35e008 |
| uVar8 | (register, 0x4048, 8) | 0x35e034 | PTRADD@0x35e040, PTRADD@0x35e048, INT_ADD@0x35e090 |
| uVar10 | (register, 0x4060, 4) | 0x35e040 | COPY@0x35e044, INT_NOTEQUAL@0x35e054, COPY@0x35e064, INT_LESS@0x35e06c, INT_ZEXT@0x35e078 |
| uVar10 | (register, 0x4060, 4) | 0x35e034 | MULTIEQUAL@0x35e040, MULTIEQUAL@0x35e090 |
| uVar10 | (register, 0x4060, 4) | 0x35e090 | MULTIEQUAL@0x35e034 |
| uVar10 | (register, 0x4060, 4) | 0x35e080 | MULTIEQUAL@0x35e040, MULTIEQUAL@0x35e090 |
| lVar9 | (register, 0x4048, 8) | 0x35e12c | INT_ADD@0x35e130, INT_ADD@0x35e13c, INT_ADD@0x35e140 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x35e034 | MULTIEQUAL@0x35e040, MULTIEQUAL@0x35e090 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x35e040 | INDIRECT@0x35e078, MULTIEQUAL@0x35e080, MULTIEQUAL@0x35e080 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x35e080 | MULTIEQUAL@0x35e040, MULTIEQUAL@0x35e090 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x35e090 | MULTIEQUAL@0x35e034, MULTIEQUAL@0x35e09c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x35e09c | INDIRECT@0x35e0c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x35e118 | INDIRECT@0x35e178, MULTIEQUAL@0x35e17c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x35e17c | INDIRECT@0x35e18c, MULTIEQUAL@0x35e1b4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x35e1b4 | INT_EQUAL@0x35e1bc, INDIRECT@0x35e1e8 |
| uVar12 | (register, 0x4080, 4) | 0x35e05c | INT_ZEXT@0x35e05c, INT_ADD@0x35e068 |
| uVar11 | (register, 0x4068, 4) | 0x35e040 | INT_ZEXT@0x35e040, INT_AND@0x35e050, INT_ADD@0x35e080 |

### SSA Def-Use Graph

Nodes: 84 | Edges: 266

## Decompiler AST

Nodes: 740 | Edges: 739

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35df44 | — |
| block_1 | BlockNode | B1 | 0x35dfc8 | — |
| block_2 | BlockNode | B2 | 0x35dfd4 | — |
| block_3 | BlockNode | B3 | 0x35dfe0 | — |
| block_4 | BlockNode | B4 | 0x35dfec | — |
| block_5 | BlockNode | B5 | 0x35dff4 | — |
| block_6 | BlockNode | B6 | 0x35e008 | — |
| block_7 | BlockNode | B7 | 0x35e014 | — |
| block_8 | BlockNode | B8 | 0x35e018 | — |
| block_9 | BlockNode | B9 | 0x35e020 | — |
| block_10 | BlockNode | B10 | 0x35e034 | — |
| block_11 | BlockNode | B11 | 0x35e038 | — |
| block_12 | BlockNode | B12 | 0x35e040 | — |
| block_13 | BlockNode | B13 | 0x35e048 | — |
| block_14 | BlockNode | B14 | 0x35e058 | — |
| block_15 | BlockNode | B15 | 0x35e05c | — |
| block_16 | BlockNode | B16 | 0x35e068 | — |
| block_17 | BlockNode | B17 | 0x35e074 | — |
| block_18 | BlockNode | B18 | 0x35e080 | — |
| block_19 | BlockNode | B19 | 0x35e090 | — |
| block_20 | BlockNode | B20 | 0x35e09c | — |
| block_21 | BlockNode | B21 | 0x35e194 | — |
| block_22 | BlockNode | B22 | 0x35e0cc | — |
| block_23 | BlockNode | B23 | 0x35e10c | — |
| block_24 | BlockNode | B24 | 0x35e118 | — |
| block_25 | BlockNode | B25 | 0x35e11c | — |
| block_26 | BlockNode | B26 | 0x35e124 | — |
| block_27 | BlockNode | B27 | 0x35e12c | — |
| block_28 | BlockNode | B28 | 0x35e164 | — |
| block_29 | BlockNode | B29 | 0x35e16c | — |
| block_30 | BlockNode | B30 | 0x35e17c | — |
| block_31 | BlockNode | B31 | 0x35e180 | — |
| block_32 | BlockNode | B32 | 0x35e1b4 | — |
| block_33 | BlockNode | B33 | 0x35e1e8 | — |
| block_34 | BlockNode | B34 | 0x35e1c4 | — |
| stmt_0 | StmtNode | call | 0x35df64 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x35df68 | 1 |
| expr_3 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35df68 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35df68 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35df7c | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35df90 | 5 |
| expr_11 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x268, 8) | — | — |
| stmt_12 | StmtNode | load | 0x35df90 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35df90 | 7 |
| expr_15 | ExprNode | (unique, 0x100003ab, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35df90 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b3, 8) | — | — |
| stmt_18 | StmtNode | call | 0x35dfac | 9 |
| expr_19 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4048, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35dfac | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35dfac | 11 |
| expr_23 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x48, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35dfac | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35dfac | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x100003bb, 8) | — | — |
| stmt_28 | StmtNode | call | 0x35dfbc | 14 |
| expr_29 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x68... | — | — |
| stmt_30 | StmtNode | assignment | 0x35dfbc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35dfbc | 16 |
| expr_33 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35dfbc | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35dfc0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35dfc4 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x35dfc4 | 20 |
| expr_41 | ExprNode | None (ram, 0x35e014, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x35dfc8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | store | 0x35dfcc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35dfcc | 23 |
| expr_47 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x55, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35dfcc | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35dfcc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35dfcc | 26 |
| expr_53 | ExprNode | (unique, 0x10000101, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35dfd0 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x35dfd0 | 28 |
| expr_57 | ExprNode | None (ram, 0x35e014, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x35dfd4 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35dfd8 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35dfdc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35dfe0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35dfe0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35dfe0 | 34 |
| expr_69 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35dfe0 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35dfe4 | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x35dfe4 | 37 |
| expr_75 | ExprNode | None (ram, 0x35e008, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x35dfec | 38 |
| expr_77 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | load | 0x35dfec | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35dfec | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35dfec | 41 |
| expr_83 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35dfec | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35dfec | 43 |
| expr_87 | ExprNode | (unique, 0x10000111, 8) (register, 0x4020, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x35dfec | 44 |
| expr_89 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35dfec | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000119, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_92 | StmtNode | assignment | 0x35dff0 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x35dff0 | 47 |
| expr_95 | ExprNode | None (ram, 0x35e008, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x35dff4 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x35dff8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | store | 0x35dffc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35dffc | 51 |
| expr_103 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x8a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35dffc | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35dffc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35dffc | 54 |
| expr_109 | ExprNode | (unique, 0x10000131, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x35e000 | 55 |
| expr_111 | ExprNode | None (ram, 0x35dfec, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x35e008 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35e008 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35e008 | 58 |
| expr_117 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35e008 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35e00c | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x35e010 | 61 |
| expr_123 | ExprNode | None (ram, 0x35dfe0, 1), (register, 0x105, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x35e014 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x35e014 | 63 |
| expr_127 | ExprNode | None (ram, 0x35e09c, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x35e014 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x35e014 | 65 |
| expr_131 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8)... | — | — |
| stmt_132 | StmtNode | assignment | 0x35e014 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x35e018 | 67 |
| expr_135 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35e018 | 68 |
| expr_137 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35e01c | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x35e01c | 70 |
| expr_141 | ExprNode | None (ram, 0x35e09c, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x35e020 | 71 |
| expr_143 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x35e024 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35e030 | 73 |
| expr_147 | ExprNode | (unique, 0x1000039f, 4) (register, 0x40c0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x35e034 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x35e034 | 75 |
| expr_151 | ExprNode | None (ram, 0x35e090, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x35e034 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35e034 | 77 |
| expr_155 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35e034 | 78 |
| expr_157 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000039f, 4), (register, 0x40c0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35e034 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x35e038 | 80 |
| expr_161 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35e040 | 81 |
| expr_163 | ExprNode | (unique, 0xab00, 8) (register, 0x4068, 4) | — | — |
| stmt_164 | StmtNode | load | 0x35e040 | 82 |
| expr_165 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x35e040 | 83 |
| expr_167 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35e040 | 84 |
| expr_169 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35e040 | 85 |
| expr_171 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35e040 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x35e040 | 87 |
| expr_175 | ExprNode | (unique, 0x10000151, 8) (register, 0x4020, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_176 | StmtNode | assignment | 0x35e040 | 88 |
| expr_177 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35e040 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000159, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_180 | StmtNode | assignment | 0x35e044 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x35e044 | 91 |
| expr_183 | ExprNode | None (ram, 0x35e080, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x35e044 | 92 |
| expr_185 | ExprNode | (unique, 0x10000393, 4) (register, 0x4060, 4) | — | — |
| stmt_186 | StmtNode | load | 0x35e048 | 93 |
| expr_187 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35e048 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_190 | StmtNode | assignment | 0x35e050 | 95 |
| expr_191 | ExprNode | (unique, 0x50000, 4) (unique, 0x100000dd, 4), (const, 0x3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35e050 | 96 |
| expr_193 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35e050 | 97 |
| expr_195 | ExprNode | (unique, 0x50400, 4) (unique, 0x49a00, 4), (unique, 0x50200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35e050 | 98 |
| expr_197 | ExprNode | (unique, 0x100000dd, 4) (register, 0x4068, 4), (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35e054 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x35e054 | 100 |
| expr_201 | ExprNode | None (ram, 0x35e074, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x35e058 | 101 |
| expr_203 | ExprNode | (register, 0x4080, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x35e05c | 102 |
| expr_205 | ExprNode | (unique, 0xab00, 8) (register, 0x4080, 4) | — | — |
| stmt_206 | StmtNode | load | 0x35e05c | 103 |
| expr_207 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x35e05c | 104 |
| expr_209 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35e05c | 105 |
| expr_211 | ExprNode | (unique, 0x10000179, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x35e05c | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000179, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_214 | StmtNode | assignment | 0x35e060 | 107 |
| expr_215 | ExprNode | (unique, 0x9400, 4) (unique, 0x50400, 4), (const, 0xff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35e060 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4088, 4), (unique, 0x9400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35e060 | 109 |
| expr_219 | ExprNode | (register, 0x4088, 4) (unique, 0x4a300, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x35e064 | 110 |
| expr_221 | ExprNode | None (ram, 0x35e080, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x35e064 | 111 |
| expr_223 | ExprNode | (unique, 0x10000397, 4) (register, 0x4060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x35e068 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (register, 0x4080, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x35e06c | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4060, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x35e070 | 114 |
| expr_229 | ExprNode | None (ram, 0x35e05c, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x35e074 | 115 |
| expr_231 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x35e078 | 116 |
| expr_233 | ExprNode | (unique, 0xab00, 8) (register, 0x4060, 4) | — | — |
| stmt_234 | StmtNode | store | 0x35e078 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x35e078 | 118 |
| expr_237 | ExprNode | (unique, 0x74900, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x35e078 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x35e078 | 120 |
| expr_241 | ExprNode | (unique, 0x10000191, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x35e078 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000191, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_244 | StmtNode | assignment | 0x35e07c | 122 |
| expr_245 | ExprNode | (unique, 0x1000039b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x35e080 | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x35e080 | 124 |
| expr_249 | ExprNode | (register, 0x4060, 4) (unique, 0x10000393, 4), (unique, 0x10000397, 4), (uniq... | — | — |
| stmt_250 | StmtNode | assignment | 0x35e080 | 125 |
| expr_251 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (unique, ... | — | — |
| stmt_252 | StmtNode | assignment | 0x35e080 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x35e084 | 127 |
| expr_255 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x35e08c | 128 |
| expr_257 | ExprNode | None (ram, 0x35e040, 1), (register, 0x105, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x35e090 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35e090 | 130 |
| expr_261 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x35e090 | 131 |
| expr_263 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x35e090 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x35e094 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x35e098 | 134 |
| expr_269 | ExprNode | None (ram, 0x35e034, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x35e09c | 135 |
| expr_271 | ExprNode | (register, 0x40c0, 4) (register, 0x4010, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_272 | StmtNode | assignment | 0x35e09c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x35e0a8 | 137 |
| expr_275 | ExprNode | (unique, 0x28400, 4) (unique, 0x100000bd, 4), (const, 0xf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x35e0a8 | 138 |
| expr_277 | ExprNode | (unique, 0x100000bd, 4) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x35e0ac | 139 |
| expr_279 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x248, 8) | — | — |
| stmt_280 | StmtNode | load | 0x35e0ac | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x35e0ac | 141 |
| expr_283 | ExprNode | (unique, 0x100003c3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x35e0ac | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cb, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x35e0b0 | 143 |
| expr_287 | ExprNode | (unique, 0x51200, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x35e0b0 | 144 |
| expr_289 | ExprNode | (unique, 0x51400, 4) (unique, 0x28400, 4), (unique, 0x51200, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x35e0b8 | 145 |
| expr_291 | ExprNode | (unique, 0x23d00, 4) (unique, 0x51400, 4), (register, 0x40c0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x35e0b8 | 146 |
| expr_293 | ExprNode | (register, 0x40d8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_294 | StmtNode | call | 0x35e0c0 | 147 |
| expr_295 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x35e0c0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x146, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x35e0c0 | 149 |
| expr_299 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x146, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x35e0c0 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x146, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x35e0c0 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x100003d3, 8) | — | — |
| stmt_304 | StmtNode | store | 0x35e0c4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x35e0c4 | 153 |
| expr_307 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x148, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x35e0c4 | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x148, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x35e0c4 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x35e0c8 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x35e0c8 | 157 |
| expr_315 | ExprNode | None (ram, 0x35e194, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x35e0d8 | 158 |
| expr_317 | ExprNode | (register, 0x40d0, 8) (register, 0x40c0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x35e0dc | 159 |
| expr_319 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_320 | StmtNode | call | 0x35e0e0 | 160 |
| expr_321 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_322 | StmtNode | assignment | 0x35e0e0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x35e0e0 | 162 |
| expr_325 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x153, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x35e0e0 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x153, 4) | — | — |
| stmt_328 | StmtNode | load | 0x35e0e4 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x35e0e4 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_332 | StmtNode | store | 0x35e0e8 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030a, 8), (register, 0x4008, 4) | — | — |
| stmt_334 | StmtNode | store | 0x35e0e8 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x35e0e8 | 168 |
| expr_337 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x159, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x35e0e8 | 169 |
| expr_339 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x15b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x35e0e8 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x159, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x35e0e8 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x35e0e8 | 172 |
| expr_345 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x35e0e8 | 173 |
| expr_347 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x35e0e8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x35e0e8 | 175 |
| expr_351 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x35e0f0 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003eb, 8), (unique, 0x100001c9, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x35e0f0 | 177 |
| expr_355 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40d0, 8), (const, 0xf, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x35e0f0 | 178 |
| expr_357 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x35e0f4 | 179 |
| expr_359 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x35e0f4 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (unique, 0x100003f3, 8) | — | — |
| stmt_362 | StmtNode | store | 0x35e0f8 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100003fb, 8) | — | — |
| stmt_364 | StmtNode | store | 0x35e0f8 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x35e0f8 | 183 |
| expr_367 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x16e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x35e0f8 | 184 |
| expr_369 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x170, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x35e0f8 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x35e0f8 | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x170, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x35e0f8 | 187 |
| expr_375 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x35e0f8 | 188 |
| expr_377 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x35e0f8 | 189 |
| expr_379 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x35e0f8 | 190 |
| expr_381 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001e1, 8), (const, 0x10, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x35e0f8 | 191 |
| expr_383 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x35e0fc | 192 |
| expr_385 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x... | — | — |
| stmt_386 | StmtNode | assignment | 0x35e100 | 193 |
| expr_387 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x35e100 | 194 |
| expr_389 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x35e100 | 195 |
| expr_391 | ExprNode | (unique, 0x10000403, 8) (unique, 0x1000032a, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x35e100 | 196 |
| expr_393 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000403, 8) | — | — |
| stmt_394 | StmtNode | store | 0x35e104 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000040b, 8) | — | — |
| stmt_396 | StmtNode | store | 0x35e104 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x22800, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x35e104 | 199 |
| expr_399 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x186, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x35e104 | 200 |
| expr_401 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x188, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x35e104 | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x186, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x35e104 | 202 |
| expr_405 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x188, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x35e104 | 203 |
| expr_407 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x35e104 | 204 |
| expr_409 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x35e104 | 205 |
| expr_411 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x35e104 | 206 |
| expr_413 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000219, 8), (const, 0x10, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x35e104 | 207 |
| expr_415 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x24100, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x35e108 | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x35e108 | 209 |
| expr_419 | ExprNode | None (ram, 0x35e118, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x35e10c | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_422 | StmtNode | call | 0x35e114 | 211 |
| expr_423 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_424 | StmtNode | assignment | 0x35e114 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x194, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x35e114 | 213 |
| expr_427 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x194, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x35e114 | 214 |
| expr_429 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x194, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x35e118 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x35e118 | 216 |
| expr_433 | ExprNode | None (ram, 0x35e164, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x35e118 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x35e118 | 218 |
| expr_437 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x35e118 | 219 |
| expr_439 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_440 | StmtNode | load | 0x35e11c | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000034a, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x35e11c | 221 |
| expr_443 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x35e11c | 222 |
| expr_445 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x35e120 | 223 |
| expr_447 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x35e120 | 224 |
| expr_449 | ExprNode | None (ram, 0x35e164, 1), (unique, 0x31500, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x35e124 | 225 |
| expr_451 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x35e124 | 226 |
| expr_453 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x35e128 | 227 |
| expr_455 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_456 | StmtNode | load | 0x35e12c | 228 |
| expr_457 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x35e12c | 229 |
| expr_459 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x35e12c | 230 |
| expr_461 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x35e12c | 231 |
| expr_463 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35df64 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x35df68 | (unique, 0x100003a3, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100003a3, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x35df68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x35df68 | (unique, 0xc200, 8) = cast((unique, 0x100003a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a3, 8) | inferred |
| 4 | 0x35df7c | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x35df90 | (unique, 0x100003b3, 8) = (unique, 0x100003ab, 8) + (const, 0x268, 8) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x268, 8) | exact |
| 6 | 0x35df90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x35df90 | (unique, 0x100003ab, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003ab, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x35df90 | (unique, 0xc200, 8) = cast((unique, 0x100003b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b3, 8) | inferred |
| 9 | 0x35dfac | (unique, 0x100003bb, 8) = (register, 0x4048, 8)((ram, 0x9947c0, 8)) | (unique, 0x100003bb, 8) | (register, 0x4048, 8), (ram, 0x9947c0, 8) | inferred |
| 10 | 0x35dfac | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x48, 4) | inferred |
| 11 | 0x35dfac | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x48, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x48, 4) | inferred |
| 12 | 0x35dfac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 13 | 0x35dfac | (register, 0x4000, 8) = cast((unique, 0x100003bb, 8)) | (register, 0x4000, 8) | (unique, 0x100003bb, 8) | inferred |
| 14 | 0x35dfbc | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x68, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 15 | 0x35dfbc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4e, 4) | inferred |
| 16 | 0x35dfbc | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x4e, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x4e, 4) | inferred |
| 17 | 0x35dfbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 18 | 0x35dfc0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x35dfc4 | (unique, 0x31300, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 20 | 0x35dfc4 | if ((unique, 0x31300, 1)) goto (ram, 0x35e014, 1) |  | (ram, 0x35e014, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x35dfc8 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 22 | 0x35dfcc | *((unique, 0x10000101, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x1, 4) | exact |
| 23 | 0x35dfcc | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x55, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x55, 4) | inferred |
| 24 | 0x35dfcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 25 | 0x35dfcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x35dfcc | (unique, 0x10000101, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x35dfd0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x35dfd0 | if ((unique, 0x31500, 1)) goto (ram, 0x35e014, 1) |  | (ram, 0x35e014, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x35dfd4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x35dfd8 | (register, 0x4050, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 31 | 0x35dfdc | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 32 | 0x35dfe0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x35dfe0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 34 | 0x35dfe0 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 35 | 0x35dfe0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 36 | 0x35dfe4 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 37 | 0x35dfe4 | if ((unique, 0x1d00, 1)) goto (ram, 0x35e008, 1) |  | (ram, 0x35e008, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x35dfec | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 39 | 0x35dfec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x35dfec | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 41 | 0x35dfec | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 42 | 0x35dfec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 43 | 0x35dfec | (unique, 0x10000111, 8) = ptradd((register, 0x4020, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000111, 8) | (register, 0x4020, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 44 | 0x35dfec | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 45 | 0x35dfec | (unique, 0xe300, 8) = ptradd((unique, 0x10000119, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000119, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 46 | 0x35dff0 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x35dff0 | if ((unique, 0x31500, 1)) goto (ram, 0x35e008, 1) |  | (ram, 0x35e008, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x35dff4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 49 | 0x35dff8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 50 | 0x35dffc | *((unique, 0x10000131, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x22f00, 4) | exact |
| 51 | 0x35dffc | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x8a, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x8a, 4) | inferred |
| 52 | 0x35dffc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8a, 4) | inferred |
| 53 | 0x35dffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x35dffc | (unique, 0x10000131, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x35e000 | if ((register, 0x108, 1)) goto (ram, 0x35dfec, 1) |  | (ram, 0x35dfec, 1), (register, 0x108, 1) | inferred |
| 56 | 0x35e008 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 57 | 0x35e008 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 58 | 0x35e008 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 59 | 0x35e008 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 60 | 0x35e00c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 61 | 0x35e010 | if ((register, 0x105, 1)) goto (ram, 0x35dfe0, 1) |  | (ram, 0x35dfe0, 1), (register, 0x105, 1) | inferred |
| 62 | 0x35e014 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 63 | 0x35e014 | if ((unique, 0x31300, 1)) goto (ram, 0x35e09c, 1) |  | (ram, 0x35e09c, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x35e014 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 65 | 0x35e014 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0... | inferred |
| 66 | 0x35e014 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 67 | 0x35e018 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x35e018 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x35e01c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x35e01c | if ((unique, 0x31500, 1)) goto (ram, 0x35e09c, 1) |  | (ram, 0x35e09c, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x35e020 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x35e024 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x35e030 | (unique, 0x1000039f, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000039f, 4) | (register, 0x40c0, 4) | inferred |
| 74 | 0x35e034 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 75 | 0x35e034 | if ((unique, 0x31500, 1)) goto (ram, 0x35e090, 1) |  | (ram, 0x35e090, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x35e034 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x35e034 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 78 | 0x35e034 | (register, 0x40c0, 4) = phi((unique, 0x1000039f, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x1000039f, 4), (register, 0x40c0, 4) | inferred |
| 79 | 0x35e034 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 80 | 0x35e038 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x35e040 | (unique, 0xab00, 8) = int_zext((register, 0x4068, 4)) | (unique, 0xab00, 8) | (register, 0x4068, 4) | inferred |
| 82 | 0x35e040 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x35e040 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 84 | 0x35e040 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 85 | 0x35e040 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 86 | 0x35e040 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 87 | 0x35e040 | (unique, 0x10000151, 8) = ptradd((register, 0x4020, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000151, 8) | (register, 0x4020, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 88 | 0x35e040 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 89 | 0x35e040 | (unique, 0xe300, 8) = ptradd((unique, 0x10000159, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000159, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 90 | 0x35e044 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x35e044 | if ((unique, 0x31500, 1)) goto (ram, 0x35e080, 1) |  | (ram, 0x35e080, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x35e044 | (unique, 0x10000393, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000393, 4) | (register, 0x4060, 4) | inferred |
| 93 | 0x35e048 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x35e048 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 95 | 0x35e050 | (unique, 0x50000, 4) = int_left((unique, 0x100000dd, 4), (const, 0x3, 4)) | (unique, 0x50000, 4) | (unique, 0x100000dd, 4), (const, 0x3, 4) | inferred |
| 96 | 0x35e050 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 97 | 0x35e050 | (unique, 0x50400, 4) = int_right((unique, 0x49a00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x49a00, 4), (unique, 0x50200, 8) | inferred |
| 98 | 0x35e050 | (unique, 0x100000dd, 4) = int_and((register, 0x4068, 4), (const, 0x3, 4)) | (unique, 0x100000dd, 4) | (register, 0x4068, 4), (const, 0x3, 4) | inferred |
| 99 | 0x35e054 | (unique, 0x31500, 1) = int_notequal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 100 | 0x35e054 | if ((unique, 0x31500, 1)) goto (ram, 0x35e074, 1) |  | (ram, 0x35e074, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x35e058 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x35e05c | (unique, 0xab00, 8) = int_zext((register, 0x4080, 4)) | (unique, 0xab00, 8) | (register, 0x4080, 4) | inferred |
| 103 | 0x35e05c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x35e05c | (register, 0x4080, 4) = phi((register, 0x4080, 4), (unique, 0x22f00, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (unique, 0x22f00, 4) | inferred |
| 105 | 0x35e05c | (unique, 0x10000179, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x10000179, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 106 | 0x35e05c | (unique, 0xe300, 8) = ptradd((unique, 0x10000179, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 107 | 0x35e060 | (unique, 0x9400, 4) = int_and((unique, 0x50400, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x50400, 4), (const, 0xff, 4) | inferred |
| 108 | 0x35e060 | (register, 0x108, 1) = int_equal((register, 0x4088, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (unique, 0x9400, 4) | inferred |
| 109 | 0x35e060 | (register, 0x4088, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4088, 4) | (unique, 0x4a300, 1) | inferred |
| 110 | 0x35e064 | if ((register, 0x108, 1)) goto (ram, 0x35e080, 1) |  | (ram, 0x35e080, 1), (register, 0x108, 1) | inferred |
| 111 | 0x35e064 | (unique, 0x10000397, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000397, 4) | (register, 0x4060, 4) | inferred |
| 112 | 0x35e068 | (unique, 0x22f00, 4) = (register, 0x4080, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4080, 4), (const, 0x1, 4) | exact |
| 113 | 0x35e06c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4060, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4060, 4) | inferred |
| 114 | 0x35e070 | if ((register, 0x105, 1)) goto (ram, 0x35e05c, 1) |  | (ram, 0x35e05c, 1), (register, 0x105, 1) | inferred |
| 115 | 0x35e074 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 116 | 0x35e078 | (unique, 0xab00, 8) = int_zext((register, 0x4060, 4)) | (unique, 0xab00, 8) | (register, 0x4060, 4) | inferred |
| 117 | 0x35e078 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 118 | 0x35e078 | (unique, 0x74900, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 119 | 0x35e078 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf6, 4) | inferred |
| 120 | 0x35e078 | (unique, 0x10000191, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x10000191, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 121 | 0x35e078 | (unique, 0xe300, 8) = ptradd((unique, 0x10000191, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000191, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 122 | 0x35e07c | (unique, 0x1000039b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000039b, 4) | (unique, 0x22f00, 4) | inferred |
| 123 | 0x35e080 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 124 | 0x35e080 | (register, 0x4060, 4) = phi((unique, 0x10000393, 4), (unique, 0x10000397, 4), (unique, 0x1000039b, 4)) | (register, 0x4060, 4) | (unique, 0x10000393, 4), (unique, 0x10000397, 4), (unique, 0x100003... | inferred |
| 125 | 0x35e080 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 126 | 0x35e080 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 127 | 0x35e084 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 128 | 0x35e08c | if ((register, 0x105, 1)) goto (ram, 0x35e040, 1) |  | (ram, 0x35e040, 1), (register, 0x105, 1) | inferred |
| 129 | 0x35e090 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 130 | 0x35e090 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 131 | 0x35e090 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 132 | 0x35e090 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 133 | 0x35e094 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 134 | 0x35e098 | if ((register, 0x108, 1)) goto (ram, 0x35e034, 1) |  | (ram, 0x35e034, 1), (register, 0x108, 1) | inferred |
| 135 | 0x35e09c | (register, 0x40c0, 4) = phi((register, 0x4010, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x4010, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 136 | 0x35e09c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 137 | 0x35e0a8 | (unique, 0x28400, 4) = int_or((unique, 0x100000bd, 4), (const, 0xf, 4)) | (unique, 0x28400, 4) | (unique, 0x100000bd, 4), (const, 0xf, 4) | inferred |
| 138 | 0x35e0a8 | (unique, 0x100000bd, 4) = int_left((register, 0x4008, 4), (const, 0x6, 4)) | (unique, 0x100000bd, 4) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 139 | 0x35e0ac | (unique, 0x100003cb, 8) = (unique, 0x100003c3, 8) + (const, 0x248, 8) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x248, 8) | exact |
| 140 | 0x35e0ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x35e0ac | (unique, 0x100003c3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003c3, 8) | (ram, 0x99a358, 8) | inferred |
| 142 | 0x35e0ac | (unique, 0xc200, 8) = cast((unique, 0x100003cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cb, 8) | inferred |
| 143 | 0x35e0b0 | (unique, 0x51200, 4) = int_mult((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x51200, 4) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 144 | 0x35e0b0 | (unique, 0x51400, 4) = (unique, 0x28400, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x28400, 4), (unique, 0x51200, 4) | exact |
| 145 | 0x35e0b8 | (unique, 0x23d00, 4) = (unique, 0x51400, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (unique, 0x51400, 4), (register, 0x40c0, 4) | exact |
| 146 | 0x35e0b8 | (register, 0x40d8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40d8, 8) | (unique, 0x23d00, 4) | inferred |
| 147 | 0x35e0c0 | (unique, 0x100003d3, 8) = (register, 0x4040, 8)((register, 0x40d8, 8)) | (unique, 0x100003d3, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | inferred |
| 148 | 0x35e0c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x146, 4) | inferred |
| 149 | 0x35e0c0 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x146, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x146, 4) | inferred |
| 150 | 0x35e0c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x146, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x146, 4) | inferred |
| 151 | 0x35e0c0 | (register, 0x4000, 8) = cast((unique, 0x100003d3, 8)) | (register, 0x4000, 8) | (unique, 0x100003d3, 8) | inferred |
| 152 | 0x35e0c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 153 | 0x35e0c4 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x148, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x148, 4) | inferred |
| 154 | 0x35e0c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x148, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x148, 4) | inferred |
| 155 | 0x35e0c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 156 | 0x35e0c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x35e0c8 | if ((unique, 0x31600, 1)) goto (ram, 0x35e194, 1) |  | (ram, 0x35e194, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x35e0d8 | (register, 0x40d0, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d0, 8) | (register, 0x40c0, 4) | inferred |
| 159 | 0x35e0dc | (register, 0x40e0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 160 | 0x35e0e0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40d8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 161 | 0x35e0e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | inferred |
| 162 | 0x35e0e0 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x153, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x153, 4) | inferred |
| 163 | 0x35e0e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x153, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x153, 4) | inferred |
| 164 | 0x35e0e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x35e0e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 166 | 0x35e0e8 | *((unique, 0x1000030a, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (register, 0x4008, 4) | exact |
| 167 | 0x35e0e8 | *((unique, 0x73e00, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4) | exact |
| 168 | 0x35e0e8 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x159, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x159, 4) | inferred |
| 169 | 0x35e0e8 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x15b, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x15b, 4) | inferred |
| 170 | 0x35e0e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x159, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x159, 4) | inferred |
| 171 | 0x35e0e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15b, 4) | inferred |
| 172 | 0x35e0e8 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x35e0e8 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x35e0e8 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 175 | 0x35e0e8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | inferred |
| 176 | 0x35e0f0 | (unique, 0x23700, 8) = (unique, 0x100003eb, 8) + (unique, 0x100001c9, 8) | (unique, 0x23700, 8) | (unique, 0x100003eb, 8), (unique, 0x100001c9, 8) | exact |
| 177 | 0x35e0f0 | (unique, 0x100001c9, 8) = (register, 0x40d0, 8) + (const, 0xf, 8) | (unique, 0x100001c9, 8) | (register, 0x40d0, 8), (const, 0xf, 8) | exact |
| 178 | 0x35e0f0 | (unique, 0x100003eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8) | inferred |
| 179 | 0x35e0f4 | (unique, 0x100003f3, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 180 | 0x35e0f4 | (register, 0x4040, 8) = cast((unique, 0x100003f3, 8)) | (register, 0x4040, 8) | (unique, 0x100003f3, 8) | inferred |
| 181 | 0x35e0f8 | *((unique, 0xef00, 8)) = (unique, 0x100003fb, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100003fb, 8) | exact |
| 182 | 0x35e0f8 | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 183 | 0x35e0f8 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x16e, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x16e, 4) | inferred |
| 184 | 0x35e0f8 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x170, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x170, 4) | inferred |
| 185 | 0x35e0f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16e, 4) | inferred |
| 186 | 0x35e0f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x170, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x170, 4) | inferred |
| 187 | 0x35e0f8 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x35e0f8 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x35e0f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 190 | 0x35e0f8 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100001e1, 8), (const, 0x10, 8) | inferred |
| 191 | 0x35e0f8 | (unique, 0x100003fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8) | inferred |
| 192 | 0x35e0fc | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 193 | 0x35e100 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 194 | 0x35e100 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 195 | 0x35e100 | (unique, 0x10000403, 8) = ptradd((unique, 0x1000032a, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x10000403, 8) | (unique, 0x1000032a, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 196 | 0x35e100 | (unique, 0x22800, 8) = cast((unique, 0x10000403, 8)) | (unique, 0x22800, 8) | (unique, 0x10000403, 8) | inferred |
| 197 | 0x35e104 | *((unique, 0xef00, 8)) = (unique, 0x1000040b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000040b, 8) | exact |
| 198 | 0x35e104 | *((unique, 0x74100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x22800, 8) | exact |
| 199 | 0x35e104 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x186, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x186, 4) | inferred |
| 200 | 0x35e104 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x188, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x188, 4) | inferred |
| 201 | 0x35e104 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x186, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x186, 4) | inferred |
| 202 | 0x35e104 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x188, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x188, 4) | inferred |
| 203 | 0x35e104 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 204 | 0x35e104 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 205 | 0x35e104 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 206 | 0x35e104 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000219, 8), (const, 0x10, 8) | inferred |
| 207 | 0x35e104 | (unique, 0x1000040b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000040b, 8) | (unique, 0x24100, 8) | inferred |
| 208 | 0x35e108 | (unique, 0x31500, 1) = int_notequal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 209 | 0x35e108 | if ((unique, 0x31500, 1)) goto (ram, 0x35e118, 1) |  | (ram, 0x35e118, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x35e10c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 211 | 0x35e114 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40d0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 212 | 0x35e114 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x194, 4) | inferred |
| 213 | 0x35e114 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x194, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x194, 4) | inferred |
| 214 | 0x35e114 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x194, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x194, 4) | inferred |
| 215 | 0x35e118 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 216 | 0x35e118 | if ((unique, 0x31600, 1)) goto (ram, 0x35e164, 1) |  | (ram, 0x35e164, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x35e118 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 218 | 0x35e118 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 219 | 0x35e118 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 220 | 0x35e11c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 221 | 0x35e11c | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x35e11c | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 223 | 0x35e120 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 224 | 0x35e120 | if ((unique, 0x31500, 1)) goto (ram, 0x35e164, 1) |  | (ram, 0x35e164, 1), (unique, 0x31500, 1) | inferred |
| 225 | 0x35e124 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 226 | 0x35e124 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 227 | 0x35e128 | (register, 0x4048, 8) = int_left((register, 0x4048, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 228 | 0x35e12c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x35e12c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 230 | 0x35e12c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 231 | 0x35e12c | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 232 | 0x35e12c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 233 | 0x35e12c | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x35e12c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000239, 8), (const, 0x10, 8) | inferred |
| 235 | 0x35e130 | (unique, 0x10000249, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 236 | 0x35e130 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 237 | 0x35e130 | (unique, 0x1000041b, 8) = (unique, 0x10000413, 8) + (register, 0x4048, 8) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (register, 0x4048, 8) | exact |
| 238 | 0x35e130 | (unique, 0x10000413, 8) = cast((unique, 0x1000035a, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000035a, 8) | inferred |
| 239 | 0x35e130 | (unique, 0x24100, 8) = cast((unique, 0x1000041b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000041b, 8) | inferred |
| 240 | 0x35e134 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 241 | 0x35e134 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 242 | 0x35e134 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 243 | 0x35e134 | (unique, 0x10000059, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 244 | 0x35e138 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 245 | 0x35e13c | (unique, 0x10000269, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 246 | 0x35e13c | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 247 | 0x35e13c | (unique, 0x1000042b, 8) = (unique, 0x10000423, 8) + (register, 0x4048, 8) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (register, 0x4048, 8) | exact |
| 248 | 0x35e13c | (unique, 0x10000423, 8) = cast((unique, 0x1000036a, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000036a, 8) | inferred |
| 249 | 0x35e13c | (unique, 0x24100, 8) = cast((unique, 0x1000042b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000042b, 8) | inferred |
| 250 | 0x35e140 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffc0, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 251 | 0x35e144 | *((unique, 0x10000079, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x5008, 8) | exact |
| 252 | 0x35e144 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 253 | 0x35e144 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x265, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x265, 4) | inferred |
| 254 | 0x35e144 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x266, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x266, 4) | inferred |
| 255 | 0x35e144 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x265, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x265, 4) | inferred |
| 256 | 0x35e144 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x266, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x266, 4) | inferred |
| 257 | 0x35e144 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 258 | 0x35e144 | (unique, 0x10000079, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000079, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 259 | 0x35e148 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 260 | 0x35e148 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 261 | 0x35e148 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 262 | 0x35e148 | (unique, 0x10000061, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000061, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 263 | 0x35e14c | *((unique, 0x10000081, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (register, 0x5008, 8) | exact |
| 264 | 0x35e14c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 265 | 0x35e14c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x268, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x268, 4) | inferred |
| 266 | 0x35e14c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x269, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x269, 4) | inferred |
| 267 | 0x35e14c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x268, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x268, 4) | inferred |
| 268 | 0x35e14c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x269, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x269, 4) | inferred |
| 269 | 0x35e14c | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 270 | 0x35e14c | (unique, 0x10000081, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 271 | 0x35e150 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 272 | 0x35e150 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 273 | 0x35e150 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 274 | 0x35e150 | (unique, 0x10000069, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000069, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 275 | 0x35e154 | *((unique, 0x10000089, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (register, 0x5008, 8) | exact |
| 276 | 0x35e154 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 277 | 0x35e154 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x26b, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x26b, 4) | inferred |
| 278 | 0x35e154 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x26c, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x26c, 4) | inferred |
| 279 | 0x35e154 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26b, 4) | inferred |
| 280 | 0x35e154 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26c, 4) | inferred |
| 281 | 0x35e154 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 282 | 0x35e154 | (unique, 0x10000089, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000089, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 283 | 0x35e158 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 284 | 0x35e158 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 285 | 0x35e158 | (unique, 0x10000071, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000071, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 286 | 0x35e15c | *((unique, 0x10000091, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (register, 0x5008, 8) | exact |
| 287 | 0x35e15c | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 288 | 0x35e15c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x26e, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x26e, 4) | inferred |
| 289 | 0x35e15c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x26f, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x26f, 4) | inferred |
| 290 | 0x35e15c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26e, 4) | inferred |
| 291 | 0x35e15c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26f, 4) | inferred |
| 292 | 0x35e15c | (unique, 0x10000091, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000091, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 293 | 0x35e160 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 294 | 0x35e160 | if ((unique, 0x31300, 1)) goto (ram, 0x35e12c, 1) |  | (ram, 0x35e12c, 1), (unique, 0x31300, 1) | inferred |
| 295 | 0x35e164 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 296 | 0x35e164 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 297 | 0x35e168 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 298 | 0x35e168 | if ((unique, 0x31600, 1)) goto (ram, 0x35e17c, 1) |  | (ram, 0x35e17c, 1), (unique, 0x31600, 1) | inferred |
| 299 | 0x35e16c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x35e16c | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 301 | 0x35e16c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d9, 8), (const, 0x8, 8) | inferred |
| 302 | 0x35e170 | (unique, 0x4fd00, 4) = int_left((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 303 | 0x35e170 | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 304 | 0x35e178 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4028, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4028, 8), (... | inferred |
| 305 | 0x35e178 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d6, 4) | inferred |
| 306 | 0x35e178 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x1d6, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x1d6, 4) | inferred |
| 307 | 0x35e178 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d6, 4) | inferred |
| 308 | 0x35e17c | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 309 | 0x35e17c | if ((unique, 0x31600, 1)) goto (ram, 0x35e1b4, 1) |  | (ram, 0x35e1b4, 1), (unique, 0x31600, 1) | inferred |
| 310 | 0x35e17c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 311 | 0x35e17c | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 312 | 0x35e17c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 313 | 0x35e180 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x35e180 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 315 | 0x35e180 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e9, 8), (const, 0x10, 8) | inferred |
| 316 | 0x35e184 | (unique, 0x4fd00, 4) = int_left((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 317 | 0x35e184 | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 318 | 0x35e18c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4020, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4020, 8), (... | inferred |
| 319 | 0x35e18c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1df, 4) | inferred |
| 320 | 0x35e18c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x1df, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x1df, 4) | inferred |
| 321 | 0x35e18c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1df, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1df, 4) | inferred |
| 322 | 0x35e190 | branch((ram, 0x35e1b4, 1)) |  | (ram, 0x35e1b4, 1) | inferred |
| 323 | 0x35e1a0 | (unique, 0x100003e3, 8) = (unique, 0x100003db, 8) + (const, 0x270, 8) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x270, 8) | exact |
| 324 | 0x35e1a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x35e1a0 | (unique, 0x100003db, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003db, 8) | (ram, 0x99a358, 8) | inferred |
| 326 | 0x35e1a0 | (unique, 0xc200, 8) = cast((unique, 0x100003e3, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e3, 8) | inferred |
| 327 | 0x35e1ac | (register, 0x4040, 8)((ram, 0x9947c0, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (ram, 0x9947c0, 8), (register, 0x4000, 8) | inferred |
| 328 | 0x35e1ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22e, 4) | inferred |
| 329 | 0x35e1ac | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x22e, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x22e, 4) | inferred |
| 330 | 0x35e1ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22e, 4) | inferred |
| 331 | 0x35e1b0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 332 | 0x35e1b4 | (unique, 0x10000433, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000433, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 333 | 0x35e1b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x35e1b4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 335 | 0x35e1b4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 336 | 0x35e1b4 | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 337 | 0x35e1b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 338 | 0x35e1b4 | (unique, 0xc200, 8) = cast((unique, 0x10000433, 8)) | (unique, 0xc200, 8) | (unique, 0x10000433, 8) | inferred |
| 339 | 0x35e1bc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 340 | 0x35e1c0 | if ((register, 0x108, 1)) goto (ram, 0x35e1e8, 1) |  | (ram, 0x35e1e8, 1), (register, 0x108, 1) | inferred |
| 341 | 0x35e1c4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 342 | 0x35e1e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x35e1e4 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 344 | 0x35e1e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 345 | 0x35e1e8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 346 | 0x35e1e8 | return  |  | (const, 0x1, 4) | inferred |
| 347 | 0x35e1e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x21f, 4) | inferred |
| 348 | 0x35e1e8 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x21f, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x21f, 4) | inferred |
| 349 | 0x35e1e8 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 350 | 0x35e1e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21f, 4) | inferred |
| 351 | 0x35e1e8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x35df44\n0x35dfc4"]
    BB1["Block 1\n0x35dfc8\n0x35dfd0"]
    BB2["Block 2\n0x35dfd4\n0x35dfdc"]
    BB3["Block 3\n0x35dfe0\n0x35dfe4"]
    BB4["Block 4\n0x35dfec\n0x35dff0"]
    BB5["Block 5\n0x35dff4\n0x35e000"]
    BB6["Block 6\n0x35e008\n0x35e010"]
    BB7["Block 7\n0x35e014\n0x35e014"]
    BB8["Block 8\n0x35e018\n0x35e01c"]
    BB9["Block 9\n0x35e020\n0x35e030"]
    BB10["Block 10\n0x35e034\n0x35e034"]
    BB11["Block 11\n0x35e038\n0x35e03c"]
    BB12["Block 12\n0x35e040\n0x35e044"]
    BB13["Block 13\n0x35e048\n0x35e054"]
    BB14["Block 14\n0x35e058\n0x35e058"]
    BB15["Block 15\n0x35e05c\n0x35e064"]
    BB16["Block 16\n0x35e068\n0x35e070"]
    BB17["Block 17\n0x35e074\n0x35e07c"]
    BB18["Block 18\n0x35e080\n0x35e08c"]
    BB19["Block 19\n0x35e090\n0x35e098"]
    BB20["Block 20\n0x35e09c\n0x35e0c8"]
    BB21["Block 21\n0x35e194\n0x35e1b0"]
    BB22["Block 22\n0x35e0cc\n0x35e108"]
    BB23["Block 23\n0x35e10c\n0x35e114"]
    BB24["Block 24\n0x35e118\n0x35e118"]
    BB25["Block 25\n0x35e11c\n0x35e120"]
    BB26["Block 26\n0x35e124\n0x35e128"]
    BB27["Block 27\n0x35e12c\n0x35e160"]
    BB28["Block 28\n0x35e164\n0x35e168"]
    BB29["Block 29\n0x35e16c\n0x35e178"]
    BB30["Block 30\n0x35e17c\n0x35e17c"]
    BB31["Block 31\n0x35e180\n0x35e190"]
    BB32["Block 32\n0x35e1b4\n0x35e1c0"]
    BB33["Block 33\n0x35e1e8\n0x35e1e8"]
    BB34["Block 34\n0x35e1c4\n0x35e1e4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB4
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB15
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB12
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB10
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35df44 | 0x35dfc4 | 0 | 2 |
| 1 | 0x35dfc8 | 0x35dfd0 | 1 | 2 |
| 2 | 0x35dfd4 | 0x35dfdc | 1 | 1 |
| 3 | 0x35dfe0 | 0x35dfe4 | 2 | 2 |
| 4 | 0x35dfec | 0x35dff0 | 2 | 2 |
| 5 | 0x35dff4 | 0x35e000 | 1 | 2 |
| 6 | 0x35e008 | 0x35e010 | 2 | 2 |
| 7 | 0x35e014 | 0x35e014 | 4 | 2 |
| 8 | 0x35e018 | 0x35e01c | 1 | 2 |
| 9 | 0x35e020 | 0x35e030 | 1 | 1 |
| 10 | 0x35e034 | 0x35e034 | 2 | 2 |
| 11 | 0x35e038 | 0x35e03c | 1 | 1 |
| 12 | 0x35e040 | 0x35e044 | 2 | 2 |
| 13 | 0x35e048 | 0x35e054 | 1 | 2 |
| 14 | 0x35e058 | 0x35e058 | 1 | 1 |
| 15 | 0x35e05c | 0x35e064 | 2 | 2 |
| 16 | 0x35e068 | 0x35e070 | 1 | 2 |
| 17 | 0x35e074 | 0x35e07c | 2 | 1 |
| 18 | 0x35e080 | 0x35e08c | 3 | 2 |
| 19 | 0x35e090 | 0x35e098 | 2 | 2 |
| 20 | 0x35e09c | 0x35e0c8 | 3 | 2 |
| 21 | 0x35e194 | 0x35e1b0 | 1 | 1 |
| 22 | 0x35e0cc | 0x35e108 | 1 | 2 |
| 23 | 0x35e10c | 0x35e114 | 1 | 1 |
| 24 | 0x35e118 | 0x35e118 | 2 | 2 |
| 25 | 0x35e11c | 0x35e120 | 1 | 2 |
| 26 | 0x35e124 | 0x35e128 | 1 | 1 |
| 27 | 0x35e12c | 0x35e160 | 2 | 2 |
| 28 | 0x35e164 | 0x35e168 | 3 | 2 |
| 29 | 0x35e16c | 0x35e178 | 1 | 1 |
| 30 | 0x35e17c | 0x35e17c | 2 | 2 |
| 31 | 0x35e180 | 0x35e190 | 1 | 1 |
| 32 | 0x35e1b4 | 0x35e1c0 | 3 | 2 |
| 33 | 0x35e1e8 | 0x35e1e8 | 1 | 0 |
| 34 | 0x35e1c4 | 0x35e1e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x35df44\n0x35dfc7"]
    BB1["Block 1\n0x35dfc8\n0x35dfd3"]
    BB2["Block 2\n0x35dfd4\n0x35dfdf"]
    BB3["Block 3\n0x35dfe0\n0x35dfe7"]
    BB4["Block 4\n0x35dfe8\n0x35dfeb"]
    BB5["Block 5\n0x35dfec\n0x35dff3"]
    BB6["Block 6\n0x35dff4\n0x35e003"]
    BB7["Block 7\n0x35e004\n0x35e007"]
    BB8["Block 8\n0x35e008\n0x35e013"]
    BB9["Block 9\n0x35e014\n0x35e017"]
    BB10["Block 10\n0x35e018\n0x35e01f"]
    BB11["Block 11\n0x35e020\n0x35e033"]
    BB12["Block 12\n0x35e034\n0x35e037"]
    BB13["Block 13\n0x35e038\n0x35e03f"]
    BB14["Block 14\n0x35e040\n0x35e047"]
    BB15["Block 15\n0x35e048\n0x35e057"]
    BB16["Block 16\n0x35e058\n0x35e05b"]
    BB17["Block 17\n0x35e05c\n0x35e067"]
    BB18["Block 18\n0x35e068\n0x35e073"]
    BB19["Block 19\n0x35e074\n0x35e07f"]
    BB20["Block 20\n0x35e080\n0x35e08f"]
    BB21["Block 21\n0x35e090\n0x35e09b"]
    BB22["Block 22\n0x35e09c\n0x35e0cb"]
    BB23["Block 23\n0x35e0cc\n0x35e10b"]
    BB24["Block 24\n0x35e10c\n0x35e117"]
    BB25["Block 25\n0x35e118\n0x35e11b"]
    BB26["Block 26\n0x35e11c\n0x35e123"]
    BB27["Block 27\n0x35e124\n0x35e12b"]
    BB28["Block 28\n0x35e12c\n0x35e163"]
    BB29["Block 29\n0x35e164\n0x35e16b"]
    BB30["Block 30\n0x35e16c\n0x35e17b"]
    BB31["Block 31\n0x35e17c\n0x35e17f"]
    BB32["Block 32\n0x35e180\n0x35e193"]
    BB33["Block 33\n0x35e194\n0x35e1b3"]
    BB34["Block 34\n0x35e1b4\n0x35e1c3"]
    BB35["Block 35\n0x35e1c4\n0x35e1e7"]
    BB36["Block 36\n0x35e1e8\n0x35e1eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB14
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB12
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35df44 | 0x35dfc7 | 33 |
| 1 | 0x35dfc8 | 0x35dfd3 | 3 |
| 2 | 0x35dfd4 | 0x35dfdf | 3 |
| 3 | 0x35dfe0 | 0x35dfe7 | 2 |
| 4 | 0x35dfe8 | 0x35dfeb | 1 |
| 5 | 0x35dfec | 0x35dff3 | 2 |
| 6 | 0x35dff4 | 0x35e003 | 4 |
| 7 | 0x35e004 | 0x35e007 | 1 |
| 8 | 0x35e008 | 0x35e013 | 3 |
| 9 | 0x35e014 | 0x35e017 | 1 |
| 10 | 0x35e018 | 0x35e01f | 2 |
| 11 | 0x35e020 | 0x35e033 | 5 |
| 12 | 0x35e034 | 0x35e037 | 1 |
| 13 | 0x35e038 | 0x35e03f | 2 |
| 14 | 0x35e040 | 0x35e047 | 2 |
| 15 | 0x35e048 | 0x35e057 | 4 |
| 16 | 0x35e058 | 0x35e05b | 1 |
| 17 | 0x35e05c | 0x35e067 | 3 |
| 18 | 0x35e068 | 0x35e073 | 3 |
| 19 | 0x35e074 | 0x35e07f | 3 |
| 20 | 0x35e080 | 0x35e08f | 4 |
| 21 | 0x35e090 | 0x35e09b | 3 |
| 22 | 0x35e09c | 0x35e0cb | 12 |
| 23 | 0x35e0cc | 0x35e10b | 16 |
| 24 | 0x35e10c | 0x35e117 | 3 |
| 25 | 0x35e118 | 0x35e11b | 1 |
| 26 | 0x35e11c | 0x35e123 | 2 |
| 27 | 0x35e124 | 0x35e12b | 2 |
| 28 | 0x35e12c | 0x35e163 | 14 |
| 29 | 0x35e164 | 0x35e16b | 2 |
| 30 | 0x35e16c | 0x35e17b | 4 |
| 31 | 0x35e17c | 0x35e17f | 1 |
| 32 | 0x35e180 | 0x35e193 | 5 |
| 33 | 0x35e194 | 0x35e1b3 | 8 |
| 34 | 0x35e1b4 | 0x35e1c3 | 4 |
| 35 | 0x35e1c4 | 0x35e1e7 | 9 |
| 36 | 0x35e1e8 | 0x35e1eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 12 | 18 |
| 10 | 19 |
| 7 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 20 | 32 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numVertices | typedef RwUInt32 dword |
| parameter | numBones | typedef RwUInt32 dword |
| parameter | numBonesUsed | typedef RwUInt32 dword |
| parameter | maxWeights | typedef RwUInt32 dword |
| parameter | vertexWeights | RwMatrixWeights * |
| parameter | vertexIndices | RwUInt32 * |
| parameter | inverseMatrices | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000030a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SkinCreate["SkinCreate"]
    RpSkinCreate_caller["RpSkinCreate"]
    RpSkinCreate_caller --> SkinCreate
    SkinAtomicRead_caller["SkinAtomicRead"]
    SkinAtomicRead_caller --> SkinCreate
    SkinGeometryRead_caller["SkinGeometryRead"]
    SkinGeometryRead_caller --> SkinCreate
    None_callee[""]
    SkinCreate -->|"call"| None_callee
    None_callee[""]
    SkinCreate --->|"indirect"| None_callee
    memset_callee["memset"]
    SkinCreate -->|"call"| memset_callee
    None_callee[""]
    SkinCreate --->|"indirect"| None_callee
    memset_callee["memset"]
    SkinCreate -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    SkinCreate -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    SkinCreate -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    SkinCreate -->|"call"| memcpy_callee
    None_callee[""]
    SkinCreate --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SkinCreate -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpSkinCreate` | `—` | `0x35df20` |
| `SkinAtomicRead` | `—` | `0x35d66c` |
| `SkinGeometryRead` | `—` | `0x35da5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x35df64` | No | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x35dfac` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35dfbc` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35e0c0` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35e0e0` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x35e114` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x35e178` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x35e18c` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35e1ac` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x35e1e8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868070` | — | — | INDIRECTION | No | Yes |
| `0x88ccb0` | — | — | DATA | No | Yes |
| `0x35d6e8` | SkinAtomicRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35dac8` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35db1c` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35df40` | RpSkinCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
