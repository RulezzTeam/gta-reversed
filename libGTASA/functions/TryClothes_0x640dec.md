# Function: `TryClothes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640dec` |
| **Signature** | `void TryClothes(char * pTex, char * pModel, char * pSection)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x640dec` .. `0x641117` |

## Function Metadata

**Comment:**

clothes.cpp:148
DWARF DIE: bc33b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640dec
 * Signature: void TryClothes(char * pTex, char * pModel, char * pSection)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: RebuildPlayer @ 0x640cdc | CClothes
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clothes.cpp:148
   DWARF DIE: bc33b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TryClothes(char *pTex,char *pModel,char *pSection)

{
  char *pString;
  char *pString_00;
  int iVar1;
  uint32 uVar2;
  uint32 uVar3;
  CPlayerPedData *pCVar4;
  CPedClothesDesc *pCVar5;
  
                    /* Unresolved local var: CPlayerPedData * pData@[???] */
  pCVar4 = ((CWorld::Players[0].pPed)->super_CPed).m_pPlayerData;
  iVar1 = strcmp(pTex,"-");
  pString = (char *)0x0;
  if (iVar1 != 0) {
    pString = pTex;
  }
  iVar1 = strcmp(pModel,"-");
  pString_00 = (char *)0x0;
  if (iVar1 != 0) {
    pString_00 = pModel;
  }
  iVar1 = strcmp(pSection,"torso");
  if (iVar1 == 0) {
    pCVar5 = pCVar4->m_pClothes;
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, char * pTex,
                       char * pModel, int32 texType)
                       Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???] */
    if (pString == (char *)0x0) {
      uVar2 = 0;
      if (pString_00 == (char *)0x0) goto LAB_00640e8c;
LAB_00640e78:
      uVar3 = CKeyGen::GetUppercaseKey(pString_00);
    }
    else {
      uVar2 = CKeyGen::GetUppercaseKey(pString);
      if (pString_00 != (char *)0x0) goto LAB_00640e78;
LAB_00640e8c:
      uVar3 = 0;
    }
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???] */
    pCVar5->texturesKeyArray[0] = uVar2;
    pCVar5->modelsKeyArray[0] = uVar3;
  }
  iVar1 = strcmp(pSection,"legs");
  if (iVar1 == 0) {
    pCVar5 = pCVar4->m_pClothes;
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, char * pTex,
                       char * pModel, int32 texType)
                       Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???] */
    if (pString == (char *)0x0) {
      uVar2 = 0;
      if (pString_00 == (char *)0x0) goto LAB_00640ed8;
LAB_00640ec4:
      uVar3 = CKeyGen::GetUppercaseKey(pString_00);
    }
    else {
      uVar2 = CKeyGen::GetUppercaseKey(pString);
      if (pString_00 != (char *)0x0) goto LAB_00640ec4;
LAB_00640ed8:
      uVar3 = 0;
    }
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???] */
    pCVar5->texturesKeyArray[2] = uVar2;
    pCVar5->modelsKeyArray[3] = uVar3;
  }
  iVar1 = strcmp(pSection,"feet");
  if (iVar1 == 0) {
    pCVar5 = pCVar4->m_pClothes;
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, char * pTex,
                       char * pModel, int32 texType)
                       Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???] */
    if (pString == (char *)0x0) {
      uVar2 = 0;
      if (pString_00 == (char *)0x0) goto LAB_00640f24;
LAB_00640f10:
      uVar3 = CKeyGen::GetUppercaseKey(pString_00);
    }
    else {
      uVar2 = CKeyGen::GetUppercaseKey(pString);
      if (pString_00 != (char *)0x0) goto LAB_00640f10;
LAB_00640f24:
      uVar3 = 0;
    }
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???] */
    pCVar5->texturesKeyArray[3] = uVar2;
    pCVar5->modelsKeyArray[4] = uVar3;
  }
  iVar1 = strcmp(pSection,"head");
  if (iVar1 == 0) {
    pCVar5 = pCVar4->m_pClothes;
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, char * pTex,
                       char * pModel, int32 texType)
                       Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???] */
    if (pString == (char *)0x0) {
      uVar2 = 0;
      if (pString_00 == (char *)0x0) goto LAB_00640f70;
LAB_00640f5c:
      uVar3 = CKeyGen::GetUppercaseKey(pString_00);
    }
    else {
      uVar2 = CKeyGen::GetUppercaseKey(pString);
      if (pString_00 != (char *)0x0) goto LAB_00640f5c;
LAB_00640f70:
      uVar3 = 0;
    }
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???] */
    pCVar5->texturesKeyArray[1] = uVar2;
    pCVar5->modelsKeyArray[1] = uVar3;
  }
  iVar1 = strcmp(pSection,"necklace");
  if (iVar1 == 0) {
    pCVar5 = pCVar4->m_pClothes;
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, char * pTex,
                       char * pModel, int32 texType)
                       Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???] */
    if (pString == (char *)0x0) {
      uVar2 = 0;
      if (pString_00 == (char *)0x0) goto LAB_00640fbc;
LAB_00640fa8:
      uVar3 = CKeyGen::GetUppercaseKey(pString_00);
    }
    else {
      uVar2 = CKeyGen::GetUppercaseKey(pString);
      if (pString_00 != (char *)0x0) goto LAB_00640fa8;
LAB_00640fbc:
      uVar3 = 0;
    }
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???] */
    pCVar5->texturesKeyArray[0xd] = uVar2;
    pCVar5->modelsKeyArray[5] = uVar3;
  }
  iVar1 = strcmp(pSection,"watch");
  if (iVar1 == 0) {
    pCVar5 = pCVar4->m_pClothes;
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, char * pTex,
                       char * pModel, int32 texType)
                       Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???] */
    if (pString == (char *)0x0) {
      uVar2 = 0;
      if (pString_00 == (char *)0x0) goto LAB_00641008;
LAB_00640ff4:
      uVar3 = CKeyGen::GetUppercaseKey(pString_00);
    }
    else {
      uVar2 = CKeyGen::GetUppercaseKey(pString);
      if (pString_00 != (char *)0x0) goto LAB_00640ff4;
LAB_00641008:
      uVar3 = 0;
    }
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???] */
    pCVar5->texturesKeyArray[0xe] = uVar2;
    pCVar5->modelsKeyArray[6] = uVar3;
  }
  iVar1 = strcmp(pSection,"glasses");
  if (iVar1 == 0) {
    pCVar5 = pCVar4->m_pClothes;
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, char * pTex,
                       char * pModel, int32 texType)
                       Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???] */
    if (pString == (char *)0x0) {
      uVar2 = 0;
      if (pString_00 == (char *)0x0) goto LAB_00641054;
LAB_00641040:
      uVar3 = CKeyGen::GetUppercaseKey(pString_00);
    }
    else {
      uVar2 = CKeyGen::GetUppercaseKey(pString);
      if (pString_00 != (char *)0x0) goto LAB_00641040;
LAB_00641054:
      uVar3 = 0;
    }
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???] */
    pCVar5->texturesKeyArray[0xf] = uVar2;
    pCVar5->modelsKeyArray[7] = uVar3;
  }
  iVar1 = strcmp(pSection,"hat");
  if (iVar1 == 0) {
    pCVar5 = pCVar4->m_pClothes;
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, char * pTex,
                       char * pModel, int32 texType)
                       Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???] */
    if (pString == (char *)0x0) {
      uVar2 = 0;
      if (pString_00 == (char *)0x0) goto LAB_006410a0;
LAB_0064108c:
      uVar3 = CKeyGen::GetUppercaseKey(pString_00);
    }
    else {
      uVar2 = CKeyGen::GetUppercaseKey(pString);
      if (pString_00 != (char *)0x0) goto LAB_0064108c;
LAB_006410a0:
      uVar3 = 0;
    }
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???] */
    pCVar5->texturesKeyArray[0x10] = uVar2;
    pCVar5->modelsKeyArray[8] = uVar3;
  }
  iVar1 = strcmp(pSection,"extra1");
  if (iVar1 != 0) goto LAB_006410f8;
  pCVar5 = pCVar4->m_pClothes;
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, char * pTex,
                       char * pModel, int32 texType)
                       Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???] */
  if (pString == (char *)0x0) {
    uVar2 = 0;
    if (pString_00 == (char *)0x0) goto LAB_006410ec;
LAB_006410d8:
    uVar3 = CKeyGen::GetUppercaseKey(pString_00);
  }
  else {
    uVar2 = CKeyGen::GetUppercaseKey(pString);
    if (pString_00 != (char *)0x0) goto LAB_006410d8;
LAB_006410ec:
    uVar3 = 0;
  }
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???] */
  pCVar5->texturesKeyArray[0x11] = uVar2;
  pCVar5->modelsKeyArray[9] = uVar3;
LAB_006410f8:
  CClothes::RebuildPlayer(CWorld::Players[0].pPed,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640e28` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x640e28` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x640e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x640e2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000132, 8)` | Direct function call |
| 4 | `0x640e2c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x640e2c` | **COPY** | `(unique, 0x10000132, 8)` | `(const, 0x8340e3, 8)` | Direct copy/assignment of a value |
| 6 | `0x640e30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x640e3c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x640e3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x640e3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000392, 8), (unique, 0x1000039a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x640e3c` | **COPY** | `(unique, 0x10000392, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 11 | `0x640e3c` | **COPY** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x640e40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000013a, 8)` | Direct function call |
| 13 | `0x640e40` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x640e40` | **COPY** | `(unique, 0x1000013a, 8)` | `(const, 0x8340e3, 8)` | Direct copy/assignment of a value |
| 15 | `0x640e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x640e54` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x640e54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x640e54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000382, 8), (unique, 0x1000038a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x640e54` | **COPY** | `(unique, 0x10000382, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 20 | `0x640e54` | **COPY** | `(unique, 0x1000038a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 21 | `0x640e58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x10000162, 8)` | Direct function call |
| 22 | `0x640e58` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x640e58` | **COPY** | `(unique, 0x10000162, 8)` | `(const, 0x854eb3, 8)` | Direct copy/assignment of a value |
| 24 | `0x640e5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x640e5c` | **CBRANCH** | `` | `(ram, 0x640e98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x640e60` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x640e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x640e64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x640e64` | **CBRANCH** | `` | `(ram, 0x640e84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x640e6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 31 | `0x640e6c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x640e74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x640e74` | **CBRANCH** | `` | `(ram, 0x640e8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x640e78` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x640e78` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x640e7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 37 | `0x640e7c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x640e80` | **BRANCH** | `` | `(ram, 0x640e90, 1)` | Unconditional jump to target address |
| 39 | `0x640e84` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x640e88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x640e88` | **CBRANCH** | `` | `(ram, 0x640e78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x640e8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x640e8c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x640e8c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x640e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 46 | `0x640e90` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x640e90` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x640e90` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x640e90` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x640e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x640e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (register, 0x4000, 4)` | Store value to memory address |
| 52 | `0x640e94` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x640e94` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x640e98` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x640ea4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1000016a, 8)` | Direct function call |
| 56 | `0x640ea4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x640ea4` | **COPY** | `(unique, 0x1000016a, 8)` | `(const, 0x854ec0, 8)` | Direct copy/assignment of a value |
| 58 | `0x640ea8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x640ea8` | **CBRANCH** | `` | `(ram, 0x640ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x640eac` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x640eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x640eb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x640eb0` | **CBRANCH** | `` | `(ram, 0x640ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x640eb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 65 | `0x640eb8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x640ec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x640ec0` | **CBRANCH** | `` | `(ram, 0x640ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x640ec4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x640ec4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x640ec8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 71 | `0x640ec8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x640ecc` | **BRANCH** | `` | `(ram, 0x640edc, 1)` | Unconditional jump to target address |
| 73 | `0x640ed0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x640ed4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x640ed4` | **CBRANCH** | `` | `(ram, 0x640ec4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x640ed8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x640ed8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x640ed8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x640edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 80 | `0x640edc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x640edc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x640edc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x640edc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x640edc` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x640edc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x640ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 87 | `0x640ee0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x640ee0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x640ee0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x640ee4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x640ef0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1000017a, 8)` | Direct function call |
| 92 | `0x640ef0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x640ef0` | **COPY** | `(unique, 0x1000017a, 8)` | `(const, 0x854ed8, 8)` | Direct copy/assignment of a value |
| 94 | `0x640ef4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x640ef4` | **CBRANCH** | `` | `(ram, 0x640f30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x640ef8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x640ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x640efc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x640efc` | **CBRANCH** | `` | `(ram, 0x640f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x640f04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 101 | `0x640f04` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x640f0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x640f0c` | **CBRANCH** | `` | `(ram, 0x640f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x640f10` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x640f10` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x640f14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 107 | `0x640f14` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x640f18` | **BRANCH** | `` | `(ram, 0x640f28, 1)` | Unconditional jump to target address |
| 109 | `0x640f1c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x640f20` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x640f20` | **CBRANCH** | `` | `(ram, 0x640f10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x640f24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x640f24` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x640f24` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x640f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 116 | `0x640f28` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x640f28` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x640f28` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x640f28` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x640f28` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x640f28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x640f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 123 | `0x640f2c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x640f2c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x640f2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x640f30` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x640f3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x10000142, 8)` | Direct function call |
| 128 | `0x640f3c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x640f3c` | **COPY** | `(unique, 0x10000142, 8)` | `(const, 0x845868, 8)` | Direct copy/assignment of a value |
| 130 | `0x640f40` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 131 | `0x640f40` | **CBRANCH** | `` | `(ram, 0x640f7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 132 | `0x640f44` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x640f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x640f48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x640f48` | **CBRANCH** | `` | `(ram, 0x640f68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x640f50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 137 | `0x640f50` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x640f58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x640f58` | **CBRANCH** | `` | `(ram, 0x640f70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x640f5c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x640f5c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x640f60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 143 | `0x640f60` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x640f64` | **BRANCH** | `` | `(ram, 0x640f74, 1)` | Unconditional jump to target address |
| 145 | `0x640f68` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x640f6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 147 | `0x640f6c` | **CBRANCH** | `` | `(ram, 0x640f5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x640f70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x640f70` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x640f70` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x640f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 152 | `0x640f74` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x640f74` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x640f74` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x640f74` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x640f74` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x640f74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000212, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x640f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 159 | `0x640f78` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x640f78` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x640f78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000222, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x640f7c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x640f88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x10000152, 8)` | Direct function call |
| 164 | `0x640f88` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x640f88` | **COPY** | `(unique, 0x10000152, 8)` | `(const, 0x854e12, 8)` | Direct copy/assignment of a value |
| 166 | `0x640f8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x640f8c` | **CBRANCH** | `` | `(ram, 0x640fc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x640f90` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x640f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x640f94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 171 | `0x640f94` | **CBRANCH** | `` | `(ram, 0x640fb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x640f9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 173 | `0x640f9c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x640fa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x640fa4` | **CBRANCH** | `` | `(ram, 0x640fbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x640fa8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x640fa8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x640fac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 179 | `0x640fac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x640fb0` | **BRANCH** | `` | `(ram, 0x640fc0, 1)` | Unconditional jump to target address |
| 181 | `0x640fb4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x640fb8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 183 | `0x640fb8` | **CBRANCH** | `` | `(ram, 0x640fa8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x640fbc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 185 | `0x640fbc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x640fbc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x640fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 188 | `0x640fc0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x640fc0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x640fc0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x640fc0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x640fc0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x640fc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000023a, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x640fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 195 | `0x640fc4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x640fc4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x640fc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x640fc8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x640fd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x10000182, 8)` | Direct function call |
| 200 | `0x640fd4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x640fd4` | **COPY** | `(unique, 0x10000182, 8)` | `(const, 0x855972, 8)` | Direct copy/assignment of a value |
| 202 | `0x640fd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x640fd8` | **CBRANCH** | `` | `(ram, 0x641014, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 204 | `0x640fdc` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x640fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x640fe0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 207 | `0x640fe0` | **CBRANCH** | `` | `(ram, 0x641000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 208 | `0x640fe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 209 | `0x640fe8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x640ff0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x640ff0` | **CBRANCH** | `` | `(ram, 0x641008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x640ff4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x640ff4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x640ff8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 215 | `0x640ff8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x640ffc` | **BRANCH** | `` | `(ram, 0x64100c, 1)` | Unconditional jump to target address |
| 217 | `0x641000` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x641004` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 219 | `0x641004` | **CBRANCH** | `` | `(ram, 0x640ff4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x641008` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x641008` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x641008` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x64100c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 224 | `0x64100c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x64100c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x64100c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x64100c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x64100c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x64100c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x641010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 231 | `0x641010` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x641010` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x641010` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000272, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x641014` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x641020` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1000015a, 8)` | Direct function call |
| 236 | `0x641020` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x641020` | **COPY** | `(unique, 0x1000015a, 8)` | `(const, 0x854e1b, 8)` | Direct copy/assignment of a value |
| 238 | `0x641024` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 239 | `0x641024` | **CBRANCH** | `` | `(ram, 0x641060, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 240 | `0x641028` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x641028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x64102c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 243 | `0x64102c` | **CBRANCH** | `` | `(ram, 0x64104c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 244 | `0x641034` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 245 | `0x641034` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x64103c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x64103c` | **CBRANCH** | `` | `(ram, 0x641054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x641040` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x641040` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x641044` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 251 | `0x641044` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x641048` | **BRANCH** | `` | `(ram, 0x641058, 1)` | Unconditional jump to target address |
| 253 | `0x64104c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x641050` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 255 | `0x641050` | **CBRANCH** | `` | `(ram, 0x641040, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 256 | `0x641054` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 257 | `0x641054` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x641054` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x641058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 260 | `0x641058` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x641058` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x641058` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x641058` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x641058` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x641058` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x64105c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 267 | `0x64105c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x64105c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x64105c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000029a, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x641060` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x64106c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1000018a, 8)` | Direct function call |
| 272 | `0x64106c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x64106c` | **COPY** | `(unique, 0x1000018a, 8)` | `(const, 0x85f17f, 8)` | Direct copy/assignment of a value |
| 274 | `0x641070` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 275 | `0x641070` | **CBRANCH** | `` | `(ram, 0x6410ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 276 | `0x641074` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x641074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x641078` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x641078` | **CBRANCH** | `` | `(ram, 0x641098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x641080` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 281 | `0x641080` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x641088` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x641088` | **CBRANCH** | `` | `(ram, 0x6410a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 284 | `0x64108c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x64108c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x641090` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 287 | `0x641090` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x641094` | **BRANCH** | `` | `(ram, 0x6410a4, 1)` | Unconditional jump to target address |
| 289 | `0x641098` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 290 | `0x64109c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 291 | `0x64109c` | **CBRANCH** | `` | `(ram, 0x64108c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6410a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 293 | `0x6410a0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6410a0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6410a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 296 | `0x6410a4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6410a4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6410a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6410a4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6410a4` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6410a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002b2, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6410a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 303 | `0x6410a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6410a8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6410a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x6410ac` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6410b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1000014a, 8)` | Direct function call |
| 308 | `0x6410b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6410b8` | **COPY** | `(unique, 0x1000014a, 8)` | `(const, 0x845b39, 8)` | Direct copy/assignment of a value |
| 310 | `0x6410bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 311 | `0x6410bc` | **CBRANCH** | `` | `(ram, 0x6410f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 312 | `0x6410c0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x6410c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6410c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 315 | `0x6410c4` | **CBRANCH** | `` | `(ram, 0x6410e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 316 | `0x6410cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 317 | `0x6410cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6410d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 319 | `0x6410d4` | **CBRANCH** | `` | `(ram, 0x6410ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 320 | `0x6410d8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6410d8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6410dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 323 | `0x6410dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6410e0` | **BRANCH** | `` | `(ram, 0x6410f0, 1)` | Unconditional jump to target address |
| 325 | `0x6410e4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 326 | `0x6410e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 327 | `0x6410e8` | **CBRANCH** | `` | `(ram, 0x6410d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 328 | `0x6410ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 329 | `0x6410ec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6410ec` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6410f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 332 | `0x6410f0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6410f0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6410f0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6410f0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6410f0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6410f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x6410f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 339 | `0x6410f4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6410f4` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6410f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002ea, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x6410f8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x641114` | **CALL** | `` | `(ram, 0x640cdc, 8), (ram, 0xcdc738, 8), (const, 0x0, 1)` | Direct function call |
| 344 | `0x641114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 345 | `0x641114` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x641114` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModel | (register, 0x4008, 8) | ? | — | 73 | 2600 | 2527 |
| pTex | (register, 0x4000, 8) | ? | — | 54 | 2602 | 2548 |
| pSection | (register, 0x4010, 8) | ? | — | 99 | 347 | 248 |
| pString | (unique, 0x3b500, 8) | ? | — | 104 | 672 | 568 |
| pString | (unique, 0x10000392, 8) | ? | — | 672 | 2601 | 1929 |
| pString | (unique, 0x1000039a, 8) | ? | — | 672 | 2602 | 1930 |
| iVar1 | (register, 0x4000, 4) | ? | — | 54 | 60 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 73 | 80 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 99 | 100 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 130 | 131 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 161 | 162 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 192 | 193 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 223 | 224 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 254 | 255 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 285 | 286 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 316 | 317 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 347 | 348 | 1 |
| pString_00 | (unique, 0x3b500, 8) | ? | — | 110 | 671 | 561 |
| pString_00 | (unique, 0x10000382, 8) | ? | — | 671 | 2599 | 1928 |
| pString_00 | (unique, 0x1000038a, 8) | ? | — | 671 | 2600 | 1929 |
| uVar3 | (register, 0x4000, 4) | ? | — | 119 | 1688 | 1569 |
| uVar3 | (register, 0x4000, 4) | ? | — | 114 | 1688 | 1574 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1688 | 1689 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 150 | 1699 | 1549 |
| uVar3 | (register, 0x4000, 4) | ? | — | 145 | 1699 | 1554 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1699 | 1700 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 181 | 1710 | 1529 |
| uVar3 | (register, 0x4000, 4) | ? | — | 176 | 1710 | 1534 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1710 | 1711 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 212 | 1721 | 1509 |
| uVar3 | (register, 0x4000, 4) | ? | — | 207 | 1721 | 1514 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1721 | 1722 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 243 | 1732 | 1489 |
| uVar3 | (register, 0x4000, 4) | ? | — | 238 | 1732 | 1494 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1732 | 1733 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 274 | 1743 | 1469 |
| uVar3 | (register, 0x4000, 4) | ? | — | 269 | 1743 | 1474 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1743 | 1744 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 305 | 1754 | 1449 |
| uVar3 | (register, 0x4000, 4) | ? | — | 300 | 1754 | 1454 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1754 | 1755 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 336 | 1765 | 1429 |
| uVar3 | (register, 0x4000, 4) | ? | — | 331 | 1765 | 1434 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1765 | 1766 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 367 | 1776 | 1409 |
| uVar3 | (register, 0x4000, 4) | ? | — | 362 | 1776 | 1414 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1776 | 1777 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 108 | 1784 | 1676 |
| uVar2 | (register, 0x4000, 4) | ? | — | 139 | 1788 | 1649 |
| uVar2 | (register, 0x4000, 4) | ? | — | 170 | 1792 | 1622 |
| uVar2 | (register, 0x4000, 4) | ? | — | 201 | 1796 | 1595 |
| uVar2 | (register, 0x4000, 4) | ? | — | 232 | 1800 | 1568 |
| uVar2 | (register, 0x4000, 4) | ? | — | 263 | 1804 | 1541 |
| uVar2 | (register, 0x4000, 4) | ? | — | 294 | 1808 | 1514 |
| uVar2 | (register, 0x4000, 4) | ? | — | 325 | 1812 | 1487 |
| uVar2 | (register, 0x4000, 4) | ? | — | 356 | 1816 | 1460 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 365 | 1780 | 1415 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 1780 | 1815 | 35 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 1780 | 1816 | 36 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 1815 | 1817 | 2 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 117 | 1692 | 1575 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1692 | 1783 | 91 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1692 | 1784 | 92 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1783 | 1785 | 2 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 148 | 1703 | 1555 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1703 | 1787 | 84 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1703 | 1788 | 85 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1787 | 1789 | 2 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 179 | 1714 | 1535 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1714 | 1791 | 77 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1714 | 1792 | 78 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1791 | 1793 | 2 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 210 | 1725 | 1515 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1725 | 1795 | 70 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1725 | 1796 | 71 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1795 | 1797 | 2 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 241 | 1736 | 1495 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1736 | 1799 | 63 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1736 | 1800 | 64 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1799 | 1801 | 2 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 272 | 1747 | 1475 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1747 | 1803 | 56 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1747 | 1804 | 57 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1803 | 1805 | 2 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 303 | 1758 | 1455 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1758 | 1807 | 49 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1758 | 1808 | 50 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1807 | 1809 | 2 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 334 | 1769 | 1435 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1769 | 1811 | 42 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1769 | 1812 | 43 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 1811 | 1813 | 2 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 351 | 2580 | 2229 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 103 | 2541 | 2438 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 134 | 2545 | 2411 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 165 | 2550 | 2385 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 196 | 2555 | 2359 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 227 | 2560 | 2333 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 258 | 2565 | 2307 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 289 | 2570 | 2281 |
| pCVar5 | (register, 0x40c8, 8) | ? | — | 320 | 2575 | 2255 |
| pCVar4 | (register, 0x40c0, 8) | ? | — | 52 | 2577 | 2525 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModel | char * | 1 |
| pTex | char * | 1 |
| pSection | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pString | (unique, 0x3b500, 8) | 0x640e3c | INT_EQUAL@0x640e64, CALL@0x640e6c, INT_EQUAL@0x640eb0, CALL@0x640eb8, INT_EQUAL@0x640ef... |
| pString_00 | (unique, 0x3b500, 8) | 0x640e54 | INT_EQUAL@0x640e88, INT_NOTEQUAL@0x640e74, CALL@0x640e7c, INT_EQUAL@0x640ed4, INT_NOTEQ... |
| uVar3 | (register, 0x4000, 4) | 0x640e90 | STORE@0x640e94 |
| uVar3 | (register, 0x4000, 4) | 0x640edc | STORE@0x640ee0 |
| uVar3 | (register, 0x4000, 4) | 0x640f28 | STORE@0x640f2c |
| uVar3 | (register, 0x4000, 4) | 0x640f74 | STORE@0x640f78 |
| uVar3 | (register, 0x4000, 4) | 0x640fc0 | STORE@0x640fc4 |
| uVar3 | (register, 0x4000, 4) | 0x64100c | STORE@0x641010 |
| uVar3 | (register, 0x4000, 4) | 0x641058 | STORE@0x64105c |
| uVar3 | (register, 0x4000, 4) | 0x6410a4 | STORE@0x6410a8 |
| uVar3 | (register, 0x4000, 4) | 0x6410f0 | STORE@0x6410f4 |
| uVar2 | (register, 0x40a0, 4) | 0x6410f0 | STORE@0x6410f0 |
| uVar2 | (register, 0x40a0, 4) | 0x6410d8 | MULTIEQUAL@0x6410f0 |
| uVar2 | (register, 0x40a0, 4) | 0x6410ec | MULTIEQUAL@0x6410f0 |
| uVar2 | (register, 0x40b0, 4) | 0x640e90 | STORE@0x640e90 |
| uVar2 | (register, 0x40b0, 4) | 0x640e78 | MULTIEQUAL@0x640e90 |
| uVar2 | (register, 0x40b0, 4) | 0x640e8c | MULTIEQUAL@0x640e90 |
| uVar2 | (register, 0x40b0, 4) | 0x640edc | STORE@0x640edc |
| uVar2 | (register, 0x40b0, 4) | 0x640ec4 | MULTIEQUAL@0x640edc |
| uVar2 | (register, 0x40b0, 4) | 0x640ed8 | MULTIEQUAL@0x640edc |
| uVar2 | (register, 0x40b0, 4) | 0x640f28 | STORE@0x640f28 |
| uVar2 | (register, 0x40b0, 4) | 0x640f10 | MULTIEQUAL@0x640f28 |
| uVar2 | (register, 0x40b0, 4) | 0x640f24 | MULTIEQUAL@0x640f28 |
| uVar2 | (register, 0x40b0, 4) | 0x640f74 | STORE@0x640f74 |
| uVar2 | (register, 0x40b0, 4) | 0x640f5c | MULTIEQUAL@0x640f74 |
| uVar2 | (register, 0x40b0, 4) | 0x640f70 | MULTIEQUAL@0x640f74 |
| uVar2 | (register, 0x40b0, 4) | 0x640fc0 | STORE@0x640fc0 |
| uVar2 | (register, 0x40b0, 4) | 0x640fa8 | MULTIEQUAL@0x640fc0 |
| uVar2 | (register, 0x40b0, 4) | 0x640fbc | MULTIEQUAL@0x640fc0 |
| uVar2 | (register, 0x40b0, 4) | 0x64100c | STORE@0x64100c |
| uVar2 | (register, 0x40b0, 4) | 0x640ff4 | MULTIEQUAL@0x64100c |
| uVar2 | (register, 0x40b0, 4) | 0x641008 | MULTIEQUAL@0x64100c |
| uVar2 | (register, 0x40b0, 4) | 0x641058 | STORE@0x641058 |
| uVar2 | (register, 0x40b0, 4) | 0x641040 | MULTIEQUAL@0x641058 |
| uVar2 | (register, 0x40b0, 4) | 0x641054 | MULTIEQUAL@0x641058 |
| uVar2 | (register, 0x40b0, 4) | 0x6410a4 | STORE@0x6410a4 |
| uVar2 | (register, 0x40b0, 4) | 0x64108c | MULTIEQUAL@0x6410a4 |
| uVar2 | (register, 0x40b0, 4) | 0x6410a0 | MULTIEQUAL@0x6410a4 |

### SSA Def-Use Graph

Nodes: 102 | Edges: 289

## Decompiler AST

Nodes: 763 | Edges: 762

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640dec | — |
| block_1 | BlockNode | B1 | 0x640e3c | — |
| block_2 | BlockNode | B2 | 0x640e3c | — |
| block_3 | BlockNode | B3 | 0x640e54 | — |
| block_4 | BlockNode | B4 | 0x640e54 | — |
| block_5 | BlockNode | B5 | 0x640e60 | — |
| block_6 | BlockNode | B6 | 0x640e84 | — |
| block_7 | BlockNode | B7 | 0x640e68 | — |
| block_8 | BlockNode | B8 | 0x640e8c | — |
| block_9 | BlockNode | B9 | 0x640e78 | — |
| block_10 | BlockNode | B10 | 0x640e90 | — |
| block_11 | BlockNode | B11 | 0x640e98 | — |
| block_12 | BlockNode | B12 | 0x640eac | — |
| block_13 | BlockNode | B13 | 0x640ed0 | — |
| block_14 | BlockNode | B14 | 0x640eb4 | — |
| block_15 | BlockNode | B15 | 0x640ed8 | — |
| block_16 | BlockNode | B16 | 0x640ec4 | — |
| block_17 | BlockNode | B17 | 0x640edc | — |
| block_18 | BlockNode | B18 | 0x640ee4 | — |
| block_19 | BlockNode | B19 | 0x640ef8 | — |
| block_20 | BlockNode | B20 | 0x640f1c | — |
| block_21 | BlockNode | B21 | 0x640f00 | — |
| block_22 | BlockNode | B22 | 0x640f24 | — |
| block_23 | BlockNode | B23 | 0x640f10 | — |
| block_24 | BlockNode | B24 | 0x640f28 | — |
| block_25 | BlockNode | B25 | 0x640f30 | — |
| block_26 | BlockNode | B26 | 0x640f44 | — |
| block_27 | BlockNode | B27 | 0x640f68 | — |
| block_28 | BlockNode | B28 | 0x640f4c | — |
| block_29 | BlockNode | B29 | 0x640f70 | — |
| block_30 | BlockNode | B30 | 0x640f5c | — |
| block_31 | BlockNode | B31 | 0x640f74 | — |
| block_32 | BlockNode | B32 | 0x640f7c | — |
| block_33 | BlockNode | B33 | 0x640f90 | — |
| block_34 | BlockNode | B34 | 0x640fb4 | — |
| block_35 | BlockNode | B35 | 0x640f98 | — |
| block_36 | BlockNode | B36 | 0x640fbc | — |
| block_37 | BlockNode | B37 | 0x640fa8 | — |
| block_38 | BlockNode | B38 | 0x640fc0 | — |
| block_39 | BlockNode | B39 | 0x640fc8 | — |
| block_40 | BlockNode | B40 | 0x640fdc | — |
| block_41 | BlockNode | B41 | 0x641000 | — |
| block_42 | BlockNode | B42 | 0x640fe4 | — |
| block_43 | BlockNode | B43 | 0x641008 | — |
| block_44 | BlockNode | B44 | 0x640ff4 | — |
| block_45 | BlockNode | B45 | 0x64100c | — |
| block_46 | BlockNode | B46 | 0x641014 | — |
| block_47 | BlockNode | B47 | 0x641028 | — |
| block_48 | BlockNode | B48 | 0x64104c | — |
| block_49 | BlockNode | B49 | 0x641030 | — |
| block_50 | BlockNode | B50 | 0x641054 | — |
| block_51 | BlockNode | B51 | 0x641040 | — |
| block_52 | BlockNode | B52 | 0x641058 | — |
| block_53 | BlockNode | B53 | 0x641060 | — |
| block_54 | BlockNode | B54 | 0x641074 | — |
| block_55 | BlockNode | B55 | 0x641098 | — |
| block_56 | BlockNode | B56 | 0x64107c | — |
| block_57 | BlockNode | B57 | 0x6410a0 | — |
| block_58 | BlockNode | B58 | 0x64108c | — |
| block_59 | BlockNode | B59 | 0x6410a4 | — |
| block_60 | BlockNode | B60 | 0x6410ac | — |
| block_61 | BlockNode | B61 | 0x6410c0 | — |
| block_62 | BlockNode | B62 | 0x6410e4 | — |
| block_63 | BlockNode | B63 | 0x6410c8 | — |
| block_64 | BlockNode | B64 | 0x6410ec | — |
| block_65 | BlockNode | B65 | 0x6410d8 | — |
| block_66 | BlockNode | B66 | 0x6410f0 | — |
| block_67 | BlockNode | B67 | 0x6410f8 | — |
| stmt_0 | StmtNode | load | 0x640e28 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x640e28 | 1 |
| expr_3 | ExprNode | (unique, 0x10000192, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x640e28 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | call | 0x640e2c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x640e2c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x640e2c | 5 |
| expr_11 | ExprNode | (unique, 0x10000132, 8) (const, 0x8340e3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x640e30 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x640e3c | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x640e3c | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x640e3c | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000392, 8), (unique, 0x1000039a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x640e3c | 10 |
| expr_21 | ExprNode | (unique, 0x10000392, 8) (unique, 0x3b500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x640e3c | 11 |
| expr_23 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x640e40 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x640e40 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x49, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x640e40 | 14 |
| expr_29 | ExprNode | (unique, 0x1000013a, 8) (const, 0x8340e3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x640e48 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x640e54 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x640e54 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x640e54 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000382, 8), (unique, 0x1000038a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x640e54 | 19 |
| expr_39 | ExprNode | (unique, 0x10000382, 8) (unique, 0x3b500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x640e54 | 20 |
| expr_41 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | call | 0x640e58 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x640e58 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x63, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x640e58 | 23 |
| expr_47 | ExprNode | (unique, 0x10000162, 8) (const, 0x854eb3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x640e5c | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x640e5c | 25 |
| expr_51 | ExprNode | None (ram, 0x640e98, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | load | 0x640e60 | 26 |
| expr_53 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x640e60 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x640e64 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x640e64 | 29 |
| expr_59 | ExprNode | None (ram, 0x640e84, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x640e6c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x640e6c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x6c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x640e74 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x640e74 | 33 |
| expr_67 | ExprNode | None (ram, 0x640e8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x640e78 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x640e78 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_72 | StmtNode | call | 0x640e7c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x640e7c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x72, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x640e80 | 38 |
| expr_77 | ExprNode | None (ram, 0x640e90, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x640e84 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x640e88 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x640e88 | 41 |
| expr_83 | ExprNode | None (ram, 0x640e78, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x640e8c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x640e8c | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x640e8c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_90 | StmtNode | store | 0x640e90 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x640e90 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x640e90 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x640e90 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x75, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x640e90 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x640e90 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | store | 0x640e94 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x640e94 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x77, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x640e94 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b2, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x640e98 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_110 | StmtNode | call | 0x640ea4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x640ea4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x640ea4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000016a, 8) (const, 0x854ec0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x640ea8 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x640ea8 | 59 |
| expr_119 | ExprNode | None (ram, 0x640ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | load | 0x640eac | 60 |
| expr_121 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x640eac | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x640eb0 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x640eb0 | 63 |
| expr_127 | ExprNode | None (ram, 0x640ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x640eb8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x640eb8 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x8b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x640ec0 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x640ec0 | 67 |
| expr_135 | ExprNode | None (ram, 0x640ed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x640ec4 | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x640ec4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_140 | StmtNode | call | 0x640ec8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x640ec8 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x91, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x640ecc | 72 |
| expr_145 | ExprNode | None (ram, 0x640edc, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x640ed0 | 73 |
| expr_147 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x640ed4 | 74 |
| expr_149 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x640ed4 | 75 |
| expr_151 | ExprNode | None (ram, 0x640ec4, 1), (unique, 0x31400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x640ed8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x640ed8 | 77 |
| expr_155 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x640ed8 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_158 | StmtNode | store | 0x640edc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x640edc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x640edc | 81 |
| expr_163 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x640edc | 82 |
| expr_165 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x94, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x640edc | 83 |
| expr_167 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x640edc | 84 |
| expr_169 | ExprNode | (unique, 0x100001c2, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x640edc | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | store | 0x640ee0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x640ee0 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x96, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x640ee0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d2, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x640ee0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d2, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x640ee4 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_182 | StmtNode | call | 0x640ef0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x640ef0 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xa1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x640ef0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000017a, 8) (const, 0x854ed8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x640ef4 | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x640ef4 | 95 |
| expr_191 | ExprNode | None (ram, 0x640f30, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | load | 0x640ef8 | 96 |
| expr_193 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x640ef8 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x640efc | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x640efc | 99 |
| expr_199 | ExprNode | None (ram, 0x640f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | call | 0x640f04 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x640f04 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xaa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x640f0c | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x640f0c | 103 |
| expr_207 | ExprNode | None (ram, 0x640f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x640f10 | 104 |
| expr_209 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x640f10 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_212 | StmtNode | call | 0x640f14 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x640f14 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xb0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x640f18 | 108 |
| expr_217 | ExprNode | None (ram, 0x640f28, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x640f1c | 109 |
| expr_219 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x640f20 | 110 |
| expr_221 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x640f20 | 111 |
| expr_223 | ExprNode | None (ram, 0x640f10, 1), (unique, 0x31400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x640f24 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x640f24 | 113 |
| expr_227 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x640f24 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_230 | StmtNode | store | 0x640f28 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x640f28 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x640f28 | 117 |
| expr_235 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x640f28 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xb3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x640f28 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x640f28 | 120 |
| expr_241 | ExprNode | (unique, 0x100001ea, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x640f28 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x640f2c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x640f2c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xb5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x640f2c | 124 |
| expr_249 | ExprNode | (unique, 0x100001fa, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x640f2c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x640f30 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_254 | StmtNode | call | 0x640f3c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_256 | StmtNode | assignment | 0x640f3c | 128 |
| expr_257 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xc0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x640f3c | 129 |
| expr_259 | ExprNode | (unique, 0x10000142, 8) (const, 0x845868, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x640f40 | 130 |
| expr_261 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x640f40 | 131 |
| expr_263 | ExprNode | None (ram, 0x640f7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_264 | StmtNode | load | 0x640f44 | 132 |
| expr_265 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x640f44 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x640f48 | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x640f48 | 135 |
| expr_271 | ExprNode | None (ram, 0x640f68, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | call | 0x640f50 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x640f50 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xc9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x640f58 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x640f58 | 139 |
| expr_279 | ExprNode | None (ram, 0x640f70, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x640f5c | 140 |
| expr_281 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x640f5c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_284 | StmtNode | call | 0x640f60 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x640f60 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xcf, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x640f64 | 144 |
| expr_289 | ExprNode | None (ram, 0x640f74, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x640f68 | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x640f6c | 146 |
| expr_293 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x640f6c | 147 |
| expr_295 | ExprNode | None (ram, 0x640f5c, 1), (unique, 0x31400, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x640f70 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x640f70 | 149 |
| expr_299 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x640f70 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_302 | StmtNode | store | 0x640f74 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x640f74 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x640f74 | 153 |
| expr_307 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x640f74 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xd2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x640f74 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x640f74 | 156 |
| expr_313 | ExprNode | (unique, 0x10000212, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x640f74 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000212, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | store | 0x640f78 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x640f78 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xd4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x640f78 | 160 |
| expr_321 | ExprNode | (unique, 0x10000222, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x640f78 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000222, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x640f7c | 162 |
| expr_325 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_326 | StmtNode | call | 0x640f88 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_328 | StmtNode | assignment | 0x640f88 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xdf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x640f88 | 165 |
| expr_331 | ExprNode | (unique, 0x10000152, 8) (const, 0x854e12, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x640f8c | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x640f8c | 167 |
| expr_335 | ExprNode | None (ram, 0x640fc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | load | 0x640f90 | 168 |
| expr_337 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x640f90 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x640f94 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x640f94 | 171 |
| expr_343 | ExprNode | None (ram, 0x640fb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | call | 0x640f9c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x640f9c | 173 |
| expr_347 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xe8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x640fa4 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x640fa4 | 175 |
| expr_351 | ExprNode | None (ram, 0x640fbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x640fa8 | 176 |
| expr_353 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x640fa8 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_356 | StmtNode | call | 0x640fac | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x640fac | 179 |
| expr_359 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xee, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x640fb0 | 180 |
| expr_361 | ExprNode | None (ram, 0x640fc0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x640fb4 | 181 |
| expr_363 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x640fb8 | 182 |
| expr_365 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x640fb8 | 183 |
| expr_367 | ExprNode | None (ram, 0x640fa8, 1), (unique, 0x31400, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x640fbc | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x640fbc | 185 |
| expr_371 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x640fbc | 186 |
| expr_373 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_374 | StmtNode | store | 0x640fc0 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x640fc0 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x640fc0 | 189 |
| expr_379 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x640fc0 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xf1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x640fc0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x640fc0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000023a, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x640fc0 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023a, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | store | 0x640fc4 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x640fc4 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xf3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x640fc4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000024a, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x640fc4 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x640fc8 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_398 | StmtNode | call | 0x640fd4 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1... | — | — |
| stmt_400 | StmtNode | assignment | 0x640fd4 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xfe, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x640fd4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000182, 8) (const, 0x855972, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x640fd8 | 202 |
| expr_405 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x640fd8 | 203 |
| expr_407 | ExprNode | None (ram, 0x641014, 1), (unique, 0x31300, 1) | — | — |
| stmt_408 | StmtNode | load | 0x640fdc | 204 |
| expr_409 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x640fdc | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x640fe0 | 206 |
| expr_413 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x640fe0 | 207 |
| expr_415 | ExprNode | None (ram, 0x641000, 1), (unique, 0x31600, 1) | — | — |
| stmt_416 | StmtNode | call | 0x640fe8 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x640fe8 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x107, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x640ff0 | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x640ff0 | 211 |
| expr_423 | ExprNode | None (ram, 0x641008, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x640ff4 | 212 |
| expr_425 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x640ff4 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_428 | StmtNode | call | 0x640ff8 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x640ff8 | 215 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640e28 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x640e28 | (unique, 0x10000192, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 2 | 0x640e28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x540, 8) | inferred |
| 3 | 0x640e2c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000132, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000132, 8) | inferred |
| 4 | 0x640e2c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x36, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x36, 4) | inferred |
| 5 | 0x640e2c | (unique, 0x10000132, 8) = copy((const, 0x8340e3, 8)) | (unique, 0x10000132, 8) | (const, 0x8340e3, 8) | inferred |
| 6 | 0x640e30 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x640e3c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x640e3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x640e3c | (unique, 0x3b500, 8) = phi((unique, 0x10000392, 8), (unique, 0x1000039a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000392, 8), (unique, 0x1000039a, 8) | inferred |
| 10 | 0x640e3c | (unique, 0x10000392, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000392, 8) | (unique, 0x3b500, 8) | inferred |
| 11 | 0x640e3c | (unique, 0x1000039a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x640e40 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000013a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000013a, 8) | inferred |
| 13 | 0x640e40 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x49, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x49, 4) | inferred |
| 14 | 0x640e40 | (unique, 0x1000013a, 8) = copy((const, 0x8340e3, 8)) | (unique, 0x1000013a, 8) | (const, 0x8340e3, 8) | inferred |
| 15 | 0x640e48 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x640e54 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x640e54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x640e54 | (unique, 0x3b500, 8) = phi((unique, 0x10000382, 8), (unique, 0x1000038a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000382, 8), (unique, 0x1000038a, 8) | inferred |
| 19 | 0x640e54 | (unique, 0x10000382, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000382, 8) | (unique, 0x3b500, 8) | inferred |
| 20 | 0x640e54 | (unique, 0x1000038a, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000038a, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x640e58 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4010, 8), (unique, 0x10000162, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x10000162, 8) | inferred |
| 22 | 0x640e58 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x63, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x63, 4) | inferred |
| 23 | 0x640e58 | (unique, 0x10000162, 8) = copy((const, 0x854eb3, 8)) | (unique, 0x10000162, 8) | (const, 0x854eb3, 8) | inferred |
| 24 | 0x640e5c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x640e5c | if ((unique, 0x31300, 1)) goto (ram, 0x640e98, 1) |  | (ram, 0x640e98, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x640e60 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x640e60 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x640e64 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x640e64 | if ((unique, 0x31600, 1)) goto (ram, 0x640e84, 1) |  | (ram, 0x640e84, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x640e6c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 31 | 0x640e6c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x6c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x6c, 4) | inferred |
| 32 | 0x640e74 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x640e74 | if ((unique, 0x31600, 1)) goto (ram, 0x640e8c, 1) |  | (ram, 0x640e8c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x640e78 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 35 | 0x640e78 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 36 | 0x640e7c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 37 | 0x640e7c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x72, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x72, 4) | inferred |
| 38 | 0x640e80 | branch((ram, 0x640e90, 1)) |  | (ram, 0x640e90, 1) | inferred |
| 39 | 0x640e84 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x640e88 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x640e88 | if ((unique, 0x31400, 1)) goto (ram, 0x640e78, 1) |  | (ram, 0x640e78, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x640e8c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x640e8c | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 44 | 0x640e8c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 45 | 0x640e90 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 46 | 0x640e90 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 47 | 0x640e90 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 48 | 0x640e90 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x75, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x75, 4) | inferred |
| 49 | 0x640e90 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 50 | 0x640e90 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 51 | 0x640e94 | *((unique, 0x100001b2, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (register, 0x4000, 4) | exact |
| 52 | 0x640e94 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x77, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x77, 4) | inferred |
| 53 | 0x640e94 | (unique, 0x100001b2, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x640e98 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 55 | 0x640ea4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4010, 8), (unique, 0x1000016a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1000016a, 8) | inferred |
| 56 | 0x640ea4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x82, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x82, 4) | inferred |
| 57 | 0x640ea4 | (unique, 0x1000016a, 8) = copy((const, 0x854ec0, 8)) | (unique, 0x1000016a, 8) | (const, 0x854ec0, 8) | inferred |
| 58 | 0x640ea8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x640ea8 | if ((unique, 0x31300, 1)) goto (ram, 0x640ee4, 1) |  | (ram, 0x640ee4, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x640eac | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x640eac | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 62 | 0x640eb0 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x640eb0 | if ((unique, 0x31600, 1)) goto (ram, 0x640ed0, 1) |  | (ram, 0x640ed0, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x640eb8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 65 | 0x640eb8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8b, 4) | inferred |
| 66 | 0x640ec0 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x640ec0 | if ((unique, 0x31600, 1)) goto (ram, 0x640ed8, 1) |  | (ram, 0x640ed8, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x640ec4 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 69 | 0x640ec4 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 70 | 0x640ec8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 71 | 0x640ec8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x91, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x91, 4) | inferred |
| 72 | 0x640ecc | branch((ram, 0x640edc, 1)) |  | (ram, 0x640edc, 1) | inferred |
| 73 | 0x640ed0 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x640ed4 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x640ed4 | if ((unique, 0x31400, 1)) goto (ram, 0x640ec4, 1) |  | (ram, 0x640ec4, 1), (unique, 0x31400, 1) | inferred |
| 76 | 0x640ed8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x640ed8 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 78 | 0x640ed8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 79 | 0x640edc | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 80 | 0x640edc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 81 | 0x640edc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 82 | 0x640edc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x94, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x94, 4) | inferred |
| 83 | 0x640edc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 84 | 0x640edc | (unique, 0x100001c2, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x100001c2, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 85 | 0x640edc | (unique, 0xc000, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 86 | 0x640ee0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 87 | 0x640ee0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x96, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x96, 4) | inferred |
| 88 | 0x640ee0 | (unique, 0x100001d2, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 89 | 0x640ee0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d2, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 90 | 0x640ee4 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 91 | 0x640ef0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4010, 8), (unique, 0x1000017a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1000017a, 8) | inferred |
| 92 | 0x640ef0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa1, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa1, 4) | inferred |
| 93 | 0x640ef0 | (unique, 0x1000017a, 8) = copy((const, 0x854ed8, 8)) | (unique, 0x1000017a, 8) | (const, 0x854ed8, 8) | inferred |
| 94 | 0x640ef4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x640ef4 | if ((unique, 0x31300, 1)) goto (ram, 0x640f30, 1) |  | (ram, 0x640f30, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x640ef8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x640ef8 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 98 | 0x640efc | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x640efc | if ((unique, 0x31600, 1)) goto (ram, 0x640f1c, 1) |  | (ram, 0x640f1c, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x640f04 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 101 | 0x640f04 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xaa, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xaa, 4) | inferred |
| 102 | 0x640f0c | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x640f0c | if ((unique, 0x31600, 1)) goto (ram, 0x640f24, 1) |  | (ram, 0x640f24, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x640f10 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 105 | 0x640f10 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 106 | 0x640f14 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 107 | 0x640f14 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb0, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb0, 4) | inferred |
| 108 | 0x640f18 | branch((ram, 0x640f28, 1)) |  | (ram, 0x640f28, 1) | inferred |
| 109 | 0x640f1c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x640f20 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x640f20 | if ((unique, 0x31400, 1)) goto (ram, 0x640f10, 1) |  | (ram, 0x640f10, 1), (unique, 0x31400, 1) | inferred |
| 112 | 0x640f24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x640f24 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 114 | 0x640f24 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 115 | 0x640f28 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 116 | 0x640f28 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 117 | 0x640f28 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 118 | 0x640f28 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb3, 4) | inferred |
| 119 | 0x640f28 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 120 | 0x640f28 | (unique, 0x100001ea, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x100001ea, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 121 | 0x640f28 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ea, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 122 | 0x640f2c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 123 | 0x640f2c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb5, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb5, 4) | inferred |
| 124 | 0x640f2c | (unique, 0x100001fa, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x640f2c | (unique, 0xc000, 8) = ptradd((unique, 0x100001fa, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 126 | 0x640f30 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 127 | 0x640f3c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4010, 8), (unique, 0x10000142, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x10000142, 8) | inferred |
| 128 | 0x640f3c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc0, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc0, 4) | inferred |
| 129 | 0x640f3c | (unique, 0x10000142, 8) = copy((const, 0x845868, 8)) | (unique, 0x10000142, 8) | (const, 0x845868, 8) | inferred |
| 130 | 0x640f40 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 131 | 0x640f40 | if ((unique, 0x31300, 1)) goto (ram, 0x640f7c, 1) |  | (ram, 0x640f7c, 1), (unique, 0x31300, 1) | inferred |
| 132 | 0x640f44 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x640f44 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 134 | 0x640f48 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x640f48 | if ((unique, 0x31600, 1)) goto (ram, 0x640f68, 1) |  | (ram, 0x640f68, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x640f50 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 137 | 0x640f50 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xc9, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xc9, 4) | inferred |
| 138 | 0x640f58 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x640f58 | if ((unique, 0x31600, 1)) goto (ram, 0x640f70, 1) |  | (ram, 0x640f70, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x640f5c | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 141 | 0x640f5c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 142 | 0x640f60 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 143 | 0x640f60 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xcf, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xcf, 4) | inferred |
| 144 | 0x640f64 | branch((ram, 0x640f74, 1)) |  | (ram, 0x640f74, 1) | inferred |
| 145 | 0x640f68 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x640f6c | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 147 | 0x640f6c | if ((unique, 0x31400, 1)) goto (ram, 0x640f5c, 1) |  | (ram, 0x640f5c, 1), (unique, 0x31400, 1) | inferred |
| 148 | 0x640f70 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x640f70 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 150 | 0x640f70 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 151 | 0x640f74 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 152 | 0x640f74 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 153 | 0x640f74 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 154 | 0x640f74 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xd2, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xd2, 4) | inferred |
| 155 | 0x640f74 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 156 | 0x640f74 | (unique, 0x10000212, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x10000212, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 157 | 0x640f74 | (unique, 0xc000, 8) = ptradd((unique, 0x10000212, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000212, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 158 | 0x640f78 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 159 | 0x640f78 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xd4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xd4, 4) | inferred |
| 160 | 0x640f78 | (unique, 0x10000222, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 161 | 0x640f78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000222, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000222, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 162 | 0x640f7c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 163 | 0x640f88 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4010, 8), (unique, 0x10000152, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x10000152, 8) | inferred |
| 164 | 0x640f88 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xdf, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xdf, 4) | inferred |
| 165 | 0x640f88 | (unique, 0x10000152, 8) = copy((const, 0x854e12, 8)) | (unique, 0x10000152, 8) | (const, 0x854e12, 8) | inferred |
| 166 | 0x640f8c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 167 | 0x640f8c | if ((unique, 0x31300, 1)) goto (ram, 0x640fc8, 1) |  | (ram, 0x640fc8, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x640f90 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x640f90 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 170 | 0x640f94 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x640f94 | if ((unique, 0x31600, 1)) goto (ram, 0x640fb4, 1) |  | (ram, 0x640fb4, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x640f9c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 173 | 0x640f9c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xe8, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xe8, 4) | inferred |
| 174 | 0x640fa4 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x640fa4 | if ((unique, 0x31600, 1)) goto (ram, 0x640fbc, 1) |  | (ram, 0x640fbc, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x640fa8 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 177 | 0x640fa8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 178 | 0x640fac | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 179 | 0x640fac | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xee, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xee, 4) | inferred |
| 180 | 0x640fb0 | branch((ram, 0x640fc0, 1)) |  | (ram, 0x640fc0, 1) | inferred |
| 181 | 0x640fb4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x640fb8 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 183 | 0x640fb8 | if ((unique, 0x31400, 1)) goto (ram, 0x640fa8, 1) |  | (ram, 0x640fa8, 1), (unique, 0x31400, 1) | inferred |
| 184 | 0x640fbc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 185 | 0x640fbc | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 186 | 0x640fbc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 187 | 0x640fc0 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 188 | 0x640fc0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 189 | 0x640fc0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 190 | 0x640fc0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xf1, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xf1, 4) | inferred |
| 191 | 0x640fc0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 192 | 0x640fc0 | (unique, 0x1000023a, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x1000023a, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 193 | 0x640fc0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000023a, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023a, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 194 | 0x640fc4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 195 | 0x640fc4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xf3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xf3, 4) | inferred |
| 196 | 0x640fc4 | (unique, 0x1000024a, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 197 | 0x640fc4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000024a, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 198 | 0x640fc8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 199 | 0x640fd4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4010, 8), (unique, 0x10000182, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x10000182, 8) | inferred |
| 200 | 0x640fd4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xfe, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xfe, 4) | inferred |
| 201 | 0x640fd4 | (unique, 0x10000182, 8) = copy((const, 0x855972, 8)) | (unique, 0x10000182, 8) | (const, 0x855972, 8) | inferred |
| 202 | 0x640fd8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 203 | 0x640fd8 | if ((unique, 0x31300, 1)) goto (ram, 0x641014, 1) |  | (ram, 0x641014, 1), (unique, 0x31300, 1) | inferred |
| 204 | 0x640fdc | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x640fdc | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 206 | 0x640fe0 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 207 | 0x640fe0 | if ((unique, 0x31600, 1)) goto (ram, 0x641000, 1) |  | (ram, 0x641000, 1), (unique, 0x31600, 1) | inferred |
| 208 | 0x640fe8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 209 | 0x640fe8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x107, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x107, 4) | inferred |
| 210 | 0x640ff0 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 211 | 0x640ff0 | if ((unique, 0x31600, 1)) goto (ram, 0x641008, 1) |  | (ram, 0x641008, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x640ff4 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 213 | 0x640ff4 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 214 | 0x640ff8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 215 | 0x640ff8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x10d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x10d, 4) | inferred |
| 216 | 0x640ffc | branch((ram, 0x64100c, 1)) |  | (ram, 0x64100c, 1) | inferred |
| 217 | 0x641000 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x641004 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 219 | 0x641004 | if ((unique, 0x31400, 1)) goto (ram, 0x640ff4, 1) |  | (ram, 0x640ff4, 1), (unique, 0x31400, 1) | inferred |
| 220 | 0x641008 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x641008 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 222 | 0x641008 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 223 | 0x64100c | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 224 | 0x64100c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 225 | 0x64100c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 226 | 0x64100c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x110, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x110, 4) | inferred |
| 227 | 0x64100c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 228 | 0x64100c | (unique, 0x10000262, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x10000262, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 229 | 0x64100c | (unique, 0xc000, 8) = ptradd((unique, 0x10000262, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 230 | 0x641010 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 231 | 0x641010 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x112, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x112, 4) | inferred |
| 232 | 0x641010 | (unique, 0x10000272, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 233 | 0x641010 | (unique, 0xc000, 8) = ptradd((unique, 0x10000272, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000272, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 234 | 0x641014 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 235 | 0x641020 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4010, 8), (unique, 0x1000015a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1000015a, 8) | inferred |
| 236 | 0x641020 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x11d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x11d, 4) | inferred |
| 237 | 0x641020 | (unique, 0x1000015a, 8) = copy((const, 0x854e1b, 8)) | (unique, 0x1000015a, 8) | (const, 0x854e1b, 8) | inferred |
| 238 | 0x641024 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 239 | 0x641024 | if ((unique, 0x31300, 1)) goto (ram, 0x641060, 1) |  | (ram, 0x641060, 1), (unique, 0x31300, 1) | inferred |
| 240 | 0x641028 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x641028 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 242 | 0x64102c | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 243 | 0x64102c | if ((unique, 0x31600, 1)) goto (ram, 0x64104c, 1) |  | (ram, 0x64104c, 1), (unique, 0x31600, 1) | inferred |
| 244 | 0x641034 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 245 | 0x641034 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x126, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x126, 4) | inferred |
| 246 | 0x64103c | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 247 | 0x64103c | if ((unique, 0x31600, 1)) goto (ram, 0x641054, 1) |  | (ram, 0x641054, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x641040 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 249 | 0x641040 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 250 | 0x641044 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 251 | 0x641044 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x12c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x12c, 4) | inferred |
| 252 | 0x641048 | branch((ram, 0x641058, 1)) |  | (ram, 0x641058, 1) | inferred |
| 253 | 0x64104c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 254 | 0x641050 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 255 | 0x641050 | if ((unique, 0x31400, 1)) goto (ram, 0x641040, 1) |  | (ram, 0x641040, 1), (unique, 0x31400, 1) | inferred |
| 256 | 0x641054 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 257 | 0x641054 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 258 | 0x641054 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 259 | 0x641058 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 260 | 0x641058 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 261 | 0x641058 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 262 | 0x641058 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x12f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x12f, 4) | inferred |
| 263 | 0x641058 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 264 | 0x641058 | (unique, 0x1000028a, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x1000028a, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 265 | 0x641058 | (unique, 0xc000, 8) = ptradd((unique, 0x1000028a, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 266 | 0x64105c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 267 | 0x64105c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x131, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x131, 4) | inferred |
| 268 | 0x64105c | (unique, 0x1000029a, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 269 | 0x64105c | (unique, 0xc000, 8) = ptradd((unique, 0x1000029a, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029a, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 270 | 0x641060 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 271 | 0x64106c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4010, 8), (unique, 0x1000018a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1000018a, 8) | inferred |
| 272 | 0x64106c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x13c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x13c, 4) | inferred |
| 273 | 0x64106c | (unique, 0x1000018a, 8) = copy((const, 0x85f17f, 8)) | (unique, 0x1000018a, 8) | (const, 0x85f17f, 8) | inferred |
| 274 | 0x641070 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 275 | 0x641070 | if ((unique, 0x31300, 1)) goto (ram, 0x6410ac, 1) |  | (ram, 0x6410ac, 1), (unique, 0x31300, 1) | inferred |
| 276 | 0x641074 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x641074 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 278 | 0x641078 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 279 | 0x641078 | if ((unique, 0x31600, 1)) goto (ram, 0x641098, 1) |  | (ram, 0x641098, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x641080 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 281 | 0x641080 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x145, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x145, 4) | inferred |
| 282 | 0x641088 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 283 | 0x641088 | if ((unique, 0x31600, 1)) goto (ram, 0x6410a0, 1) |  | (ram, 0x6410a0, 1), (unique, 0x31600, 1) | inferred |
| 284 | 0x64108c | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 285 | 0x64108c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 286 | 0x641090 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 287 | 0x641090 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x14b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x14b, 4) | inferred |
| 288 | 0x641094 | branch((ram, 0x6410a4, 1)) |  | (ram, 0x6410a4, 1) | inferred |
| 289 | 0x641098 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 290 | 0x64109c | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 291 | 0x64109c | if ((unique, 0x31400, 1)) goto (ram, 0x64108c, 1) |  | (ram, 0x64108c, 1), (unique, 0x31400, 1) | inferred |
| 292 | 0x6410a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 293 | 0x6410a0 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | inferred |
| 294 | 0x6410a0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 295 | 0x6410a4 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 296 | 0x6410a4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 297 | 0x6410a4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 298 | 0x6410a4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x14e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x14e, 4) | inferred |
| 299 | 0x6410a4 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 300 | 0x6410a4 | (unique, 0x100002b2, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0x100002b2, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 301 | 0x6410a4 | (unique, 0xc000, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b2, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 302 | 0x6410a8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 303 | 0x6410a8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x150, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x150, 4) | inferred |
| 304 | 0x6410a8 | (unique, 0x100002c2, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6410a8 | (unique, 0xc000, 8) = ptradd((unique, 0x100002c2, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 306 | 0x6410ac | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 307 | 0x6410b8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4010, 8), (unique, 0x1000014a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4010, 8), (unique, 0x1000014a, 8) | inferred |
| 308 | 0x6410b8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x15b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x15b, 4) | inferred |
| 309 | 0x6410b8 | (unique, 0x1000014a, 8) = copy((const, 0x845b39, 8)) | (unique, 0x1000014a, 8) | (const, 0x845b39, 8) | inferred |
| 310 | 0x6410bc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 311 | 0x6410bc | if ((unique, 0x31300, 1)) goto (ram, 0x6410f8, 1) |  | (ram, 0x6410f8, 1), (unique, 0x31300, 1) | inferred |
| 312 | 0x6410c0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x6410c0 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 314 | 0x6410c4 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6410c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6410e4, 1) |  | (ram, 0x6410e4, 1), (unique, 0x31600, 1) | inferred |
| 316 | 0x6410cc | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 317 | 0x6410cc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x164, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x164, 4) | inferred |
| 318 | 0x6410d4 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6410d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6410ec, 1) |  | (ram, 0x6410ec, 1), (unique, 0x31600, 1) | inferred |
| 320 | 0x6410d8 | (register, 0x40a0, 4) = phi((register, 0x4000, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 321 | 0x6410d8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 322 | 0x6410dc | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 323 | 0x6410dc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16a, 4) | inferred |
| 324 | 0x6410e0 | branch((ram, 0x6410f0, 1)) |  | (ram, 0x6410f0, 1) | inferred |
| 325 | 0x6410e4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 326 | 0x6410e8 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6410e8 | if ((unique, 0x31400, 1)) goto (ram, 0x6410d8, 1) |  | (ram, 0x6410d8, 1), (unique, 0x31400, 1) | inferred |
| 328 | 0x6410ec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 329 | 0x6410ec | (register, 0x40a0, 4) = phi((register, 0x4000, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 330 | 0x6410ec | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 331 | 0x6410f0 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 332 | 0x6410f0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 333 | 0x6410f0 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 334 | 0x6410f0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16d, 4) | inferred |
| 335 | 0x6410f0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 336 | 0x6410f0 | (unique, 0x100002da, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x100002da, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 337 | 0x6410f0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002da, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 338 | 0x6410f4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 339 | 0x6410f4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16f, 4) | inferred |
| 340 | 0x6410f4 | (unique, 0x100002ea, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 341 | 0x6410f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100002ea, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ea, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 342 | 0x6410f8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 343 | 0x641114 | (ram, 0x640cdc, 8)((ram, 0xcdc738, 8), (const, 0x0, 1)) |  | (ram, 0x640cdc, 8), (ram, 0xcdc738, 8), (const, 0x0, 1) | inferred |
| 344 | 0x641114 | return  |  | (const, 0x0, 8) | inferred |
| 345 | 0x641114 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x18f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x18f, 4) | inferred |
| 346 | 0x641114 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x640dec\n0x640e3c"]
    BB1["Block 1\n0x640e3c\n0x640e3c"]
    BB2["Block 2\n0x640e3c\n0x640e54"]
    BB3["Block 3\n0x640e54\n0x640e54"]
    BB4["Block 4\n0x640e54\n0x640e5c"]
    BB5["Block 5\n0x640e60\n0x640e64"]
    BB6["Block 6\n0x640e84\n0x640e88"]
    BB7["Block 7\n0x640e68\n0x640e74"]
    BB8["Block 8\n0x640e8c\n0x640e8c"]
    BB9["Block 9\n0x640e78\n0x640e80"]
    BB10["Block 10\n0x640e90\n0x640e94"]
    BB11["Block 11\n0x640e98\n0x640ea8"]
    BB12["Block 12\n0x640eac\n0x640eb0"]
    BB13["Block 13\n0x640ed0\n0x640ed4"]
    BB14["Block 14\n0x640eb4\n0x640ec0"]
    BB15["Block 15\n0x640ed8\n0x640ed8"]
    BB16["Block 16\n0x640ec4\n0x640ecc"]
    BB17["Block 17\n0x640edc\n0x640ee0"]
    BB18["Block 18\n0x640ee4\n0x640ef4"]
    BB19["Block 19\n0x640ef8\n0x640efc"]
    BB20["Block 20\n0x640f1c\n0x640f20"]
    BB21["Block 21\n0x640f00\n0x640f0c"]
    BB22["Block 22\n0x640f24\n0x640f24"]
    BB23["Block 23\n0x640f10\n0x640f18"]
    BB24["Block 24\n0x640f28\n0x640f2c"]
    BB25["Block 25\n0x640f30\n0x640f40"]
    BB26["Block 26\n0x640f44\n0x640f48"]
    BB27["Block 27\n0x640f68\n0x640f6c"]
    BB28["Block 28\n0x640f4c\n0x640f58"]
    BB29["Block 29\n0x640f70\n0x640f70"]
    BB30["Block 30\n0x640f5c\n0x640f64"]
    BB31["Block 31\n0x640f74\n0x640f78"]
    BB32["Block 32\n0x640f7c\n0x640f8c"]
    BB33["Block 33\n0x640f90\n0x640f94"]
    BB34["Block 34\n0x640fb4\n0x640fb8"]
    BB35["Block 35\n0x640f98\n0x640fa4"]
    BB36["Block 36\n0x640fbc\n0x640fbc"]
    BB37["Block 37\n0x640fa8\n0x640fb0"]
    BB38["Block 38\n0x640fc0\n0x640fc4"]
    BB39["Block 39\n0x640fc8\n0x640fd8"]
    BB40["Block 40\n0x640fdc\n0x640fe0"]
    BB41["Block 41\n0x641000\n0x641004"]
    BB42["Block 42\n0x640fe4\n0x640ff0"]
    BB43["Block 43\n0x641008\n0x641008"]
    BB44["Block 44\n0x640ff4\n0x640ffc"]
    BB45["Block 45\n0x64100c\n0x641010"]
    BB46["Block 46\n0x641014\n0x641024"]
    BB47["Block 47\n0x641028\n0x64102c"]
    BB48["Block 48\n0x64104c\n0x641050"]
    BB49["Block 49\n0x641030\n0x64103c"]
    BB50["Block 50\n0x641054\n0x641054"]
    BB51["Block 51\n0x641040\n0x641048"]
    BB52["Block 52\n0x641058\n0x64105c"]
    BB53["Block 53\n0x641060\n0x641070"]
    BB54["Block 54\n0x641074\n0x641078"]
    BB55["Block 55\n0x641098\n0x64109c"]
    BB56["Block 56\n0x64107c\n0x641088"]
    BB57["Block 57\n0x6410a0\n0x6410a0"]
    BB58["Block 58\n0x64108c\n0x641094"]
    BB59["Block 59\n0x6410a4\n0x6410a8"]
    BB60["Block 60\n0x6410ac\n0x6410bc"]
    BB61["Block 61\n0x6410c0\n0x6410c4"]
    BB62["Block 62\n0x6410e4\n0x6410e8"]
    BB63["Block 63\n0x6410c8\n0x6410d4"]
    BB64["Block 64\n0x6410ec\n0x6410ec"]
    BB65["Block 65\n0x6410d8\n0x6410e0"]
    BB66["Block 66\n0x6410f0\n0x6410f4"]
    BB67["Block 67\n0x6410f8\n0x641114"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB53
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB60
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB67
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640dec | 0x640e3c | 0 | 2 |
| 1 | 0x640e3c | 0x640e3c | 1 | 1 |
| 2 | 0x640e3c | 0x640e54 | 2 | 2 |
| 3 | 0x640e54 | 0x640e54 | 1 | 1 |
| 4 | 0x640e54 | 0x640e5c | 2 | 2 |
| 5 | 0x640e60 | 0x640e64 | 1 | 2 |
| 6 | 0x640e84 | 0x640e88 | 1 | 2 |
| 7 | 0x640e68 | 0x640e74 | 1 | 2 |
| 8 | 0x640e8c | 0x640e8c | 2 | 1 |
| 9 | 0x640e78 | 0x640e80 | 2 | 1 |
| 10 | 0x640e90 | 0x640e94 | 2 | 1 |
| 11 | 0x640e98 | 0x640ea8 | 2 | 2 |
| 12 | 0x640eac | 0x640eb0 | 1 | 2 |
| 13 | 0x640ed0 | 0x640ed4 | 1 | 2 |
| 14 | 0x640eb4 | 0x640ec0 | 1 | 2 |
| 15 | 0x640ed8 | 0x640ed8 | 2 | 1 |
| 16 | 0x640ec4 | 0x640ecc | 2 | 1 |
| 17 | 0x640edc | 0x640ee0 | 2 | 1 |
| 18 | 0x640ee4 | 0x640ef4 | 2 | 2 |
| 19 | 0x640ef8 | 0x640efc | 1 | 2 |
| 20 | 0x640f1c | 0x640f20 | 1 | 2 |
| 21 | 0x640f00 | 0x640f0c | 1 | 2 |
| 22 | 0x640f24 | 0x640f24 | 2 | 1 |
| 23 | 0x640f10 | 0x640f18 | 2 | 1 |
| 24 | 0x640f28 | 0x640f2c | 2 | 1 |
| 25 | 0x640f30 | 0x640f40 | 2 | 2 |
| 26 | 0x640f44 | 0x640f48 | 1 | 2 |
| 27 | 0x640f68 | 0x640f6c | 1 | 2 |
| 28 | 0x640f4c | 0x640f58 | 1 | 2 |
| 29 | 0x640f70 | 0x640f70 | 2 | 1 |
| 30 | 0x640f5c | 0x640f64 | 2 | 1 |
| 31 | 0x640f74 | 0x640f78 | 2 | 1 |
| 32 | 0x640f7c | 0x640f8c | 2 | 2 |
| 33 | 0x640f90 | 0x640f94 | 1 | 2 |
| 34 | 0x640fb4 | 0x640fb8 | 1 | 2 |
| 35 | 0x640f98 | 0x640fa4 | 1 | 2 |
| 36 | 0x640fbc | 0x640fbc | 2 | 1 |
| 37 | 0x640fa8 | 0x640fb0 | 2 | 1 |
| 38 | 0x640fc0 | 0x640fc4 | 2 | 1 |
| 39 | 0x640fc8 | 0x640fd8 | 2 | 2 |
| 40 | 0x640fdc | 0x640fe0 | 1 | 2 |
| 41 | 0x641000 | 0x641004 | 1 | 2 |
| 42 | 0x640fe4 | 0x640ff0 | 1 | 2 |
| 43 | 0x641008 | 0x641008 | 2 | 1 |
| 44 | 0x640ff4 | 0x640ffc | 2 | 1 |
| 45 | 0x64100c | 0x641010 | 2 | 1 |
| 46 | 0x641014 | 0x641024 | 2 | 2 |
| 47 | 0x641028 | 0x64102c | 1 | 2 |
| 48 | 0x64104c | 0x641050 | 1 | 2 |
| 49 | 0x641030 | 0x64103c | 1 | 2 |
| 50 | 0x641054 | 0x641054 | 2 | 1 |
| 51 | 0x641040 | 0x641048 | 2 | 1 |
| 52 | 0x641058 | 0x64105c | 2 | 1 |
| 53 | 0x641060 | 0x641070 | 2 | 2 |
| 54 | 0x641074 | 0x641078 | 1 | 2 |
| 55 | 0x641098 | 0x64109c | 1 | 2 |
| 56 | 0x64107c | 0x641088 | 1 | 2 |
| 57 | 0x6410a0 | 0x6410a0 | 2 | 1 |
| 58 | 0x64108c | 0x641094 | 2 | 1 |
| 59 | 0x6410a4 | 0x6410a8 | 2 | 1 |
| 60 | 0x6410ac | 0x6410bc | 2 | 2 |
| 61 | 0x6410c0 | 0x6410c4 | 1 | 2 |
| 62 | 0x6410e4 | 0x6410e8 | 1 | 2 |
| 63 | 0x6410c8 | 0x6410d4 | 1 | 2 |
| 64 | 0x6410ec | 0x6410ec | 2 | 1 |
| 65 | 0x6410d8 | 0x6410e0 | 2 | 1 |
| 66 | 0x6410f0 | 0x6410f4 | 2 | 1 |
| 67 | 0x6410f8 | 0x641114 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x640dec\n0x640e5f"]
    BB1["Block 1\n0x640e60\n0x640e67"]
    BB2["Block 2\n0x640e68\n0x640e77"]
    BB3["Block 3\n0x640e78\n0x640e83"]
    BB4["Block 4\n0x640e84\n0x640e8b"]
    BB5["Block 5\n0x640e8c\n0x640e8f"]
    BB6["Block 6\n0x640e90\n0x640e97"]
    BB7["Block 7\n0x640e98\n0x640eab"]
    BB8["Block 8\n0x640eac\n0x640eb3"]
    BB9["Block 9\n0x640eb4\n0x640ec3"]
    BB10["Block 10\n0x640ec4\n0x640ecf"]
    BB11["Block 11\n0x640ed0\n0x640ed7"]
    BB12["Block 12\n0x640ed8\n0x640edb"]
    BB13["Block 13\n0x640edc\n0x640ee3"]
    BB14["Block 14\n0x640ee4\n0x640ef7"]
    BB15["Block 15\n0x640ef8\n0x640eff"]
    BB16["Block 16\n0x640f00\n0x640f0f"]
    BB17["Block 17\n0x640f10\n0x640f1b"]
    BB18["Block 18\n0x640f1c\n0x640f23"]
    BB19["Block 19\n0x640f24\n0x640f27"]
    BB20["Block 20\n0x640f28\n0x640f2f"]
    BB21["Block 21\n0x640f30\n0x640f43"]
    BB22["Block 22\n0x640f44\n0x640f4b"]
    BB23["Block 23\n0x640f4c\n0x640f5b"]
    BB24["Block 24\n0x640f5c\n0x640f67"]
    BB25["Block 25\n0x640f68\n0x640f6f"]
    BB26["Block 26\n0x640f70\n0x640f73"]
    BB27["Block 27\n0x640f74\n0x640f7b"]
    BB28["Block 28\n0x640f7c\n0x640f8f"]
    BB29["Block 29\n0x640f90\n0x640f97"]
    BB30["Block 30\n0x640f98\n0x640fa7"]
    BB31["Block 31\n0x640fa8\n0x640fb3"]
    BB32["Block 32\n0x640fb4\n0x640fbb"]
    BB33["Block 33\n0x640fbc\n0x640fbf"]
    BB34["Block 34\n0x640fc0\n0x640fc7"]
    BB35["Block 35\n0x640fc8\n0x640fdb"]
    BB36["Block 36\n0x640fdc\n0x640fe3"]
    BB37["Block 37\n0x640fe4\n0x640ff3"]
    BB38["Block 38\n0x640ff4\n0x640fff"]
    BB39["Block 39\n0x641000\n0x641007"]
    BB40["Block 40\n0x641008\n0x64100b"]
    BB41["Block 41\n0x64100c\n0x641013"]
    BB42["Block 42\n0x641014\n0x641027"]
    BB43["Block 43\n0x641028\n0x64102f"]
    BB44["Block 44\n0x641030\n0x64103f"]
    BB45["Block 45\n0x641040\n0x64104b"]
    BB46["Block 46\n0x64104c\n0x641053"]
    BB47["Block 47\n0x641054\n0x641057"]
    BB48["Block 48\n0x641058\n0x64105f"]
    BB49["Block 49\n0x641060\n0x641073"]
    BB50["Block 50\n0x641074\n0x64107b"]
    BB51["Block 51\n0x64107c\n0x64108b"]
    BB52["Block 52\n0x64108c\n0x641097"]
    BB53["Block 53\n0x641098\n0x64109f"]
    BB54["Block 54\n0x6410a0\n0x6410a3"]
    BB55["Block 55\n0x6410a4\n0x6410ab"]
    BB56["Block 56\n0x6410ac\n0x6410bf"]
    BB57["Block 57\n0x6410c0\n0x6410c7"]
    BB58["Block 58\n0x6410c8\n0x6410d7"]
    BB59["Block 59\n0x6410d8\n0x6410e3"]
    BB60["Block 60\n0x6410e4\n0x6410eb"]
    BB61["Block 61\n0x6410ec\n0x6410ef"]
    BB62["Block 62\n0x6410f0\n0x6410f7"]
    BB63["Block 63\n0x6410f8\n0x641117"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"CONDITIONAL JUMP"| BB45
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB56
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"CONDITIONAL JUMP"| BB52
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB63
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB62
    BB60 -->|"CONDITIONAL JUMP"| BB59
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640dec | 0x640e5f | 29 |
| 1 | 0x640e60 | 0x640e67 | 2 |
| 2 | 0x640e68 | 0x640e77 | 4 |
| 3 | 0x640e78 | 0x640e83 | 3 |
| 4 | 0x640e84 | 0x640e8b | 2 |
| 5 | 0x640e8c | 0x640e8f | 1 |
| 6 | 0x640e90 | 0x640e97 | 2 |
| 7 | 0x640e98 | 0x640eab | 5 |
| 8 | 0x640eac | 0x640eb3 | 2 |
| 9 | 0x640eb4 | 0x640ec3 | 4 |
| 10 | 0x640ec4 | 0x640ecf | 3 |
| 11 | 0x640ed0 | 0x640ed7 | 2 |
| 12 | 0x640ed8 | 0x640edb | 1 |
| 13 | 0x640edc | 0x640ee3 | 2 |
| 14 | 0x640ee4 | 0x640ef7 | 5 |
| 15 | 0x640ef8 | 0x640eff | 2 |
| 16 | 0x640f00 | 0x640f0f | 4 |
| 17 | 0x640f10 | 0x640f1b | 3 |
| 18 | 0x640f1c | 0x640f23 | 2 |
| 19 | 0x640f24 | 0x640f27 | 1 |
| 20 | 0x640f28 | 0x640f2f | 2 |
| 21 | 0x640f30 | 0x640f43 | 5 |
| 22 | 0x640f44 | 0x640f4b | 2 |
| 23 | 0x640f4c | 0x640f5b | 4 |
| 24 | 0x640f5c | 0x640f67 | 3 |
| 25 | 0x640f68 | 0x640f6f | 2 |
| 26 | 0x640f70 | 0x640f73 | 1 |
| 27 | 0x640f74 | 0x640f7b | 2 |
| 28 | 0x640f7c | 0x640f8f | 5 |
| 29 | 0x640f90 | 0x640f97 | 2 |
| 30 | 0x640f98 | 0x640fa7 | 4 |
| 31 | 0x640fa8 | 0x640fb3 | 3 |
| 32 | 0x640fb4 | 0x640fbb | 2 |
| 33 | 0x640fbc | 0x640fbf | 1 |
| 34 | 0x640fc0 | 0x640fc7 | 2 |
| 35 | 0x640fc8 | 0x640fdb | 5 |
| 36 | 0x640fdc | 0x640fe3 | 2 |
| 37 | 0x640fe4 | 0x640ff3 | 4 |
| 38 | 0x640ff4 | 0x640fff | 3 |
| 39 | 0x641000 | 0x641007 | 2 |
| 40 | 0x641008 | 0x64100b | 1 |
| 41 | 0x64100c | 0x641013 | 2 |
| 42 | 0x641014 | 0x641027 | 5 |
| 43 | 0x641028 | 0x64102f | 2 |
| 44 | 0x641030 | 0x64103f | 4 |
| 45 | 0x641040 | 0x64104b | 3 |
| 46 | 0x64104c | 0x641053 | 2 |
| 47 | 0x641054 | 0x641057 | 1 |
| 48 | 0x641058 | 0x64105f | 2 |
| 49 | 0x641060 | 0x641073 | 5 |
| 50 | 0x641074 | 0x64107b | 2 |
| 51 | 0x64107c | 0x64108b | 4 |
| 52 | 0x64108c | 0x641097 | 3 |
| 53 | 0x641098 | 0x64109f | 2 |
| 54 | 0x6410a0 | 0x6410a3 | 1 |
| 55 | 0x6410a4 | 0x6410ab | 2 |
| 56 | 0x6410ac | 0x6410bf | 5 |
| 57 | 0x6410c0 | 0x6410c7 | 2 |
| 58 | 0x6410c8 | 0x6410d7 | 4 |
| 59 | 0x6410d8 | 0x6410e3 | 3 |
| 60 | 0x6410e4 | 0x6410eb | 2 |
| 61 | 0x6410ec | 0x6410ef | 1 |
| 62 | 0x6410f0 | 0x6410f7 | 2 |
| 63 | 0x6410f8 | 0x641117 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 5 | 9 |
| 5 | 10 |
| 4 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 12 | 16 |
| 12 | 17 |
| 11 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 19 | 23 |
| 19 | 24 |
| 18 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 26 | 30 |
| 26 | 31 |
| 25 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 33 | 37 |
| 33 | 38 |
| 32 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 40 | 43 |
| 40 | 44 |
| 40 | 45 |
| 39 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 47 | 50 |
| 47 | 51 |
| 47 | 52 |
| 46 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 54 | 57 |
| 54 | 58 |
| 54 | 59 |
| 53 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 61 | 64 |
| 61 | 65 |
| 61 | 66 |
| 60 | 67 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModel | char * |
| parameter | pTex | char * |
| parameter | pSection | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |

## Call Graph

```mermaid
flowchart LR
    TryClothes["TryClothes"]
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    strcmp_callee["strcmp"]
    TryClothes -->|"call"| strcmp_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryClothes -->|"call"| GetUppercaseKey_callee
    RebuildPlayer_callee["RebuildPlayer"]
    TryClothes -->|"call"| RebuildPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x640e2c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x640e40` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x640e58` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640e6c` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640e7c` | No | Yes | GetUppercaseKey |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x640ea4` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640eb8` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640ec8` | No | Yes | GetUppercaseKey |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x640ef0` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640f04` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640f14` | No | Yes | GetUppercaseKey |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x640f3c` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640f50` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640f60` | No | Yes | GetUppercaseKey |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x640f88` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640f9c` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640fac` | No | Yes | GetUppercaseKey |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x640fd4` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640fe8` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640ff8` | No | Yes | GetUppercaseKey |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x641020` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x641034` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x641044` | No | Yes | GetUppercaseKey |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x64106c` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x641080` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x641090` | No | Yes | GetUppercaseKey |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6410b8` | No | Yes | strcmp |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x6410cc` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x6410dc` | No | Yes | GetUppercaseKey |
| `RebuildPlayer` | `CClothes` | `0x640cdc` | `0x641114` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87afb0` | — | — | INDIRECTION | No | Yes |
| `0x8daa48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | TryClothes | — | WRITE | Yes | Yes |
