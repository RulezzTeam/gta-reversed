# Function: `ConstructTextures`

> **Qualified Name:** `CClothesBuilder::ConstructTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x642c98` |
| **Signature** | `void ConstructTextures(RwTexDictionary * pTargetTxd, uint32 * pTextureKeys, float normal, float fatness, float strength)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 292 |
| **Body Range** | `0x642c98` .. `0x643127` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:880
DWARF DIE: bcdfb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x642c98
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void ConstructTextures(RwTexDictionary * pTargetTxd, uint32 * pTextureKeys, float normal, float fatness, float strength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClothesTexture @ 0x6437b8 | CClothesBuilder
 * CALLEE: PlaceTextureOnTopOfTexture @ 0x646198 | CClothesBuilder
 * CALLEE: CopyTexture @ 0x643950 | CClothesBuilder
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: BlendTextures @ 0x6439fc | CClothesBuilder
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: BlendTextures @ 0x643bf0 | CClothesBuilder
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: RwTexDictionaryAddTexture @ 0x32bee0 | (global)
 * CALLEE: BlendTextures @ 0x643d70 | CClothesBuilder
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwTexture * | RwTexture
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: uint32 * | uint32
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* ClothesBuilder.cpp:880
   DWARF DIE: bcdfb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::ConstructTextures
               (RwTexDictionary *pTargetTxd,uint32 *pTextureKeys,float normal,float fatness,
               float strength)

{
  uint32 uVar1;
  RwTexture *pRVar2;
  RwTexture *pRVar3;
  RwTexture *pSrc2;
  int32 numColours;
  int32 in_w3;
  RwTexture *pRVar4;
  long lVar5;
  float r1;
  float r2;
  
                    /* Unresolved local var: RwTexture * pTattoos@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: RwTexture * pNormal@[???]
                       Unresolved local var: RwTexture * pFat@[???]
                       Unresolved local var: RwTexture * pRipped@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: uint32 faceKey@[???]
                       Unresolved local var: int32 legsTxdIndex@[???]
                       Unresolved local var: int32 faceTxdIndex@[???]
                       Unresolved local var: int32 feetTxdIndex@[???] */
  pRVar4 = (RwTexture *)0x0;
  lVar5 = 0x10;
  do {
    pRVar2 = GetClothesTexture(*(uint32 *)((long)pTextureKeys + lVar5),(char *)0x0);
                    /* Begin: inline RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source,
                       bool isTattoo) */
    if (pRVar2 != (RwTexture *)0x0) {
      if (pRVar4 == (RwTexture *)0x0) {
        pRVar4 = CopyTexture(pRVar2);
      }
      else {
        PlaceTextureOnTopOfTexture(pRVar4,pRVar2,true);
      }
    }
    lVar5 = lVar5 + 4;
  } while (lVar5 != 0x34);
  r2 = fatness;
  if (fatness <= 0.0) {
    r2 = 0.0;
  }
  r1 = normal + fatness;
  if (0.0 <= fatness) {
    r1 = normal;
  }
  uVar1 = CKeyGen::GetUppercaseKey(torsoTxdName);
  pRVar2 = GetClothesTexture(uVar1,torsoTex);
  uVar1 = CKeyGen::GetUppercaseKey(torsoTxdName);
  pRVar3 = GetClothesTexture(uVar1,fatTorsoTex);
  uVar1 = CKeyGen::GetUppercaseKey(torsoTxdName);
  pSrc2 = GetClothesTexture(uVar1,rippedTorsoTex);
  pRVar2 = CopyTexture(pRVar2);
  if (pRVar4 == (RwTexture *)0x0) {
    BlendTextures(pRVar2,pRVar3,pSrc2,r1,r2,strength,in_w3);
  }
  else {
    BlendTextures(pRVar2,pRVar3,pSrc2,r1,r2,strength,in_w3,pRVar4);
    RwTextureDestroy(pRVar4);
  }
  pRVar4 = GetClothesTexture(*pTextureKeys,(char *)0x0);
                    /* Begin: inline RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source,
                       bool isTattoo) */
  if (pRVar4 != (RwTexture *)0x0) {
    if (pRVar2 == (RwTexture *)0x0) {
      CopyTexture(pRVar4);
    }
    else {
      PlaceTextureOnTopOfTexture(pRVar2,pRVar4,false);
    }
  }
  RwTextureSetName(pRVar2,(RwChar *)clothesTextureNames[0]);
                    /* Begin: inline void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture *
                       pTexture) */
  RwTexDictionaryAddTexture(pTargetTxd,pRVar2);
  uVar1 = CKeyGen::GetUppercaseKey(legsTxdName);
  pRVar4 = GetClothesTexture(uVar1,legsTex);
  uVar1 = CKeyGen::GetUppercaseKey(legsTxdName);
  pRVar2 = GetClothesTexture(uVar1,fatLegsTex);
  uVar1 = CKeyGen::GetUppercaseKey(legsTxdName);
  pRVar3 = GetClothesTexture(uVar1,rippedLegsTex);
  pRVar4 = CopyTexture(pRVar4);
  BlendTextures(pRVar4,pRVar2,pRVar3,r1,r2,strength,in_w3);
  numColours = (int32)pRVar3;
  pRVar2 = GetClothesTexture(pTextureKeys[2],(char *)0x0);
                    /* Begin: inline RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source,
                       bool isTattoo) */
  if (pRVar2 != (RwTexture *)0x0) {
    if (pRVar4 == (RwTexture *)0x0) {
      CopyTexture(pRVar2);
    }
    else {
      numColours = 0;
      PlaceTextureOnTopOfTexture(pRVar4,pRVar2,false);
    }
  }
  RwTextureSetName(pRVar4,(RwChar *)clothesTextureNames[3]);
                    /* Begin: inline void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture *
                       pTexture) */
  RwTexDictionaryAddTexture(pTargetTxd,pRVar4);
  uVar1 = pTextureKeys[1];
  if (uVar1 == 0) {
    uVar1 = CKeyGen::GetUppercaseKey(faceTxdName);
  }
  pRVar4 = GetClothesTexture(uVar1,faceTex);
  pRVar2 = GetClothesTexture(uVar1,fatFaceTex);
  if (pRVar4 == (RwTexture *)0x0) {
    pRVar4 = GetClothesTexture(uVar1,(char *)0x0);
    pRVar4 = CopyTexture(pRVar4);
  }
  else {
    pRVar4 = CopyTexture(pRVar4);
    if (pRVar2 != (RwTexture *)0x0) {
      BlendTextures(pRVar4,pRVar2,(r1 + strength) / (r1 + r2 + strength),r2 / (r2 + r1 + strength),
                    numColours);
    }
  }
  RwTextureSetName(pRVar4,(RwChar *)clothesTextureNames[1]);
                    /* Begin: inline void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture *
                       pTexture) */
  RwTexDictionaryAddTexture(pTargetTxd,pRVar4);
  uVar1 = pTextureKeys[3];
  if (uVar1 == 0) {
    uVar1 = CKeyGen::GetUppercaseKey(feetTxdName);
  }
  pRVar4 = GetClothesTexture(uVar1,(char *)0x0);
                    /* Begin: inline RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source,
                       bool isTattoo) */
  if (pRVar4 == (RwTexture *)0x0) {
    pRVar4 = (RwTexture *)0x0;
  }
  else {
    pRVar4 = CopyTexture(pRVar4);
  }
  RwTextureSetName(pRVar4,(RwChar *)clothesTextureNames[4]);
                    /* Begin: inline void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture *
                       pTexture) */
  RwTexDictionaryAddTexture(pTargetTxd,pRVar4);
  pRVar4 = GetClothesTexture(pTextureKeys[0xd],(char *)0x0);
                    /* Begin: inline RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source,
                       bool isTattoo) */
  if ((pRVar4 != (RwTexture *)0x0) && (pRVar4 = CopyTexture(pRVar4), pRVar4 != (RwTexture *)0x0)) {
    RwTextureSetName(pRVar4,(RwChar *)clothesTextureNames[5]);
                    /* Begin: inline void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture *
                       pTexture) */
    RwTexDictionaryAddTexture(pTargetTxd,pRVar4);
  }
  pRVar4 = GetClothesTexture(pTextureKeys[0xe],(char *)0x0);
                    /* Begin: inline RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source,
                       bool isTattoo) */
  if ((pRVar4 != (RwTexture *)0x0) && (pRVar4 = CopyTexture(pRVar4), pRVar4 != (RwTexture *)0x0)) {
    RwTextureSetName(pRVar4,(RwChar *)clothesTextureNames[6]);
                    /* Begin: inline void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture *
                       pTexture) */
    RwTexDictionaryAddTexture(pTargetTxd,pRVar4);
  }
  pRVar4 = GetClothesTexture(pTextureKeys[0xf],(char *)0x0);
                    /* Begin: inline RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source,
                       bool isTattoo) */
  if ((pRVar4 != (RwTexture *)0x0) && (pRVar4 = CopyTexture(pRVar4), pRVar4 != (RwTexture *)0x0)) {
    RwTextureSetName(pRVar4,(RwChar *)clothesTextureNames[7]);
                    /* Begin: inline void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture *
                       pTexture) */
    RwTexDictionaryAddTexture(pTargetTxd,pRVar4);
  }
  pRVar4 = GetClothesTexture(pTextureKeys[0x10],(char *)0x0);
                    /* Begin: inline RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source,
                       bool isTattoo) */
  if ((pRVar4 != (RwTexture *)0x0) && (pRVar4 = CopyTexture(pRVar4), pRVar4 != (RwTexture *)0x0)) {
    RwTextureSetName(pRVar4,(RwChar *)clothesTextureNames[8]);
                    /* Begin: inline void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture *
                       pTexture) */
    RwTexDictionaryAddTexture(pTargetTxd,pRVar4);
  }
  pRVar4 = GetClothesTexture(pTextureKeys[0x11],(char *)0x0);
                    /* Begin: inline RwTexture * PutOnClothes(RwTexture * pDest, RwTexture * source,
                       bool isTattoo) */
  if ((pRVar4 != (RwTexture *)0x0) && (pRVar4 = CopyTexture(pRVar4), pRVar4 != (RwTexture *)0x0)) {
    RwTextureSetName(pRVar4,(RwChar *)clothesTextureNames[9]);
                    /* Begin: inline void AddPlayerTexture(RwTexDictionary * pTargetTxd, RwTexture *
                       pTexture) */
    RwTexDictionaryAddTexture(pTargetTxd,pRVar4);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x642cc8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x642ccc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 2 | `0x642cd0` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (register, 0x40b0, 8)` | Integer addition |
| 3 | `0x642cd0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x642cd0` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x642cd0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x642cd0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x642cd0` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x642cd0` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x642cd0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 30 | `0x642cd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (unique, 0x49a00, 4), (const, 0x0, 8)` | Direct function call |
| 31 | `0x642cd8` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x642cd8` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x642cd8` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x642cd8` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x642cd8` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x642cd8` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x642cd8` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x642cd8` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x642cd8` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x642cd8` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x642cd8` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x642cd8` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x642cd8` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x642cd8` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x642cd8` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x642cd8` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x642cd8` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x642cd8` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x642cd8` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x642cd8` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x642cd8` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x642cd8` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x642ce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x642ce0` | **CBRANCH** | `` | `(ram, 0x642d08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x642ce4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x642ce4` | **CBRANCH** | `` | `(ram, 0x642cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x642cf4` | **CALL** | `` | `(ram, 0x646198, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 58 | `0x642cf4` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x642cf4` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x642cf4` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x642cf4` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x642cf4` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x642cf4` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x642cf4` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x642cf4` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x642cf4` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x642cf4` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x642cf4` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x642cf4` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x642cf4` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x642cf4` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x642cf4` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x642cf4` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x642cf4` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x642cf4` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x642cf4` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x642cf4` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x642cf4` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x642cf4` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x642cf8` | **BRANCH** | `` | `(ram, 0x642d08, 1)` | Unconditional jump to target address |
| 81 | `0x642d00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x642d00` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x642d00` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x642d00` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x642d00` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x642d00` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x642d00` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x642d00` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x642d00` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x642d00` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x642d00` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x642d00` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x642d00` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x642d00` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x642d00` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x642d00` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x642d00` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x642d00` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x642d00` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x642d00` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x642d00` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x642d00` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x642d00` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x642d08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x642d08` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x642d08` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x642d08` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x642d0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x34, 8)` | Integer inequality comparison (!=) |
| 129 | `0x642d10` | **CBRANCH** | `` | `(ram, 0x642cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x642d1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 131 | `0x642d20` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x642d24` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 133 | `0x642d2c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 134 | `0x642d2c` | **CBRANCH** | `` | `(ram, 0x642d30, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x642d2c` | **COPY** | `(unique, 0x100002b3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 136 | `0x642d2c` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 137 | `0x642d30` | **CBRANCH** | `` | `(ram, 0x642d34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 138 | `0x642d30` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x642d30` | **COPY** | `(unique, 0x100002bb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 140 | `0x642d30` | **COPY** | `(unique, 0x100002bf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 141 | `0x642d34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (ram, 0x989e80, 8)` | Direct function call |
| 142 | `0x642d34` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x642d34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x642d34` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x642d34` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x642d34` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x642d34` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x642d34` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x642d34` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x642d34` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x642d34` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x642d34` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x642d34` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x642d34` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x642d34` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x642d34` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x642d34` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x642d34` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x642d34` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x642d34` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x642d34` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x642d34` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x642d34` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x642d34` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x642d44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989ea0, 8)` | Direct function call |
| 166 | `0x642d44` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x642d44` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x642d44` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x642d44` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x642d44` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x642d44` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x642d44` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x642d44` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x642d44` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x642d44` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x642d44` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x642d44` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x642d44` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x642d44` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x642d44` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x642d44` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x642d44` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x642d44` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x642d44` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x642d44` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x642d44` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x642d44` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x642d54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (ram, 0x989e80, 8)` | Direct function call |
| 189 | `0x642d54` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x642d54` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x642d54` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x642d54` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x642d54` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x642d54` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x642d54` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x642d54` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x642d54` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x642d54` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x642d54` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x642d54` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x642d54` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x642d54` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x642d54` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x642d54` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x642d54` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x642d54` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x642d54` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x642d54` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x642d54` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x642d54` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x642d64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989ea8, 8)` | Direct function call |
| 212 | `0x642d64` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x642d64` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x642d64` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x642d64` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x642d64` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x642d64` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x642d64` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x642d64` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x642d64` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x642d64` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x642d64` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x642d64` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x642d64` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x642d64` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x642d64` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x642d64` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x642d64` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x642d64` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x642d64` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x642d64` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x642d64` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x642d64` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x642d74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (ram, 0x989e80, 8)` | Direct function call |
| 235 | `0x642d74` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x642d74` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x642d74` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x642d74` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x642d74` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x642d74` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x642d74` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x642d74` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x642d74` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x642d74` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x642d74` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x642d74` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x642d74` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x642d74` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x642d74` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x642d74` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x642d74` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x642d74` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x642d74` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x642d74` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x642d74` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x642d74` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x642d84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989eb0, 8)` | Direct function call |
| 258 | `0x642d84` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x642d84` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x642d84` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x642d84` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x642d84` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x642d84` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x642d84` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x642d84` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x642d84` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x642d84` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x642d84` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x642d84` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x642d84` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x642d84` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x642d84` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x642d84` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x642d84` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x642d84` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x642d84` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x642d84` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x642d84` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x642d84` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x642d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 281 | `0x642d90` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x642d90` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x642d90` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x642d90` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x642d90` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x642d90` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x642d90` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x642d90` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x642d90` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x642d90` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x642d90` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x642d90` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x642d90` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x642d90` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x642d90` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x642d90` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x642d90` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x642d90` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x642d90` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x642d90` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x642d90` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x642d90` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x642dac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 304 | `0x642dac` | **CBRANCH** | `` | `(ram, 0x642dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 305 | `0x642db4` | **CALL** | `` | `(ram, 0x6439fc, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 306 | `0x642db4` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x642db4` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x642db4` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x642db4` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x642db4` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x642db4` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x642db4` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x642db4` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x642db4` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x642db4` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x642db4` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x642db4` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x642db4` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x642db4` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x642db4` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x642db4` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x642db4` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x642db4` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x642db4` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x642db4` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x642db4` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x642db4` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x642dbc` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x40a8, 8)` | Direct function call |
| 329 | `0x642dbc` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x642dbc` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x642dbc` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x642dbc` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x642dbc` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x642dbc` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x642dbc` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x642dbc` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x642dbc` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x642dbc` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x642dbc` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x642dbc` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x642dbc` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x642dbc` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x642dbc` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x642dbc` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x642dbc` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x642dbc` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x642dbc` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x642dbc` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x642dbc` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x642dbc` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x642dc0` | **BRANCH** | `` | `(ram, 0x642dc8, 1)` | Unconditional jump to target address |
| 352 | `0x642dc4` | **CALL** | `` | `(ram, 0x643bf0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 353 | `0x642dc4` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x642dc4` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x642dc4` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x642dc4` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x642dc4` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x642dc4` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x642dc4` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x642dc4` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x642dc4` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x642dc4` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x642dc4` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x642dc4` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x642dc4` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x642dc4` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x642dc4` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x642dc4` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x642dc4` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x642dc4` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x642dc4` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x642dc4` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x642dc4` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x642dc4` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x642dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 376 | `0x642dc8` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x642dc8` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x642dd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 399 | `0x642dd0` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x642dd0` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x642dd0` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x642dd0` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x642dd0` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x642dd0` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x642dd0` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x642dd0` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x642dd0` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x642dd0` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x642dd0` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x642dd0` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x642dd0` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x642dd0` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x642dd0` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x642dd0` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x642dd0` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x642dd0` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x642dd0` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x642dd0` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x642dd0` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x642dd0` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x642dd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 422 | `0x642dd8` | **CBRANCH** | `` | `(ram, 0x642dfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 423 | `0x642ddc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 424 | `0x642ddc` | **CBRANCH** | `` | `(ram, 0x642df4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 425 | `0x642dec` | **CALL** | `` | `(ram, 0x646198, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 426 | `0x642dec` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x642dec` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x642dec` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x642dec` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x642dec` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x642dec` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x642dec` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x642dec` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x642dec` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x642dec` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x642dec` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x642dec` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x642dec` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x642dec` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x642dec` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x642dec` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x642dec` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x642dec` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x642dec` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x642dec` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x642dec` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x642dec` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x642df0` | **BRANCH** | `` | `(ram, 0x642dfc, 1)` | Unconditional jump to target address |
| 449 | `0x642df8` | **CALL** | `` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 450 | `0x642df8` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x642df8` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x642df8` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x642df8` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x642df8` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x642df8` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x642df8` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x642df8` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x642df8` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x642df8` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x642df8` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x642df8` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x642df8` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x642df8` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x642df8` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x642df8` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x642df8` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x642df8` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x642df8` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x642df8` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x642df8` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x642df8` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x642dfc` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x642dfc` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x642e0c` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x100002d3, 8)` | Direct function call |
| 495 | `0x642e0c` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x642e0c` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x642e0c` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x642e0c` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x642e0c` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x642e0c` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x642e0c` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x642e0c` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x642e0c` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x642e0c` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x642e0c` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x642e0c` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x642e0c` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x642e0c` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x642e0c` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x642e0c` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x642e0c` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x642e0c` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x642e0c` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x642e0c` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x642e0c` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x642e0c` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x642e0c` | **CAST** | `(unique, 0x100002d3, 8)` | `(ram, 0x989ee0, 8)` | Type cast without changing bit representation |
| 518 | `0x642e18` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 519 | `0x642e18` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x642e18` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x642e18` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x642e18` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x642e18` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x642e18` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x642e18` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x642e18` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x642e18` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x642e18` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x642e18` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x642e18` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x642e18` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x642e18` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x642e18` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x642e18` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x642e18` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x642e18` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x642e18` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x642e18` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x642e18` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x642e18` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x642e28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (ram, 0x989e88, 8)` | Direct function call |
| 542 | `0x642e28` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x642e28` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x642e28` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x642e28` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x642e28` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x642e28` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x642e28` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x642e28` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x642e28` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x642e28` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x642e28` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x642e28` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x642e28` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x642e28` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x642e28` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x642e28` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x642e28` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x642e28` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x642e28` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x642e28` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x642e28` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x642e28` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x642e38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989eb8, 8)` | Direct function call |
| 565 | `0x642e38` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x642e38` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x642e38` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x642e38` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x642e38` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x642e38` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x642e38` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x642e38` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x642e38` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x642e38` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x642e38` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x642e38` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x642e38` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x642e38` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x642e38` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x642e38` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x642e38` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x642e38` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x642e38` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x642e38` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x642e38` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x642e38` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x642e48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (ram, 0x989e88, 8)` | Direct function call |
| 588 | `0x642e48` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x642e48` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x642e48` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x642e48` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x642e48` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x642e48` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x642e48` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x642e48` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x642e48` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x642e48` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x642e48` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x642e48` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x642e48` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x642e48` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x642e48` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x642e48` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x642e48` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x642e48` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x642e48` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x642e48` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x642e48` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x642e48` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x642e58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989ec0, 8)` | Direct function call |
| 611 | `0x642e58` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x642e58` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x642e58` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x642e58` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x642e58` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x642e58` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x642e58` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x642e58` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x642e58` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x642e58` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x642e58` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x642e58` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x642e58` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x642e58` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x642e58` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x642e58` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x642e58` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x642e58` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x642e58` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x642e58` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x642e58` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x642e58` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x642e68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (ram, 0x989e88, 8)` | Direct function call |
| 634 | `0x642e68` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x642e68` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x642e68` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x642e68` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x642e68` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x642e68` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x642e68` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x642e68` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x642e68` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x642e68` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x642e68` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x642e68` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x642e68` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x642e68` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x642e68` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x642e68` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x642e68` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x642e68` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x642e68` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x642e68` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x642e68` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x642e68` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x642e78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989ec8, 8)` | Direct function call |
| 657 | `0x642e78` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x642e78` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x642e78` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x642e78` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x642e78` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x642e78` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x642e78` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x642e78` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x642e78` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x642e78` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x642e78` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x642e78` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x642e78` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x642e78` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x642e78` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x642e78` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x642e78` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x642e78` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x642e78` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x642e78` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x642e78` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x642e78` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x642e84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 680 | `0x642e84` | **INDIRECT** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x642e84` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x642e84` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x642e84` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x642e84` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x642e84` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x642e84` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x642e84` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x642e84` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x642e84` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x642e84` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x642e84` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x642e84` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x642e84` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x642e84` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x642e84` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x642e84` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x642e84` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x642e84` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x642e84` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x642e84` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x642e84` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x642ea0` | **CALL** | `` | `(ram, 0x643bf0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 703 | `0x642ea0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x642ea0` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 705 | `0x642ea0` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x642ea0` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x642ea0` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x642ea0` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x642ea0` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x642ea0` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x642ea0` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x642ea0` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x642ea0` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x642ea0` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x642ea0` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x642ea0` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x642ea0` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x642ea0` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x642ea0` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x642ea0` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x642ea0` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x642ea0` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x642ea0` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x642ea0` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x642ea0` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x642ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 727 | `0x642ea4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x642eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 729 | `0x642eac` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x642eac` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x642eac` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x642eac` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x642eac` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x642eac` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x642eac` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x642eac` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x642eac` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x642eac` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x642eac` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x642eac` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x642eac` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x642eac` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x642eac` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x642eac` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x642eac` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x642eac` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x642eac` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x642eac` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x642eac` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x642eac` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x642eb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 752 | `0x642eb4` | **CBRANCH** | `` | `(ram, 0x642ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 753 | `0x642eb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 754 | `0x642eb8` | **CBRANCH** | `` | `(ram, 0x642ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 755 | `0x642ec4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 756 | `0x642ec8` | **CALL** | `` | `(ram, 0x646198, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 757 | `0x642ec8` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x642ec8` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x642ec8` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x642ec8` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x642ec8` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x642ec8` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x642ec8` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x642ec8` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x642ec8` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x642ec8` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x642ec8` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x642ec8` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x642ec8` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x642ec8` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x642ec8` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x642ec8` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x642ec8` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x642ec8` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x642ec8` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x642ec8` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x642ec8` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x642ec8` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x642ecc` | **BRANCH** | `` | `(ram, 0x642ed8, 1)` | Unconditional jump to target address |
| 780 | `0x642ed4` | **CALL** | `` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 781 | `0x642ed4` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x642ed4` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x642ed4` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x642ed4` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x642ed4` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x642ed4` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x642ed4` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x642ed4` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x642ed4` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x642ed4` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x642ed4` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x642ed4` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x642ed4` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x642ed4` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x642ed4` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x642ed4` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x642ed4` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x642ed4` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x642ed4` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x642ed4` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x642ed4` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x642ed4` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x642ed8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x642ed8` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x642ee0` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x100002db, 8)` | Direct function call |
| 826 | `0x642ee0` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x642ee0` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x642ee0` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x642ee0` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x642ee0` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x642ee0` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x642ee0` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x642ee0` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x642ee0` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x642ee0` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x642ee0` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x642ee0` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x642ee0` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x642ee0` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x642ee0` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x642ee0` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x642ee0` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x642ee0` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x642ee0` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x642ee0` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x642ee0` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x642ee0` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x642ee0` | **CAST** | `(unique, 0x100002db, 8)` | `(ram, 0x989ef8, 8)` | Type cast without changing bit representation |
| 849 | `0x642eec` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 850 | `0x642eec` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x642eec` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x642eec` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x642eec` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x642eec` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x642eec` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x642eec` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x642eec` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x642eec` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x642eec` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x642eec` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x642eec` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x642eec` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x642eec` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x642eec` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x642eec` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x642eec` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x642eec` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x642eec` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x642eec` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x642eec` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x642eec` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x642ef0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 873 | `0x642ef0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 874 | `0x642ef4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 875 | `0x642ef4` | **CBRANCH** | `` | `(ram, 0x642f0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 876 | `0x642f04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (ram, 0x989e90, 8)` | Direct function call |
| 877 | `0x642f04` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x642f04` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x642f04` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x642f04` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x642f04` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x642f04` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x642f04` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x642f04` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x642f04` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x642f04` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x642f04` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x642f04` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x642f04` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x642f04` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x642f04` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x642f04` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x642f04` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x642f04` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x642f04` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x642f04` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x642f04` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x642f04` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x642f0c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x642f0c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x642f0c` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x642f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (register, 0x40a8, 4), (ram, 0x989ed0, 8)` | Direct function call |
| 923 | `0x642f1c` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x642f1c` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x642f1c` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x642f1c` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x642f1c` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x642f1c` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x642f1c` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x642f1c` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x642f1c` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x642f1c` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x642f1c` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x642f1c` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x642f1c` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x642f1c` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x642f1c` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x642f1c` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x642f1c` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x642f1c` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x642f1c` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x642f1c` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x642f1c` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x642f1c` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x642f34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (register, 0x40a8, 4), (ram, 0x989ed8, 8)` | Direct function call |
| 946 | `0x642f34` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x642f34` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x642f34` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x642f34` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x642f34` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x642f34` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x642f34` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x642f34` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x642f34` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x642f34` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x642f34` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x642f34` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x642f34` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x642f34` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x642f34` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x642f34` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x642f34` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x642f34` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x642f34` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x642f34` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x642f34` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x642f34` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x642f3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 969 | `0x642f3c` | **CBRANCH** | `` | `(ram, 0x642f78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 970 | `0x642f44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 971 | `0x642f44` | **INDIRECT** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x642f44` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x642f44` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x642f44` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x642f44` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x642f44` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x642f44` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x642f44` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x642f44` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x642f44` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x642f44` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x642f44` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x642f44` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x642f44` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x642f44` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x642f44` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x642f44` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x642f44` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x642f44` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x642f44` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x642f44` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x642f44` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x642f4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 994 | `0x642f4c` | **CBRANCH** | `` | `(ram, 0x642f8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 995 | `0x642f50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 996 | `0x642f54` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 997 | `0x642f58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 998 | `0x642f5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 999 | `0x642f60` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1000 | `0x642f64` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 1001 | `0x642f70` | **CALL** | `` | `(ram, 0x643d70, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 1002 | `0x642f70` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x642f70` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x642f70` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x642f70` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x642f70` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x642f70` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x642f70` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x642f70` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x642f70` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x642f70` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x642f70` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x642f70` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x642f70` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x642f70` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x642f70` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x642f70` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x642f70` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x642f70` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x642f70` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x642f70` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x642f70` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x642f74` | **BRANCH** | `` | `(ram, 0x642f8c, 1)` | Unconditional jump to target address |
| 1024 | `0x642f80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (register, 0x40a8, 4), (const, 0x0, 8)` | Direct function call |
| 1025 | `0x642f80` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x642f80` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x642f80` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x642f80` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x642f80` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x642f80` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x642f80` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x642f80` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x642f80` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x642f80` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x642f80` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x642f80` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x642f80` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x642f80` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x642f80` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x642f80` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x642f80` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x642f80` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x642f80` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x642f80` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x642f80` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x642f84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 1047 | `0x642f84` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x642f84` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x642f84` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x642f84` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x642f84` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x642f84` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x642f84` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x642f84` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x642f84` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x642f84` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x642f84` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x642f84` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x642f84` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x642f84` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x642f84` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x642f84` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x642f84` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x642f84` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x642f84` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x642f84` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x642f84` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x642f8c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x642f8c` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x642f94` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x40a8, 8), (unique, 0x100002e3, 8)` | Direct function call |
| 1091 | `0x642f94` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x642f94` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x642f94` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x642f94` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x642f94` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x642f94` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x642f94` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x642f94` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x642f94` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x642f94` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x642f94` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x642f94` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x642f94` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x642f94` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x642f94` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x642f94` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x642f94` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x642f94` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x642f94` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x642f94` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x642f94` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x642f94` | **CAST** | `(unique, 0x100002e3, 8)` | `(ram, 0x989ee8, 8)` | Type cast without changing bit representation |
| 1113 | `0x642fa0` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 1114 | `0x642fa0` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x642fa0` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x642fa0` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x642fa0` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x642fa0` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x642fa0` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x642fa0` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x642fa0` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x642fa0` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x642fa0` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x642fa0` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x642fa0` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x642fa0` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x642fa0` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x642fa0` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x642fa0` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x642fa0` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x642fa0` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x642fa0` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x642fa0` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x642fa0` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x642fa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1136 | `0x642fa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x642fa8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1138 | `0x642fa8` | **CBRANCH** | `` | `(ram, 0x642fbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x642fb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (ram, 0x989e98, 8)` | Direct function call |
| 1140 | `0x642fb8` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x642fb8` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x642fb8` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x642fb8` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x642fb8` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x642fb8` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x642fb8` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x642fb8` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x642fb8` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x642fb8` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x642fb8` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x642fb8` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x642fb8` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x642fb8` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x642fb8` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x642fb8` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x642fb8` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x642fb8` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x642fb8` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x642fb8` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x642fb8` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x642fbc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x642fbc` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x642fc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 1184 | `0x642fc0` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x642fc0` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x642fc0` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x642fc0` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x642fc0` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x642fc0` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x642fc0` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x642fc0` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x642fc0` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x642fc0` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x642fc0` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x642fc0` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x642fc0` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x642fc0` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x642fc0` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x642fc0` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x642fc0` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x642fc0` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x642fc0` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x642fc0` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x642fc0` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x642fc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1206 | `0x642fc4` | **CBRANCH** | `` | `(ram, 0x642fd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1207 | `0x642fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 1208 | `0x642fc8` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x642fc8` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x642fc8` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x642fc8` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x642fc8` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x642fc8` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x642fc8` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x642fc8` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x642fc8` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x642fc8` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x642fc8` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x642fc8` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x642fc8` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x642fc8` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x642fc8` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x642fc8` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x642fc8` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x642fc8` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x642fc8` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x642fc8` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x642fc8` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x642fd0` | **BRANCH** | `` | `(ram, 0x642fd8, 1)` | Unconditional jump to target address |
| 1230 | `0x642fd4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1231 | `0x642fd8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x642fd8` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x642fe0` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x40a8, 8), (unique, 0x100002eb, 8)` | Direct function call |
| 1254 | `0x642fe0` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x642fe0` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x642fe0` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x642fe0` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x642fe0` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x642fe0` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x642fe0` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x642fe0` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x642fe0` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x642fe0` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x642fe0` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x642fe0` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x642fe0` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x642fe0` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x642fe0` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x642fe0` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x642fe0` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x642fe0` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x642fe0` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x642fe0` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x642fe0` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x642fe0` | **CAST** | `(unique, 0x100002eb, 8)` | `(ram, 0x989f00, 8)` | Type cast without changing bit representation |
| 1276 | `0x642fec` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 1277 | `0x642fec` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x642fec` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x642fec` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x642fec` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x642fec` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x642fec` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x642fec` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x642fec` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x642fec` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x642fec` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x642fec` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x642fec` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x642fec` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x642fec` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x642fec` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x642fec` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x642fec` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x642fec` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x642fec` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x642fec` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x642fec` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x642ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1299 | `0x642ff0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1300 | `0x642ff8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 1301 | `0x642ff8` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x642ff8` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x642ff8` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x642ff8` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x642ff8` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x642ff8` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x642ff8` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x642ff8` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x642ff8` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x642ff8` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x642ff8` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x642ff8` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x642ff8` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x642ff8` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x642ff8` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x642ff8` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x642ff8` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x642ff8` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x642ff8` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x642ff8` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x642ff8` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x642ffc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1323 | `0x642ffc` | **CBRANCH** | `` | `(ram, 0x643024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1324 | `0x643000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 1325 | `0x643000` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x643000` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x643000` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x643000` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x643000` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x643000` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x643000` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x643000` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x643000` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x643000` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x643000` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x643000` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x643000` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x643000` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x643000` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x643000` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x643000` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x643000` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x643000` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x643000` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x643000` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x643008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1347 | `0x643008` | **CBRANCH** | `` | `(ram, 0x643024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1348 | `0x643014` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x100002f3, 8)` | Direct function call |
| 1349 | `0x643014` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x643014` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x643014` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x643014` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x643014` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x643014` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x643014` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x643014` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x643014` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x643014` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x643014` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x643014` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x643014` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x643014` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x643014` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x643014` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x643014` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x643014` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x643014` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x643014` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x643014` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x643014` | **CAST** | `(unique, 0x100002f3, 8)` | `(ram, 0x989f08, 8)` | Type cast without changing bit representation |
| 1371 | `0x643020` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1372 | `0x643020` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x643020` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x643020` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x643020` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x643020` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x643020` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x643020` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x643020` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x643020` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x643020` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x643020` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x643020` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x643020` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x643020` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x643020` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x643020` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x643020` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x643020` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x643020` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x643020` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x643020` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x643024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1394 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x643024` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x643024` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1416 | `0x64302c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 1417 | `0x64302c` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x64302c` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x64302c` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x64302c` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x64302c` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x64302c` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x64302c` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x64302c` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x64302c` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x64302c` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x64302c` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x64302c` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x64302c` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x64302c` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x64302c` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x64302c` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x64302c` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x64302c` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x64302c` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x64302c` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x64302c` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x643030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1439 | `0x643030` | **CBRANCH** | `` | `(ram, 0x643058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1440 | `0x643034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 1441 | `0x643034` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x643034` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x643034` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x643034` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x643034` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x643034` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x643034` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x643034` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x643034` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x643034` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x643034` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x643034` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x643034` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x643034` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x643034` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x643034` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x643034` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x643034` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x643034` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x643034` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x643034` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x64303c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1463 | `0x64303c` | **CBRANCH** | `` | `(ram, 0x643058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1464 | `0x643048` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x100002fb, 8)` | Direct function call |
| 1465 | `0x643048` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x643048` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x643048` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x643048` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x643048` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x643048` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x643048` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x643048` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x643048` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x643048` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x643048` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x643048` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x643048` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x643048` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x643048` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x643048` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x643048` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x643048` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x643048` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x643048` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x643048` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x643048` | **CAST** | `(unique, 0x100002fb, 8)` | `(ram, 0x989f10, 8)` | Type cast without changing bit representation |
| 1487 | `0x643054` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1488 | `0x643054` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x643054` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x643054` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x643054` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x643054` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x643054` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x643054` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x643054` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x643054` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x643054` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x643054` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x643054` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x643054` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x643054` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x643054` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x643054` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x643054` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x643054` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x643054` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x643054` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x643054` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x643058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1510 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x643058` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x643058` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1532 | `0x643060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 1533 | `0x643060` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x643060` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x643060` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x643060` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x643060` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x643060` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x643060` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x643060` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x643060` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x643060` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x643060` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x643060` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x643060` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x643060` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x643060` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x643060` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x643060` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x643060` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x643060` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x643060` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x643060` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x643064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1555 | `0x643064` | **CBRANCH** | `` | `(ram, 0x64308c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1556 | `0x643068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 1557 | `0x643068` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x643068` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x643068` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x643068` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x643068` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x643068` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x643068` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x643068` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x643068` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x643068` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x643068` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x643068` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x643068` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x643068` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x643068` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x643068` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x643068` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x643068` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x643068` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x643068` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x643068` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x643070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1579 | `0x643070` | **CBRANCH** | `` | `(ram, 0x64308c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1580 | `0x64307c` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x10000303, 8)` | Direct function call |
| 1581 | `0x64307c` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x64307c` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x64307c` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x64307c` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x64307c` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x64307c` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x64307c` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x64307c` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x64307c` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x64307c` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x64307c` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x64307c` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x64307c` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x64307c` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x64307c` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x64307c` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x64307c` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x64307c` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x64307c` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x64307c` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x64307c` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x64307c` | **CAST** | `(unique, 0x10000303, 8)` | `(ram, 0x989f18, 8)` | Type cast without changing bit representation |
| 1603 | `0x643088` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1604 | `0x643088` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x643088` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x643088` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x643088` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x643088` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x643088` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x643088` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x643088` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x643088` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x643088` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x643088` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x643088` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x643088` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x643088` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x643088` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x643088` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x643088` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x643088` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x643088` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x643088` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x643088` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x64308c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1626 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x64308c` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x64308c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1648 | `0x643094` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 1649 | `0x643094` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x643094` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x643094` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x643094` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x643094` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x643094` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x643094` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x643094` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x643094` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x643094` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x643094` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x643094` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x643094` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x643094` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x643094` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x643094` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x643094` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x643094` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x643094` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x643094` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x643094` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x643098` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1671 | `0x643098` | **CBRANCH** | `` | `(ram, 0x6430c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1672 | `0x64309c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 1673 | `0x64309c` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x64309c` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x64309c` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x64309c` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x64309c` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x64309c` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x64309c` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x64309c` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x64309c` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x64309c` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x64309c` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x64309c` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x64309c` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x64309c` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x64309c` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x64309c` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x64309c` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x64309c` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x64309c` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x64309c` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x64309c` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x6430a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1695 | `0x6430a4` | **CBRANCH** | `` | `(ram, 0x6430c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1696 | `0x6430b0` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x1000030b, 8)` | Direct function call |
| 1697 | `0x6430b0` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x6430b0` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x6430b0` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x6430b0` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x6430b0` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x6430b0` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x6430b0` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x6430b0` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x6430b0` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x6430b0` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x6430b0` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x6430b0` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x6430b0` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x6430b0` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x6430b0` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x6430b0` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x6430b0` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x6430b0` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x6430b0` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x6430b0` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x6430b0` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x6430b0` | **CAST** | `(unique, 0x1000030b, 8)` | `(ram, 0x989f20, 8)` | Type cast without changing bit representation |
| 1719 | `0x6430bc` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1720 | `0x6430bc` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x6430bc` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x6430bc` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x6430bc` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x6430bc` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x6430bc` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x6430bc` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x6430bc` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x6430bc` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x6430bc` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x6430bc` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x6430bc` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x6430bc` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x6430bc` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x6430bc` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x6430bc` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x6430bc` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x6430bc` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x6430bc` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x6430bc` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x6430bc` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x6430c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1742 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x6430c0` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x6430c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1764 | `0x6430c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6437b8, 8), (unique, 0x48f00, 4), (const, 0x0, 8)` | Direct function call |
| 1765 | `0x6430c8` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x6430c8` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x6430c8` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x6430c8` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x6430c8` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x6430c8` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x6430c8` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x6430c8` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x6430c8` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x6430c8` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x6430c8` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x6430c8` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x6430c8` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x6430c8` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x6430c8` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x6430c8` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x6430c8` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x6430c8` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x6430c8` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x6430c8` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x6430c8` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x6430cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1787 | `0x6430cc` | **CBRANCH** | `` | `(ram, 0x64310c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1788 | `0x6430d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x643950, 8), (register, 0x4000, 8)` | Direct function call |
| 1789 | `0x6430d0` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x6430d0` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x6430d0` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x6430d0` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x6430d0` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x6430d0` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x6430d0` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x6430d0` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x6430d0` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x6430d0` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x6430d0` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x6430d0` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x6430d0` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x6430d0` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x6430d0` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x6430d0` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x6430d0` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x6430d0` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x6430d0` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x6430d0` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x6430d0` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x6430d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1811 | `0x6430d8` | **CBRANCH** | `` | `(ram, 0x64310c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1812 | `0x6430e4` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x10000313, 8)` | Direct function call |
| 1813 | `0x6430e4` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x6430e4` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x6430e4` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x6430e4` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x6430e4` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x6430e4` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x6430e4` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x6430e4` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x6430e4` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x6430e4` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x6430e4` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x6430e4` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x6430e4` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x6430e4` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x6430e4` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x6430e4` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x6430e4` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x6430e4` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x6430e4` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x6430e4` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x6430e4` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x6430e4` | **CAST** | `(unique, 0x10000313, 8)` | `(ram, 0x989f28, 8)` | Type cast without changing bit representation |
| 1835 | `0x643108` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1836 | `0x643108` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1837 | `0x643108` | **INDIRECT** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x643108` | **COPY** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8)` | Direct copy/assignment of a value |
| 1839 | `0x643108` | **INDIRECT** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x643108` | **COPY** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8)` | Direct copy/assignment of a value |
| 1841 | `0x643108` | **INDIRECT** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x643108` | **COPY** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8)` | Direct copy/assignment of a value |
| 1843 | `0x643108` | **INDIRECT** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x643108` | **COPY** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8)` | Direct copy/assignment of a value |
| 1845 | `0x643108` | **INDIRECT** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x643108` | **COPY** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8)` | Direct copy/assignment of a value |
| 1847 | `0x643108` | **INDIRECT** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x643108` | **COPY** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8)` | Direct copy/assignment of a value |
| 1849 | `0x643108` | **INDIRECT** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x643108` | **COPY** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8)` | Direct copy/assignment of a value |
| 1851 | `0x643108` | **INDIRECT** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x643108` | **COPY** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8)` | Direct copy/assignment of a value |
| 1853 | `0x643108` | **INDIRECT** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x643108` | **COPY** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8)` | Direct copy/assignment of a value |
| 1855 | `0x643108` | **INDIRECT** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x643108` | **COPY** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8)` | Direct copy/assignment of a value |
| 1857 | `0x643108` | **INDIRECT** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x643108` | **COPY** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8)` | Direct copy/assignment of a value |
| 1859 | `0x643108` | **INDIRECT** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x643108` | **COPY** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8)` | Direct copy/assignment of a value |
| 1861 | `0x643108` | **INDIRECT** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x643108` | **COPY** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8)` | Direct copy/assignment of a value |
| 1863 | `0x643108` | **INDIRECT** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x643108` | **COPY** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8)` | Direct copy/assignment of a value |
| 1865 | `0x643108` | **INDIRECT** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x643108` | **COPY** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8)` | Direct copy/assignment of a value |
| 1867 | `0x643108` | **INDIRECT** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x643108` | **COPY** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8)` | Direct copy/assignment of a value |
| 1869 | `0x643108` | **INDIRECT** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x643108` | **COPY** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8)` | Direct copy/assignment of a value |
| 1871 | `0x643108` | **INDIRECT** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x643108` | **COPY** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8)` | Direct copy/assignment of a value |
| 1873 | `0x643108` | **INDIRECT** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x643108` | **COPY** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8)` | Direct copy/assignment of a value |
| 1875 | `0x643108` | **INDIRECT** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x643108` | **COPY** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8)` | Direct copy/assignment of a value |
| 1877 | `0x643108` | **INDIRECT** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x643108` | **COPY** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8)` | Direct copy/assignment of a value |
| 1879 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8), (ram, 0x989e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8), (ram, 0x989e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8), (ram, 0x989e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8), (ram, 0x989e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8), (ram, 0x989ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8), (ram, 0x989ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8), (ram, 0x989eb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8), (ram, 0x989eb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8), (ram, 0x989ec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8), (ram, 0x989ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8), (ram, 0x989ed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8), (ram, 0x989ed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8), (ram, 0x989ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8), (ram, 0x989ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8), (ram, 0x989ef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8), (ram, 0x989f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8), (ram, 0x989f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8), (ram, 0x989f10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8), (ram, 0x989f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8), (ram, 0x989f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x64310c` | **MULTIEQUAL** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8), (ram, 0x989f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x643124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1901 | `0x643124` | **COPY** | `(ram, 0x989e80, 8)` | `(ram, 0x989e80, 8)` | Direct copy/assignment of a value |
| 1902 | `0x643124` | **COPY** | `(ram, 0x989e88, 8)` | `(ram, 0x989e88, 8)` | Direct copy/assignment of a value |
| 1903 | `0x643124` | **COPY** | `(ram, 0x989e90, 8)` | `(ram, 0x989e90, 8)` | Direct copy/assignment of a value |
| 1904 | `0x643124` | **COPY** | `(ram, 0x989e98, 8)` | `(ram, 0x989e98, 8)` | Direct copy/assignment of a value |
| 1905 | `0x643124` | **COPY** | `(ram, 0x989ea0, 8)` | `(ram, 0x989ea0, 8)` | Direct copy/assignment of a value |
| 1906 | `0x643124` | **COPY** | `(ram, 0x989ea8, 8)` | `(ram, 0x989ea8, 8)` | Direct copy/assignment of a value |
| 1907 | `0x643124` | **COPY** | `(ram, 0x989eb0, 8)` | `(ram, 0x989eb0, 8)` | Direct copy/assignment of a value |
| 1908 | `0x643124` | **COPY** | `(ram, 0x989eb8, 8)` | `(ram, 0x989eb8, 8)` | Direct copy/assignment of a value |
| 1909 | `0x643124` | **COPY** | `(ram, 0x989ec0, 8)` | `(ram, 0x989ec0, 8)` | Direct copy/assignment of a value |
| 1910 | `0x643124` | **COPY** | `(ram, 0x989ec8, 8)` | `(ram, 0x989ec8, 8)` | Direct copy/assignment of a value |
| 1911 | `0x643124` | **COPY** | `(ram, 0x989ed0, 8)` | `(ram, 0x989ed0, 8)` | Direct copy/assignment of a value |
| 1912 | `0x643124` | **COPY** | `(ram, 0x989ed8, 8)` | `(ram, 0x989ed8, 8)` | Direct copy/assignment of a value |
| 1913 | `0x643124` | **COPY** | `(ram, 0x989ee0, 8)` | `(ram, 0x989ee0, 8)` | Direct copy/assignment of a value |
| 1914 | `0x643124` | **COPY** | `(ram, 0x989ee8, 8)` | `(ram, 0x989ee8, 8)` | Direct copy/assignment of a value |
| 1915 | `0x643124` | **COPY** | `(ram, 0x989ef8, 8)` | `(ram, 0x989ef8, 8)` | Direct copy/assignment of a value |
| 1916 | `0x643124` | **COPY** | `(ram, 0x989f00, 8)` | `(ram, 0x989f00, 8)` | Direct copy/assignment of a value |
| 1917 | `0x643124` | **COPY** | `(ram, 0x989f08, 8)` | `(ram, 0x989f08, 8)` | Direct copy/assignment of a value |
| 1918 | `0x643124` | **COPY** | `(ram, 0x989f10, 8)` | `(ram, 0x989f10, 8)` | Direct copy/assignment of a value |
| 1919 | `0x643124` | **COPY** | `(ram, 0x989f18, 8)` | `(ram, 0x989f18, 8)` | Direct copy/assignment of a value |
| 1920 | `0x643124` | **COPY** | `(ram, 0x989f20, 8)` | `(ram, 0x989f20, 8)` | Direct copy/assignment of a value |
| 1921 | `0x643124` | **COPY** | `(ram, 0x989f28, 8)` | `(ram, 0x989f28, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numColours | (register, 0x4010, 4) | ? | — | 392 | 4113 | 3721 |
| numColours | (register, 0x4010, 4) | ? | — | 4113 | 4123 | 10 |
| numColours | (register, 0x4010, 4) | ? | — | 4123 | 4125 | 2 |
| numColours | (register, 0x4010, 4) | ? | — | 4125 | 4128 | 3 |
| numColours | (register, 0x4010, 4) | ? | — | 4128 | 4131 | 3 |
| numColours | (register, 0x4010, 4) | ? | — | 4128 | 4129 | 1 |
| numColours | (register, 0x4010, 4) | ? | — | 4131 | 4133 | 2 |
| numColours | (register, 0x4010, 4) | ? | — | 4133 | 4137 | 4 |
| numColours | (register, 0x4010, 4) | ? | — | 4137 | 4142 | 5 |
| numColours | (register, 0x4010, 4) | ? | — | 4137 | 4139 | 2 |
| numColours | (register, 0x4010, 4) | ? | — | 4137 | 4140 | 3 |
| numColours | (register, 0x4010, 4) | ? | — | 4138 | 4139 | 1 |
| numColours | (register, 0x4010, 4) | ? | — | 4141 | 4142 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 292 | 1819 | 1527 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1818 | 1819 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1817 | 1818 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1816 | 1817 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1815 | 1816 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1814 | 1815 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1813 | 1814 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1812 | 1813 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1811 | 1812 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1811 | 1870 | 59 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1810 | 1870 | 60 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1809 | 1870 | 61 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1808 | 1870 | 62 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1808 | 1871 | 63 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1807 | 1871 | 64 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1806 | 1807 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1805 | 1871 | 66 |
| in_w3 | (register, 0x4018, 4) | ? | — | 200 | 1806 | 1606 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1803 | 1804 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1802 | 1803 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1801 | 1802 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1800 | 1801 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1799 | 1800 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1798 | 1799 | 1 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1798 | 1873 | 75 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1797 | 1872 | 75 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1796 | 1872 | 76 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1795 | 1872 | 77 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1795 | 1873 | 78 |
| in_w3 | (register, 0x4018, 4) | ? | — | 1873 | 1873 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 653 | 2044 | 1391 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 210 | 648 | 438 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 248 | 278 | 30 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 278 | 319 | 41 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 340 | 355 | 15 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 355 | 2042 | 1687 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 641 | 2042 | 1401 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 639 | 641 | 2 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 417 | 421 | 4 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 421 | 2041 | 1620 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 438 | 442 | 4 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 442 | 454 | 12 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 460 | 464 | 4 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 464 | 476 | 12 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 482 | 486 | 4 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 486 | 498 | 12 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 504 | 508 | 4 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 508 | 520 | 12 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 526 | 530 | 4 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 530 | 586 | 56 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 196 | 2045 | 1849 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 64 | 2045 | 1981 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 50 | 2045 | 1995 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 398 | 2042 | 1644 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 428 | 2041 | 1613 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 635 | 2041 | 1406 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 75 | 2046 | 1971 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 55 | 2046 | 1991 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 51 | 2046 | 1995 |
| r1 | (unique, 0x100002bb, 4) | ? | — | 4080 | 6821 | 2741 |
| r1 | (unique, 0x100002bf, 4) | ? | — | 4080 | 6822 | 2742 |
| r1 | (register, 0x5000, 4) | ? | — | 200 | 4080 | 3880 |
| r2 | (unique, 0x100002b3, 4) | ? | — | 4070 | 6819 | 2749 |
| r2 | (unique, 0x100002b7, 4) | ? | — | 4070 | 6820 | 2750 |
| r2 | (register, 0x5020, 4) | ? | — | 200 | 4070 | 3870 |
| pTextureKeys | (register, 0x4008, 8) | ? | — | 206 | 6823 | 6617 |
| pTargetTxd | (register, 0x4000, 8) | ? | — | 234 | 586 | 352 |
| fatness | (register, 0x5020, 4) | ? | — | 94 | 6819 | 6725 |
| normal | (register, 0x5000, 4) | ? | — | 94 | 6822 | 6728 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 321 | 4096 | 3775 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 404 | 4115 | 3711 |
| uVar1 | (register, 0x4000, 4) | ? | — | 146 | 153 | 7 |
| uVar1 | (register, 0x4000, 4) | ? | — | 159 | 166 | 7 |
| uVar1 | (register, 0x4000, 4) | ? | — | 172 | 179 | 7 |
| uVar1 | (register, 0x4000, 4) | ? | — | 241 | 248 | 7 |
| uVar1 | (register, 0x4000, 4) | ? | — | 254 | 261 | 7 |
| uVar1 | (register, 0x4000, 4) | ? | — | 267 | 274 | 7 |
| uVar1 | (register, 0x4000, 4) | ? | — | 331 | 4096 | 3765 |
| uVar1 | (register, 0x4000, 4) | ? | — | 417 | 4115 | 3698 |
| uVar1 | (register, 0x4000, 4) | ? | — | 414 | 4115 | 3701 |
| uVar1 | (register, 0x40a8, 4) | ? | — | 340 | 4096 | 3756 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 60 | 653 | 593 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 153 | 183 | 30 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 183 | 650 | 467 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 261 | 292 | 31 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 298 | 645 | 347 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 349 | 392 | 43 |
| strength | (register, 0x5040, 4) | ? | — | 200 | 650 | 450 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 166 | 650 | 484 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 274 | 1741 | 1467 |
| pRVar3 | (register, 0x4010, 8) | ? | — | 1741 | 4141 | 2400 |
| pSrc2 | (register, 0x4000, 8) | ? | — | 179 | 650 | 471 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTextureKeys | uint32 * | 1 |
| pTargetTxd | RwTexDictionary * | 1 |
| fatness | float | 1 |
| normal | float | 1 |
| strength | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| numColours | (register, 0x4010, 4) | 0x642f0c | INDIRECT@0x642f1c |
| numColours | (register, 0x4010, 4) | 0x642ed8 | INDIRECT@0x642ee0 |
| in_w3 | (register, 0x4018, 4) | 0x642dfc | INDIRECT@0x642e0c |
| in_w3 | (register, 0x4018, 4) | 0x642dc8 | INDIRECT@0x642dd0 |
| in_w3 | (register, 0x4018, 4) | 0x642d08 | MULTIEQUAL@0x642cd0, INDIRECT@0x642d34 |
| in_w3 | (register, 0x4018, 4) | 0x642cd0 | INDIRECT@0x642cd8 |
| pRVar4 | (register, 0x40a8, 8) | 0x642d08 | MULTIEQUAL@0x642cd0, INT_EQUAL@0x642dac, CALL@0x642db4, CALL@0x642dbc |
| pRVar4 | (register, 0x40a8, 8) | 0x642cd0 | INT_EQUAL@0x642ce4, CALL@0x642cf4, MULTIEQUAL@0x642d08, MULTIEQUAL@0x642d08 |
| pRVar4 | (register, 0x40a8, 8) | 0x642f8c | CALL@0x642f94, CALL@0x642fa0 |
| pRVar4 | (register, 0x40a8, 8) | 0x642fd8 | CALL@0x642fe0, CALL@0x642fec |
| lVar5 | (register, 0x40b0, 8) | 0x642cd0 | INT_ADD@0x642cd0, INT_ADD@0x642d08 |
| r1 | (register, 0x5000, 4) | 0x642d34 | CALL@0x642dc4, CALL@0x642db4, CALL@0x642ea0, FLOAT_ADD@0x642f50, FLOAT_ADD@0x642f58 |
| r2 | (register, 0x5020, 4) | 0x642d30 | CALL@0x642dc4, CALL@0x642db4, CALL@0x642ea0, FLOAT_ADD@0x642f54, FLOAT_ADD@0x642f5c, FL... |
| uVar1 | (register, 0x4000, 4) | 0x642fbc | CALL@0x642fc0 |
| uVar1 | (register, 0x40a8, 4) | 0x642f0c | CALL@0x642f1c, CALL@0x642f34, CALL@0x642f80 |

### SSA Def-Use Graph

Nodes: 105 | Edges: 300

## Decompiler AST

Nodes: 3893 | Edges: 3892

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x642c98 | — |
| block_1 | BlockNode | B1 | 0x642cd0 | — |
| block_2 | BlockNode | B2 | 0x642ce4 | — |
| block_3 | BlockNode | B3 | 0x642cfc | — |
| block_4 | BlockNode | B4 | 0x642ce8 | — |
| block_5 | BlockNode | B5 | 0x642d08 | — |
| block_6 | BlockNode | B6 | 0x642d14 | — |
| block_7 | BlockNode | B7 | 0x642d2c | — |
| block_8 | BlockNode | B8 | 0x642d30 | — |
| block_9 | BlockNode | B9 | 0x642d30 | — |
| block_10 | BlockNode | B10 | 0x642d34 | — |
| block_11 | BlockNode | B11 | 0x642dc4 | — |
| block_12 | BlockNode | B12 | 0x642db0 | — |
| block_13 | BlockNode | B13 | 0x642dc8 | — |
| block_14 | BlockNode | B14 | 0x642ddc | — |
| block_15 | BlockNode | B15 | 0x642df4 | — |
| block_16 | BlockNode | B16 | 0x642de0 | — |
| block_17 | BlockNode | B17 | 0x642dfc | — |
| block_18 | BlockNode | B18 | 0x642eb8 | — |
| block_19 | BlockNode | B19 | 0x642ed0 | — |
| block_20 | BlockNode | B20 | 0x642ebc | — |
| block_21 | BlockNode | B21 | 0x642ed8 | — |
| block_22 | BlockNode | B22 | 0x642ef8 | — |
| block_23 | BlockNode | B23 | 0x642f0c | — |
| block_24 | BlockNode | B24 | 0x642f78 | — |
| block_25 | BlockNode | B25 | 0x642f40 | — |
| block_26 | BlockNode | B26 | 0x642f50 | — |
| block_27 | BlockNode | B27 | 0x642f8c | — |
| block_28 | BlockNode | B28 | 0x642fac | — |
| block_29 | BlockNode | B29 | 0x642fbc | — |
| block_30 | BlockNode | B30 | 0x642fd4 | — |
| block_31 | BlockNode | B31 | 0x642fc8 | — |
| block_32 | BlockNode | B32 | 0x642fd8 | — |
| block_33 | BlockNode | B33 | 0x643000 | — |
| block_34 | BlockNode | B34 | 0x64300c | — |
| block_35 | BlockNode | B35 | 0x643024 | — |
| block_36 | BlockNode | B36 | 0x643034 | — |
| block_37 | BlockNode | B37 | 0x643040 | — |
| block_38 | BlockNode | B38 | 0x643058 | — |
| block_39 | BlockNode | B39 | 0x643068 | — |
| block_40 | BlockNode | B40 | 0x643074 | — |
| block_41 | BlockNode | B41 | 0x64308c | — |
| block_42 | BlockNode | B42 | 0x64309c | — |
| block_43 | BlockNode | B43 | 0x6430a8 | — |
| block_44 | BlockNode | B44 | 0x6430c0 | — |
| block_45 | BlockNode | B45 | 0x6430d0 | — |
| block_46 | BlockNode | B46 | 0x6430dc | — |
| block_47 | BlockNode | B47 | 0x64310c | — |
| stmt_0 | StmtNode | assignment | 0x642cc8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x642ccc | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x642cd0 | 2 |
| expr_5 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (register, 0x40b0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x642cd0 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x642cd0 | 4 |
| expr_9 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x642cd0 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x642cd0 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x642cd0 | 7 |
| expr_15 | ExprNode | (ram, 0x989e80, 8) (ram, 0x989e80, 8), (ram, 0x989e80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x642cd0 | 8 |
| expr_17 | ExprNode | (ram, 0x989e88, 8) (ram, 0x989e88, 8), (ram, 0x989e88, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x642cd0 | 9 |
| expr_19 | ExprNode | (ram, 0x989e90, 8) (ram, 0x989e90, 8), (ram, 0x989e90, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x642cd0 | 10 |
| expr_21 | ExprNode | (ram, 0x989e98, 8) (ram, 0x989e98, 8), (ram, 0x989e98, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x642cd0 | 11 |
| expr_23 | ExprNode | (ram, 0x989ea0, 8) (ram, 0x989ea0, 8), (ram, 0x989ea0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x642cd0 | 12 |
| expr_25 | ExprNode | (ram, 0x989ea8, 8) (ram, 0x989ea8, 8), (ram, 0x989ea8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x642cd0 | 13 |
| expr_27 | ExprNode | (ram, 0x989eb0, 8) (ram, 0x989eb0, 8), (ram, 0x989eb0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x642cd0 | 14 |
| expr_29 | ExprNode | (ram, 0x989eb8, 8) (ram, 0x989eb8, 8), (ram, 0x989eb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x642cd0 | 15 |
| expr_31 | ExprNode | (ram, 0x989ec0, 8) (ram, 0x989ec0, 8), (ram, 0x989ec0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x642cd0 | 16 |
| expr_33 | ExprNode | (ram, 0x989ec8, 8) (ram, 0x989ec8, 8), (ram, 0x989ec8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x642cd0 | 17 |
| expr_35 | ExprNode | (ram, 0x989ed0, 8) (ram, 0x989ed0, 8), (ram, 0x989ed0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x642cd0 | 18 |
| expr_37 | ExprNode | (ram, 0x989ed8, 8) (ram, 0x989ed8, 8), (ram, 0x989ed8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x642cd0 | 19 |
| expr_39 | ExprNode | (ram, 0x989ee0, 8) (ram, 0x989ee0, 8), (ram, 0x989ee0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x642cd0 | 20 |
| expr_41 | ExprNode | (ram, 0x989ee8, 8) (ram, 0x989ee8, 8), (ram, 0x989ee8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x642cd0 | 21 |
| expr_43 | ExprNode | (ram, 0x989ef8, 8) (ram, 0x989ef8, 8), (ram, 0x989ef8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x642cd0 | 22 |
| expr_45 | ExprNode | (ram, 0x989f00, 8) (ram, 0x989f00, 8), (ram, 0x989f00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x642cd0 | 23 |
| expr_47 | ExprNode | (ram, 0x989f08, 8) (ram, 0x989f08, 8), (ram, 0x989f08, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x642cd0 | 24 |
| expr_49 | ExprNode | (ram, 0x989f10, 8) (ram, 0x989f10, 8), (ram, 0x989f10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x642cd0 | 25 |
| expr_51 | ExprNode | (ram, 0x989f18, 8) (ram, 0x989f18, 8), (ram, 0x989f18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x642cd0 | 26 |
| expr_53 | ExprNode | (ram, 0x989f20, 8) (ram, 0x989f20, 8), (ram, 0x989f20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x642cd0 | 27 |
| expr_55 | ExprNode | (ram, 0x989f28, 8) (ram, 0x989f28, 8), (ram, 0x989f28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x642cd0 | 28 |
| expr_57 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x642cd0 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_60 | StmtNode | call | 0x642cd8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x6437b8, 8), (unique, 0x49a00, 4), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x642cd8 | 31 |
| expr_63 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (const, 0x3c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x642cd8 | 32 |
| expr_65 | ExprNode | (ram, 0x989e80, 8) (ram, 0x989e80, 8), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x642cd8 | 33 |
| expr_67 | ExprNode | (ram, 0x989e88, 8) (ram, 0x989e88, 8), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x642cd8 | 34 |
| expr_69 | ExprNode | (ram, 0x989e90, 8) (ram, 0x989e90, 8), (const, 0x3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x642cd8 | 35 |
| expr_71 | ExprNode | (ram, 0x989e98, 8) (ram, 0x989e98, 8), (const, 0x3c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x642cd8 | 36 |
| expr_73 | ExprNode | (ram, 0x989ea0, 8) (ram, 0x989ea0, 8), (const, 0x3c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x642cd8 | 37 |
| expr_75 | ExprNode | (ram, 0x989ea8, 8) (ram, 0x989ea8, 8), (const, 0x3c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x642cd8 | 38 |
| expr_77 | ExprNode | (ram, 0x989eb0, 8) (ram, 0x989eb0, 8), (const, 0x3c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x642cd8 | 39 |
| expr_79 | ExprNode | (ram, 0x989eb8, 8) (ram, 0x989eb8, 8), (const, 0x3c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x642cd8 | 40 |
| expr_81 | ExprNode | (ram, 0x989ec0, 8) (ram, 0x989ec0, 8), (const, 0x3c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x642cd8 | 41 |
| expr_83 | ExprNode | (ram, 0x989ec8, 8) (ram, 0x989ec8, 8), (const, 0x3c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x642cd8 | 42 |
| expr_85 | ExprNode | (ram, 0x989ed0, 8) (ram, 0x989ed0, 8), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x642cd8 | 43 |
| expr_87 | ExprNode | (ram, 0x989ed8, 8) (ram, 0x989ed8, 8), (const, 0x3c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x642cd8 | 44 |
| expr_89 | ExprNode | (ram, 0x989ee0, 8) (ram, 0x989ee0, 8), (const, 0x3c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x642cd8 | 45 |
| expr_91 | ExprNode | (ram, 0x989ee8, 8) (ram, 0x989ee8, 8), (const, 0x3c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x642cd8 | 46 |
| expr_93 | ExprNode | (ram, 0x989ef8, 8) (ram, 0x989ef8, 8), (const, 0x3c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x642cd8 | 47 |
| expr_95 | ExprNode | (ram, 0x989f00, 8) (ram, 0x989f00, 8), (const, 0x3c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x642cd8 | 48 |
| expr_97 | ExprNode | (ram, 0x989f08, 8) (ram, 0x989f08, 8), (const, 0x3c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x642cd8 | 49 |
| expr_99 | ExprNode | (ram, 0x989f10, 8) (ram, 0x989f10, 8), (const, 0x3c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x642cd8 | 50 |
| expr_101 | ExprNode | (ram, 0x989f18, 8) (ram, 0x989f18, 8), (const, 0x3c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x642cd8 | 51 |
| expr_103 | ExprNode | (ram, 0x989f20, 8) (ram, 0x989f20, 8), (const, 0x3c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x642cd8 | 52 |
| expr_105 | ExprNode | (ram, 0x989f28, 8) (ram, 0x989f28, 8), (const, 0x3c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x642ce0 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x642ce0 | 54 |
| expr_109 | ExprNode | None (ram, 0x642d08, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x642ce4 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x642ce4 | 56 |
| expr_113 | ExprNode | None (ram, 0x642cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x642cf4 | 57 |
| expr_115 | ExprNode | None (ram, 0x646198, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_116 | StmtNode | assignment | 0x642cf4 | 58 |
| expr_117 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (const, 0x46, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x642cf4 | 59 |
| expr_119 | ExprNode | (ram, 0x989e80, 8) (ram, 0x989e80, 8), (const, 0x46, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x642cf4 | 60 |
| expr_121 | ExprNode | (ram, 0x989e88, 8) (ram, 0x989e88, 8), (const, 0x46, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x642cf4 | 61 |
| expr_123 | ExprNode | (ram, 0x989e90, 8) (ram, 0x989e90, 8), (const, 0x46, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x642cf4 | 62 |
| expr_125 | ExprNode | (ram, 0x989e98, 8) (ram, 0x989e98, 8), (const, 0x46, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x642cf4 | 63 |
| expr_127 | ExprNode | (ram, 0x989ea0, 8) (ram, 0x989ea0, 8), (const, 0x46, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x642cf4 | 64 |
| expr_129 | ExprNode | (ram, 0x989ea8, 8) (ram, 0x989ea8, 8), (const, 0x46, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x642cf4 | 65 |
| expr_131 | ExprNode | (ram, 0x989eb0, 8) (ram, 0x989eb0, 8), (const, 0x46, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x642cf4 | 66 |
| expr_133 | ExprNode | (ram, 0x989eb8, 8) (ram, 0x989eb8, 8), (const, 0x46, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x642cf4 | 67 |
| expr_135 | ExprNode | (ram, 0x989ec0, 8) (ram, 0x989ec0, 8), (const, 0x46, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x642cf4 | 68 |
| expr_137 | ExprNode | (ram, 0x989ec8, 8) (ram, 0x989ec8, 8), (const, 0x46, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x642cf4 | 69 |
| expr_139 | ExprNode | (ram, 0x989ed0, 8) (ram, 0x989ed0, 8), (const, 0x46, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x642cf4 | 70 |
| expr_141 | ExprNode | (ram, 0x989ed8, 8) (ram, 0x989ed8, 8), (const, 0x46, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x642cf4 | 71 |
| expr_143 | ExprNode | (ram, 0x989ee0, 8) (ram, 0x989ee0, 8), (const, 0x46, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x642cf4 | 72 |
| expr_145 | ExprNode | (ram, 0x989ee8, 8) (ram, 0x989ee8, 8), (const, 0x46, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x642cf4 | 73 |
| expr_147 | ExprNode | (ram, 0x989ef8, 8) (ram, 0x989ef8, 8), (const, 0x46, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x642cf4 | 74 |
| expr_149 | ExprNode | (ram, 0x989f00, 8) (ram, 0x989f00, 8), (const, 0x46, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x642cf4 | 75 |
| expr_151 | ExprNode | (ram, 0x989f08, 8) (ram, 0x989f08, 8), (const, 0x46, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x642cf4 | 76 |
| expr_153 | ExprNode | (ram, 0x989f10, 8) (ram, 0x989f10, 8), (const, 0x46, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x642cf4 | 77 |
| expr_155 | ExprNode | (ram, 0x989f18, 8) (ram, 0x989f18, 8), (const, 0x46, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x642cf4 | 78 |
| expr_157 | ExprNode | (ram, 0x989f20, 8) (ram, 0x989f20, 8), (const, 0x46, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x642cf4 | 79 |
| expr_159 | ExprNode | (ram, 0x989f28, 8) (ram, 0x989f28, 8), (const, 0x46, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x642cf8 | 80 |
| expr_161 | ExprNode | None (ram, 0x642d08, 1) | — | — |
| stmt_162 | StmtNode | call | 0x642d00 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x643950, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x642d00 | 82 |
| expr_165 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (const, 0x28d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x642d00 | 83 |
| expr_167 | ExprNode | (ram, 0x989e80, 8) (ram, 0x989e80, 8), (const, 0x28d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x642d00 | 84 |
| expr_169 | ExprNode | (ram, 0x989e88, 8) (ram, 0x989e88, 8), (const, 0x28d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x642d00 | 85 |
| expr_171 | ExprNode | (ram, 0x989e90, 8) (ram, 0x989e90, 8), (const, 0x28d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x642d00 | 86 |
| expr_173 | ExprNode | (ram, 0x989e98, 8) (ram, 0x989e98, 8), (const, 0x28d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x642d00 | 87 |
| expr_175 | ExprNode | (ram, 0x989ea0, 8) (ram, 0x989ea0, 8), (const, 0x28d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x642d00 | 88 |
| expr_177 | ExprNode | (ram, 0x989ea8, 8) (ram, 0x989ea8, 8), (const, 0x28d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x642d00 | 89 |
| expr_179 | ExprNode | (ram, 0x989eb0, 8) (ram, 0x989eb0, 8), (const, 0x28d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x642d00 | 90 |
| expr_181 | ExprNode | (ram, 0x989eb8, 8) (ram, 0x989eb8, 8), (const, 0x28d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x642d00 | 91 |
| expr_183 | ExprNode | (ram, 0x989ec0, 8) (ram, 0x989ec0, 8), (const, 0x28d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x642d00 | 92 |
| expr_185 | ExprNode | (ram, 0x989ec8, 8) (ram, 0x989ec8, 8), (const, 0x28d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x642d00 | 93 |
| expr_187 | ExprNode | (ram, 0x989ed0, 8) (ram, 0x989ed0, 8), (const, 0x28d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x642d00 | 94 |
| expr_189 | ExprNode | (ram, 0x989ed8, 8) (ram, 0x989ed8, 8), (const, 0x28d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x642d00 | 95 |
| expr_191 | ExprNode | (ram, 0x989ee0, 8) (ram, 0x989ee0, 8), (const, 0x28d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x642d00 | 96 |
| expr_193 | ExprNode | (ram, 0x989ee8, 8) (ram, 0x989ee8, 8), (const, 0x28d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x642d00 | 97 |
| expr_195 | ExprNode | (ram, 0x989ef8, 8) (ram, 0x989ef8, 8), (const, 0x28d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x642d00 | 98 |
| expr_197 | ExprNode | (ram, 0x989f00, 8) (ram, 0x989f00, 8), (const, 0x28d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x642d00 | 99 |
| expr_199 | ExprNode | (ram, 0x989f08, 8) (ram, 0x989f08, 8), (const, 0x28d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x642d00 | 100 |
| expr_201 | ExprNode | (ram, 0x989f10, 8) (ram, 0x989f10, 8), (const, 0x28d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x642d00 | 101 |
| expr_203 | ExprNode | (ram, 0x989f18, 8) (ram, 0x989f18, 8), (const, 0x28d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x642d00 | 102 |
| expr_205 | ExprNode | (ram, 0x989f20, 8) (ram, 0x989f20, 8), (const, 0x28d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x642d00 | 103 |
| expr_207 | ExprNode | (ram, 0x989f28, 8) (ram, 0x989f28, 8), (const, 0x28d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x642d08 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x642d08 | 105 |
| expr_211 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4), (register... | — | — |
| stmt_212 | StmtNode | assignment | 0x642d08 | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x642d08 | 107 |
| expr_215 | ExprNode | (ram, 0x989e80, 8) (ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x642d08 | 108 |
| expr_217 | ExprNode | (ram, 0x989e88, 8) (ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x642d08 | 109 |
| expr_219 | ExprNode | (ram, 0x989e90, 8) (ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x642d08 | 110 |
| expr_221 | ExprNode | (ram, 0x989e98, 8) (ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x642d08 | 111 |
| expr_223 | ExprNode | (ram, 0x989ea0, 8) (ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x642d08 | 112 |
| expr_225 | ExprNode | (ram, 0x989ea8, 8) (ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x642d08 | 113 |
| expr_227 | ExprNode | (ram, 0x989eb0, 8) (ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x642d08 | 114 |
| expr_229 | ExprNode | (ram, 0x989eb8, 8) (ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x642d08 | 115 |
| expr_231 | ExprNode | (ram, 0x989ec0, 8) (ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x642d08 | 116 |
| expr_233 | ExprNode | (ram, 0x989ec8, 8) (ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x642d08 | 117 |
| expr_235 | ExprNode | (ram, 0x989ed0, 8) (ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x642d08 | 118 |
| expr_237 | ExprNode | (ram, 0x989ed8, 8) (ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x642d08 | 119 |
| expr_239 | ExprNode | (ram, 0x989ee0, 8) (ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x642d08 | 120 |
| expr_241 | ExprNode | (ram, 0x989ee8, 8) (ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x642d08 | 121 |
| expr_243 | ExprNode | (ram, 0x989ef8, 8) (ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x642d08 | 122 |
| expr_245 | ExprNode | (ram, 0x989f00, 8) (ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x642d08 | 123 |
| expr_247 | ExprNode | (ram, 0x989f08, 8) (ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x642d08 | 124 |
| expr_249 | ExprNode | (ram, 0x989f10, 8) (ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x642d08 | 125 |
| expr_251 | ExprNode | (ram, 0x989f18, 8) (ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x642d08 | 126 |
| expr_253 | ExprNode | (ram, 0x989f20, 8) (ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x642d08 | 127 |
| expr_255 | ExprNode | (ram, 0x989f28, 8) (ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x642d0c | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x34, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x642d10 | 129 |
| expr_259 | ExprNode | None (ram, 0x642cd0, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x642d1c | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x642d20 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x642d24 | 132 |
| expr_265 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x642d2c | 133 |
| expr_267 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x642d2c | 134 |
| expr_269 | ExprNode | None (ram, 0x642d30, 1), (unique, 0x177b00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x642d2c | 135 |
| expr_271 | ExprNode | (unique, 0x100002b3, 4) (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x642d2c | 136 |
| expr_273 | ExprNode | (unique, 0x100002b7, 4) (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x642d30 | 137 |
| expr_275 | ExprNode | None (ram, 0x642d34, 1), (register, 0x100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x642d30 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (unique, 0x100002b3, 4), (unique, 0x100002b7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x642d30 | 139 |
| expr_279 | ExprNode | (unique, 0x100002bb, 4) (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x642d30 | 140 |
| expr_281 | ExprNode | (unique, 0x100002bf, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | call | 0x642d34 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (ram, 0x989e80, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x642d34 | 142 |
| expr_285 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (const, 0x92, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x642d34 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (unique, 0x100002bb, 4), (unique, 0x100002bf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x642d34 | 144 |
| expr_289 | ExprNode | (ram, 0x989e80, 8) (ram, 0x989e80, 8), (const, 0x92, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x642d34 | 145 |
| expr_291 | ExprNode | (ram, 0x989e88, 8) (ram, 0x989e88, 8), (const, 0x92, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x642d34 | 146 |
| expr_293 | ExprNode | (ram, 0x989e90, 8) (ram, 0x989e90, 8), (const, 0x92, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x642d34 | 147 |
| expr_295 | ExprNode | (ram, 0x989e98, 8) (ram, 0x989e98, 8), (const, 0x92, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x642d34 | 148 |
| expr_297 | ExprNode | (ram, 0x989ea0, 8) (ram, 0x989ea0, 8), (const, 0x92, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x642d34 | 149 |
| expr_299 | ExprNode | (ram, 0x989ea8, 8) (ram, 0x989ea8, 8), (const, 0x92, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x642d34 | 150 |
| expr_301 | ExprNode | (ram, 0x989eb0, 8) (ram, 0x989eb0, 8), (const, 0x92, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x642d34 | 151 |
| expr_303 | ExprNode | (ram, 0x989eb8, 8) (ram, 0x989eb8, 8), (const, 0x92, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x642d34 | 152 |
| expr_305 | ExprNode | (ram, 0x989ec0, 8) (ram, 0x989ec0, 8), (const, 0x92, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x642d34 | 153 |
| expr_307 | ExprNode | (ram, 0x989ec8, 8) (ram, 0x989ec8, 8), (const, 0x92, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x642d34 | 154 |
| expr_309 | ExprNode | (ram, 0x989ed0, 8) (ram, 0x989ed0, 8), (const, 0x92, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x642d34 | 155 |
| expr_311 | ExprNode | (ram, 0x989ed8, 8) (ram, 0x989ed8, 8), (const, 0x92, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x642d34 | 156 |
| expr_313 | ExprNode | (ram, 0x989ee0, 8) (ram, 0x989ee0, 8), (const, 0x92, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x642d34 | 157 |
| expr_315 | ExprNode | (ram, 0x989ee8, 8) (ram, 0x989ee8, 8), (const, 0x92, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x642d34 | 158 |
| expr_317 | ExprNode | (ram, 0x989ef8, 8) (ram, 0x989ef8, 8), (const, 0x92, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x642d34 | 159 |
| expr_319 | ExprNode | (ram, 0x989f00, 8) (ram, 0x989f00, 8), (const, 0x92, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x642d34 | 160 |
| expr_321 | ExprNode | (ram, 0x989f08, 8) (ram, 0x989f08, 8), (const, 0x92, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x642d34 | 161 |
| expr_323 | ExprNode | (ram, 0x989f10, 8) (ram, 0x989f10, 8), (const, 0x92, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x642d34 | 162 |
| expr_325 | ExprNode | (ram, 0x989f18, 8) (ram, 0x989f18, 8), (const, 0x92, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x642d34 | 163 |
| expr_327 | ExprNode | (ram, 0x989f20, 8) (ram, 0x989f20, 8), (const, 0x92, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x642d34 | 164 |
| expr_329 | ExprNode | (ram, 0x989f28, 8) (ram, 0x989f28, 8), (const, 0x92, 4) | — | — |
| stmt_330 | StmtNode | call | 0x642d44 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989e... | — | — |
| stmt_332 | StmtNode | assignment | 0x642d44 | 166 |
| expr_333 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (const, 0x99, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x642d44 | 167 |
| expr_335 | ExprNode | (ram, 0x989e80, 8) (ram, 0x989e80, 8), (const, 0x99, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x642d44 | 168 |
| expr_337 | ExprNode | (ram, 0x989e88, 8) (ram, 0x989e88, 8), (const, 0x99, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x642d44 | 169 |
| expr_339 | ExprNode | (ram, 0x989e90, 8) (ram, 0x989e90, 8), (const, 0x99, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x642d44 | 170 |
| expr_341 | ExprNode | (ram, 0x989e98, 8) (ram, 0x989e98, 8), (const, 0x99, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x642d44 | 171 |
| expr_343 | ExprNode | (ram, 0x989ea0, 8) (ram, 0x989ea0, 8), (const, 0x99, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x642d44 | 172 |
| expr_345 | ExprNode | (ram, 0x989ea8, 8) (ram, 0x989ea8, 8), (const, 0x99, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x642d44 | 173 |
| expr_347 | ExprNode | (ram, 0x989eb0, 8) (ram, 0x989eb0, 8), (const, 0x99, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x642d44 | 174 |
| expr_349 | ExprNode | (ram, 0x989eb8, 8) (ram, 0x989eb8, 8), (const, 0x99, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x642d44 | 175 |
| expr_351 | ExprNode | (ram, 0x989ec0, 8) (ram, 0x989ec0, 8), (const, 0x99, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x642d44 | 176 |
| expr_353 | ExprNode | (ram, 0x989ec8, 8) (ram, 0x989ec8, 8), (const, 0x99, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x642d44 | 177 |
| expr_355 | ExprNode | (ram, 0x989ed0, 8) (ram, 0x989ed0, 8), (const, 0x99, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x642d44 | 178 |
| expr_357 | ExprNode | (ram, 0x989ed8, 8) (ram, 0x989ed8, 8), (const, 0x99, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x642d44 | 179 |
| expr_359 | ExprNode | (ram, 0x989ee0, 8) (ram, 0x989ee0, 8), (const, 0x99, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x642d44 | 180 |
| expr_361 | ExprNode | (ram, 0x989ee8, 8) (ram, 0x989ee8, 8), (const, 0x99, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x642d44 | 181 |
| expr_363 | ExprNode | (ram, 0x989ef8, 8) (ram, 0x989ef8, 8), (const, 0x99, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x642d44 | 182 |
| expr_365 | ExprNode | (ram, 0x989f00, 8) (ram, 0x989f00, 8), (const, 0x99, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x642d44 | 183 |
| expr_367 | ExprNode | (ram, 0x989f08, 8) (ram, 0x989f08, 8), (const, 0x99, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x642d44 | 184 |
| expr_369 | ExprNode | (ram, 0x989f10, 8) (ram, 0x989f10, 8), (const, 0x99, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x642d44 | 185 |
| expr_371 | ExprNode | (ram, 0x989f18, 8) (ram, 0x989f18, 8), (const, 0x99, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x642d44 | 186 |
| expr_373 | ExprNode | (ram, 0x989f20, 8) (ram, 0x989f20, 8), (const, 0x99, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x642d44 | 187 |
| expr_375 | ExprNode | (ram, 0x989f28, 8) (ram, 0x989f28, 8), (const, 0x99, 4) | — | — |
| stmt_376 | StmtNode | call | 0x642d54 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (ram, 0x989e80, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x642d54 | 189 |
| expr_379 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (const, 0x9f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x642d54 | 190 |
| expr_381 | ExprNode | (ram, 0x989e80, 8) (ram, 0x989e80, 8), (const, 0x9f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x642d54 | 191 |
| expr_383 | ExprNode | (ram, 0x989e88, 8) (ram, 0x989e88, 8), (const, 0x9f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x642d54 | 192 |
| expr_385 | ExprNode | (ram, 0x989e90, 8) (ram, 0x989e90, 8), (const, 0x9f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x642d54 | 193 |
| expr_387 | ExprNode | (ram, 0x989e98, 8) (ram, 0x989e98, 8), (const, 0x9f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x642d54 | 194 |
| expr_389 | ExprNode | (ram, 0x989ea0, 8) (ram, 0x989ea0, 8), (const, 0x9f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x642d54 | 195 |
| expr_391 | ExprNode | (ram, 0x989ea8, 8) (ram, 0x989ea8, 8), (const, 0x9f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x642d54 | 196 |
| expr_393 | ExprNode | (ram, 0x989eb0, 8) (ram, 0x989eb0, 8), (const, 0x9f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x642d54 | 197 |
| expr_395 | ExprNode | (ram, 0x989eb8, 8) (ram, 0x989eb8, 8), (const, 0x9f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x642d54 | 198 |
| expr_397 | ExprNode | (ram, 0x989ec0, 8) (ram, 0x989ec0, 8), (const, 0x9f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x642d54 | 199 |
| expr_399 | ExprNode | (ram, 0x989ec8, 8) (ram, 0x989ec8, 8), (const, 0x9f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x642d54 | 200 |
| expr_401 | ExprNode | (ram, 0x989ed0, 8) (ram, 0x989ed0, 8), (const, 0x9f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x642d54 | 201 |
| expr_403 | ExprNode | (ram, 0x989ed8, 8) (ram, 0x989ed8, 8), (const, 0x9f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x642d54 | 202 |
| expr_405 | ExprNode | (ram, 0x989ee0, 8) (ram, 0x989ee0, 8), (const, 0x9f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x642d54 | 203 |
| expr_407 | ExprNode | (ram, 0x989ee8, 8) (ram, 0x989ee8, 8), (const, 0x9f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x642d54 | 204 |
| expr_409 | ExprNode | (ram, 0x989ef8, 8) (ram, 0x989ef8, 8), (const, 0x9f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x642d54 | 205 |
| expr_411 | ExprNode | (ram, 0x989f00, 8) (ram, 0x989f00, 8), (const, 0x9f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x642d54 | 206 |
| expr_413 | ExprNode | (ram, 0x989f08, 8) (ram, 0x989f08, 8), (const, 0x9f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x642d54 | 207 |
| expr_415 | ExprNode | (ram, 0x989f10, 8) (ram, 0x989f10, 8), (const, 0x9f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x642d54 | 208 |
| expr_417 | ExprNode | (ram, 0x989f18, 8) (ram, 0x989f18, 8), (const, 0x9f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x642d54 | 209 |
| expr_419 | ExprNode | (ram, 0x989f20, 8) (ram, 0x989f20, 8), (const, 0x9f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x642d54 | 210 |
| expr_421 | ExprNode | (ram, 0x989f28, 8) (ram, 0x989f28, 8), (const, 0x9f, 4) | — | — |
| stmt_422 | StmtNode | call | 0x642d64 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989e... | — | — |
| stmt_424 | StmtNode | assignment | 0x642d64 | 212 |
| expr_425 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (const, 0xa6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x642d64 | 213 |
| expr_427 | ExprNode | (ram, 0x989e80, 8) (ram, 0x989e80, 8), (const, 0xa6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x642d64 | 214 |
| expr_429 | ExprNode | (ram, 0x989e88, 8) (ram, 0x989e88, 8), (const, 0xa6, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x642d64 | 215 |
| expr_431 | ExprNode | (ram, 0x989e90, 8) (ram, 0x989e90, 8), (const, 0xa6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x642d64 | 216 |
| expr_433 | ExprNode | (ram, 0x989e98, 8) (ram, 0x989e98, 8), (const, 0xa6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x642d64 | 217 |
| expr_435 | ExprNode | (ram, 0x989ea0, 8) (ram, 0x989ea0, 8), (const, 0xa6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x642d64 | 218 |
| expr_437 | ExprNode | (ram, 0x989ea8, 8) (ram, 0x989ea8, 8), (const, 0xa6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x642d64 | 219 |
| expr_439 | ExprNode | (ram, 0x989eb0, 8) (ram, 0x989eb0, 8), (const, 0xa6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x642d64 | 220 |
| expr_441 | ExprNode | (ram, 0x989eb8, 8) (ram, 0x989eb8, 8), (const, 0xa6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x642d64 | 221 |
| expr_443 | ExprNode | (ram, 0x989ec0, 8) (ram, 0x989ec0, 8), (const, 0xa6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x642d64 | 222 |
| expr_445 | ExprNode | (ram, 0x989ec8, 8) (ram, 0x989ec8, 8), (const, 0xa6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x642d64 | 223 |
| expr_447 | ExprNode | (ram, 0x989ed0, 8) (ram, 0x989ed0, 8), (const, 0xa6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x642d64 | 224 |
| expr_449 | ExprNode | (ram, 0x989ed8, 8) (ram, 0x989ed8, 8), (const, 0xa6, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x642d64 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x642cc8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x642ccc | (register, 0x40b0, 8) = copy((const, 0x10, 8)) | (register, 0x40b0, 8) | (const, 0x10, 8) | inferred |
| 2 | 0x642cd0 | (unique, 0x100002cb, 8) = (unique, 0x100002c3, 8) + (register, 0x40b0, 8) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (register, 0x40b0, 8) | exact |
| 3 | 0x642cd0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x642cd0 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 5 | 0x642cd0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 6 | 0x642cd0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x642cd0 | (ram, 0x989e80, 8) = phi((ram, 0x989e80, 8), (ram, 0x989e80, 8)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (ram, 0x989e80, 8) | inferred |
| 8 | 0x642cd0 | (ram, 0x989e88, 8) = phi((ram, 0x989e88, 8), (ram, 0x989e88, 8)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (ram, 0x989e88, 8) | inferred |
| 9 | 0x642cd0 | (ram, 0x989e90, 8) = phi((ram, 0x989e90, 8), (ram, 0x989e90, 8)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (ram, 0x989e90, 8) | inferred |
| 10 | 0x642cd0 | (ram, 0x989e98, 8) = phi((ram, 0x989e98, 8), (ram, 0x989e98, 8)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (ram, 0x989e98, 8) | inferred |
| 11 | 0x642cd0 | (ram, 0x989ea0, 8) = phi((ram, 0x989ea0, 8), (ram, 0x989ea0, 8)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (ram, 0x989ea0, 8) | inferred |
| 12 | 0x642cd0 | (ram, 0x989ea8, 8) = phi((ram, 0x989ea8, 8), (ram, 0x989ea8, 8)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (ram, 0x989ea8, 8) | inferred |
| 13 | 0x642cd0 | (ram, 0x989eb0, 8) = phi((ram, 0x989eb0, 8), (ram, 0x989eb0, 8)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (ram, 0x989eb0, 8) | inferred |
| 14 | 0x642cd0 | (ram, 0x989eb8, 8) = phi((ram, 0x989eb8, 8), (ram, 0x989eb8, 8)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (ram, 0x989eb8, 8) | inferred |
| 15 | 0x642cd0 | (ram, 0x989ec0, 8) = phi((ram, 0x989ec0, 8), (ram, 0x989ec0, 8)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (ram, 0x989ec0, 8) | inferred |
| 16 | 0x642cd0 | (ram, 0x989ec8, 8) = phi((ram, 0x989ec8, 8), (ram, 0x989ec8, 8)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (ram, 0x989ec8, 8) | inferred |
| 17 | 0x642cd0 | (ram, 0x989ed0, 8) = phi((ram, 0x989ed0, 8), (ram, 0x989ed0, 8)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (ram, 0x989ed0, 8) | inferred |
| 18 | 0x642cd0 | (ram, 0x989ed8, 8) = phi((ram, 0x989ed8, 8), (ram, 0x989ed8, 8)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (ram, 0x989ed8, 8) | inferred |
| 19 | 0x642cd0 | (ram, 0x989ee0, 8) = phi((ram, 0x989ee0, 8), (ram, 0x989ee0, 8)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (ram, 0x989ee0, 8) | inferred |
| 20 | 0x642cd0 | (ram, 0x989ee8, 8) = phi((ram, 0x989ee8, 8), (ram, 0x989ee8, 8)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (ram, 0x989ee8, 8) | inferred |
| 21 | 0x642cd0 | (ram, 0x989ef8, 8) = phi((ram, 0x989ef8, 8), (ram, 0x989ef8, 8)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (ram, 0x989ef8, 8) | inferred |
| 22 | 0x642cd0 | (ram, 0x989f00, 8) = phi((ram, 0x989f00, 8), (ram, 0x989f00, 8)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (ram, 0x989f00, 8) | inferred |
| 23 | 0x642cd0 | (ram, 0x989f08, 8) = phi((ram, 0x989f08, 8), (ram, 0x989f08, 8)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (ram, 0x989f08, 8) | inferred |
| 24 | 0x642cd0 | (ram, 0x989f10, 8) = phi((ram, 0x989f10, 8), (ram, 0x989f10, 8)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (ram, 0x989f10, 8) | inferred |
| 25 | 0x642cd0 | (ram, 0x989f18, 8) = phi((ram, 0x989f18, 8), (ram, 0x989f18, 8)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (ram, 0x989f18, 8) | inferred |
| 26 | 0x642cd0 | (ram, 0x989f20, 8) = phi((ram, 0x989f20, 8), (ram, 0x989f20, 8)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (ram, 0x989f20, 8) | inferred |
| 27 | 0x642cd0 | (ram, 0x989f28, 8) = phi((ram, 0x989f28, 8), (ram, 0x989f28, 8)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (ram, 0x989f28, 8) | inferred |
| 28 | 0x642cd0 | (unique, 0x100002c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c3, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x642cd0 | (unique, 0xe300, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0xe300, 8) | (unique, 0x100002cb, 8) | inferred |
| 30 | 0x642cd8 | (register, 0x4000, 8) = (ram, 0x6437b8, 8)((unique, 0x49a00, 4), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x6437b8, 8), (unique, 0x49a00, 4), (const, 0x0, 8) | inferred |
| 31 | 0x642cd8 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0x3c, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0x3c, 4) | inferred |
| 32 | 0x642cd8 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0x3c, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0x3c, 4) | inferred |
| 33 | 0x642cd8 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0x3c, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0x3c, 4) | inferred |
| 34 | 0x642cd8 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0x3c, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0x3c, 4) | inferred |
| 35 | 0x642cd8 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0x3c, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0x3c, 4) | inferred |
| 36 | 0x642cd8 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0x3c, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0x3c, 4) | inferred |
| 37 | 0x642cd8 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0x3c, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0x3c, 4) | inferred |
| 38 | 0x642cd8 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0x3c, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0x3c, 4) | inferred |
| 39 | 0x642cd8 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0x3c, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0x3c, 4) | inferred |
| 40 | 0x642cd8 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0x3c, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0x3c, 4) | inferred |
| 41 | 0x642cd8 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0x3c, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0x3c, 4) | inferred |
| 42 | 0x642cd8 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0x3c, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0x3c, 4) | inferred |
| 43 | 0x642cd8 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0x3c, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0x3c, 4) | inferred |
| 44 | 0x642cd8 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0x3c, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0x3c, 4) | inferred |
| 45 | 0x642cd8 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0x3c, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0x3c, 4) | inferred |
| 46 | 0x642cd8 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0x3c, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0x3c, 4) | inferred |
| 47 | 0x642cd8 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0x3c, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0x3c, 4) | inferred |
| 48 | 0x642cd8 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0x3c, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0x3c, 4) | inferred |
| 49 | 0x642cd8 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0x3c, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0x3c, 4) | inferred |
| 50 | 0x642cd8 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0x3c, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0x3c, 4) | inferred |
| 51 | 0x642cd8 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0x3c, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0x3c, 4) | inferred |
| 52 | 0x642cd8 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0x3c, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0x3c, 4) | inferred |
| 53 | 0x642ce0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x642ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x642d08, 1) |  | (ram, 0x642d08, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x642ce4 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x642ce4 | if ((unique, 0x31600, 1)) goto (ram, 0x642cfc, 1) |  | (ram, 0x642cfc, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x642cf4 | (ram, 0x646198, 8)((register, 0x40a8, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x646198, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (... | inferred |
| 58 | 0x642cf4 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0x46, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0x46, 4) | inferred |
| 59 | 0x642cf4 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0x46, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0x46, 4) | inferred |
| 60 | 0x642cf4 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0x46, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0x46, 4) | inferred |
| 61 | 0x642cf4 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0x46, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0x46, 4) | inferred |
| 62 | 0x642cf4 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0x46, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0x46, 4) | inferred |
| 63 | 0x642cf4 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0x46, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0x46, 4) | inferred |
| 64 | 0x642cf4 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0x46, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0x46, 4) | inferred |
| 65 | 0x642cf4 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0x46, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0x46, 4) | inferred |
| 66 | 0x642cf4 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0x46, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0x46, 4) | inferred |
| 67 | 0x642cf4 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0x46, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0x46, 4) | inferred |
| 68 | 0x642cf4 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0x46, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0x46, 4) | inferred |
| 69 | 0x642cf4 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0x46, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0x46, 4) | inferred |
| 70 | 0x642cf4 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0x46, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0x46, 4) | inferred |
| 71 | 0x642cf4 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0x46, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0x46, 4) | inferred |
| 72 | 0x642cf4 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0x46, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0x46, 4) | inferred |
| 73 | 0x642cf4 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0x46, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0x46, 4) | inferred |
| 74 | 0x642cf4 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0x46, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0x46, 4) | inferred |
| 75 | 0x642cf4 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0x46, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0x46, 4) | inferred |
| 76 | 0x642cf4 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0x46, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0x46, 4) | inferred |
| 77 | 0x642cf4 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0x46, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0x46, 4) | inferred |
| 78 | 0x642cf4 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0x46, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0x46, 4) | inferred |
| 79 | 0x642cf4 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0x46, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0x46, 4) | inferred |
| 80 | 0x642cf8 | branch((ram, 0x642d08, 1)) |  | (ram, 0x642d08, 1) | inferred |
| 81 | 0x642d00 | (register, 0x4000, 8) = (ram, 0x643950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x643950, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x642d00 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0x28d, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0x28d, 4) | inferred |
| 83 | 0x642d00 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0x28d, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0x28d, 4) | inferred |
| 84 | 0x642d00 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0x28d, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0x28d, 4) | inferred |
| 85 | 0x642d00 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0x28d, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0x28d, 4) | inferred |
| 86 | 0x642d00 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0x28d, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0x28d, 4) | inferred |
| 87 | 0x642d00 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0x28d, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0x28d, 4) | inferred |
| 88 | 0x642d00 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0x28d, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0x28d, 4) | inferred |
| 89 | 0x642d00 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0x28d, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0x28d, 4) | inferred |
| 90 | 0x642d00 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0x28d, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0x28d, 4) | inferred |
| 91 | 0x642d00 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0x28d, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0x28d, 4) | inferred |
| 92 | 0x642d00 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0x28d, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0x28d, 4) | inferred |
| 93 | 0x642d00 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0x28d, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0x28d, 4) | inferred |
| 94 | 0x642d00 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0x28d, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0x28d, 4) | inferred |
| 95 | 0x642d00 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0x28d, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0x28d, 4) | inferred |
| 96 | 0x642d00 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0x28d, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0x28d, 4) | inferred |
| 97 | 0x642d00 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0x28d, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0x28d, 4) | inferred |
| 98 | 0x642d00 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0x28d, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0x28d, 4) | inferred |
| 99 | 0x642d00 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0x28d, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0x28d, 4) | inferred |
| 100 | 0x642d00 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0x28d, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0x28d, 4) | inferred |
| 101 | 0x642d00 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0x28d, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0x28d, 4) | inferred |
| 102 | 0x642d00 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0x28d, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0x28d, 4) | inferred |
| 103 | 0x642d00 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0x28d, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0x28d, 4) | inferred |
| 104 | 0x642d08 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | exact |
| 105 | 0x642d08 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 106 | 0x642d08 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x642d08 | (ram, 0x989e80, 8) = phi((ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8) | inferred |
| 108 | 0x642d08 | (ram, 0x989e88, 8) = phi((ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8) | inferred |
| 109 | 0x642d08 | (ram, 0x989e90, 8) = phi((ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8) | inferred |
| 110 | 0x642d08 | (ram, 0x989e98, 8) = phi((ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8) | inferred |
| 111 | 0x642d08 | (ram, 0x989ea0, 8) = phi((ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8) | inferred |
| 112 | 0x642d08 | (ram, 0x989ea8, 8) = phi((ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8) | inferred |
| 113 | 0x642d08 | (ram, 0x989eb0, 8) = phi((ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8) | inferred |
| 114 | 0x642d08 | (ram, 0x989eb8, 8) = phi((ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8) | inferred |
| 115 | 0x642d08 | (ram, 0x989ec0, 8) = phi((ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8) | inferred |
| 116 | 0x642d08 | (ram, 0x989ec8, 8) = phi((ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8) | inferred |
| 117 | 0x642d08 | (ram, 0x989ed0, 8) = phi((ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8) | inferred |
| 118 | 0x642d08 | (ram, 0x989ed8, 8) = phi((ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8) | inferred |
| 119 | 0x642d08 | (ram, 0x989ee0, 8) = phi((ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8) | inferred |
| 120 | 0x642d08 | (ram, 0x989ee8, 8) = phi((ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8) | inferred |
| 121 | 0x642d08 | (ram, 0x989ef8, 8) = phi((ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8) | inferred |
| 122 | 0x642d08 | (ram, 0x989f00, 8) = phi((ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8) | inferred |
| 123 | 0x642d08 | (ram, 0x989f08, 8) = phi((ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8) | inferred |
| 124 | 0x642d08 | (ram, 0x989f10, 8) = phi((ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8) | inferred |
| 125 | 0x642d08 | (ram, 0x989f18, 8) = phi((ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8) | inferred |
| 126 | 0x642d08 | (ram, 0x989f20, 8) = phi((ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8) | inferred |
| 127 | 0x642d08 | (ram, 0x989f28, 8) = phi((ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8) | inferred |
| 128 | 0x642d0c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x34, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x34, 8) | inferred |
| 129 | 0x642d10 | if ((register, 0x108, 1)) goto (ram, 0x642cd0, 1) |  | (ram, 0x642cd0, 1), (register, 0x108, 1) | inferred |
| 130 | 0x642d1c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x642d20 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x642d24 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x642d2c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 134 | 0x642d2c | if ((unique, 0x177b00, 1)) goto (ram, 0x642d30, 1) |  | (ram, 0x642d30, 1), (unique, 0x177b00, 1) | inferred |
| 135 | 0x642d2c | (unique, 0x100002b3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002b3, 4) | (register, 0x5020, 4) | inferred |
| 136 | 0x642d2c | (unique, 0x100002b7, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002b7, 4) | (register, 0x5020, 4) | inferred |
| 137 | 0x642d30 | if ((register, 0x100, 1)) goto (ram, 0x642d34, 1) |  | (ram, 0x642d34, 1), (register, 0x100, 1) | inferred |
| 138 | 0x642d30 | (register, 0x5020, 4) = phi((unique, 0x100002b3, 4), (unique, 0x100002b7, 4)) | (register, 0x5020, 4) | (unique, 0x100002b3, 4), (unique, 0x100002b7, 4) | inferred |
| 139 | 0x642d30 | (unique, 0x100002bb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002bb, 4) | (register, 0x5000, 4) | inferred |
| 140 | 0x642d30 | (unique, 0x100002bf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002bf, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x642d34 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((ram, 0x989e80, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (ram, 0x989e80, 8) | inferred |
| 142 | 0x642d34 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0x92, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0x92, 4) | inferred |
| 143 | 0x642d34 | (register, 0x5000, 4) = phi((unique, 0x100002bb, 4), (unique, 0x100002bf, 4)) | (register, 0x5000, 4) | (unique, 0x100002bb, 4), (unique, 0x100002bf, 4) | inferred |
| 144 | 0x642d34 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0x92, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0x92, 4) | inferred |
| 145 | 0x642d34 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0x92, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0x92, 4) | inferred |
| 146 | 0x642d34 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0x92, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0x92, 4) | inferred |
| 147 | 0x642d34 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0x92, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0x92, 4) | inferred |
| 148 | 0x642d34 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0x92, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0x92, 4) | inferred |
| 149 | 0x642d34 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0x92, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0x92, 4) | inferred |
| 150 | 0x642d34 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0x92, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0x92, 4) | inferred |
| 151 | 0x642d34 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0x92, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0x92, 4) | inferred |
| 152 | 0x642d34 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0x92, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0x92, 4) | inferred |
| 153 | 0x642d34 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0x92, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0x92, 4) | inferred |
| 154 | 0x642d34 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0x92, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0x92, 4) | inferred |
| 155 | 0x642d34 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0x92, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0x92, 4) | inferred |
| 156 | 0x642d34 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0x92, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0x92, 4) | inferred |
| 157 | 0x642d34 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0x92, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0x92, 4) | inferred |
| 158 | 0x642d34 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0x92, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0x92, 4) | inferred |
| 159 | 0x642d34 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0x92, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0x92, 4) | inferred |
| 160 | 0x642d34 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0x92, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0x92, 4) | inferred |
| 161 | 0x642d34 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0x92, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0x92, 4) | inferred |
| 162 | 0x642d34 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0x92, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0x92, 4) | inferred |
| 163 | 0x642d34 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0x92, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0x92, 4) | inferred |
| 164 | 0x642d34 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0x92, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0x92, 4) | inferred |
| 165 | 0x642d44 | (register, 0x4000, 8) = (ram, 0x6437b8, 8)((register, 0x4000, 4), (ram, 0x989ea0, 8)) | (register, 0x4000, 8) | (ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989ea0, 8) | inferred |
| 166 | 0x642d44 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0x99, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0x99, 4) | inferred |
| 167 | 0x642d44 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0x99, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0x99, 4) | inferred |
| 168 | 0x642d44 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0x99, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0x99, 4) | inferred |
| 169 | 0x642d44 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0x99, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0x99, 4) | inferred |
| 170 | 0x642d44 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0x99, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0x99, 4) | inferred |
| 171 | 0x642d44 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0x99, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0x99, 4) | inferred |
| 172 | 0x642d44 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0x99, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0x99, 4) | inferred |
| 173 | 0x642d44 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0x99, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0x99, 4) | inferred |
| 174 | 0x642d44 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0x99, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0x99, 4) | inferred |
| 175 | 0x642d44 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0x99, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0x99, 4) | inferred |
| 176 | 0x642d44 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0x99, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0x99, 4) | inferred |
| 177 | 0x642d44 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0x99, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0x99, 4) | inferred |
| 178 | 0x642d44 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0x99, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0x99, 4) | inferred |
| 179 | 0x642d44 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0x99, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0x99, 4) | inferred |
| 180 | 0x642d44 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0x99, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0x99, 4) | inferred |
| 181 | 0x642d44 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0x99, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0x99, 4) | inferred |
| 182 | 0x642d44 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0x99, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0x99, 4) | inferred |
| 183 | 0x642d44 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0x99, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0x99, 4) | inferred |
| 184 | 0x642d44 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0x99, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0x99, 4) | inferred |
| 185 | 0x642d44 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0x99, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0x99, 4) | inferred |
| 186 | 0x642d44 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0x99, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0x99, 4) | inferred |
| 187 | 0x642d44 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0x99, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0x99, 4) | inferred |
| 188 | 0x642d54 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((ram, 0x989e80, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (ram, 0x989e80, 8) | inferred |
| 189 | 0x642d54 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0x9f, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0x9f, 4) | inferred |
| 190 | 0x642d54 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0x9f, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0x9f, 4) | inferred |
| 191 | 0x642d54 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0x9f, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0x9f, 4) | inferred |
| 192 | 0x642d54 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0x9f, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0x9f, 4) | inferred |
| 193 | 0x642d54 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0x9f, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0x9f, 4) | inferred |
| 194 | 0x642d54 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0x9f, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0x9f, 4) | inferred |
| 195 | 0x642d54 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0x9f, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0x9f, 4) | inferred |
| 196 | 0x642d54 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0x9f, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0x9f, 4) | inferred |
| 197 | 0x642d54 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0x9f, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0x9f, 4) | inferred |
| 198 | 0x642d54 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0x9f, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0x9f, 4) | inferred |
| 199 | 0x642d54 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0x9f, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0x9f, 4) | inferred |
| 200 | 0x642d54 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0x9f, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0x9f, 4) | inferred |
| 201 | 0x642d54 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0x9f, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0x9f, 4) | inferred |
| 202 | 0x642d54 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0x9f, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0x9f, 4) | inferred |
| 203 | 0x642d54 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0x9f, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0x9f, 4) | inferred |
| 204 | 0x642d54 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0x9f, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0x9f, 4) | inferred |
| 205 | 0x642d54 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0x9f, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0x9f, 4) | inferred |
| 206 | 0x642d54 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0x9f, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0x9f, 4) | inferred |
| 207 | 0x642d54 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0x9f, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0x9f, 4) | inferred |
| 208 | 0x642d54 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0x9f, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0x9f, 4) | inferred |
| 209 | 0x642d54 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0x9f, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0x9f, 4) | inferred |
| 210 | 0x642d54 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0x9f, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0x9f, 4) | inferred |
| 211 | 0x642d64 | (register, 0x4000, 8) = (ram, 0x6437b8, 8)((register, 0x4000, 4), (ram, 0x989ea8, 8)) | (register, 0x4000, 8) | (ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989ea8, 8) | inferred |
| 212 | 0x642d64 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0xa6, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0xa6, 4) | inferred |
| 213 | 0x642d64 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0xa6, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0xa6, 4) | inferred |
| 214 | 0x642d64 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0xa6, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0xa6, 4) | inferred |
| 215 | 0x642d64 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0xa6, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0xa6, 4) | inferred |
| 216 | 0x642d64 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0xa6, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0xa6, 4) | inferred |
| 217 | 0x642d64 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0xa6, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0xa6, 4) | inferred |
| 218 | 0x642d64 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0xa6, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0xa6, 4) | inferred |
| 219 | 0x642d64 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0xa6, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0xa6, 4) | inferred |
| 220 | 0x642d64 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0xa6, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0xa6, 4) | inferred |
| 221 | 0x642d64 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0xa6, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0xa6, 4) | inferred |
| 222 | 0x642d64 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0xa6, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0xa6, 4) | inferred |
| 223 | 0x642d64 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0xa6, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0xa6, 4) | inferred |
| 224 | 0x642d64 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0xa6, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0xa6, 4) | inferred |
| 225 | 0x642d64 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0xa6, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0xa6, 4) | inferred |
| 226 | 0x642d64 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0xa6, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0xa6, 4) | inferred |
| 227 | 0x642d64 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0xa6, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0xa6, 4) | inferred |
| 228 | 0x642d64 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0xa6, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0xa6, 4) | inferred |
| 229 | 0x642d64 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0xa6, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0xa6, 4) | inferred |
| 230 | 0x642d64 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0xa6, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0xa6, 4) | inferred |
| 231 | 0x642d64 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0xa6, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0xa6, 4) | inferred |
| 232 | 0x642d64 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0xa6, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0xa6, 4) | inferred |
| 233 | 0x642d64 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0xa6, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0xa6, 4) | inferred |
| 234 | 0x642d74 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((ram, 0x989e80, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (ram, 0x989e80, 8) | inferred |
| 235 | 0x642d74 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0xac, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0xac, 4) | inferred |
| 236 | 0x642d74 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0xac, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0xac, 4) | inferred |
| 237 | 0x642d74 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0xac, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0xac, 4) | inferred |
| 238 | 0x642d74 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0xac, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0xac, 4) | inferred |
| 239 | 0x642d74 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0xac, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0xac, 4) | inferred |
| 240 | 0x642d74 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0xac, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0xac, 4) | inferred |
| 241 | 0x642d74 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0xac, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0xac, 4) | inferred |
| 242 | 0x642d74 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0xac, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0xac, 4) | inferred |
| 243 | 0x642d74 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0xac, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0xac, 4) | inferred |
| 244 | 0x642d74 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0xac, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0xac, 4) | inferred |
| 245 | 0x642d74 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0xac, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0xac, 4) | inferred |
| 246 | 0x642d74 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0xac, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0xac, 4) | inferred |
| 247 | 0x642d74 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0xac, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0xac, 4) | inferred |
| 248 | 0x642d74 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0xac, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0xac, 4) | inferred |
| 249 | 0x642d74 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0xac, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0xac, 4) | inferred |
| 250 | 0x642d74 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0xac, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0xac, 4) | inferred |
| 251 | 0x642d74 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0xac, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0xac, 4) | inferred |
| 252 | 0x642d74 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0xac, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0xac, 4) | inferred |
| 253 | 0x642d74 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0xac, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0xac, 4) | inferred |
| 254 | 0x642d74 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0xac, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0xac, 4) | inferred |
| 255 | 0x642d74 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0xac, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0xac, 4) | inferred |
| 256 | 0x642d74 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0xac, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0xac, 4) | inferred |
| 257 | 0x642d84 | (register, 0x4000, 8) = (ram, 0x6437b8, 8)((register, 0x4000, 4), (ram, 0x989eb0, 8)) | (register, 0x4000, 8) | (ram, 0x6437b8, 8), (register, 0x4000, 4), (ram, 0x989eb0, 8) | inferred |
| 258 | 0x642d84 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0xb3, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0xb3, 4) | inferred |
| 259 | 0x642d84 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0xb3, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0xb3, 4) | inferred |
| 260 | 0x642d84 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0xb3, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0xb3, 4) | inferred |
| 261 | 0x642d84 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0xb3, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0xb3, 4) | inferred |
| 262 | 0x642d84 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0xb3, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0xb3, 4) | inferred |
| 263 | 0x642d84 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0xb3, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0xb3, 4) | inferred |
| 264 | 0x642d84 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0xb3, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0xb3, 4) | inferred |
| 265 | 0x642d84 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0xb3, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0xb3, 4) | inferred |
| 266 | 0x642d84 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0xb3, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0xb3, 4) | inferred |
| 267 | 0x642d84 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0xb3, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0xb3, 4) | inferred |
| 268 | 0x642d84 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0xb3, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0xb3, 4) | inferred |
| 269 | 0x642d84 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0xb3, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0xb3, 4) | inferred |
| 270 | 0x642d84 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0xb3, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0xb3, 4) | inferred |
| 271 | 0x642d84 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0xb3, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0xb3, 4) | inferred |
| 272 | 0x642d84 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0xb3, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0xb3, 4) | inferred |
| 273 | 0x642d84 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0xb3, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0xb3, 4) | inferred |
| 274 | 0x642d84 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0xb3, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0xb3, 4) | inferred |
| 275 | 0x642d84 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0xb3, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0xb3, 4) | inferred |
| 276 | 0x642d84 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0xb3, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0xb3, 4) | inferred |
| 277 | 0x642d84 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0xb3, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0xb3, 4) | inferred |
| 278 | 0x642d84 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0xb3, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0xb3, 4) | inferred |
| 279 | 0x642d84 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0xb3, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0xb3, 4) | inferred |
| 280 | 0x642d90 | (register, 0x4000, 8) = (ram, 0x643950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x643950, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x642d90 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0xb7, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0xb7, 4) | inferred |
| 282 | 0x642d90 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0xb7, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0xb7, 4) | inferred |
| 283 | 0x642d90 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0xb7, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0xb7, 4) | inferred |
| 284 | 0x642d90 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0xb7, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0xb7, 4) | inferred |
| 285 | 0x642d90 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0xb7, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0xb7, 4) | inferred |
| 286 | 0x642d90 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0xb7, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0xb7, 4) | inferred |
| 287 | 0x642d90 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0xb7, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0xb7, 4) | inferred |
| 288 | 0x642d90 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0xb7, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0xb7, 4) | inferred |
| 289 | 0x642d90 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0xb7, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0xb7, 4) | inferred |
| 290 | 0x642d90 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0xb7, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0xb7, 4) | inferred |
| 291 | 0x642d90 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0xb7, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0xb7, 4) | inferred |
| 292 | 0x642d90 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0xb7, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0xb7, 4) | inferred |
| 293 | 0x642d90 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0xb7, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0xb7, 4) | inferred |
| 294 | 0x642d90 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0xb7, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0xb7, 4) | inferred |
| 295 | 0x642d90 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0xb7, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0xb7, 4) | inferred |
| 296 | 0x642d90 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0xb7, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0xb7, 4) | inferred |
| 297 | 0x642d90 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0xb7, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0xb7, 4) | inferred |
| 298 | 0x642d90 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0xb7, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0xb7, 4) | inferred |
| 299 | 0x642d90 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0xb7, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0xb7, 4) | inferred |
| 300 | 0x642d90 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0xb7, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0xb7, 4) | inferred |
| 301 | 0x642d90 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0xb7, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0xb7, 4) | inferred |
| 302 | 0x642d90 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0xb7, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0xb7, 4) | inferred |
| 303 | 0x642dac | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 304 | 0x642dac | if ((unique, 0x31600, 1)) goto (ram, 0x642dc4, 1) |  | (ram, 0x642dc4, 1), (unique, 0x31600, 1) | inferred |
| 305 | 0x642db4 | (ram, 0x6439fc, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4018, 4), (register, 0x40a8, 8)) |  | (ram, 0x6439fc, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 306 | 0x642db4 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0xc8, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0xc8, 4) | inferred |
| 307 | 0x642db4 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0xc8, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0xc8, 4) | inferred |
| 308 | 0x642db4 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0xc8, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0xc8, 4) | inferred |
| 309 | 0x642db4 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0xc8, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0xc8, 4) | inferred |
| 310 | 0x642db4 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0xc8, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0xc8, 4) | inferred |
| 311 | 0x642db4 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0xc8, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0xc8, 4) | inferred |
| 312 | 0x642db4 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0xc8, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0xc8, 4) | inferred |
| 313 | 0x642db4 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0xc8, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0xc8, 4) | inferred |
| 314 | 0x642db4 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0xc8, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0xc8, 4) | inferred |
| 315 | 0x642db4 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0xc8, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0xc8, 4) | inferred |
| 316 | 0x642db4 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0xc8, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0xc8, 4) | inferred |
| 317 | 0x642db4 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0xc8, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0xc8, 4) | inferred |
| 318 | 0x642db4 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0xc8, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0xc8, 4) | inferred |
| 319 | 0x642db4 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0xc8, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0xc8, 4) | inferred |
| 320 | 0x642db4 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0xc8, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0xc8, 4) | inferred |
| 321 | 0x642db4 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0xc8, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0xc8, 4) | inferred |
| 322 | 0x642db4 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0xc8, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0xc8, 4) | inferred |
| 323 | 0x642db4 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0xc8, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0xc8, 4) | inferred |
| 324 | 0x642db4 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0xc8, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0xc8, 4) | inferred |
| 325 | 0x642db4 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0xc8, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0xc8, 4) | inferred |
| 326 | 0x642db4 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0xc8, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0xc8, 4) | inferred |
| 327 | 0x642db4 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0xc8, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0xc8, 4) | inferred |
| 328 | 0x642dbc | (ram, 0x328c80, 8)((register, 0x40a8, 8)) |  | (ram, 0x328c80, 8), (register, 0x40a8, 8) | inferred |
| 329 | 0x642dbc | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0xcb, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0xcb, 4) | inferred |
| 330 | 0x642dbc | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0xcb, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0xcb, 4) | inferred |
| 331 | 0x642dbc | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0xcb, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0xcb, 4) | inferred |
| 332 | 0x642dbc | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0xcb, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0xcb, 4) | inferred |
| 333 | 0x642dbc | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0xcb, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0xcb, 4) | inferred |
| 334 | 0x642dbc | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0xcb, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0xcb, 4) | inferred |
| 335 | 0x642dbc | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0xcb, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0xcb, 4) | inferred |
| 336 | 0x642dbc | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0xcb, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0xcb, 4) | inferred |
| 337 | 0x642dbc | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0xcb, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0xcb, 4) | inferred |
| 338 | 0x642dbc | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0xcb, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0xcb, 4) | inferred |
| 339 | 0x642dbc | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0xcb, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0xcb, 4) | inferred |
| 340 | 0x642dbc | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0xcb, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0xcb, 4) | inferred |
| 341 | 0x642dbc | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0xcb, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0xcb, 4) | inferred |
| 342 | 0x642dbc | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0xcb, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0xcb, 4) | inferred |
| 343 | 0x642dbc | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0xcb, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0xcb, 4) | inferred |
| 344 | 0x642dbc | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0xcb, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0xcb, 4) | inferred |
| 345 | 0x642dbc | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0xcb, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0xcb, 4) | inferred |
| 346 | 0x642dbc | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0xcb, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0xcb, 4) | inferred |
| 347 | 0x642dbc | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0xcb, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0xcb, 4) | inferred |
| 348 | 0x642dbc | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0xcb, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0xcb, 4) | inferred |
| 349 | 0x642dbc | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0xcb, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0xcb, 4) | inferred |
| 350 | 0x642dbc | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0xcb, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0xcb, 4) | inferred |
| 351 | 0x642dc0 | branch((ram, 0x642dc8, 1)) |  | (ram, 0x642dc8, 1) | inferred |
| 352 | 0x642dc4 | (ram, 0x643bf0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4018, 4)) |  | (ram, 0x643bf0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 353 | 0x642dc4 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0x28a, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0x28a, 4) | inferred |
| 354 | 0x642dc4 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0x28a, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0x28a, 4) | inferred |
| 355 | 0x642dc4 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0x28a, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0x28a, 4) | inferred |
| 356 | 0x642dc4 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0x28a, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0x28a, 4) | inferred |
| 357 | 0x642dc4 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0x28a, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0x28a, 4) | inferred |
| 358 | 0x642dc4 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0x28a, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0x28a, 4) | inferred |
| 359 | 0x642dc4 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0x28a, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0x28a, 4) | inferred |
| 360 | 0x642dc4 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0x28a, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0x28a, 4) | inferred |
| 361 | 0x642dc4 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0x28a, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0x28a, 4) | inferred |
| 362 | 0x642dc4 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0x28a, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0x28a, 4) | inferred |
| 363 | 0x642dc4 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0x28a, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0x28a, 4) | inferred |
| 364 | 0x642dc4 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0x28a, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0x28a, 4) | inferred |
| 365 | 0x642dc4 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0x28a, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0x28a, 4) | inferred |
| 366 | 0x642dc4 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0x28a, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0x28a, 4) | inferred |
| 367 | 0x642dc4 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0x28a, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0x28a, 4) | inferred |
| 368 | 0x642dc4 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0x28a, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0x28a, 4) | inferred |
| 369 | 0x642dc4 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0x28a, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0x28a, 4) | inferred |
| 370 | 0x642dc4 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0x28a, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0x28a, 4) | inferred |
| 371 | 0x642dc4 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0x28a, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0x28a, 4) | inferred |
| 372 | 0x642dc4 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0x28a, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0x28a, 4) | inferred |
| 373 | 0x642dc4 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0x28a, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0x28a, 4) | inferred |
| 374 | 0x642dc4 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0x28a, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0x28a, 4) | inferred |
| 375 | 0x642dc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 376 | 0x642dc8 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 377 | 0x642dc8 | (ram, 0x989e80, 8) = phi((ram, 0x989e80, 8), (ram, 0x989e80, 8)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (ram, 0x989e80, 8) | inferred |
| 378 | 0x642dc8 | (ram, 0x989e88, 8) = phi((ram, 0x989e88, 8), (ram, 0x989e88, 8)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (ram, 0x989e88, 8) | inferred |
| 379 | 0x642dc8 | (ram, 0x989e90, 8) = phi((ram, 0x989e90, 8), (ram, 0x989e90, 8)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (ram, 0x989e90, 8) | inferred |
| 380 | 0x642dc8 | (ram, 0x989e98, 8) = phi((ram, 0x989e98, 8), (ram, 0x989e98, 8)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (ram, 0x989e98, 8) | inferred |
| 381 | 0x642dc8 | (ram, 0x989ea0, 8) = phi((ram, 0x989ea0, 8), (ram, 0x989ea0, 8)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (ram, 0x989ea0, 8) | inferred |
| 382 | 0x642dc8 | (ram, 0x989ea8, 8) = phi((ram, 0x989ea8, 8), (ram, 0x989ea8, 8)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (ram, 0x989ea8, 8) | inferred |
| 383 | 0x642dc8 | (ram, 0x989eb0, 8) = phi((ram, 0x989eb0, 8), (ram, 0x989eb0, 8)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (ram, 0x989eb0, 8) | inferred |
| 384 | 0x642dc8 | (ram, 0x989eb8, 8) = phi((ram, 0x989eb8, 8), (ram, 0x989eb8, 8)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (ram, 0x989eb8, 8) | inferred |
| 385 | 0x642dc8 | (ram, 0x989ec0, 8) = phi((ram, 0x989ec0, 8), (ram, 0x989ec0, 8)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (ram, 0x989ec0, 8) | inferred |
| 386 | 0x642dc8 | (ram, 0x989ec8, 8) = phi((ram, 0x989ec8, 8), (ram, 0x989ec8, 8)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (ram, 0x989ec8, 8) | inferred |
| 387 | 0x642dc8 | (ram, 0x989ed0, 8) = phi((ram, 0x989ed0, 8), (ram, 0x989ed0, 8)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (ram, 0x989ed0, 8) | inferred |
| 388 | 0x642dc8 | (ram, 0x989ed8, 8) = phi((ram, 0x989ed8, 8), (ram, 0x989ed8, 8)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (ram, 0x989ed8, 8) | inferred |
| 389 | 0x642dc8 | (ram, 0x989ee0, 8) = phi((ram, 0x989ee0, 8), (ram, 0x989ee0, 8)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (ram, 0x989ee0, 8) | inferred |
| 390 | 0x642dc8 | (ram, 0x989ee8, 8) = phi((ram, 0x989ee8, 8), (ram, 0x989ee8, 8)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (ram, 0x989ee8, 8) | inferred |
| 391 | 0x642dc8 | (ram, 0x989ef8, 8) = phi((ram, 0x989ef8, 8), (ram, 0x989ef8, 8)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (ram, 0x989ef8, 8) | inferred |
| 392 | 0x642dc8 | (ram, 0x989f00, 8) = phi((ram, 0x989f00, 8), (ram, 0x989f00, 8)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (ram, 0x989f00, 8) | inferred |
| 393 | 0x642dc8 | (ram, 0x989f08, 8) = phi((ram, 0x989f08, 8), (ram, 0x989f08, 8)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (ram, 0x989f08, 8) | inferred |
| 394 | 0x642dc8 | (ram, 0x989f10, 8) = phi((ram, 0x989f10, 8), (ram, 0x989f10, 8)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (ram, 0x989f10, 8) | inferred |
| 395 | 0x642dc8 | (ram, 0x989f18, 8) = phi((ram, 0x989f18, 8), (ram, 0x989f18, 8)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (ram, 0x989f18, 8) | inferred |
| 396 | 0x642dc8 | (ram, 0x989f20, 8) = phi((ram, 0x989f20, 8), (ram, 0x989f20, 8)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (ram, 0x989f20, 8) | inferred |
| 397 | 0x642dc8 | (ram, 0x989f28, 8) = phi((ram, 0x989f28, 8), (ram, 0x989f28, 8)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (ram, 0x989f28, 8) | inferred |
| 398 | 0x642dd0 | (register, 0x4000, 8) = (ram, 0x6437b8, 8)((unique, 0x48f00, 4), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x6437b8, 8), (unique, 0x48f00, 4), (const, 0x0, 8) | inferred |
| 399 | 0x642dd0 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0xd2, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0xd2, 4) | inferred |
| 400 | 0x642dd0 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0xd2, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0xd2, 4) | inferred |
| 401 | 0x642dd0 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0xd2, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0xd2, 4) | inferred |
| 402 | 0x642dd0 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0xd2, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0xd2, 4) | inferred |
| 403 | 0x642dd0 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0xd2, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0xd2, 4) | inferred |
| 404 | 0x642dd0 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0xd2, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0xd2, 4) | inferred |
| 405 | 0x642dd0 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0xd2, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0xd2, 4) | inferred |
| 406 | 0x642dd0 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0xd2, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0xd2, 4) | inferred |
| 407 | 0x642dd0 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0xd2, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0xd2, 4) | inferred |
| 408 | 0x642dd0 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0xd2, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0xd2, 4) | inferred |
| 409 | 0x642dd0 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0xd2, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0xd2, 4) | inferred |
| 410 | 0x642dd0 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0xd2, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0xd2, 4) | inferred |
| 411 | 0x642dd0 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0xd2, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0xd2, 4) | inferred |
| 412 | 0x642dd0 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0xd2, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0xd2, 4) | inferred |
| 413 | 0x642dd0 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0xd2, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0xd2, 4) | inferred |
| 414 | 0x642dd0 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0xd2, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0xd2, 4) | inferred |
| 415 | 0x642dd0 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0xd2, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0xd2, 4) | inferred |
| 416 | 0x642dd0 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0xd2, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0xd2, 4) | inferred |
| 417 | 0x642dd0 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0xd2, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0xd2, 4) | inferred |
| 418 | 0x642dd0 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0xd2, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0xd2, 4) | inferred |
| 419 | 0x642dd0 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0xd2, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0xd2, 4) | inferred |
| 420 | 0x642dd0 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0xd2, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0xd2, 4) | inferred |
| 421 | 0x642dd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x642dd8 | if ((unique, 0x31600, 1)) goto (ram, 0x642dfc, 1) |  | (ram, 0x642dfc, 1), (unique, 0x31600, 1) | inferred |
| 423 | 0x642ddc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x642ddc | if ((unique, 0x31600, 1)) goto (ram, 0x642df4, 1) |  | (ram, 0x642df4, 1), (unique, 0x31600, 1) | inferred |
| 425 | 0x642dec | (ram, 0x646198, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x646198, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 426 | 0x642dec | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0xdd, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0xdd, 4) | inferred |
| 427 | 0x642dec | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0xdd, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0xdd, 4) | inferred |
| 428 | 0x642dec | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0xdd, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0xdd, 4) | inferred |
| 429 | 0x642dec | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0xdd, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0xdd, 4) | inferred |
| 430 | 0x642dec | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0xdd, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0xdd, 4) | inferred |
| 431 | 0x642dec | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0xdd, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0xdd, 4) | inferred |
| 432 | 0x642dec | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0xdd, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0xdd, 4) | inferred |
| 433 | 0x642dec | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0xdd, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0xdd, 4) | inferred |
| 434 | 0x642dec | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0xdd, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0xdd, 4) | inferred |
| 435 | 0x642dec | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0xdd, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0xdd, 4) | inferred |
| 436 | 0x642dec | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0xdd, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0xdd, 4) | inferred |
| 437 | 0x642dec | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0xdd, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0xdd, 4) | inferred |
| 438 | 0x642dec | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0xdd, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0xdd, 4) | inferred |
| 439 | 0x642dec | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0xdd, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0xdd, 4) | inferred |
| 440 | 0x642dec | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0xdd, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0xdd, 4) | inferred |
| 441 | 0x642dec | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0xdd, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0xdd, 4) | inferred |
| 442 | 0x642dec | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0xdd, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0xdd, 4) | inferred |
| 443 | 0x642dec | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0xdd, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0xdd, 4) | inferred |
| 444 | 0x642dec | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0xdd, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0xdd, 4) | inferred |
| 445 | 0x642dec | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0xdd, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0xdd, 4) | inferred |
| 446 | 0x642dec | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0xdd, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0xdd, 4) | inferred |
| 447 | 0x642dec | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0xdd, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0xdd, 4) | inferred |
| 448 | 0x642df0 | branch((ram, 0x642dfc, 1)) |  | (ram, 0x642dfc, 1) | inferred |
| 449 | 0x642df8 | (ram, 0x643950, 8)((register, 0x4000, 8)) |  | (ram, 0x643950, 8), (register, 0x4000, 8) | inferred |
| 450 | 0x642df8 | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0x288, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0x288, 4) | inferred |
| 451 | 0x642df8 | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0x288, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0x288, 4) | inferred |
| 452 | 0x642df8 | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0x288, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0x288, 4) | inferred |
| 453 | 0x642df8 | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0x288, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0x288, 4) | inferred |
| 454 | 0x642df8 | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0x288, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0x288, 4) | inferred |
| 455 | 0x642df8 | (ram, 0x989ea0, 8) = indirect((ram, 0x989ea0, 8), (const, 0x288, 4)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (const, 0x288, 4) | inferred |
| 456 | 0x642df8 | (ram, 0x989ea8, 8) = indirect((ram, 0x989ea8, 8), (const, 0x288, 4)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (const, 0x288, 4) | inferred |
| 457 | 0x642df8 | (ram, 0x989eb0, 8) = indirect((ram, 0x989eb0, 8), (const, 0x288, 4)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (const, 0x288, 4) | inferred |
| 458 | 0x642df8 | (ram, 0x989eb8, 8) = indirect((ram, 0x989eb8, 8), (const, 0x288, 4)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (const, 0x288, 4) | inferred |
| 459 | 0x642df8 | (ram, 0x989ec0, 8) = indirect((ram, 0x989ec0, 8), (const, 0x288, 4)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (const, 0x288, 4) | inferred |
| 460 | 0x642df8 | (ram, 0x989ec8, 8) = indirect((ram, 0x989ec8, 8), (const, 0x288, 4)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (const, 0x288, 4) | inferred |
| 461 | 0x642df8 | (ram, 0x989ed0, 8) = indirect((ram, 0x989ed0, 8), (const, 0x288, 4)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (const, 0x288, 4) | inferred |
| 462 | 0x642df8 | (ram, 0x989ed8, 8) = indirect((ram, 0x989ed8, 8), (const, 0x288, 4)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (const, 0x288, 4) | inferred |
| 463 | 0x642df8 | (ram, 0x989ee0, 8) = indirect((ram, 0x989ee0, 8), (const, 0x288, 4)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (const, 0x288, 4) | inferred |
| 464 | 0x642df8 | (ram, 0x989ee8, 8) = indirect((ram, 0x989ee8, 8), (const, 0x288, 4)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (const, 0x288, 4) | inferred |
| 465 | 0x642df8 | (ram, 0x989ef8, 8) = indirect((ram, 0x989ef8, 8), (const, 0x288, 4)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (const, 0x288, 4) | inferred |
| 466 | 0x642df8 | (ram, 0x989f00, 8) = indirect((ram, 0x989f00, 8), (const, 0x288, 4)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (const, 0x288, 4) | inferred |
| 467 | 0x642df8 | (ram, 0x989f08, 8) = indirect((ram, 0x989f08, 8), (const, 0x288, 4)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (const, 0x288, 4) | inferred |
| 468 | 0x642df8 | (ram, 0x989f10, 8) = indirect((ram, 0x989f10, 8), (const, 0x288, 4)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (const, 0x288, 4) | inferred |
| 469 | 0x642df8 | (ram, 0x989f18, 8) = indirect((ram, 0x989f18, 8), (const, 0x288, 4)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (const, 0x288, 4) | inferred |
| 470 | 0x642df8 | (ram, 0x989f20, 8) = indirect((ram, 0x989f20, 8), (const, 0x288, 4)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (const, 0x288, 4) | inferred |
| 471 | 0x642df8 | (ram, 0x989f28, 8) = indirect((ram, 0x989f28, 8), (const, 0x288, 4)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (const, 0x288, 4) | inferred |
| 472 | 0x642dfc | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 473 | 0x642dfc | (ram, 0x989e80, 8) = phi((ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (ram, 0x989e80, 8), (ram, 0x989e80, 8) | inferred |
| 474 | 0x642dfc | (ram, 0x989e88, 8) = phi((ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (ram, 0x989e88, 8), (ram, 0x989e88, 8) | inferred |
| 475 | 0x642dfc | (ram, 0x989e90, 8) = phi((ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (ram, 0x989e90, 8), (ram, 0x989e90, 8) | inferred |
| 476 | 0x642dfc | (ram, 0x989e98, 8) = phi((ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (ram, 0x989e98, 8), (ram, 0x989e98, 8) | inferred |
| 477 | 0x642dfc | (ram, 0x989ea0, 8) = phi((ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8)) | (ram, 0x989ea0, 8) | (ram, 0x989ea0, 8), (ram, 0x989ea0, 8), (ram, 0x989ea0, 8) | inferred |
| 478 | 0x642dfc | (ram, 0x989ea8, 8) = phi((ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8)) | (ram, 0x989ea8, 8) | (ram, 0x989ea8, 8), (ram, 0x989ea8, 8), (ram, 0x989ea8, 8) | inferred |
| 479 | 0x642dfc | (ram, 0x989eb0, 8) = phi((ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8)) | (ram, 0x989eb0, 8) | (ram, 0x989eb0, 8), (ram, 0x989eb0, 8), (ram, 0x989eb0, 8) | inferred |
| 480 | 0x642dfc | (ram, 0x989eb8, 8) = phi((ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8)) | (ram, 0x989eb8, 8) | (ram, 0x989eb8, 8), (ram, 0x989eb8, 8), (ram, 0x989eb8, 8) | inferred |
| 481 | 0x642dfc | (ram, 0x989ec0, 8) = phi((ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8)) | (ram, 0x989ec0, 8) | (ram, 0x989ec0, 8), (ram, 0x989ec0, 8), (ram, 0x989ec0, 8) | inferred |
| 482 | 0x642dfc | (ram, 0x989ec8, 8) = phi((ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8)) | (ram, 0x989ec8, 8) | (ram, 0x989ec8, 8), (ram, 0x989ec8, 8), (ram, 0x989ec8, 8) | inferred |
| 483 | 0x642dfc | (ram, 0x989ed0, 8) = phi((ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8)) | (ram, 0x989ed0, 8) | (ram, 0x989ed0, 8), (ram, 0x989ed0, 8), (ram, 0x989ed0, 8) | inferred |
| 484 | 0x642dfc | (ram, 0x989ed8, 8) = phi((ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8)) | (ram, 0x989ed8, 8) | (ram, 0x989ed8, 8), (ram, 0x989ed8, 8), (ram, 0x989ed8, 8) | inferred |
| 485 | 0x642dfc | (ram, 0x989ee0, 8) = phi((ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8)) | (ram, 0x989ee0, 8) | (ram, 0x989ee0, 8), (ram, 0x989ee0, 8), (ram, 0x989ee0, 8) | inferred |
| 486 | 0x642dfc | (ram, 0x989ee8, 8) = phi((ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8)) | (ram, 0x989ee8, 8) | (ram, 0x989ee8, 8), (ram, 0x989ee8, 8), (ram, 0x989ee8, 8) | inferred |
| 487 | 0x642dfc | (ram, 0x989ef8, 8) = phi((ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8)) | (ram, 0x989ef8, 8) | (ram, 0x989ef8, 8), (ram, 0x989ef8, 8), (ram, 0x989ef8, 8) | inferred |
| 488 | 0x642dfc | (ram, 0x989f00, 8) = phi((ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8)) | (ram, 0x989f00, 8) | (ram, 0x989f00, 8), (ram, 0x989f00, 8), (ram, 0x989f00, 8) | inferred |
| 489 | 0x642dfc | (ram, 0x989f08, 8) = phi((ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8)) | (ram, 0x989f08, 8) | (ram, 0x989f08, 8), (ram, 0x989f08, 8), (ram, 0x989f08, 8) | inferred |
| 490 | 0x642dfc | (ram, 0x989f10, 8) = phi((ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8)) | (ram, 0x989f10, 8) | (ram, 0x989f10, 8), (ram, 0x989f10, 8), (ram, 0x989f10, 8) | inferred |
| 491 | 0x642dfc | (ram, 0x989f18, 8) = phi((ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8)) | (ram, 0x989f18, 8) | (ram, 0x989f18, 8), (ram, 0x989f18, 8), (ram, 0x989f18, 8) | inferred |
| 492 | 0x642dfc | (ram, 0x989f20, 8) = phi((ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8)) | (ram, 0x989f20, 8) | (ram, 0x989f20, 8), (ram, 0x989f20, 8), (ram, 0x989f20, 8) | inferred |
| 493 | 0x642dfc | (ram, 0x989f28, 8) = phi((ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8)) | (ram, 0x989f28, 8) | (ram, 0x989f28, 8), (ram, 0x989f28, 8), (ram, 0x989f28, 8) | inferred |
| 494 | 0x642e0c | (ram, 0x325fc0, 8)((register, 0x4000, 8), (unique, 0x100002d3, 8)) |  | (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x100002d3, 8) | inferred |
| 495 | 0x642e0c | (register, 0x4018, 4) = indirect((register, 0x4018, 4), (const, 0xe6, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (const, 0xe6, 4) | inferred |
| 496 | 0x642e0c | (ram, 0x989e80, 8) = indirect((ram, 0x989e80, 8), (const, 0xe6, 4)) | (ram, 0x989e80, 8) | (ram, 0x989e80, 8), (const, 0xe6, 4) | inferred |
| 497 | 0x642e0c | (ram, 0x989e88, 8) = indirect((ram, 0x989e88, 8), (const, 0xe6, 4)) | (ram, 0x989e88, 8) | (ram, 0x989e88, 8), (const, 0xe6, 4) | inferred |
| 498 | 0x642e0c | (ram, 0x989e90, 8) = indirect((ram, 0x989e90, 8), (const, 0xe6, 4)) | (ram, 0x989e90, 8) | (ram, 0x989e90, 8), (const, 0xe6, 4) | inferred |
| 499 | 0x642e0c | (ram, 0x989e98, 8) = indirect((ram, 0x989e98, 8), (const, 0xe6, 4)) | (ram, 0x989e98, 8) | (ram, 0x989e98, 8), (const, 0xe6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x642c98\n0x642ccc"]
    BB1["Block 1\n0x642cd0\n0x642ce0"]
    BB2["Block 2\n0x642ce4\n0x642ce4"]
    BB3["Block 3\n0x642cfc\n0x642d04"]
    BB4["Block 4\n0x642ce8\n0x642cf8"]
    BB5["Block 5\n0x642d08\n0x642d10"]
    BB6["Block 6\n0x642d14\n0x642d2c"]
    BB7["Block 7\n0x642d2c\n0x642d2c"]
    BB8["Block 8\n0x642d30\n0x642d30"]
    BB9["Block 9\n0x642d30\n0x642d30"]
    BB10["Block 10\n0x642d34\n0x642dac"]
    BB11["Block 11\n0x642dc4\n0x642dc4"]
    BB12["Block 12\n0x642db0\n0x642dc0"]
    BB13["Block 13\n0x642dc8\n0x642dd8"]
    BB14["Block 14\n0x642ddc\n0x642ddc"]
    BB15["Block 15\n0x642df4\n0x642df8"]
    BB16["Block 16\n0x642de0\n0x642df0"]
    BB17["Block 17\n0x642dfc\n0x642eb4"]
    BB18["Block 18\n0x642eb8\n0x642eb8"]
    BB19["Block 19\n0x642ed0\n0x642ed4"]
    BB20["Block 20\n0x642ebc\n0x642ecc"]
    BB21["Block 21\n0x642ed8\n0x642ef4"]
    BB22["Block 22\n0x642ef8\n0x642f08"]
    BB23["Block 23\n0x642f0c\n0x642f3c"]
    BB24["Block 24\n0x642f78\n0x642f88"]
    BB25["Block 25\n0x642f40\n0x642f4c"]
    BB26["Block 26\n0x642f50\n0x642f74"]
    BB27["Block 27\n0x642f8c\n0x642fa8"]
    BB28["Block 28\n0x642fac\n0x642fb8"]
    BB29["Block 29\n0x642fbc\n0x642fc4"]
    BB30["Block 30\n0x642fd4\n0x642fd4"]
    BB31["Block 31\n0x642fc8\n0x642fd0"]
    BB32["Block 32\n0x642fd8\n0x642ffc"]
    BB33["Block 33\n0x643000\n0x643008"]
    BB34["Block 34\n0x64300c\n0x643020"]
    BB35["Block 35\n0x643024\n0x643030"]
    BB36["Block 36\n0x643034\n0x64303c"]
    BB37["Block 37\n0x643040\n0x643054"]
    BB38["Block 38\n0x643058\n0x643064"]
    BB39["Block 39\n0x643068\n0x643070"]
    BB40["Block 40\n0x643074\n0x643088"]
    BB41["Block 41\n0x64308c\n0x643098"]
    BB42["Block 42\n0x64309c\n0x6430a4"]
    BB43["Block 43\n0x6430a8\n0x6430bc"]
    BB44["Block 44\n0x6430c0\n0x6430cc"]
    BB45["Block 45\n0x6430d0\n0x6430d8"]
    BB46["Block 46\n0x6430dc\n0x643108"]
    BB47["Block 47\n0x64310c\n0x643124"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x642c98 | 0x642ccc | 0 | 1 |
| 1 | 0x642cd0 | 0x642ce0 | 2 | 2 |
| 2 | 0x642ce4 | 0x642ce4 | 1 | 2 |
| 3 | 0x642cfc | 0x642d04 | 1 | 1 |
| 4 | 0x642ce8 | 0x642cf8 | 1 | 1 |
| 5 | 0x642d08 | 0x642d10 | 3 | 2 |
| 6 | 0x642d14 | 0x642d2c | 1 | 2 |
| 7 | 0x642d2c | 0x642d2c | 1 | 1 |
| 8 | 0x642d30 | 0x642d30 | 2 | 2 |
| 9 | 0x642d30 | 0x642d30 | 1 | 1 |
| 10 | 0x642d34 | 0x642dac | 2 | 2 |
| 11 | 0x642dc4 | 0x642dc4 | 1 | 1 |
| 12 | 0x642db0 | 0x642dc0 | 1 | 1 |
| 13 | 0x642dc8 | 0x642dd8 | 2 | 2 |
| 14 | 0x642ddc | 0x642ddc | 1 | 2 |
| 15 | 0x642df4 | 0x642df8 | 1 | 1 |
| 16 | 0x642de0 | 0x642df0 | 1 | 1 |
| 17 | 0x642dfc | 0x642eb4 | 3 | 2 |
| 18 | 0x642eb8 | 0x642eb8 | 1 | 2 |
| 19 | 0x642ed0 | 0x642ed4 | 1 | 1 |
| 20 | 0x642ebc | 0x642ecc | 1 | 1 |
| 21 | 0x642ed8 | 0x642ef4 | 3 | 2 |
| 22 | 0x642ef8 | 0x642f08 | 1 | 1 |
| 23 | 0x642f0c | 0x642f3c | 2 | 2 |
| 24 | 0x642f78 | 0x642f88 | 1 | 1 |
| 25 | 0x642f40 | 0x642f4c | 1 | 2 |
| 26 | 0x642f50 | 0x642f74 | 1 | 1 |
| 27 | 0x642f8c | 0x642fa8 | 3 | 2 |
| 28 | 0x642fac | 0x642fb8 | 1 | 1 |
| 29 | 0x642fbc | 0x642fc4 | 2 | 2 |
| 30 | 0x642fd4 | 0x642fd4 | 1 | 1 |
| 31 | 0x642fc8 | 0x642fd0 | 1 | 1 |
| 32 | 0x642fd8 | 0x642ffc | 2 | 2 |
| 33 | 0x643000 | 0x643008 | 1 | 2 |
| 34 | 0x64300c | 0x643020 | 1 | 1 |
| 35 | 0x643024 | 0x643030 | 3 | 2 |
| 36 | 0x643034 | 0x64303c | 1 | 2 |
| 37 | 0x643040 | 0x643054 | 1 | 1 |
| 38 | 0x643058 | 0x643064 | 3 | 2 |
| 39 | 0x643068 | 0x643070 | 1 | 2 |
| 40 | 0x643074 | 0x643088 | 1 | 1 |
| 41 | 0x64308c | 0x643098 | 3 | 2 |
| 42 | 0x64309c | 0x6430a4 | 1 | 2 |
| 43 | 0x6430a8 | 0x6430bc | 1 | 1 |
| 44 | 0x6430c0 | 0x6430cc | 3 | 2 |
| 45 | 0x6430d0 | 0x6430d8 | 1 | 2 |
| 46 | 0x6430dc | 0x643108 | 1 | 0 |
| 47 | 0x64310c | 0x643124 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x642c98\n0x642ccf"]
    BB1["Block 1\n0x642cd0\n0x642ce3"]
    BB2["Block 2\n0x642ce4\n0x642ce7"]
    BB3["Block 3\n0x642ce8\n0x642cfb"]
    BB4["Block 4\n0x642cfc\n0x642d07"]
    BB5["Block 5\n0x642d08\n0x642d13"]
    BB6["Block 6\n0x642d14\n0x642daf"]
    BB7["Block 7\n0x642db0\n0x642dc3"]
    BB8["Block 8\n0x642dc4\n0x642dc7"]
    BB9["Block 9\n0x642dc8\n0x642ddb"]
    BB10["Block 10\n0x642ddc\n0x642ddf"]
    BB11["Block 11\n0x642de0\n0x642df3"]
    BB12["Block 12\n0x642df4\n0x642dfb"]
    BB13["Block 13\n0x642dfc\n0x642eb7"]
    BB14["Block 14\n0x642eb8\n0x642ebb"]
    BB15["Block 15\n0x642ebc\n0x642ecf"]
    BB16["Block 16\n0x642ed0\n0x642ed7"]
    BB17["Block 17\n0x642ed8\n0x642ef7"]
    BB18["Block 18\n0x642ef8\n0x642f0b"]
    BB19["Block 19\n0x642f0c\n0x642f3f"]
    BB20["Block 20\n0x642f40\n0x642f4f"]
    BB21["Block 21\n0x642f50\n0x642f77"]
    BB22["Block 22\n0x642f78\n0x642f8b"]
    BB23["Block 23\n0x642f8c\n0x642fab"]
    BB24["Block 24\n0x642fac\n0x642fbb"]
    BB25["Block 25\n0x642fbc\n0x642fc7"]
    BB26["Block 26\n0x642fc8\n0x642fd3"]
    BB27["Block 27\n0x642fd4\n0x642fd7"]
    BB28["Block 28\n0x642fd8\n0x642fff"]
    BB29["Block 29\n0x643000\n0x64300b"]
    BB30["Block 30\n0x64300c\n0x643023"]
    BB31["Block 31\n0x643024\n0x643033"]
    BB32["Block 32\n0x643034\n0x64303f"]
    BB33["Block 33\n0x643040\n0x643057"]
    BB34["Block 34\n0x643058\n0x643067"]
    BB35["Block 35\n0x643068\n0x643073"]
    BB36["Block 36\n0x643074\n0x64308b"]
    BB37["Block 37\n0x64308c\n0x64309b"]
    BB38["Block 38\n0x64309c\n0x6430a7"]
    BB39["Block 39\n0x6430a8\n0x6430bf"]
    BB40["Block 40\n0x6430c0\n0x6430cf"]
    BB41["Block 41\n0x6430d0\n0x6430db"]
    BB42["Block 42\n0x6430dc\n0x64310b"]
    BB43["Block 43\n0x64310c\n0x643127"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x642c98 | 0x642ccf | 14 |
| 1 | 0x642cd0 | 0x642ce3 | 5 |
| 2 | 0x642ce4 | 0x642ce7 | 1 |
| 3 | 0x642ce8 | 0x642cfb | 5 |
| 4 | 0x642cfc | 0x642d07 | 3 |
| 5 | 0x642d08 | 0x642d13 | 3 |
| 6 | 0x642d14 | 0x642daf | 39 |
| 7 | 0x642db0 | 0x642dc3 | 5 |
| 8 | 0x642dc4 | 0x642dc7 | 1 |
| 9 | 0x642dc8 | 0x642ddb | 5 |
| 10 | 0x642ddc | 0x642ddf | 1 |
| 11 | 0x642de0 | 0x642df3 | 5 |
| 12 | 0x642df4 | 0x642dfb | 2 |
| 13 | 0x642dfc | 0x642eb7 | 47 |
| 14 | 0x642eb8 | 0x642ebb | 1 |
| 15 | 0x642ebc | 0x642ecf | 5 |
| 16 | 0x642ed0 | 0x642ed7 | 2 |
| 17 | 0x642ed8 | 0x642ef7 | 8 |
| 18 | 0x642ef8 | 0x642f0b | 5 |
| 19 | 0x642f0c | 0x642f3f | 13 |
| 20 | 0x642f40 | 0x642f4f | 4 |
| 21 | 0x642f50 | 0x642f77 | 10 |
| 22 | 0x642f78 | 0x642f8b | 5 |
| 23 | 0x642f8c | 0x642fab | 8 |
| 24 | 0x642fac | 0x642fbb | 4 |
| 25 | 0x642fbc | 0x642fc7 | 3 |
| 26 | 0x642fc8 | 0x642fd3 | 3 |
| 27 | 0x642fd4 | 0x642fd7 | 1 |
| 28 | 0x642fd8 | 0x642fff | 10 |
| 29 | 0x643000 | 0x64300b | 3 |
| 30 | 0x64300c | 0x643023 | 6 |
| 31 | 0x643024 | 0x643033 | 4 |
| 32 | 0x643034 | 0x64303f | 3 |
| 33 | 0x643040 | 0x643057 | 6 |
| 34 | 0x643058 | 0x643067 | 4 |
| 35 | 0x643068 | 0x643073 | 3 |
| 36 | 0x643074 | 0x64308b | 6 |
| 37 | 0x64308c | 0x64309b | 4 |
| 38 | 0x64309c | 0x6430a7 | 3 |
| 39 | 0x6430a8 | 0x6430bf | 6 |
| 40 | 0x6430c0 | 0x6430cf | 4 |
| 41 | 0x6430d0 | 0x6430db | 3 |
| 42 | 0x6430dc | 0x64310b | 12 |
| 43 | 0x64310c | 0x643127 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 23 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTextureKeys | uint32 * |
| parameter | pTargetTxd | RwTexDictionary * |
| parameter | fatness | float |
| parameter | normal | float |
| parameter | strength | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6437b8, 8) |
| call_arg | callee: (ram, 0x646198, 8) |
| call_arg | callee: (ram, 0x643950, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x6437b8, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x6437b8, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x6437b8, 8) |
| call_arg | callee: (ram, 0x643950, 8) |
| call_arg | callee: (ram, 0x6439fc, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x643bf0, 8) |
| call_arg | callee: (ram, 0x6437b8, 8) |
| call_arg | callee: (ram, 0x646198, 8) |
| call_arg | callee: (ram, 0x643950, 8) |
| call_arg | callee: (ram, 0x325fc0, 8) |
| call_arg | callee: (ram, 0x32bee0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x6437b8, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x6437b8, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x6437b8, 8) |
| call_arg | callee: (ram, 0x643950, 8) |
| call_arg | callee: (ram, 0x643bf0, 8) |
| call_arg | callee: (ram, 0x6437b8, 8) |
| call_arg | callee: (ram, 0x646198, 8) |
| call_arg | callee: (ram, 0x643950, 8) |
| call_arg | callee: (ram, 0x325fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    ConstructTextures["ConstructTextures"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> ConstructTextures
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    PlaceTextureOnTopOfTexture_callee["PlaceTextureOnTopOfTexture"]
    ConstructTextures -->|"call"| PlaceTextureOnTopOfTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ConstructTextures -->|"call"| GetUppercaseKey_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ConstructTextures -->|"call"| GetUppercaseKey_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ConstructTextures -->|"call"| GetUppercaseKey_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    BlendTextures_callee["BlendTextures"]
    ConstructTextures -->|"call"| BlendTextures_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    ConstructTextures -->|"call"| RwTextureDestroy_callee
    BlendTextures_callee["BlendTextures"]
    ConstructTextures -->|"call"| BlendTextures_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    PlaceTextureOnTopOfTexture_callee["PlaceTextureOnTopOfTexture"]
    ConstructTextures -->|"call"| PlaceTextureOnTopOfTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    RwTextureSetName_callee["RwTextureSetName"]
    ConstructTextures -->|"call"| RwTextureSetName_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    ConstructTextures -->|"call"| RwTexDictionaryAddTexture_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ConstructTextures -->|"call"| GetUppercaseKey_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ConstructTextures -->|"call"| GetUppercaseKey_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ConstructTextures -->|"call"| GetUppercaseKey_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    BlendTextures_callee["BlendTextures"]
    ConstructTextures -->|"call"| BlendTextures_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    PlaceTextureOnTopOfTexture_callee["PlaceTextureOnTopOfTexture"]
    ConstructTextures -->|"call"| PlaceTextureOnTopOfTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    RwTextureSetName_callee["RwTextureSetName"]
    ConstructTextures -->|"call"| RwTextureSetName_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    ConstructTextures -->|"call"| RwTexDictionaryAddTexture_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ConstructTextures -->|"call"| GetUppercaseKey_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    BlendTextures_callee["BlendTextures"]
    ConstructTextures -->|"call"| BlendTextures_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    RwTextureSetName_callee["RwTextureSetName"]
    ConstructTextures -->|"call"| RwTextureSetName_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    ConstructTextures -->|"call"| RwTexDictionaryAddTexture_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ConstructTextures -->|"call"| GetUppercaseKey_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    RwTextureSetName_callee["RwTextureSetName"]
    ConstructTextures -->|"call"| RwTextureSetName_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    ConstructTextures -->|"call"| RwTexDictionaryAddTexture_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    RwTextureSetName_callee["RwTextureSetName"]
    ConstructTextures -->|"call"| RwTextureSetName_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    ConstructTextures -->|"call"| RwTexDictionaryAddTexture_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    RwTextureSetName_callee["RwTextureSetName"]
    ConstructTextures -->|"call"| RwTextureSetName_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    ConstructTextures -->|"call"| RwTexDictionaryAddTexture_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    RwTextureSetName_callee["RwTextureSetName"]
    ConstructTextures -->|"call"| RwTextureSetName_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    ConstructTextures -->|"call"| RwTexDictionaryAddTexture_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    RwTextureSetName_callee["RwTextureSetName"]
    ConstructTextures -->|"call"| RwTextureSetName_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    ConstructTextures -->|"call"| RwTexDictionaryAddTexture_callee
    GetClothesTexture_callee["GetClothesTexture"]
    ConstructTextures -->|"call"| GetClothesTexture_callee
    CopyTexture_callee["CopyTexture"]
    ConstructTextures -->|"call"| CopyTexture_callee
    RwTextureSetName_callee["RwTextureSetName"]
    ConstructTextures -->|"call"| RwTextureSetName_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    ConstructTextures -->|"call"| RwTexDictionaryAddTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642cd8` | No | No |  |
| `PlaceTextureOnTopOfTexture` | `CClothesBuilder` | `0x646198` | `0x642cf4` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x642d00` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x642d34` | No | Yes | GetUppercaseKey |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642d44` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x642d54` | No | Yes | GetUppercaseKey |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642d64` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x642d74` | No | Yes | GetUppercaseKey |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642d84` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x642d90` | No | No |  |
| `BlendTextures` | `CClothesBuilder` | `0x6439fc` | `0x642db4` | No | No |  |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x642dbc` | No | Yes | RwTextureDestroy |
| `BlendTextures` | `CClothesBuilder` | `0x643bf0` | `0x642dc4` | No | No |  |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642dd0` | No | No |  |
| `PlaceTextureOnTopOfTexture` | `CClothesBuilder` | `0x646198` | `0x642dec` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x642df8` | No | No |  |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x642e0c` | No | Yes | RwTextureSetName |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x642e18` | No | Yes | RwTexDictionaryAddTexture |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x642e28` | No | Yes | GetUppercaseKey |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642e38` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x642e48` | No | Yes | GetUppercaseKey |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642e58` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x642e68` | No | Yes | GetUppercaseKey |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642e78` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x642e84` | No | No |  |
| `BlendTextures` | `CClothesBuilder` | `0x643bf0` | `0x642ea0` | No | No |  |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642eac` | No | No |  |
| `PlaceTextureOnTopOfTexture` | `CClothesBuilder` | `0x646198` | `0x642ec8` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x642ed4` | No | No |  |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x642ee0` | No | Yes | RwTextureSetName |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x642eec` | No | Yes | RwTexDictionaryAddTexture |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x642f04` | No | Yes | GetUppercaseKey |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642f1c` | No | No |  |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642f34` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x642f44` | No | No |  |
| `BlendTextures` | `CClothesBuilder` | `0x643d70` | `0x642f70` | No | No |  |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642f80` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x642f84` | No | No |  |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x642f94` | No | Yes | RwTextureSetName |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x642fa0` | No | Yes | RwTexDictionaryAddTexture |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x642fb8` | No | Yes | GetUppercaseKey |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642fc0` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x642fc8` | No | No |  |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x642fe0` | No | Yes | RwTextureSetName |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x642fec` | No | Yes | RwTexDictionaryAddTexture |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x642ff8` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x643000` | No | No |  |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x643014` | No | Yes | RwTextureSetName |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x643020` | No | Yes | RwTexDictionaryAddTexture |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x64302c` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x643034` | No | No |  |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x643048` | No | Yes | RwTextureSetName |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x643054` | No | Yes | RwTexDictionaryAddTexture |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x643060` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x643068` | No | No |  |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x64307c` | No | Yes | RwTextureSetName |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x643088` | No | Yes | RwTexDictionaryAddTexture |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x643094` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x64309c` | No | No |  |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x6430b0` | No | Yes | RwTextureSetName |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x6430bc` | No | Yes | RwTexDictionaryAddTexture |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` | `0x6430c8` | No | No |  |
| `CopyTexture` | `CClothesBuilder` | `0x643950` | `0x6430d0` | No | No |  |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x6430e4` | No | Yes | RwTextureSetName |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x643108` | No | Yes | RwTexDictionaryAddTexture |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x989e80` | 00854eac | utf-8 | 7 |
| `0x989e88` | 00854eb9 | utf-8 | 8 |
| `0x989e90` | 00854ec5 | utf-8 | 9 |
| `0x989e98` | 00854ed1 | utf-8 | 10 |
| `0x989ea0` | 00854eb3 | utf-8 | 11 |
| `0x989ea8` | 00854edd | utf-8 | 12 |
| `0x989eb0` | 00854ee7 | utf-8 | 13 |
| `0x989eb8` | 00854ec0 | utf-8 | 14 |
| `0x989ec0` | 00854ef4 | utf-8 | 15 |
| `0x989ec8` | 00854efd | utf-8 | 16 |
| `0x989ed0` | 00854ecc | utf-8 | 17 |
| `0x989ed8` | 00854f09 | utf-8 | 18 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b050` | — | — | INDIRECTION | No | Yes |
| `0x8dad30` | — | — | DATA | No | Yes |
| `0x642978` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CClothesBuilder::ConstructTextures | CClothesBuilder | WRITE | Yes | Yes |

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

