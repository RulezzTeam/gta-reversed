# Function: `ConstructGeometryArray`

> **Qualified Name:** `CClothesBuilder::ConstructGeometryArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643128` |
| **Signature** | `void ConstructGeometryArray(RpGeometry * * ppGeometry, uint32 * pModelKeys, float normal, float fatness, float strength)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x643128` .. `0x643343` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1690
DWARF DIE: bce4ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643128
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void ConstructGeometryArray(RpGeometry * * ppGeometry, uint32 * pModelKeys, float normal, float fatness, float strength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AppendStringToKey @ 0x320a60 | CKeyGen
 * CALLEE: FindItem @ 0x3260f0 | CDirectory
 * CALLEE: RequestFile @ 0x323dd0 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: LoadRequestedModels @ 0x322e90 | CStreaming
 * CALLEE: BlendGeometry @ 0x643fb4 | CClothesBuilder
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpSkinAtomicGetHAnimHierarchy @ 0x3310f0 | (global)
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: int16[64] * | int16[64
 * TYPE: long | long
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: undefined4 * | undefined4
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ulong | ulong
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: uint32 * | uint32
 */

/* ClothesBuilder.cpp:1690
   DWARF DIE: bce4ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::ConstructGeometryArray
               (RpGeometry **ppGeometry,uint32 *pModelKeys,float normal,float fatness,float strength
               )

{
  undefined4 *puVar1;
  long lVar2;
  uint32 uVar3;
  RpGeometry *pRVar4;
  RpHAnimHierarchy *pRVar5;
  ulong uVar6;
  long lVar7;
  int16 (*paiVar8) [64];
  long lVar9;
  CBaseModelInfo *pCVar10;
  char *local_90;
  RpAtomic *local_88;
  uint32 local_74;
  
                    /* Unresolved local var: int32 i@[???] */
  paiVar8 = gBoneIndices;
  lVar9 = 0;
  do {
    uVar3 = pModelKeys[lVar9];
    if (uVar3 == 0) {
      ppGeometry[lVar9] = (RpGeometry *)0x0;
    }
    else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CClumpModelInfo * pModelInfo@[???] */
      lVar2 = lVar9 + 0x180;
                    /* Begin: inline void RequestGeometry(int32 index, uint32 key)
                       Unresolved local var: CClumpModelInfo * pModelInfo@[???]
                       Unresolved local var: uint32 size@[???]
                       Unresolved local var: uint32 posn@[???] */
                    /* Begin: inline void SetHasComplexHierarchy(CClumpModelInfo * this, uint32
                       bIsComplex) */
      CModelInfo::ms_modelInfoPtrs[lVar2]->m_flags =
           CModelInfo::ms_modelInfoPtrs[lVar2]->m_flags | 0x200;
      uVar3 = CKeyGen::AppendStringToKey(uVar3,".DFF");
      CDirectory::FindItem(&gPlayerImageDir,uVar3,(uint32 *)&local_90,&local_74);
      CStreaming::RequestFile
                ((int32)lVar2,(int32)local_90,local_74,CClothes::ms_clothesImageId,0x12);
      CStreaming::LoadAllRequestedModels(true);
      if ((lVar9 < 9) && (uVar3 = pModelKeys[lVar9 + 1], uVar3 != 0)) {
                    /* Begin: inline void RequestGeometry(int32 index, uint32 key)
                       Unresolved local var: CClumpModelInfo * pModelInfo@[???]
                       Unresolved local var: uint32 size@[???]
                       Unresolved local var: uint32 posn@[???] */
                    /* Begin: inline void SetHasComplexHierarchy(CClumpModelInfo * this, uint32
                       bIsComplex) */
        CModelInfo::ms_modelInfoPtrs[lVar9 + 0x181]->m_flags =
             CModelInfo::ms_modelInfoPtrs[lVar9 + 0x181]->m_flags | 0x200;
        uVar3 = CKeyGen::AppendStringToKey(uVar3,".DFF");
        CDirectory::FindItem(&gPlayerImageDir,uVar3,(uint32 *)&local_90,&local_74);
        CStreaming::RequestFile
                  ((int32)(lVar9 + 0x181),(int32)local_90,local_74,CClothes::ms_clothesImageId,0x12)
        ;
        CStreaming::LoadRequestedModels();
      }
      pCVar10 = CModelInfo::ms_modelInfoPtrs[lVar2];
      pRVar4 = BlendGeometry((RpClump *)pCVar10->m_pRwObject,"normal","fat","ripped",normal,fatness,
                             strength);
      ppGeometry[lVar9] = pRVar4;
                    /* Begin: inline void StoreBoneArray(RpClump * pClump, int32 num)
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: RpHAnimHierarchy * pHier@[???]
                       Begin: inline RpAtomic * GetAtomicWithName(RpClump * pClump, char * pName) */
      local_90 = "normal";
      local_88 = (RpAtomic *)0x0;
      RpClumpForAllAtomics((RpClump *)pCVar10->m_pRwObject,FindAtomicFromNameCB,&local_90);
      pRVar5 = RpSkinAtomicGetHAnimHierarchy(local_88);
      if (pRVar5->numNodes < 1) {
        uVar6 = 0;
LAB_006432ec:
        *(undefined2 *)
         ((long)gBoneIndices[lVar9] +
         (-(uVar6 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar6 & 0xffffffff) << 1)) = 0xffff;
      }
      else {
        lVar7 = 0;
        uVar6 = 0;
        do {
                    /* Begin: lexical_block_0_5_1 - Disjoint
                       Unresolved local var: uint32 boneId@[???] */
          puVar1 = (undefined4 *)((long)&pRVar5->pNodeInfo->nodeID + lVar7);
          lVar7 = lVar7 + 0x18;
          (*paiVar8)[uVar6] = (int16)*puVar1;
          uVar6 = uVar6 + 1;
        } while ((long)uVar6 < (long)pRVar5->numNodes);
        if ((int)uVar6 < 0x40) goto LAB_006432ec;
      }
      CStreaming::RemoveModel((int32)lVar2);
    }
    lVar9 = lVar9 + 1;
    paiVar8 = paiVar8 + 1;
    if (lVar9 == 10) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643128` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x643128` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x643128` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x64315c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xd3ec68, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x643184` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x643190` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x643190` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x643190` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x643190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x643190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x643190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x643190` | **MULTIEQUAL** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x643190` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x643194` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x643194` | **CBRANCH** | `` | `(ram, 0x6432e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x643198` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x180, 8)` | Integer addition |
| 16 | `0x64319c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x64319c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x64319c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f7, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6431a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x6431a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6431ac` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 22 | `0x6431b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 23 | `0x6431b0` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6431b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6431b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320a60, 8), (unique, 0x49a00, 4), (unique, 0x100000df, 8)` | Direct function call |
| 26 | `0x6431b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6431b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6431b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6431b4` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6431b4` | **COPY** | `(unique, 0x100000df, 8)` | `(const, 0x854f12, 8)` | Direct copy/assignment of a value |
| 31 | `0x6431c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6431c8` | **CALL** | `` | `(ram, 0x3260f0, 8), (unique, 0x1000010f, 8), (register, 0x4000, 4), (...` | Direct function call |
| 33 | `0x6431c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6431c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6431c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6431c8` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6431c8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xd3ec50, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6431c8` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 39 | `0x6431cc` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x6431e0` | **CALL** | `` | `(ram, 0x323dd0, 8), (unique, 0x10000074, 4), (stack, 0xffffffffffffff...` | Direct function call |
| 41 | `0x6431e0` | **SUBPIECE** | `(unique, 0x10000074, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x6431e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6431e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6431e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6431e0` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6431e8` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 47 | `0x6431e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6431e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6431e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6431e8` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6431f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c0, 8), (const, 0x9, 8)` | Signed integer less-than (<) |
| 52 | `0x6431f0` | **CBRANCH** | `` | `(ram, 0x643250, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6431f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6431f8` | **INT_ADD** | `(unique, 0x1000015f, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x6431f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6431fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x6431fc` | **CBRANCH** | `` | `(ram, 0x643250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x643200` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x181, 8)` | Integer addition |
| 59 | `0x643204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x643204` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x643204` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ff, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x643210` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x643210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x643214` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 65 | `0x643218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 66 | `0x643218` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x643218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x64321c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320a60, 8), (unique, 0x48f00, 4), (unique, 0x100000e7, 8)` | Direct function call |
| 69 | `0x64321c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x64321c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x64321c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x64321c` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x64321c` | **COPY** | `(unique, 0x100000e7, 8)` | `(const, 0x854f12, 8)` | Direct copy/assignment of a value |
| 74 | `0x643228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x643230` | **CALL** | `` | `(ram, 0x3260f0, 8), (unique, 0x10000117, 8), (register, 0x4000, 4), (...` | Direct function call |
| 76 | `0x643230` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x643230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x643230` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x643230` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x643230` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xd3ec50, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x643230` | **CAST** | `(unique, 0x10000237, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 82 | `0x643234` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x643248` | **CALL** | `` | `(ram, 0x323dd0, 8), (unique, 0x10000084, 4), (stack, 0xffffffffffffff...` | Direct function call |
| 84 | `0x643248` | **SUBPIECE** | `(unique, 0x10000084, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x643248` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x643248` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x643248` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x643248` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x64324c` | **CALL** | `` | `(ram, 0x322e90, 8)` | Direct function call |
| 90 | `0x64324c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x64324c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x64324c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x64324c` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x643250` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x643250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x643250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x643250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x643250` | **MULTIEQUAL** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x643250` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x643250` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000107, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x643260` | **LOAD** | `(unique, 0x1000023f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x643260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x643260` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 104 | `0x643278` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643fb4, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8), (...` | Direct function call |
| 105 | `0x643278` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x643278` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x643278` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x643278` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x643278` | **COPY** | `(unique, 0x100000cf, 8)` | `(const, 0x854eed, 8)` | Direct copy/assignment of a value |
| 110 | `0x643278` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x854f0e, 8)` | Direct copy/assignment of a value |
| 111 | `0x643278` | **COPY** | `(unique, 0x100000ef, 8)` | `(const, 0x854f17, 8)` | Direct copy/assignment of a value |
| 112 | `0x64327c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 113 | `0x64327c` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x64327c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x643280` | **LOAD** | `(unique, 0x10000247, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x643280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x643280` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 118 | `0x643284` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x854f17, 8)` | Direct copy/assignment of a value |
| 119 | `0x643284` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x643294` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8), (...` | Direct function call |
| 121 | `0x643294` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x643294` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x643294` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x643294` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x643294` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x643e7c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x64329c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3310f0, 8), (stack, 0xffffffffffffff78, 8)` | Direct function call |
| 127 | `0x64329c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x64329c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x64329c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x64329c` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6432a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x6432a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6432a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 134 | `0x6432a8` | **CBRANCH** | `` | `(ram, 0x6432e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6432ac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x6432b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x6432b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6432b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6432b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6432b4` | **MULTIEQUAL** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6432b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6432b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 143 | `0x6432b8` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6432b8` | **INT_ADD** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (register, 0x4048, 8)` | Integer addition |
| 145 | `0x6432b8` | **CAST** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 146 | `0x6432b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 147 | `0x6432bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 148 | `0x6432c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 149 | `0x6432c0` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x6432c0` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6432c0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6432c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020f, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6432c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x6432c4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x6432c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6432c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 157 | `0x6432d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000025f, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 158 | `0x6432d0` | **CBRANCH** | `` | `(ram, 0x6432b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6432d0` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 160 | `0x6432d4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x6432d8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 162 | `0x6432d8` | **CBRANCH** | `` | `(ram, 0x6432ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6432e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 164 | `0x6432e0` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6432e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x6432e4` | **BRANCH** | `` | `(ram, 0x64330c, 1)` | Unconditional jump to target address |
| 167 | `0x6432e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x6432ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6432ec` | **MULTIEQUAL** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6432f4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000bc, 8), (const, 0x1, 8)` | Left bit shift |
| 171 | `0x6432f4` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 172 | `0x6432f4` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 173 | `0x6432f4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 174 | `0x6432f4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)` | Bitwise AND |
| 175 | `0x6432f4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 176 | `0x6432f4` | **INT_AND** | `(unique, 0x100000bc, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 177 | `0x6432fc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xd3ec68, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x643300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 179 | `0x643300` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x643300` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000011f, 8), (register, 0x40c0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x643300` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x643300` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (register, 0x4040, 8)` | Integer addition |
| 183 | `0x643300` | **CAST** | `(unique, 0x10000267, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 184 | `0x643300` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 185 | `0x643304` | **MULTIEQUAL** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x643308` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x10000074, 4)` | Direct function call |
| 187 | `0x643308` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x643308` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x643308` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x643308` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x64330c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 192 | `0x64330c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x64330c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x64330c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x64330c` | **MULTIEQUAL** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x643310` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer equality comparison (==) |
| 197 | `0x643314` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x643318` | **CBRANCH** | `` | `(ram, 0x643190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x643340` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x643340` | **COPY** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| paiVar8 | (unique, 0x23700, 8) | ? | — | 1062 | 1786 | 724 |
| paiVar8 | (register, 0x40a8, 8) | ? | — | 1062 | 1786 | 724 |
| paiVar8 | (register, 0x40a8, 8) | ? | — | 54 | 1062 | 1008 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 325 | 1036 | 711 |
| lVar7 | (register, 0x4048, 8) | ? | — | 325 | 1771 | 1446 |
| lVar7 | (register, 0x4048, 8) | ? | — | 312 | 1036 | 724 |
| pCVar10 | (register, 0x40e0, 8) | ? | — | 241 | 1783 | 1542 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 376 | 1063 | 687 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 98 | 1775 | 1677 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 72 | 1063 | 991 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 98 | 1766 | 1668 |
| puVar1 | (unique, 0xe300, 8) | ? | — | 320 | 1793 | 1473 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 271 | 277 | 6 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 176 | 209 | 33 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 91 | 124 | 33 |
| uVar3 | (register, 0x4000, 4) | ? | — | 124 | 136 | 12 |
| uVar3 | (register, 0x4000, 4) | ? | — | 209 | 221 | 12 |
| ppGeometry | (register, 0x4000, 8) | ? | — | 1767 | 1773 | 6 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 341 | 1794 | 1453 |
| uVar6 | (register, 0x4040, 8) | ? | — | 469 | 1439 | 970 |
| uVar6 | (register, 0x4040, 8) | ? | — | 341 | 1787 | 1446 |
| uVar6 | (register, 0x4040, 8) | ? | — | 313 | 1014 | 701 |
| uVar6 | (register, 0x4040, 8) | ? | — | 494 | 1015 | 521 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 296 | 1772 | 1476 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1456 | 1456 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1442 | 1456 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1442 | 1443 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1440 | 1444 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1444 | 1445 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1445 | 1455 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1446 | 1447 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1441 | 1448 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1448 | 1449 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1449 | 1455 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1450 | 1455 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1450 | 1450 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 284 | 1451 | 1167 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1451 | 1452 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1452 | 1453 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1453 | 1454 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1454 | 1456 | 2 |
| normal | (register, 0x5000, 4) | ? | — | 271 | 271 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1471 | 1471 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1457 | 1471 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1457 | 1458 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1458 | 1459 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1459 | 1460 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1460 | 1470 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1461 | 1462 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1462 | 1463 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1463 | 1464 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1464 | 1470 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1465 | 1470 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1465 | 1465 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 286 | 1466 | 1180 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 296 | 1467 | 1171 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1467 | 1468 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1468 | 1469 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1469 | 1471 | 2 |
| pModelKeys | (register, 0x4008, 8) | ? | — | 1758 | 1763 | 5 |
| strength | (register, 0x5040, 4) | ? | — | 271 | 271 | 0 |
| fatness | (register, 0x5020, 4) | ? | — | 271 | 271 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1501 | 1501 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1487 | 1501 | 14 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1487 | 1488 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 149 | 1489 | 1340 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1489 | 1490 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1490 | 1500 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1491 | 1492 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 234 | 1493 | 1259 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1493 | 1494 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1494 | 1500 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1495 | 1500 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1495 | 1496 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1496 | 1497 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1497 | 1498 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1498 | 1499 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1499 | 1501 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppGeometry | RpGeometry * * | 1 |
| normal | float | 1 |
| pModelKeys | uint32 * | 1 |
| strength | float | 1 |
| fatness | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| paiVar8 | (register, 0x40a8, 8) | 0x643190 | PTRSUB@0x6432c0, PTRADD@0x643314 |
| lVar7 | (register, 0x4048, 8) | 0x6432b4 | INT_ADD@0x6432b8, INT_ADD@0x6432bc |
| lVar9 | (register, 0x40c0, 8) | 0x643190 | PTRADD@0x643190, PTRADD@0x6432e0, INT_ADD@0x643198, INT_SLESS@0x6431f0, INT_ADD@0x6431f... |
| uVar6 | (register, 0x4040, 8) | 0x6432ec | INT_AND@0x6432f4, INT_RIGHT@0x6432f4 |
| uVar6 | (register, 0x4040, 8) | 0x6432b4 | PTRADD@0x6432c0, INT_ADD@0x6432c8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x643190 | INDIRECT@0x6431b4, MULTIEQUAL@0x64330c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x643250 | INDIRECT@0x643278 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x64330c | MULTIEQUAL@0x643190 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x643190 | INDIRECT@0x6431b4, MULTIEQUAL@0x64330c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x643250 | INDIRECT@0x643278 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x64330c | MULTIEQUAL@0x643190 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x643190 | INDIRECT@0x6431b4, MULTIEQUAL@0x64330c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x643250 | INDIRECT@0x643278 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x64330c | MULTIEQUAL@0x643190 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 185

## Decompiler AST

Nodes: 418 | Edges: 417

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643128 | — |
| block_1 | BlockNode | B1 | 0x643190 | — |
| block_2 | BlockNode | B2 | 0x6432e0 | — |
| block_3 | BlockNode | B3 | 0x643198 | — |
| block_4 | BlockNode | B4 | 0x6431f4 | — |
| block_5 | BlockNode | B5 | 0x643200 | — |
| block_6 | BlockNode | B6 | 0x643250 | — |
| block_7 | BlockNode | B7 | 0x6432e8 | — |
| block_8 | BlockNode | B8 | 0x6432ac | — |
| block_9 | BlockNode | B9 | 0x6432b4 | — |
| block_10 | BlockNode | B10 | 0x6432d4 | — |
| block_11 | BlockNode | B11 | 0x6432ec | — |
| block_12 | BlockNode | B12 | 0x643304 | — |
| block_13 | BlockNode | B13 | 0x64330c | — |
| block_14 | BlockNode | B14 | 0x64331c | — |
| stmt_0 | StmtNode | assignment | 0x643128 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x643128 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x643128 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64315c | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xd3ec68, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x643184 | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x643190 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x643190 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x643190 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x643190 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x643190 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x643190 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x643190 | 11 |
| expr_23 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x643190 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x4... | — | — |
| stmt_26 | StmtNode | assignment | 0x643194 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x643194 | 14 |
| expr_29 | ExprNode | None (ram, 0x6432e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x643198 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x180, 8) | — | — |
| stmt_32 | StmtNode | load | 0x64319c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x64319c | 17 |
| expr_35 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x64319c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f7, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | load | 0x6431a8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6431a8 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6431ac | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x200, 2) | — | — |
| stmt_44 | StmtNode | store | 0x6431b0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x6431b0 | 23 |
| expr_47 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x7a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6431b0 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6431b4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x320a60, 8), (unique, 0x49a00, 4), (unique, 0x10... | — | — |
| stmt_52 | StmtNode | assignment | 0x6431b4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6431b4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6431b4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x7c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6431b4 | 29 |
| expr_59 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x7c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6431b4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000df, 8) (const, 0x854f12, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6431c0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6431c8 | 32 |
| expr_65 | ExprNode | None (ram, 0x3260f0, 8), (unique, 0x1000010f, 8), (register, 0x4000, 4), (uni... | — | — |
| stmt_66 | StmtNode | assignment | 0x6431c8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x88, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6431c8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x88, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6431c8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x88, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6431c8 | 36 |
| expr_73 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x88, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6431c8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xd3ec50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6431c8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000022f, 8) (register, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6431cc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6431e0 | 40 |
| expr_81 | ExprNode | None (ram, 0x323dd0, 8), (unique, 0x10000074, 4), (stack, 0xffffffffffffff70,... | — | — |
| stmt_82 | StmtNode | assignment | 0x6431e0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000074, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6431e0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x95, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6431e0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x95, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6431e0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x95, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6431e0 | 45 |
| expr_91 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x95, 4) | — | — |
| stmt_92 | StmtNode | call | 0x6431e8 | 46 |
| expr_93 | ExprNode | None (ram, 0x32f810, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6431e8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x98, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6431e8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x98, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6431e8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x98, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6431e8 | 50 |
| expr_101 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x98, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6431f0 | 51 |
| expr_103 | ExprNode | (unique, 0x2800, 1) (register, 0x40c0, 8), (const, 0x9, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6431f0 | 52 |
| expr_105 | ExprNode | None (ram, 0x643250, 1), (unique, 0x2800, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6431f8 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6431f8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000015f, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6431f8 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (unique, 0x1000015f, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x6431fc | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6431fc | 57 |
| expr_115 | ExprNode | None (ram, 0x643250, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x643200 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x181, 8) | — | — |
| stmt_118 | StmtNode | load | 0x643204 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x643204 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x643204 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ff, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | load | 0x643210 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x643210 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x643214 | 64 |
| expr_129 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x200, 2) | — | — |
| stmt_130 | StmtNode | store | 0x643218 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x643218 | 66 |
| expr_133 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0xcf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x643218 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_136 | StmtNode | call | 0x64321c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x320a60, 8), (unique, 0x48f00, 4), (unique, 0x10... | — | — |
| stmt_138 | StmtNode | assignment | 0x64321c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xd1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x64321c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xd1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x64321c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xd1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x64321c | 72 |
| expr_145 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0xd1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x64321c | 73 |
| expr_147 | ExprNode | (unique, 0x100000e7, 8) (const, 0x854f12, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x643228 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_150 | StmtNode | call | 0x643230 | 75 |
| expr_151 | ExprNode | None (ram, 0x3260f0, 8), (unique, 0x10000117, 8), (register, 0x4000, 4), (uni... | — | — |
| stmt_152 | StmtNode | assignment | 0x643230 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xdd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x643230 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xdd, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x643230 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x643230 | 79 |
| expr_159 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0xdd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x643230 | 80 |
| expr_161 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xd3ec50, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x643230 | 81 |
| expr_163 | ExprNode | (unique, 0x10000237, 8) (register, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x643234 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x643248 | 83 |
| expr_167 | ExprNode | None (ram, 0x323dd0, 8), (unique, 0x10000084, 4), (stack, 0xffffffffffffff70,... | — | — |
| stmt_168 | StmtNode | assignment | 0x643248 | 84 |
| expr_169 | ExprNode | (unique, 0x10000084, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x643248 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xea, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x643248 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xea, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x643248 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xea, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x643248 | 88 |
| expr_177 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0xea, 4) | — | — |
| stmt_178 | StmtNode | call | 0x64324c | 89 |
| expr_179 | ExprNode | None (ram, 0x322e90, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x64324c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xec, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x64324c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xec, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x64324c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xec, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x64324c | 93 |
| expr_187 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0xec, 4) | — | — |
| stmt_188 | StmtNode | load | 0x643250 | 94 |
| expr_189 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x643250 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x643250 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x643250 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x643250 | 98 |
| expr_197 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x643250 | 99 |
| expr_199 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x643250 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000107, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_202 | StmtNode | load | 0x643260 | 101 |
| expr_203 | ExprNode | (unique, 0x1000023f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x643260 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x40, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x643260 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_208 | StmtNode | call | 0x643278 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x643fb4, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_210 | StmtNode | assignment | 0x643278 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x10f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x643278 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x10f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x643278 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x643278 | 108 |
| expr_217 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x10f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x643278 | 109 |
| expr_219 | ExprNode | (unique, 0x100000cf, 8) (const, 0x854eed, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x643278 | 110 |
| expr_221 | ExprNode | (unique, 0x100000d7, 8) (const, 0x854f0e, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x643278 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ef, 8) (const, 0x854f17, 8) | — | — |
| stmt_224 | StmtNode | store | 0x64327c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x64327c | 113 |
| expr_227 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x115, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x64327c | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_230 | StmtNode | load | 0x643280 | 115 |
| expr_231 | ExprNode | (unique, 0x10000247, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x643280 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x40, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x643280 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (unique, 0x10000247, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x643284 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x854f17, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x643284 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | call | 0x643294 | 120 |
| expr_241 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8), (reg... | — | — |
| stmt_242 | StmtNode | assignment | 0x643294 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x124, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x643294 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x124, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x643294 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x124, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x643294 | 124 |
| expr_249 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x124, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x643294 | 125 |
| expr_251 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0x643e7c, 8) | — | — |
| stmt_252 | StmtNode | call | 0x64329c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x3310f0, 8), (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x64329c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x128, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x64329c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x128, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x64329c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x128, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x64329c | 130 |
| expr_261 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x128, 4) | — | — |
| stmt_262 | StmtNode | load | 0x6432a0 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6432a0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6432a8 | 133 |
| expr_267 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6432a8 | 134 |
| expr_269 | ExprNode | None (ram, 0x6432e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6432ac | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6432b0 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6432b4 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6432b4 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6432b4 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6432b4 | 140 |
| expr_281 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6432b4 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6432b8 | 142 |
| expr_285 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6432b8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6432b8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (register, 0x4048, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6432b8 | 145 |
| expr_291 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6432b8 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000257, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6432bc | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | store | 0x6432c0 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x6432c0 | 149 |
| expr_299 | ExprNode | (unique, 0x74c00, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6432c0 | 150 |
| expr_301 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x14e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6432c0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000020f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6432c0 | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | load | 0x6432c4 | 153 |
| expr_307 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6432c4 | 154 |
| expr_309 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6432c4 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6432c8 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6432d0 | 157 |
| expr_315 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000025f, 8), (register, 0x4050, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6432d0 | 158 |
| expr_317 | ExprNode | None (ram, 0x6432b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6432d0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6432d4 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6432d8 | 161 |
| expr_323 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x40, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6432d8 | 162 |
| expr_325 | ExprNode | None (ram, 0x6432ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_326 | StmtNode | store | 0x6432e0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6432e0 | 164 |
| expr_329 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x1f5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6432e0 | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_332 | StmtNode | branch | 0x6432e4 | 166 |
| expr_333 | ExprNode | None (ram, 0x64330c, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6432e8 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6432ec | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6432ec | 169 |
| expr_339 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6432f4 | 170 |
| expr_341 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000bc, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6432f4 | 171 |
| expr_343 | ExprNode | (unique, 0x67600, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6432f4 | 172 |
| expr_345 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6432f4 | 173 |
| expr_347 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6432f4 | 174 |
| expr_349 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6432f4 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6432f4 | 176 |
| expr_353 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6432fc | 177 |
| expr_355 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xd3ec68, 8) | — | — |
| stmt_356 | StmtNode | store | 0x643300 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x643300 | 179 |
| expr_359 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x1ed, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x643300 | 180 |
| expr_361 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000011f, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_362 | StmtNode | assignment | 0x643300 | 181 |
| expr_363 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x643300 | 182 |
| expr_365 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x643300 | 183 |
| expr_367 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x643300 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x643304 | 185 |
| expr_371 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | — | — |
| stmt_372 | StmtNode | call | 0x643308 | 186 |
| expr_373 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x10000074, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x643308 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x174, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x643308 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x174, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x643308 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x174, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x643308 | 190 |
| expr_381 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x174, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x64330c | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x64330c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x64330c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x64330c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x64330c | 195 |
| expr_391 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x643310 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x643314 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x80, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x643318 | 198 |
| expr_397 | ExprNode | None (ram, 0x643190, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | return | 0x643340 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x643340 | 200 |
| expr_401 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643128 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x643128 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x643128 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x64315c | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec68, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xd3ec68, 8) | inferred |
| 4 | 0x643184 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x643190 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x643190 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x643190 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x643190 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 9 | 0x643190 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 10 | 0x643190 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 11 | 0x643190 | (ram, 0xd3eb9c, 4) = phi((ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | inferred |
| 12 | 0x643190 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 13 | 0x643194 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x643194 | if ((unique, 0x31500, 1)) goto (ram, 0x6432e0, 1) |  | (ram, 0x6432e0, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x643198 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x180, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x180, 8) | exact |
| 16 | 0x64319c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x64319c | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x64319c | (unique, 0xe300, 8) = ptradd((unique, 0x100000f7, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f7, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6431a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x6431a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x6431ac | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 22 | 0x6431b0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 23 | 0x6431b0 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x7a, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x7a, 4) | inferred |
| 24 | 0x6431b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x6431b4 | (register, 0x4000, 4) = (ram, 0x320a60, 8)((unique, 0x49a00, 4), (unique, 0x100000df, 8)) | (register, 0x4000, 4) | (ram, 0x320a60, 8), (unique, 0x49a00, 4), (unique, 0x100000df, 8) | inferred |
| 26 | 0x6431b4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7c, 4) | inferred |
| 27 | 0x6431b4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7c, 4) | inferred |
| 28 | 0x6431b4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7c, 4) | inferred |
| 29 | 0x6431b4 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x7c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x7c, 4) | inferred |
| 30 | 0x6431b4 | (unique, 0x100000df, 8) = copy((const, 0x854f12, 8)) | (unique, 0x100000df, 8) | (const, 0x854f12, 8) | inferred |
| 31 | 0x6431c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 32 | 0x6431c8 | (ram, 0x3260f0, 8)((unique, 0x1000010f, 8), (register, 0x4000, 4), (unique, 0x1000022f, 8), (unique, 0x23700, 8)) |  | (ram, 0x3260f0, 8), (unique, 0x1000010f, 8), (register, 0x4000, 4),... | inferred |
| 33 | 0x6431c8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x88, 4) | inferred |
| 34 | 0x6431c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x88, 4) | inferred |
| 35 | 0x6431c8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x88, 4) | inferred |
| 36 | 0x6431c8 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x88, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x88, 4) | inferred |
| 37 | 0x6431c8 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec50, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xd3ec50, 8) | inferred |
| 38 | 0x6431c8 | (unique, 0x1000022f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000022f, 8) | (register, 0x8, 8) | inferred |
| 39 | 0x6431cc | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6431e0 | (ram, 0x323dd0, 8)((unique, 0x10000074, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff8c, 4), (ram, 0xd3eb9c, 4), (const, 0x12, 4)) |  | (ram, 0x323dd0, 8), (unique, 0x10000074, 4), (stack, 0xffffffffffff... | inferred |
| 41 | 0x6431e0 | (unique, 0x10000074, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000074, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 42 | 0x6431e0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x95, 4) | inferred |
| 43 | 0x6431e0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x95, 4) | inferred |
| 44 | 0x6431e0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x95, 4) | inferred |
| 45 | 0x6431e0 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x95, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x95, 4) | inferred |
| 46 | 0x6431e8 | (ram, 0x32f810, 8)((const, 0x1, 1)) |  | (ram, 0x32f810, 8), (const, 0x1, 1) | inferred |
| 47 | 0x6431e8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x98, 4) | inferred |
| 48 | 0x6431e8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x98, 4) | inferred |
| 49 | 0x6431e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x98, 4) | inferred |
| 50 | 0x6431e8 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x98, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x98, 4) | inferred |
| 51 | 0x6431f0 | (unique, 0x2800, 1) = int_sless((register, 0x40c0, 8), (const, 0x9, 8)) | (unique, 0x2800, 1) | (register, 0x40c0, 8), (const, 0x9, 8) | inferred |
| 52 | 0x6431f0 | if ((unique, 0x2800, 1)) goto (ram, 0x643250, 1) |  | (ram, 0x643250, 1), (unique, 0x2800, 1) | inferred |
| 53 | 0x6431f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6431f8 | (unique, 0x1000015f, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x1000015f, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 55 | 0x6431f8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6431fc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x6431fc | if ((unique, 0x31500, 1)) goto (ram, 0x643250, 1) |  | (ram, 0x643250, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x643200 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x181, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x181, 8) | exact |
| 59 | 0x643204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x643204 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 61 | 0x643204 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ff, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ff, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 62 | 0x643210 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x643210 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 64 | 0x643214 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 65 | 0x643218 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 66 | 0x643218 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0xcf, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0xcf, 4) | inferred |
| 67 | 0x643218 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 68 | 0x64321c | (register, 0x4000, 4) = (ram, 0x320a60, 8)((unique, 0x48f00, 4), (unique, 0x100000e7, 8)) | (register, 0x4000, 4) | (ram, 0x320a60, 8), (unique, 0x48f00, 4), (unique, 0x100000e7, 8) | inferred |
| 69 | 0x64321c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd1, 4) | inferred |
| 70 | 0x64321c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd1, 4) | inferred |
| 71 | 0x64321c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd1, 4) | inferred |
| 72 | 0x64321c | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0xd1, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0xd1, 4) | inferred |
| 73 | 0x64321c | (unique, 0x100000e7, 8) = copy((const, 0x854f12, 8)) | (unique, 0x100000e7, 8) | (const, 0x854f12, 8) | inferred |
| 74 | 0x643228 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 75 | 0x643230 | (ram, 0x3260f0, 8)((unique, 0x10000117, 8), (register, 0x4000, 4), (unique, 0x10000237, 8), (unique, 0x23700, 8)) |  | (ram, 0x3260f0, 8), (unique, 0x10000117, 8), (register, 0x4000, 4),... | inferred |
| 76 | 0x643230 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xdd, 4) | inferred |
| 77 | 0x643230 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xdd, 4) | inferred |
| 78 | 0x643230 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xdd, 4) | inferred |
| 79 | 0x643230 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0xdd, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0xdd, 4) | inferred |
| 80 | 0x643230 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec50, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xd3ec50, 8) | inferred |
| 81 | 0x643230 | (unique, 0x10000237, 8) = cast((register, 0x8, 8)) | (unique, 0x10000237, 8) | (register, 0x8, 8) | inferred |
| 82 | 0x643234 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 83 | 0x643248 | (ram, 0x323dd0, 8)((unique, 0x10000084, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff8c, 4), (ram, 0xd3eb9c, 4), (const, 0x12, 4)) |  | (ram, 0x323dd0, 8), (unique, 0x10000084, 4), (stack, 0xffffffffffff... | inferred |
| 84 | 0x643248 | (unique, 0x10000084, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000084, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 85 | 0x643248 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xea, 4) | inferred |
| 86 | 0x643248 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xea, 4) | inferred |
| 87 | 0x643248 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xea, 4) | inferred |
| 88 | 0x643248 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0xea, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0xea, 4) | inferred |
| 89 | 0x64324c | (ram, 0x322e90, 8)() |  | (ram, 0x322e90, 8) | inferred |
| 90 | 0x64324c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xec, 4) | inferred |
| 91 | 0x64324c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xec, 4) | inferred |
| 92 | 0x64324c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xec, 4) | inferred |
| 93 | 0x64324c | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0xec, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0xec, 4) | inferred |
| 94 | 0x643250 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x643250 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 96 | 0x643250 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 97 | 0x643250 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 98 | 0x643250 | (ram, 0xd3eb9c, 4) = phi((ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | inferred |
| 99 | 0x643250 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 100 | 0x643250 | (unique, 0xe300, 8) = ptradd((unique, 0x10000107, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000107, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 101 | 0x643260 | (unique, 0x1000023f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000023f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x643260 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 103 | 0x643260 | (register, 0x4000, 8) = cast((unique, 0x1000023f, 8)) | (register, 0x4000, 8) | (unique, 0x1000023f, 8) | inferred |
| 104 | 0x643278 | (register, 0x4000, 8) = (ram, 0x643fb4, 8)((register, 0x4000, 8), (unique, 0x100000ef, 8), (unique, 0x100000d7, 8), (unique, 0x100000cf, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x4000, 8) | (ram, 0x643fb4, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8),... | inferred |
| 105 | 0x643278 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x10f, 4) | inferred |
| 106 | 0x643278 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x10f, 4) | inferred |
| 107 | 0x643278 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4) | inferred |
| 108 | 0x643278 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x10f, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x10f, 4) | inferred |
| 109 | 0x643278 | (unique, 0x100000cf, 8) = copy((const, 0x854eed, 8)) | (unique, 0x100000cf, 8) | (const, 0x854eed, 8) | inferred |
| 110 | 0x643278 | (unique, 0x100000d7, 8) = copy((const, 0x854f0e, 8)) | (unique, 0x100000d7, 8) | (const, 0x854f0e, 8) | inferred |
| 111 | 0x643278 | (unique, 0x100000ef, 8) = copy((const, 0x854f17, 8)) | (unique, 0x100000ef, 8) | (const, 0x854f17, 8) | inferred |
| 112 | 0x64327c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 113 | 0x64327c | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x115, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x115, 4) | inferred |
| 114 | 0x64327c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 115 | 0x643280 | (unique, 0x10000247, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000247, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x643280 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 117 | 0x643280 | (register, 0x4000, 8) = cast((unique, 0x10000247, 8)) | (register, 0x4000, 8) | (unique, 0x10000247, 8) | inferred |
| 118 | 0x643284 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x854f17, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x854f17, 8) | inferred |
| 119 | 0x643284 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x643294 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000c7, 8), (register, 0x8, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8),... | inferred |
| 121 | 0x643294 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x124, 4) | inferred |
| 122 | 0x643294 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x124, 4) | inferred |
| 123 | 0x643294 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x124, 4) | inferred |
| 124 | 0x643294 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x124, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x124, 4) | inferred |
| 125 | 0x643294 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x643e7c, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x643e7c, 8) | inferred |
| 126 | 0x64329c | (register, 0x4000, 8) = (ram, 0x3310f0, 8)((stack, 0xffffffffffffff78, 8)) | (register, 0x4000, 8) | (ram, 0x3310f0, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 127 | 0x64329c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x128, 4) | inferred |
| 128 | 0x64329c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x128, 4) | inferred |
| 129 | 0x64329c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x128, 4) | inferred |
| 130 | 0x64329c | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x128, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x128, 4) | inferred |
| 131 | 0x6432a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x6432a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 133 | 0x6432a8 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 134 | 0x6432a8 | if ((unique, 0x2400, 1)) goto (ram, 0x6432e8, 1) |  | (ram, 0x6432e8, 1), (unique, 0x2400, 1) | inferred |
| 135 | 0x6432ac | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x6432b0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x6432b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6432b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x6432b4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x6432b4 | (ram, 0xd3eb9c, 4) = phi((ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | inferred |
| 141 | 0x6432b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 142 | 0x6432b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 143 | 0x6432b8 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6432b8 | (unique, 0x10000257, 8) = (unique, 0x1000024f, 8) + (register, 0x4048, 8) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (register, 0x4048, 8) | exact |
| 145 | 0x6432b8 | (unique, 0x1000024f, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000019f, 8) | inferred |
| 146 | 0x6432b8 | (unique, 0xe300, 8) = cast((unique, 0x10000257, 8)) | (unique, 0xe300, 8) | (unique, 0x10000257, 8) | inferred |
| 147 | 0x6432bc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 148 | 0x6432c0 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 149 | 0x6432c0 | (unique, 0x74c00, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x6432c0 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x14e, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x14e, 4) | inferred |
| 151 | 0x6432c0 | (unique, 0x1000020f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6432c0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000020f, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020f, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 153 | 0x6432c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x6432c4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 155 | 0x6432c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6432c8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 157 | 0x6432d0 | (unique, 0x2400, 1) = int_sless((unique, 0x1000025f, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x1000025f, 8), (register, 0x4050, 8) | inferred |
| 158 | 0x6432d0 | if ((unique, 0x2400, 1)) goto (ram, 0x6432b4, 1) |  | (ram, 0x6432b4, 1), (unique, 0x2400, 1) | inferred |
| 159 | 0x6432d0 | (unique, 0x1000025f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025f, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x6432d4 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 161 | 0x6432d8 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x40, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x40, 4) | inferred |
| 162 | 0x6432d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6432ec, 1) |  | (ram, 0x6432ec, 1), (unique, 0x2b00, 1) | inferred |
| 163 | 0x6432e0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 164 | 0x6432e0 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x1f5, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x1f5, 4) | inferred |
| 165 | 0x6432e0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 166 | 0x6432e4 | branch((ram, 0x64330c, 1)) |  | (ram, 0x64330c, 1) | inferred |
| 167 | 0x6432e8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x6432ec | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 169 | 0x6432ec | (ram, 0xd3eb9c, 4) = phi((ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | inferred |
| 170 | 0x6432f4 | (unique, 0x67500, 8) = int_left((unique, 0x100000bc, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (unique, 0x100000bc, 8), (const, 0x1, 8) | inferred |
| 171 | 0x6432f4 | (unique, 0x67600, 8) = int_right((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 172 | 0x6432f4 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 173 | 0x6432f4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 174 | 0x6432f4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | inferred |
| 175 | 0x6432f4 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 176 | 0x6432f4 | (unique, 0x100000bc, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0x100000bc, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 177 | 0x6432fc | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec68, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xd3ec68, 8) | inferred |
| 178 | 0x643300 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 179 | 0x643300 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x1ed, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x1ed, 4) | inferred |
| 180 | 0x643300 | (unique, 0x100001c7, 8) = ptradd((unique, 0x1000011f, 8), (register, 0x40c0, 8), (const, 0x80, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000011f, 8), (register, 0x40c0, 8), (const, 0x80, 8) | inferred |
| 181 | 0x643300 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 182 | 0x643300 | (unique, 0x1000026f, 8) = (unique, 0x10000267, 8) + (register, 0x4040, 8) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (register, 0x4040, 8) | exact |
| 183 | 0x643300 | (unique, 0x10000267, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0x10000267, 8) | (unique, 0x100001cf, 8) | inferred |
| 184 | 0x643300 | (unique, 0xe300, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026f, 8) | inferred |
| 185 | 0x643304 | (ram, 0xd3eb9c, 4) = phi((ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | inferred |
| 186 | 0x643308 | (ram, 0x31c0b0, 8)((unique, 0x10000074, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x10000074, 4) | inferred |
| 187 | 0x643308 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x174, 4) | inferred |
| 188 | 0x643308 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x174, 4) | inferred |
| 189 | 0x643308 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x174, 4) | inferred |
| 190 | 0x643308 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x174, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x174, 4) | inferred |
| 191 | 0x64330c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 192 | 0x64330c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 193 | 0x64330c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 194 | 0x64330c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 195 | 0x64330c | (ram, 0xd3eb9c, 4) = phi((ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | inferred |
| 196 | 0x643310 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xa, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa, 8) | inferred |
| 197 | 0x643314 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 198 | 0x643318 | if ((register, 0x108, 1)) goto (ram, 0x643190, 1) |  | (ram, 0x643190, 1), (register, 0x108, 1) | inferred |
| 199 | 0x643340 | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x643340 | (ram, 0xd3eb9c, 4) = copy((ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x643128\n0x64318c"]
    BB1["Block 1\n0x643190\n0x643194"]
    BB2["Block 2\n0x6432e0\n0x6432e4"]
    BB3["Block 3\n0x643198\n0x6431f0"]
    BB4["Block 4\n0x6431f4\n0x6431fc"]
    BB5["Block 5\n0x643200\n0x64324c"]
    BB6["Block 6\n0x643250\n0x6432a8"]
    BB7["Block 7\n0x6432e8\n0x6432e8"]
    BB8["Block 8\n0x6432ac\n0x6432b0"]
    BB9["Block 9\n0x6432b4\n0x6432d0"]
    BB10["Block 10\n0x6432d4\n0x6432d8"]
    BB11["Block 11\n0x6432ec\n0x643300"]
    BB12["Block 12\n0x643304\n0x643308"]
    BB13["Block 13\n0x64330c\n0x643318"]
    BB14["Block 14\n0x64331c\n0x643340"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643128 | 0x64318c | 0 | 1 |
| 1 | 0x643190 | 0x643194 | 2 | 2 |
| 2 | 0x6432e0 | 0x6432e4 | 1 | 1 |
| 3 | 0x643198 | 0x6431f0 | 1 | 2 |
| 4 | 0x6431f4 | 0x6431fc | 1 | 2 |
| 5 | 0x643200 | 0x64324c | 1 | 1 |
| 6 | 0x643250 | 0x6432a8 | 3 | 2 |
| 7 | 0x6432e8 | 0x6432e8 | 1 | 1 |
| 8 | 0x6432ac | 0x6432b0 | 1 | 1 |
| 9 | 0x6432b4 | 0x6432d0 | 2 | 2 |
| 10 | 0x6432d4 | 0x6432d8 | 1 | 2 |
| 11 | 0x6432ec | 0x643300 | 2 | 1 |
| 12 | 0x643304 | 0x643308 | 2 | 1 |
| 13 | 0x64330c | 0x643318 | 2 | 2 |
| 14 | 0x64331c | 0x643340 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x643128\n0x64318f"]
    BB1["Block 1\n0x643190\n0x643197"]
    BB2["Block 2\n0x643198\n0x6431f3"]
    BB3["Block 3\n0x6431f4\n0x6431ff"]
    BB4["Block 4\n0x643200\n0x64324f"]
    BB5["Block 5\n0x643250\n0x6432ab"]
    BB6["Block 6\n0x6432ac\n0x6432b3"]
    BB7["Block 7\n0x6432b4\n0x6432d3"]
    BB8["Block 8\n0x6432d4\n0x6432db"]
    BB9["Block 9\n0x6432dc\n0x6432df"]
    BB10["Block 10\n0x6432e0\n0x6432e7"]
    BB11["Block 11\n0x6432e8\n0x6432eb"]
    BB12["Block 12\n0x6432ec\n0x643303"]
    BB13["Block 13\n0x643304\n0x64330b"]
    BB14["Block 14\n0x64330c\n0x64331b"]
    BB15["Block 15\n0x64331c\n0x643343"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643128 | 0x64318f | 26 |
| 1 | 0x643190 | 0x643197 | 2 |
| 2 | 0x643198 | 0x6431f3 | 23 |
| 3 | 0x6431f4 | 0x6431ff | 3 |
| 4 | 0x643200 | 0x64324f | 20 |
| 5 | 0x643250 | 0x6432ab | 23 |
| 6 | 0x6432ac | 0x6432b3 | 2 |
| 7 | 0x6432b4 | 0x6432d3 | 8 |
| 8 | 0x6432d4 | 0x6432db | 2 |
| 9 | 0x6432dc | 0x6432df | 1 |
| 10 | 0x6432e0 | 0x6432e7 | 2 |
| 11 | 0x6432e8 | 0x6432eb | 1 |
| 12 | 0x6432ec | 0x643303 | 6 |
| 13 | 0x643304 | 0x64330b | 2 |
| 14 | 0x64330c | 0x64331b | 4 |
| 15 | 0x64331c | 0x643343 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 6 | 12 |
| 1 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppGeometry | RpGeometry * * |
| parameter | normal | float |
| parameter | pModelKeys | uint32 * |
| parameter | strength | float |
| parameter | fatness | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x320a60, 8) |
| call_arg | callee: (ram, 0x3260f0, 8) |
| call_arg | callee: (ram, 0x323dd0, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x320a60, 8) |
| call_arg | callee: (ram, 0x3260f0, 8) |
| call_arg | callee: (ram, 0x323dd0, 8) |
| call_arg | callee: (ram, 0x322e90, 8) |
| call_arg | callee: (ram, 0x643fb4, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3310f0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConstructGeometryArray["ConstructGeometryArray"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> ConstructGeometryArray
    AppendStringToKey_callee["AppendStringToKey"]
    ConstructGeometryArray -->|"call"| AppendStringToKey_callee
    FindItem_callee["FindItem"]
    ConstructGeometryArray -->|"call"| FindItem_callee
    RequestFile_callee["RequestFile"]
    ConstructGeometryArray -->|"call"| RequestFile_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    ConstructGeometryArray -->|"call"| LoadAllRequestedModels_callee
    AppendStringToKey_callee["AppendStringToKey"]
    ConstructGeometryArray -->|"call"| AppendStringToKey_callee
    FindItem_callee["FindItem"]
    ConstructGeometryArray -->|"call"| FindItem_callee
    RequestFile_callee["RequestFile"]
    ConstructGeometryArray -->|"call"| RequestFile_callee
    LoadRequestedModels_callee["LoadRequestedModels"]
    ConstructGeometryArray -->|"call"| LoadRequestedModels_callee
    BlendGeometry_callee["BlendGeometry"]
    ConstructGeometryArray -->|"call"| BlendGeometry_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    ConstructGeometryArray -->|"call"| RpClumpForAllAtomics_callee
    RpSkinAtomicGetHAnimHierarchy_callee["RpSkinAtomicGetHAnimHierarchy"]
    ConstructGeometryArray -->|"call"| RpSkinAtomicGetHAnimHierarchy_callee
    RemoveModel_callee["RemoveModel"]
    ConstructGeometryArray -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AppendStringToKey` | `CKeyGen` | `0x320a60` | `0x6431b4` | No | Yes | AppendStringToKey |
| `FindItem` | `CDirectory` | `0x3260f0` | `0x6431c8` | No | Yes | FindItem |
| `RequestFile` | `CStreaming` | `0x323dd0` | `0x6431e0` | No | Yes | RequestFile |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x6431e8` | No | Yes | LoadAllRequestedModels |
| `AppendStringToKey` | `CKeyGen` | `0x320a60` | `0x64321c` | No | Yes | AppendStringToKey |
| `FindItem` | `CDirectory` | `0x3260f0` | `0x643230` | No | Yes | FindItem |
| `RequestFile` | `CStreaming` | `0x323dd0` | `0x643248` | No | Yes | RequestFile |
| `LoadRequestedModels` | `CStreaming` | `0x322e90` | `0x64324c` | No | Yes | LoadRequestedModels |
| `BlendGeometry` | `CClothesBuilder` | `0x643fb4` | `0x643278` | No | No |  |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x643294` | No | Yes | RpClumpForAllAtomics |
| `RpSkinAtomicGetHAnimHierarchy` | `—` | `0x3310f0` | `0x64329c` | No | Yes | RpSkinAtomicGetHAnimHierarchy |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x643308` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b058` | — | — | INDIRECTION | No | Yes |
| `0x8dad68` | — | — | DATA | No | Yes |
| `0x6429fc` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

