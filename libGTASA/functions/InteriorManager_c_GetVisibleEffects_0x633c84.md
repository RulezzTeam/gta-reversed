# Function: `GetVisibleEffects`

> **Qualified Name:** `InteriorManager_c::GetVisibleEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633c84` |
| **Signature** | `int32 GetVisibleEffects(InteriorManager_c * this, InteriorEffectInfo_t * pInteriorEffectInfos, int32 maxSize)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x633c84` .. `0x633f47` |

## Function Metadata

**Comment:**

InteriorManager.cpp:580
DWARF DIE: b6434b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetVisibleEffects(InteriorManager_c * this, InteriorEffectInfo_t * pInteriorEffectInfos, int32 maxSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x633c84
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: int32 GetVisibleEffects(InteriorManager_c * this, InteriorEffectInfo_t * pInteriorEffectInfos, int32 maxSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: IsInteriorEffectVisible @ 0x6349b4 | InteriorManager_c
 * TYPE: short | short
 * TYPE: CEntity * | CEntity
 * TYPE: InteriorEffectInfo_t * | InteriorEffectInfo_t
 * TYPE: ulong | ulong
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: int32 * | int32
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: Int16[2] | Int16[2
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:580
   DWARF DIE: b6434b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetVisibleEffects(InteriorManager_c * this, InteriorEffectInfo_t
   * pInteriorEffectInfos, int32 maxSize) */

int32 __thiscall
InteriorManager_c::GetVisibleEffects
          (InteriorManager_c *this,InteriorEffectInfo_t *pInteriorEffectInfos,int32 maxSize)

{
  int32 *piVar1;
  CSimpleTransform *Coors;
  bool bVar2;
  bool8 bVar3;
  InteriorManager_c *this_00;
  C2dEffect *pCVar4;
  C2dEffect *pEffect;
  short sVar5;
  CEntity *pCVar6;
  InteriorEffectInfo_t *pIVar7;
  ulong uVar8;
  C2dEffect **ppCVar9;
  uint uVar10;
  CBaseModelInfo *pCVar11;
  int iVar12;
  long lVar13;
  CEntity *local_4068 [2048];
  Int16 local_64 [2];
  
                    /* Unresolved local var: CEntity *[2048] pNearEntities@[DW_OP_breg31(sp): +24]
                       Unresolved local var: int16 numNearEntities@[???]
                       Unresolved local var: int32 numInteriorEffects@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  local_64[0] = -1;
  Coors = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    Coors = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  CWorld::FindObjectsInRange
            (&Coors->m_translate,100.0,false,local_64,0x800,local_4068,true,false,false,false,false)
  ;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (local_64[0] < 1) {
    uVar10 = 0;
  }
  else {
    lVar13 = 0;
    uVar10 = 0;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: uint32 modelIndex@[???] */
    sVar5 = local_64[0];
    do {
      pCVar6 = local_4068[lVar13];
      if (pCVar6->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
        pCVar11 = CModelInfo::ms_modelInfoPtrs[pCVar6->m_nModelIndex];
                    /* Begin: lexical_block_1_0_3
                       Unresolved local var: int32 j@[???]
                       Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
        if (((pCVar6->m_areaCode == AREA_EVERYWHERE) || (CGame::currArea == pCVar6->m_areaCode)) &&
           (pCVar11->m_num2dEffects != '\0')) {
          iVar12 = 0;
          do {
            this_00 = (InteriorManager_c *)CBaseModelInfo::Get2dEffect(pCVar11,iVar12);
            if ((*(char *)((long)&this_00->m_interiors[0].super_ListItem_c.m_next + 4) == '\x05') &&
               (bVar3 = IsInteriorEffectVisible(this_00,pEffect,local_4068[lVar13]), bVar3 != '\0'))
            {
                    /* Begin: lexical_block_1_0_3_1_0_0
                       Unresolved local var: int32 k@[???] */
              if ((int)uVar10 < 1) {
                bVar2 = false;
                    /* Begin: lexical_block_1_0_3_1
                       Unresolved local var: C2dEffect * pEffect@[???]
                       Begin: lexical_block_1_0_3_1_0 - Disjoint
                       Unresolved local var: bool8 infoFound@[???] */
              }
              else {
                bVar2 = false;
                uVar8 = (ulong)uVar10;
                ppCVar9 = pInteriorEffectInfos->pEffects;
                do {
                  if ((((InteriorEffectInfo_t *)(ppCVar9 + -2))->pEntity == local_4068[lVar13]) &&
                     (((*ppCVar9)->attr).p.m_name[1] ==
                      *(char *)((long)&this_00->m_interiors[0].m_id + 1))) {
                    bVar2 = true;
                  }
                  uVar8 = uVar8 - 1;
                  ppCVar9 = ppCVar9 + 0xf;
                } while (uVar8 != 0);
              }
              if (((int)uVar10 < maxSize) && (!bVar2)) {
                pCVar6 = local_4068[lVar13];
                pIVar7 = pInteriorEffectInfos + (int)uVar10;
                uVar10 = uVar10 + 1;
                pIVar7->pEffects[0] = (C2dEffect *)this_00;
                pIVar7->effectIds[0] = iVar12;
                pIVar7->numEffects = 1;
                pIVar7->culled = '\0';
                pIVar7->pEntity = pCVar6;
              }
            }
            iVar12 = iVar12 + 1;
            sVar5 = local_64[0];
          } while (iVar12 < (int)(uint)pCVar11->m_num2dEffects);
        }
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 < sVar5);
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
    if (0 < (int)uVar10) {
      uVar8 = 0;
      do {
                    /* Begin: inline void AddSameGroupEffectInfos(InteriorManager_c * this,
                       InteriorEffectInfo_t * pInteriorEffectInfo, int32 maxSize)
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pCVar11 = CModelInfo::ms_modelInfoPtrs[(pInteriorEffectInfos[uVar8].pEntity)->m_nModelIndex]
        ;
                    /* Begin: lexical_block_2_0_1
                       Unresolved local var: int32 j@[???]
                       Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
        if (pCVar11->m_num2dEffects != '\0') {
          iVar12 = 0;
          piVar1 = &pInteriorEffectInfos[uVar8].numEffects;
          do {
                    /* Begin: lexical_block_2_0_1_1
                       Unresolved local var: C2dEffect * pEffect@[???] */
            if ((((iVar12 != pInteriorEffectInfos[uVar8].effectIds[0]) &&
                 (pCVar4 = CBaseModelInfo::Get2dEffect(pCVar11,iVar12), pCVar4->m_type == '\x05'))
                && ((pInteriorEffectInfos[uVar8].pEffects[0]->attr).p.m_name[1] ==
                    (pCVar4->attr).p.m_name[1])) && (*piVar1 < 8)) {
              pInteriorEffectInfos[uVar8].pEffects[*piVar1] = pCVar4;
              pInteriorEffectInfos[uVar8].effectIds[*piVar1] = iVar12;
              *piVar1 = *piVar1 + 1;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)(uint)pCVar11->m_num2dEffects);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar10);
    }
  }
  return uVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x633cb8` | **COPY** | `(stack, 0xffffffffffffff9c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1 | `0x633cc0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x633cc0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x633cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x633ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x633cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x633cd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x633cd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f2, 8), (unique, 0x100003fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x633cd4` | **COPY** | `(unique, 0x100003f2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x633cd4` | **COPY** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000414, 8)` | Direct copy/assignment of a value |
| 10 | `0x633cd4` | **CAST** | `(unique, 0x10000414, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x633ce0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x633ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbf98, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x633d08` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x1000041c, 8), (const, 0x42c80000, 4), ...` | Direct function call |
| 14 | `0x633d08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x633d08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x633d08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x633d08` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x633d14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 19 | `0x633d14` | **CBRANCH** | `` | `(ram, 0x633f1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x633d20` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x633d24` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x633d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x633d28` | **COPY** | `(unique, 0x10000412, 2)` | `(stack, 0xffffffffffffff9c, 2)` | Direct copy/assignment of a value |
| 24 | `0x633d2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x633d2c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x633d2c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x633d2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x633d2c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000412, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x633d2c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x633d2c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x633d2c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbf98, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x633d2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000140, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x633d30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x633d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x633d34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x633d34` | **CBRANCH** | `` | `(ram, 0x633e40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x633d34` | **COPY** | `(unique, 0x1000040a, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 38 | `0x633d3c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x633d3c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x633d3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x633d40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x633d40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x633d48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 44 | `0x633d48` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x633d4c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x633d4c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x633d4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d0, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x633d50` | **CBRANCH** | `` | `(ram, 0x633d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x633d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 50 | `0x633d5c` | **CBRANCH** | `` | `(ram, 0x633e40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x633d5c` | **COPY** | `(unique, 0x1000040c, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 52 | `0x633d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x633d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x633d64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x633d64` | **CBRANCH** | `` | `(ram, 0x633e40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x633d64` | **COPY** | `(unique, 0x1000040e, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 57 | `0x633d68` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x633d6c` | **BRANCH** | `` | `(ram, 0x633d80, 1)` | Unconditional jump to target address |
| 59 | `0x633d70` | **COPY** | `(unique, 0x100000c3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x633d78` | **INT_SLESS** | `(unique, 0x10000338, 1)` | `(unique, 0x10000460, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 61 | `0x633d78` | **CBRANCH** | `` | `(ram, 0x633df8, 1), (unique, 0x10000338, 1)` | Conditional branch based on boolean condition |
| 62 | `0x633d78` | **MULTIEQUAL** | `(unique, 0x10000339, 1)` | `(unique, 0x100000c3, 1), (unique, 0x100000c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x633d78` | **CAST** | `(unique, 0x10000460, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 64 | `0x633d80` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x633d80` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x633d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x633d80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x633d80` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x633d88` | **CALL** | `(unique, 0x10000424, 8)` | `(ram, 0x32b050, 8), (register, 0x40b0, 8), (register, 0x40b8, 4)` | Direct function call |
| 70 | `0x633d88` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x633d88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x633d88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x633d88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x633d88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000424, 8)` | Type cast without changing bit representation |
| 75 | `0x633d90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x633d90` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x633d90` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x633d90` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000034a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x633d90` | **INT_ADD** | `(unique, 0x10000434, 8)` | `(unique, 0x1000042c, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x633d90` | **CAST** | `(unique, 0x1000042c, 8)` | `(unique, 0x100003e2, 8)` | Type cast without changing bit representation |
| 81 | `0x633d90` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000434, 8)` | Type cast without changing bit representation |
| 82 | `0x633d94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 83 | `0x633d98` | **CBRANCH** | `` | `(ram, 0x633e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x633d9c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x633d9c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbf98, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x633d9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000178, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x633da0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6349b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 88 | `0x633da0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x633da0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x633da0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x633da8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x633da8` | **CBRANCH** | `` | `(ram, 0x633e28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x633db0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000043c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 94 | `0x633db0` | **CBRANCH** | `` | `(ram, 0x633d70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x633db0` | **CAST** | `(unique, 0x1000043c, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 96 | `0x633db4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x633db4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbf98, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x633db4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000190, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x633db8` | **COPY** | `(unique, 0x100000c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x633dbc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x633dc0` | **COPY** | `(unique, 0x10000402, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 102 | `0x633dc4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 103 | `0x633dc4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x633dc4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000402, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x633dc4` | **MULTIEQUAL** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000c8, 1), (unique, 0x100000c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x633dc4` | **PTRADD** | `(unique, 0x10000440, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x633dc4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x633dc4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 109 | `0x633dc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 110 | `0x633dcc` | **CBRANCH** | `` | `(ram, 0x633de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x633dd0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 112 | `0x633dd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x633dd4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x633dd4` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x100001b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x633dd4` | **INT_ADD** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x1, 8)` | Integer addition |
| 116 | `0x633dd4` | **CAST** | `(unique, 0x10000448, 8)` | `(unique, 0x1000036a, 8)` | Type cast without changing bit representation |
| 117 | `0x633dd4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000450, 8)` | Type cast without changing bit representation |
| 118 | `0x633dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x633dd8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x633dd8` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x633dd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037a, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x633dd8` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x633ddc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 124 | `0x633de0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x633de0` | **COPY** | `(unique, 0x100000c6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 126 | `0x633de4` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 127 | `0x633de4` | **MULTIEQUAL** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000c7, 1), (unique, 0x100000c7, 1), (unique, 0x100000c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x633de8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x633dec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x633dec` | **CBRANCH** | `` | `(ram, 0x633dc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 131 | `0x633dfc` | **CBRANCH** | `` | `(ram, 0x633e28, 1), (unique, 0x100000c9, 1)` | Conditional branch based on boolean condition |
| 132 | `0x633dfc` | **BOOL_NEGATE** | `(unique, 0x100000c9, 1)` | `(unique, 0x10000339, 1)` | Boolean NOT (logical negation) |
| 133 | `0x633e00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x633e00` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbf98, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x633e00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e0, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x633e08` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000464, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x633e08` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x633e08` | **CAST** | `(unique, 0x10000464, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 139 | `0x633e10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 140 | `0x633e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000468, 8)` | Store value to memory address |
| 141 | `0x633e14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x633e14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x633e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x633e14` | **CAST** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 145 | `0x633e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 146 | `0x633e18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x633e18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x633e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x633e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 150 | `0x633e1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x633e1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x633e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x633e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x633e20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x633e20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x633e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x633e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (register, 0x4040, 8)` | Store value to memory address |
| 158 | `0x633e24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x633e24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x633e24` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x633e28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x633e28` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x633e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x633e28` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x633e28` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x633e28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x633e2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 168 | `0x633e30` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x633e34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000470, 4)` | Signed integer less-than (<) |
| 170 | `0x633e34` | **CBRANCH** | `` | `(ram, 0x633d80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x633e34` | **COPY** | `(unique, 0x10000410, 2)` | `(stack, 0xffffffffffffff9c, 2)` | Direct copy/assignment of a value |
| 172 | `0x633e34` | **CAST** | `(unique, 0x10000470, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 173 | `0x633e40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 174 | `0x633e40` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x633e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x633e40` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000040a, 2), (unique, 0x1000040c, 2), (unique, 0x1000040e...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x633e40` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x633e40` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x633e44` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 180 | `0x633e48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 181 | `0x633e48` | **CBRANCH** | `` | `(ram, 0x633d2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 182 | `0x633e50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000474, 4)` | Signed integer less-than (<) |
| 183 | `0x633e50` | **CBRANCH** | `` | `(ram, 0x633f20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x633e50` | **CAST** | `(unique, 0x10000474, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 185 | `0x633e54` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 186 | `0x633e58` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 187 | `0x633e60` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x633e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x633e60` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x633e60` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x633e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 192 | `0x633e64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x633e64` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x633e6c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 195 | `0x633e6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 196 | `0x633e6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x633e74` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 198 | `0x633e74` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x633e74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x633e78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x633e78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x633e7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x633e7c` | **CBRANCH** | `` | `(ram, 0x633f0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x633e84` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x633e88` | **PTRADD** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x633e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000278, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x633e8c` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x633e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000288, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x633e90` | **PTRADD** | `(unique, 0x10000298, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x633e90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000298, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x633e94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 212 | `0x633e94` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x633e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x633e94` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x633e94` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x633e98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 217 | `0x633e9c` | **CBRANCH** | `` | `(ram, 0x633efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x633ea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40a8, 8), (register, 0x40b0, 4)` | Direct function call |
| 219 | `0x633ea8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x633ea8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x633ea8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x633eac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x633eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x633eb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 225 | `0x633eb4` | **CBRANCH** | `` | `(ram, 0x633efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x633eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 227 | `0x633ebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x633ebc` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x633ebc` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x633ebc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039a, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x633ebc` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x633ec0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x633ec0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x633ec0` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x633ec0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003aa, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x633ec0` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x633ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 238 | `0x633ec8` | **CBRANCH** | `` | `(ram, 0x633efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x633ecc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 240 | `0x633ecc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 241 | `0x633ed4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 242 | `0x633ed4` | **CBRANCH** | `` | `(ram, 0x633efc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 243 | `0x633ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 244 | `0x633ee0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x633ee0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x633ee0` | **PTRADD** | `(unique, 0x100002f8, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x633ee0` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x633ee0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000300, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x633ee4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 250 | `0x633ee4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 251 | `0x633eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 252 | `0x633eec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x633eec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x633eec` | **PTRADD** | `(unique, 0x10000318, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x633eec` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x633eec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x633ef0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 258 | `0x633ef4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 259 | `0x633ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 260 | `0x633ef8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x633ef8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x633efc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x633efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x633efc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x633efc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x633efc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x633f00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 268 | `0x633f04` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 269 | `0x633f08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000488, 4)` | Signed integer less-than (<) |
| 270 | `0x633f08` | **CBRANCH** | `` | `(ram, 0x633e94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 271 | `0x633f08` | **CAST** | `(unique, 0x10000488, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 272 | `0x633f0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 273 | `0x633f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x633f0c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x633f0c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x633f10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 277 | `0x633f14` | **CBRANCH** | `` | `(ram, 0x633e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x633f1c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x633f20` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x633f20` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x633f20` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x633f44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 283 | `0x633f44` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 284 | `0x633f44` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 285 | `0x633f44` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar5 | (unique, 0x1000040a, 2) | ? | — | 1951 | 2111 | 160 |
| sVar5 | (unique, 0x1000040c, 2) | ? | — | 1951 | 2112 | 161 |
| sVar5 | (unique, 0x1000040e, 2) | ? | — | 1951 | 2113 | 162 |
| sVar5 | (unique, 0x10000410, 2) | ? | — | 1951 | 2114 | 163 |
| sVar5 | (unique, 0x10000412, 2) | ? | — | 1952 | 2115 | 163 |
| sVar5 | (register, 0x4040, 2) | ? | — | 1952 | 2113 | 161 |
| sVar5 | (register, 0x4040, 2) | ? | — | 390 | 1952 | 1562 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 329 | 356 | 27 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 160 | 2105 | 1945 |
| pIVar7 | (register, 0x4048, 8) | ? | — | 2042 | 2047 | 5 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 597 | 1522 | 925 |
| uVar8 | (register, 0x4050, 8) | ? | — | 300 | 1400 | 1100 |
| uVar8 | (register, 0x4050, 8) | ? | — | 262 | 1400 | 1138 |
| uVar8 | (register, 0x4050, 8) | ? | — | 300 | 1400 | 1100 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 597 | 2079 | 1482 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 416 | 1522 | 1106 |
| bVar3 | (register, 0x4000, 1) | ? | — | 238 | 241 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 238 | 2128 | 1890 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 484 | 2066 | 1582 |
| pEffect | (register, 0x4008, 8) | ? | — | 238 | 1220 | 982 |
| piVar1 | (unique, 0x23700, 8) | ? | — | 520 | 2064 | 1544 |
| Coors | (unique, 0x3b500, 8) | ? | — | 975 | 2117 | 1142 |
| Coors | (unique, 0x100003f2, 8) | ? | — | 975 | 2108 | 1133 |
| Coors | (unique, 0x100003fa, 8) | ? | — | 975 | 2109 | 1134 |
| bVar2 | (unique, 0x100000c3, 1) | ? | — | 1943 | 2084 | 141 |
| bVar2 | (unique, 0x100000c4, 1) | ? | — | 1944 | 2084 | 140 |
| bVar2 | (unique, 0x100000c6, 1) | ? | — | 1944 | 1946 | 2 |
| bVar2 | (unique, 0x100000c7, 1) | ? | — | 1944 | 1947 | 3 |
| bVar2 | (unique, 0x100000c8, 1) | ? | — | 1947 | 1948 | 1 |
| bVar2 | (unique, 0x10000339, 1) | ? | — | 1949 | 2084 | 135 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pInteriorEffectInfos | (register, 0x4008, 8) | ? | — | 2018 | 2079 | 61 |
| maxSize | (register, 0x4010, 4) | ? | — | 679 | 679 | 0 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 385 | 1535 | 1150 |
| lVar13 | (register, 0x40d0, 8) | ? | — | 385 | 2095 | 1710 |
| lVar13 | (register, 0x40d0, 8) | ? | — | 146 | 1535 | 1389 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 55 | 1710 | 1655 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 141 | 2115 | 1974 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1724 | 1726 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1711 | 1724 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1711 | 1723 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1712 | 1723 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1723 | 2114 | 391 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1721 | 1726 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1719 | 1721 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1713 | 1720 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1713 | 1718 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1718 | 1720 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 1719 | 1721 | 2 |
| ppCVar9 | (unique, 0x23700, 8) | ? | — | 1416 | 2038 | 622 |
| ppCVar9 | (unique, 0x10000402, 8) | ? | — | 1416 | 2110 | 694 |
| ppCVar9 | (register, 0x4058, 8) | ? | — | 278 | 2038 | 1760 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 341 | 1630 | 1289 |
| uVar10 | (register, 0x40a0, 4) | ? | — | 1202 | 1633 | 431 |
| uVar10 | (register, 0x40a0, 4) | ? | — | 262 | 2127 | 1865 |
| uVar10 | (register, 0x40a0, 4) | ? | — | 1628 | 1632 | 4 |
| uVar10 | (register, 0x40a0, 4) | ? | — | 1627 | 1628 | 1 |
| uVar10 | (register, 0x40a0, 4) | ? | — | 417 | 2130 | 1713 |
| uVar10 | (register, 0x40a0, 4) | ? | — | 1629 | 1632 | 3 |
| uVar10 | (register, 0x40a0, 4) | ? | — | 1633 | 1634 | 1 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 437 | 2082 | 1645 |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 188 | 2048 | 1860 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 363 | 1639 | 1276 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 579 | 1664 | 1085 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 475 | 1664 | 1189 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 1663 | 1664 | 1 |
| iVar12 | (register, 0x40b8, 4) | ? | — | 215 | 1639 | 1424 |
| iVar12 | (register, 0x40b8, 4) | ? | — | 1638 | 1639 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |
| pInteriorEffectInfos | InteriorEffectInfo_t * | 1 |
| maxSize | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar5 | (register, 0x4040, 2) | 0x633d2c | COPY@0x633d34, COPY@0x633d5c, COPY@0x633d64 |
| sVar5 | (register, 0x4040, 2) | 0x633e40 | MULTIEQUAL@0x633d2c, INT_SEXT@0x633e44 |
| uVar8 | (register, 0x4050, 8) | 0x633dc4 | INT_SUB@0x633de4 |
| uVar8 | (register, 0x40b8, 8) | 0x633e60 | PTRADD@0x633e64, PTRADD@0x633e88, PTRADD@0x633e8c, PTRADD@0x633e90, PTRADD@0x633ee0, PT... |
| Coors | (unique, 0x3b500, 8) | 0x633cd4 | PTRSUB@0x633d08 |
| bVar2 | (unique, 0x100000c4, 1) | 0x633de4 | MULTIEQUAL@0x633dc4, MULTIEQUAL@0x633d78 |
| bVar2 | (unique, 0x100000c7, 1) | 0x633dc4 | MULTIEQUAL@0x633de4, MULTIEQUAL@0x633de4 |
| bVar2 | (unique, 0x10000339, 1) | 0x633d78 | BOOL_NEGATE@0x633dfc |
| lVar13 | (register, 0x40d0, 8) | 0x633d2c | PTRADD@0x633d2c, PTRADD@0x633d9c, PTRADD@0x633db4, PTRADD@0x633e00, INT_ADD@0x633e40 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x633d2c | MULTIEQUAL@0x633d80, MULTIEQUAL@0x633e40, MULTIEQUAL@0x633e40, MULTIEQUAL@0x633e40 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x633d80 | INDIRECT@0x633d88 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x633e28 | MULTIEQUAL@0x633d80, COPY@0x633e34, MULTIEQUAL@0x633e40 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x633e40 | MULTIEQUAL@0x633d2c, MULTIEQUAL@0x633e60 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x633e60 | MULTIEQUAL@0x633e94, MULTIEQUAL@0x633f0c |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x633e94 | INDIRECT@0x633ea8, MULTIEQUAL@0x633efc |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x633efc | MULTIEQUAL@0x633e94, MULTIEQUAL@0x633f0c |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x633f0c | MULTIEQUAL@0x633e60 |
| ppCVar9 | (register, 0x4058, 8) | 0x633dc4 | PTRADD@0x633dc4, LOAD@0x633dd0, PTRADD@0x633de8 |
| uVar10 | (register, 0x40a0, 4) | 0x633f20 | COPY@0x633f44 |
| uVar10 | (register, 0x40a0, 4) | 0x633d80 | CAST@0x633db0, INT_ZEXT@0x633dbc, CAST@0x633d78, CAST@0x633e08, INT_ADD@0x633e10, MULTI... |
| uVar10 | (register, 0x40a0, 4) | 0x633d2c | MULTIEQUAL@0x633d80, MULTIEQUAL@0x633e40, MULTIEQUAL@0x633e40, MULTIEQUAL@0x633e40 |
| uVar10 | (register, 0x40a0, 4) | 0x633e40 | MULTIEQUAL@0x633d2c, CAST@0x633e50, INT_ZEXT@0x633e58, MULTIEQUAL@0x633f20, MULTIEQUAL@... |
| uVar10 | (register, 0x40a0, 4) | 0x633e28 | MULTIEQUAL@0x633d80, MULTIEQUAL@0x633e40 |
| iVar12 | (register, 0x40b0, 4) | 0x633e94 | INT_NOTEQUAL@0x633e98, CALL@0x633ea8, STORE@0x633eec, INT_ADD@0x633f00 |
| iVar12 | (register, 0x40b8, 4) | 0x633d80 | CALL@0x633d88, STORE@0x633e18, INT_ADD@0x633e2c |

### SSA Def-Use Graph

Nodes: 68 | Edges: 218

## Decompiler AST

Nodes: 609 | Edges: 608

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x633c84 | — |
| block_1 | BlockNode | B1 | 0x633cd4 | — |
| block_2 | BlockNode | B2 | 0x633cd4 | — |
| block_3 | BlockNode | B3 | 0x633f1c | — |
| block_4 | BlockNode | B4 | 0x633d18 | — |
| block_5 | BlockNode | B5 | 0x633d2c | — |
| block_6 | BlockNode | B6 | 0x633d38 | — |
| block_7 | BlockNode | B7 | 0x633d54 | — |
| block_8 | BlockNode | B8 | 0x633d60 | — |
| block_9 | BlockNode | B9 | 0x633d68 | — |
| block_10 | BlockNode | B10 | 0x633d80 | — |
| block_11 | BlockNode | B11 | 0x633d9c | — |
| block_12 | BlockNode | B12 | 0x633dac | — |
| block_13 | BlockNode | B13 | 0x633d70 | — |
| block_14 | BlockNode | B14 | 0x633db4 | — |
| block_15 | BlockNode | B15 | 0x633dc4 | — |
| block_16 | BlockNode | B16 | 0x633dd0 | — |
| block_17 | BlockNode | B17 | 0x633de0 | — |
| block_18 | BlockNode | B18 | 0x633de4 | — |
| block_19 | BlockNode | B19 | 0x633d78 | — |
| block_20 | BlockNode | B20 | 0x633df8 | — |
| block_21 | BlockNode | B21 | 0x633e00 | — |
| block_22 | BlockNode | B22 | 0x633e28 | — |
| block_23 | BlockNode | B23 | 0x633e40 | — |
| block_24 | BlockNode | B24 | 0x633e4c | — |
| block_25 | BlockNode | B25 | 0x633e54 | — |
| block_26 | BlockNode | B26 | 0x633e60 | — |
| block_27 | BlockNode | B27 | 0x633e80 | — |
| block_28 | BlockNode | B28 | 0x633e94 | — |
| block_29 | BlockNode | B29 | 0x633ea0 | — |
| block_30 | BlockNode | B30 | 0x633eb8 | — |
| block_31 | BlockNode | B31 | 0x633ecc | — |
| block_32 | BlockNode | B32 | 0x633ed8 | — |
| block_33 | BlockNode | B33 | 0x633efc | — |
| block_34 | BlockNode | B34 | 0x633f0c | — |
| block_35 | BlockNode | B35 | 0x633f20 | — |
| stmt_0 | StmtNode | assignment | 0x633cb8 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff9c, 2) (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x633cc0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x633cc0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x633cc0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x633ccc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x633cd0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x633cd4 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x633cd4 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f2, 8), (unique, 0x100003fa, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x633cd4 | 8 |
| expr_17 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x633cd4 | 9 |
| expr_19 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000414, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x633cd4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000414, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x633ce0 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x633ce8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | — | — |
| stmt_26 | StmtNode | call | 0x633d08 | 13 |
| expr_27 | ExprNode | None (ram, 0x32d380, 8), (unique, 0x1000041c, 8), (const, 0x42c80000, 4), (co... | — | — |
| stmt_28 | StmtNode | assignment | 0x633d08 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x7f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x633d08 | 15 |
| expr_31 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x633d08 | 16 |
| expr_33 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x633d08 | 17 |
| expr_35 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x633d14 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffff9c, 2), (const, 0x1, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x633d14 | 19 |
| expr_39 | ExprNode | None (ram, 0x633f1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x633d20 | 20 |
| expr_41 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x633d24 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x633d28 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x633d28 | 23 |
| expr_47 | ExprNode | (unique, 0x10000412, 2) (stack, 0xffffffffffffff9c, 2) | — | — |
| stmt_48 | StmtNode | load | 0x633d2c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x633d2c | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x633d2c | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x633d2c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x633d2c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 2) (unique, 0x10000412, 2), (register, 0x4040, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x633d2c | 29 |
| expr_59 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x633d2c | 30 |
| expr_61 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x633d2c | 31 |
| expr_63 | ExprNode | (unique, 0x10000140, 8) (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x633d2c | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000140, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x633d30 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x633d30 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x633d34 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x633d34 | 36 |
| expr_73 | ExprNode | None (ram, 0x633e40, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x633d34 | 37 |
| expr_75 | ExprNode | (unique, 0x1000040a, 2) (register, 0x4040, 2) | — | — |
| stmt_76 | StmtNode | load | 0x633d3c | 38 |
| expr_77 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x633d3c | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x633d3c | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x32, 8) | — | — |
| stmt_82 | StmtNode | load | 0x633d40 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x633d40 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x4b, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x633d48 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x633d48 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | load | 0x633d4c | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x633d4c | 46 |
| expr_93 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x633d4c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d0, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | branch | 0x633d50 | 48 |
| expr_97 | ExprNode | None (ram, 0x633d60, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x633d58 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x633d5c | 50 |
| expr_101 | ExprNode | None (ram, 0x633e40, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x633d5c | 51 |
| expr_103 | ExprNode | (unique, 0x1000040c, 2) (register, 0x4040, 2) | — | — |
| stmt_104 | StmtNode | load | 0x633d60 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x633d60 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x27, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x633d64 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x633d64 | 55 |
| expr_111 | ExprNode | None (ram, 0x633e40, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x633d64 | 56 |
| expr_113 | ExprNode | (unique, 0x1000040e, 2) (register, 0x4040, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x633d68 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x633d6c | 58 |
| expr_117 | ExprNode | None (ram, 0x633d80, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x633d70 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c3, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x633d78 | 60 |
| expr_121 | ExprNode | (unique, 0x10000338, 1) (unique, 0x10000460, 4), (register, 0x4010, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x633d78 | 61 |
| expr_123 | ExprNode | None (ram, 0x633df8, 1), (unique, 0x10000338, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x633d78 | 62 |
| expr_125 | ExprNode | (unique, 0x10000339, 1) (unique, 0x100000c3, 1), (unique, 0x100000c4, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x633d78 | 63 |
| expr_127 | ExprNode | (unique, 0x10000460, 4) (register, 0x40a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x633d80 | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x633d80 | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x633d80 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x633d80 | 67 |
| expr_135 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x633d80 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_138 | StmtNode | call | 0x633d88 | 69 |
| expr_139 | ExprNode | (unique, 0x10000424, 8) (ram, 0x32b050, 8), (register, 0x40b0, 8), (register,... | — | — |
| stmt_140 | StmtNode | assignment | 0x633d88 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0xd7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x633d88 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0xd7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x633d88 | 72 |
| expr_145 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x633d88 | 73 |
| expr_147 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x633d88 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x10000424, 8) | — | — |
| stmt_150 | StmtNode | load | 0x633d90 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x633d90 | 76 |
| expr_153 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x633d90 | 77 |
| expr_155 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x633d90 | 78 |
| expr_157 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000034a, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x633d90 | 79 |
| expr_159 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000042c, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x633d90 | 80 |
| expr_161 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x100003e2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x633d90 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000434, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x633d94 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x633d98 | 83 |
| expr_167 | ExprNode | None (ram, 0x633e28, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x633d9c | 84 |
| expr_169 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x633d9c | 85 |
| expr_171 | ExprNode | (unique, 0x10000178, 8) (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x633d9c | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000178, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | call | 0x633da0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (ram, 0x6349b4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x633da0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0xee, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x633da0 | 89 |
| expr_179 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xee, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x633da0 | 90 |
| expr_181 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xee, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x633da8 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x633da8 | 92 |
| expr_185 | ExprNode | None (ram, 0x633e28, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x633db0 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000043c, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x633db0 | 94 |
| expr_189 | ExprNode | None (ram, 0x633d70, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x633db0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000043c, 4) (register, 0x40a0, 4) | — | — |
| stmt_192 | StmtNode | load | 0x633db4 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x633db4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000190, 8) (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x633db4 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000190, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x633db8 | 99 |
| expr_199 | ExprNode | (unique, 0x100000c8, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x633dbc | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x633dc0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000402, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | load | 0x633dc4 | 102 |
| expr_205 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x633dc4 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x633dc4 | 104 |
| expr_209 | ExprNode | (register, 0x4058, 8) (unique, 0x10000402, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x633dc4 | 105 |
| expr_211 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000c8, 1), (unique, 0x100000c4, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x633dc4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000440, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_214 | StmtNode | assignment | 0x633dc4 | 107 |
| expr_215 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x633dc4 | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000440, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x633dc8 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x633dcc | 110 |
| expr_221 | ExprNode | None (ram, 0x633de4, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | load | 0x633dd0 | 111 |
| expr_223 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_224 | StmtNode | load | 0x633dd4 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x633dd4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x633dd4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x100001b0, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x633dd4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x633dd4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000448, 8) (unique, 0x1000036a, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x633dd4 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000450, 8) | — | — |
| stmt_236 | StmtNode | load | 0x633dd8 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x633dd8 | 119 |
| expr_239 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x633dd8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000458, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x633dd8 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037a, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x633dd8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000458, 8) (unique, 0x100001c0, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x633ddc | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x633de0 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x633de0 | 125 |
| expr_251 | ExprNode | (unique, 0x100000c6, 1) (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x633de4 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x633de4 | 127 |
| expr_255 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x100000c7, 1), (unique, 0x100000c7, 1), (un... | — | — |
| stmt_256 | StmtNode | assignment | 0x633de8 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x633dec | 129 |
| expr_259 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x633dec | 130 |
| expr_261 | ExprNode | None (ram, 0x633dc4, 1), (unique, 0x31400, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x633dfc | 131 |
| expr_263 | ExprNode | None (ram, 0x633e28, 1), (unique, 0x100000c9, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x633dfc | 132 |
| expr_265 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x10000339, 1) | — | — |
| stmt_266 | StmtNode | load | 0x633e00 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x633e00 | 134 |
| expr_269 | ExprNode | (unique, 0x100001e0, 8) (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x633e00 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e0, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x633e08 | 136 |
| expr_273 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000464, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x633e08 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x633e08 | 138 |
| expr_277 | ExprNode | (unique, 0x10000464, 4) (register, 0x40a0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x633e10 | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | store | 0x633e14 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000468, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x633e14 | 141 |
| expr_283 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x15a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x633e14 | 142 |
| expr_285 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x15a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x633e14 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x633e14 | 144 |
| expr_289 | ExprNode | (unique, 0x10000468, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | store | 0x633e18 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x633e18 | 146 |
| expr_293 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x15c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x633e18 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x15c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x633e18 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_298 | StmtNode | store | 0x633e1c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x633e1c | 150 |
| expr_301 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x15e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x633e1c | 151 |
| expr_303 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x15e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x633e1c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | store | 0x633e20 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x633e20 | 154 |
| expr_309 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x162, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x633e20 | 155 |
| expr_311 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x162, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x633e20 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x74, 8) | — | — |
| stmt_314 | StmtNode | store | 0x633e24 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000218, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x633e24 | 158 |
| expr_317 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x164, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x633e24 | 159 |
| expr_319 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x164, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x633e24 | 160 |
| expr_321 | ExprNode | (unique, 0x10000218, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | load | 0x633e28 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x633e28 | 162 |
| expr_325 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_326 | StmtNode | assignment | 0x633e28 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x633e28 | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_330 | StmtNode | assignment | 0x633e28 | 165 |
| expr_331 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_332 | StmtNode | assignment | 0x633e28 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x27, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x633e2c | 167 |
| expr_335 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x633e30 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x633e34 | 169 |
| expr_339 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000470, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x633e34 | 170 |
| expr_341 | ExprNode | None (ram, 0x633d80, 1), (unique, 0x2400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x633e34 | 171 |
| expr_343 | ExprNode | (unique, 0x10000410, 2) (stack, 0xffffffffffffff9c, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x633e34 | 172 |
| expr_345 | ExprNode | (unique, 0x10000470, 4) (register, 0x4040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x633e40 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x633e40 | 174 |
| expr_349 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_350 | StmtNode | assignment | 0x633e40 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x633e40 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 2) (unique, 0x1000040a, 2), (unique, 0x1000040c, 2), (uniq... | — | — |
| stmt_354 | StmtNode | assignment | 0x633e40 | 177 |
| expr_355 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_356 | StmtNode | assignment | 0x633e40 | 178 |
| expr_357 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_358 | StmtNode | assignment | 0x633e44 | 179 |
| expr_359 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x633e48 | 180 |
| expr_361 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb500, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x633e48 | 181 |
| expr_363 | ExprNode | None (ram, 0x633d2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x633e50 | 182 |
| expr_365 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000474, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x633e50 | 183 |
| expr_367 | ExprNode | None (ram, 0x633f20, 1), (unique, 0x2400, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x633e50 | 184 |
| expr_369 | ExprNode | (unique, 0x10000474, 4) (register, 0x40a0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x633e54 | 185 |
| expr_371 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x633e58 | 186 |
| expr_373 | ExprNode | (register, 0x40c0, 8) (register, 0x40a0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x633e60 | 187 |
| expr_375 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x633e60 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x633e60 | 189 |
| expr_379 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x633e60 | 190 |
| expr_381 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_382 | StmtNode | load | 0x633e64 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x633e64 | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x7... | — | — |
| stmt_386 | StmtNode | assignment | 0x633e64 | 193 |
| expr_387 | ExprNode | (unique, 0x10000230, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | load | 0x633e6c | 194 |
| expr_389 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x633e6c | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x633e6c | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_394 | StmtNode | load | 0x633e74 | 197 |
| expr_395 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x633e74 | 198 |
| expr_397 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x633e74 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | load | 0x633e78 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x633e78 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x27, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x633e7c | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x633e7c | 203 |
| expr_407 | ExprNode | None (ram, 0x633f0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x633e84 | 204 |
| expr_409 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x633e88 | 205 |
| expr_411 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_412 | StmtNode | assignment | 0x633e88 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000278, 8), (const, 0x50, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x633e8c | 207 |
| expr_415 | ExprNode | (unique, 0x10000288, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_416 | StmtNode | assignment | 0x633e8c | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000288, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x633e90 | 209 |
| expr_419 | ExprNode | (unique, 0x10000298, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_420 | StmtNode | assignment | 0x633e90 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000298, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | load | 0x633e94 | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x633e94 | 212 |
| expr_425 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x633e94 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x633e94 | 214 |
| expr_429 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x633e94 | 215 |
| expr_431 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x633e98 | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x633e9c | 217 |
| expr_435 | ExprNode | None (ram, 0x633efc, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | call | 0x633ea8 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_438 | StmtNode | assignment | 0x633ea8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x1e4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x633ea8 | 220 |
| expr_441 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1e4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x633ea8 | 221 |
| expr_443 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1e4, 4) | — | — |
| stmt_444 | StmtNode | load | 0x633eac | 222 |
| expr_445 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x633eac | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x633eb0 | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_450 | StmtNode | branch | 0x633eb4 | 225 |
| expr_451 | ExprNode | None (ram, 0x633efc, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | load | 0x633eb8 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | load | 0x633ebc | 227 |
| expr_455 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x633ebc | 228 |
| expr_457 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x633ebc | 229 |
| expr_459 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000478, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x633ebc | 230 |
| expr_461 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039a, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x633ebc | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x633cb8 | (stack, 0xffffffffffffff9c, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff9c, 2) | (const, 0xffff, 2) | inferred |
| 1 | 0x633cc0 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 2 | 0x633cc0 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x633cc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x633ccc | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 5 | 0x633cd0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x633cd4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x633cd4 | (unique, 0x3b500, 8) = phi((unique, 0x100003f2, 8), (unique, 0x100003fa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f2, 8), (unique, 0x100003fa, 8) | inferred |
| 8 | 0x633cd4 | (unique, 0x100003f2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f2, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x633cd4 | (unique, 0x100003fa, 8) = copy((unique, 0x10000414, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000414, 8) | inferred |
| 10 | 0x633cd4 | (unique, 0x10000414, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000414, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x633ce0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 12 | 0x633ce8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbf98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | inferred |
| 13 | 0x633d08 | (ram, 0x32d380, 8)((unique, 0x1000041c, 8), (const, 0x42c80000, 4), (const, 0x0, 1), (register, 0x4010, 8), (const, 0x800, 2), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (unique, 0x1000041c, 8), (const, 0x42c80000, 4)... | inferred |
| 14 | 0x633d08 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x7f, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x7f, 4) | inferred |
| 15 | 0x633d08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7f, 4) | inferred |
| 16 | 0x633d08 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7f, 4) | inferred |
| 17 | 0x633d08 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000041c, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 18 | 0x633d14 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffff9c, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffff9c, 2), (const, 0x1, 2) | inferred |
| 19 | 0x633d14 | if ((unique, 0x2400, 1)) goto (ram, 0x633f1c, 1) |  | (ram, 0x633f1c, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x633d20 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x633d24 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x633d28 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 23 | 0x633d28 | (unique, 0x10000412, 2) = copy((stack, 0xffffffffffffff9c, 2)) | (unique, 0x10000412, 2) | (stack, 0xffffffffffffff9c, 2) | inferred |
| 24 | 0x633d2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x633d2c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x633d2c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 27 | 0x633d2c | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 28 | 0x633d2c | (register, 0x4040, 2) = phi((unique, 0x10000412, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x10000412, 2), (register, 0x4040, 2) | inferred |
| 29 | 0x633d2c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 30 | 0x633d2c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 31 | 0x633d2c | (unique, 0x10000140, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbf98, 8)) | (unique, 0x10000140, 8) | (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | inferred |
| 32 | 0x633d2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000140, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000140, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x633d30 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x633d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 35 | 0x633d34 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 36 | 0x633d34 | if ((unique, 0x31600, 1)) goto (ram, 0x633e40, 1) |  | (ram, 0x633e40, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x633d34 | (unique, 0x1000040a, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000040a, 2) | (register, 0x4040, 2) | inferred |
| 38 | 0x633d3c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x633d3c | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 40 | 0x633d3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x32, 8) | inferred |
| 41 | 0x633d40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x633d40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4b, 8) | inferred |
| 43 | 0x633d48 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xd, 4) | inferred |
| 44 | 0x633d48 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 45 | 0x633d4c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x633d4c | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 47 | 0x633d4c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d0, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 48 | 0x633d50 | if ((register, 0x108, 1)) goto (ram, 0x633d60, 1) |  | (ram, 0x633d60, 1), (register, 0x108, 1) | inferred |
| 49 | 0x633d58 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4048, 4) | inferred |
| 50 | 0x633d5c | if ((register, 0x108, 1)) goto (ram, 0x633e40, 1) |  | (ram, 0x633e40, 1), (register, 0x108, 1) | inferred |
| 51 | 0x633d5c | (unique, 0x1000040c, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000040c, 2) | (register, 0x4040, 2) | inferred |
| 52 | 0x633d60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x633d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x27, 8) | inferred |
| 54 | 0x633d64 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 55 | 0x633d64 | if ((unique, 0x31500, 1)) goto (ram, 0x633e40, 1) |  | (ram, 0x633e40, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x633d64 | (unique, 0x1000040e, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000040e, 2) | (register, 0x4040, 2) | inferred |
| 57 | 0x633d68 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x633d6c | branch((ram, 0x633d80, 1)) |  | (ram, 0x633d80, 1) | inferred |
| 59 | 0x633d70 | (unique, 0x100000c3, 1) = copy((const, 0x0, 1)) | (unique, 0x100000c3, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x633d78 | (unique, 0x10000338, 1) = int_sless((unique, 0x10000460, 4), (register, 0x4010, 4)) | (unique, 0x10000338, 1) | (unique, 0x10000460, 4), (register, 0x4010, 4) | inferred |
| 61 | 0x633d78 | if ((unique, 0x10000338, 1)) goto (ram, 0x633df8, 1) |  | (ram, 0x633df8, 1), (unique, 0x10000338, 1) | inferred |
| 62 | 0x633d78 | (unique, 0x10000339, 1) = phi((unique, 0x100000c3, 1), (unique, 0x100000c4, 1)) | (unique, 0x10000339, 1) | (unique, 0x100000c3, 1), (unique, 0x100000c4, 1) | inferred |
| 63 | 0x633d78 | (unique, 0x10000460, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000460, 4) | (register, 0x40a0, 4) | inferred |
| 64 | 0x633d80 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 65 | 0x633d80 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 66 | 0x633d80 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 67 | 0x633d80 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 68 | 0x633d80 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 69 | 0x633d88 | (unique, 0x10000424, 8) = (ram, 0x32b050, 8)((register, 0x40b0, 8), (register, 0x40b8, 4)) | (unique, 0x10000424, 8) | (ram, 0x32b050, 8), (register, 0x40b0, 8), (register, 0x40b8, 4) | inferred |
| 70 | 0x633d88 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0xd7, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0xd7, 4) | inferred |
| 71 | 0x633d88 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0xd7, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0xd7, 4) | inferred |
| 72 | 0x633d88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd7, 4) | inferred |
| 73 | 0x633d88 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd7, 4) | inferred |
| 74 | 0x633d88 | (register, 0x4000, 8) = cast((unique, 0x10000424, 8)) | (register, 0x4000, 8) | (unique, 0x10000424, 8) | inferred |
| 75 | 0x633d90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x633d90 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x633d90 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 78 | 0x633d90 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x8, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000034a, 8), (const, 0x8, 8) | inferred |
| 79 | 0x633d90 | (unique, 0x10000434, 8) = (unique, 0x1000042c, 8) + (const, 0x4, 8) | (unique, 0x10000434, 8) | (unique, 0x1000042c, 8), (const, 0x4, 8) | exact |
| 80 | 0x633d90 | (unique, 0x1000042c, 8) = cast((unique, 0x100003e2, 8)) | (unique, 0x1000042c, 8) | (unique, 0x100003e2, 8) | inferred |
| 81 | 0x633d90 | (unique, 0xbc00, 8) = cast((unique, 0x10000434, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000434, 8) | inferred |
| 82 | 0x633d94 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 83 | 0x633d98 | if ((register, 0x108, 1)) goto (ram, 0x633e28, 1) |  | (ram, 0x633e28, 1), (register, 0x108, 1) | inferred |
| 84 | 0x633d9c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x633d9c | (unique, 0x10000178, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbf98, 8)) | (unique, 0x10000178, 8) | (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | inferred |
| 86 | 0x633d9c | (unique, 0xe300, 8) = ptradd((unique, 0x10000178, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000178, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 87 | 0x633da0 | (register, 0x4000, 1) = (ram, 0x6349b4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x6349b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 88 | 0x633da0 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0xee, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0xee, 4) | inferred |
| 89 | 0x633da0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xee, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xee, 4) | inferred |
| 90 | 0x633da0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xee, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xee, 4) | inferred |
| 91 | 0x633da8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 92 | 0x633da8 | if ((unique, 0x31500, 1)) goto (ram, 0x633e28, 1) |  | (ram, 0x633e28, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x633db0 | (unique, 0x2400, 1) = int_sless((unique, 0x1000043c, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000043c, 4), (const, 0x1, 4) | inferred |
| 94 | 0x633db0 | if ((unique, 0x2400, 1)) goto (ram, 0x633d70, 1) |  | (ram, 0x633d70, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x633db0 | (unique, 0x1000043c, 4) = cast((register, 0x40a0, 4)) | (unique, 0x1000043c, 4) | (register, 0x40a0, 4) | inferred |
| 96 | 0x633db4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x633db4 | (unique, 0x10000190, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbf98, 8)) | (unique, 0x10000190, 8) | (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | inferred |
| 98 | 0x633db4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000190, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000190, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 99 | 0x633db8 | (unique, 0x100000c8, 1) = copy((const, 0x0, 1)) | (unique, 0x100000c8, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x633dbc | (register, 0x4050, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4050, 8) | (register, 0x40a0, 4) | inferred |
| 101 | 0x633dc0 | (unique, 0x10000402, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000402, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x633dc4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 103 | 0x633dc4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 104 | 0x633dc4 | (register, 0x4058, 8) = phi((unique, 0x10000402, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x10000402, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x633dc4 | (unique, 0x100000c7, 1) = phi((unique, 0x100000c8, 1), (unique, 0x100000c4, 1)) | (unique, 0x100000c7, 1) | (unique, 0x100000c8, 1), (unique, 0x100000c4, 1) | inferred |
| 106 | 0x633dc4 | (unique, 0x10000440, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x10000440, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 107 | 0x633dc4 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 108 | 0x633dc4 | (unique, 0xcb00, 8) = cast((unique, 0x10000440, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000440, 8) | inferred |
| 109 | 0x633dc8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4048, 8) | inferred |
| 110 | 0x633dcc | if ((register, 0x108, 1)) goto (ram, 0x633de4, 1) |  | (ram, 0x633de4, 1), (register, 0x108, 1) | inferred |
| 111 | 0x633dd0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 112 | 0x633dd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x633dd4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x633dd4 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x10, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100001b0, 8), (const, 0x10, 8) | inferred |
| 115 | 0x633dd4 | (unique, 0x10000450, 8) = (unique, 0x10000448, 8) + (const, 0x1, 8) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x1, 8) | exact |
| 116 | 0x633dd4 | (unique, 0x10000448, 8) = cast((unique, 0x1000036a, 8)) | (unique, 0x10000448, 8) | (unique, 0x1000036a, 8) | inferred |
| 117 | 0x633dd4 | (unique, 0xbc00, 8) = cast((unique, 0x10000450, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000450, 8) | inferred |
| 118 | 0x633dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x633dd8 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x100001c0, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 120 | 0x633dd8 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 121 | 0x633dd8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000037a, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037a, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 122 | 0x633dd8 | (unique, 0x10000458, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 4)) | (unique, 0x10000458, 8) | (unique, 0x100001c0, 8), (const, 0x0, 4) | inferred |
| 123 | 0x633ddc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 124 | 0x633de0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 125 | 0x633de0 | (unique, 0x100000c6, 1) = copy((const, 0x1, 1)) | (unique, 0x100000c6, 1) | (const, 0x1, 1) | inferred |
| 126 | 0x633de4 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 127 | 0x633de4 | (unique, 0x100000c4, 1) = phi((unique, 0x100000c7, 1), (unique, 0x100000c7, 1), (unique, 0x100000c6, 1)) | (unique, 0x100000c4, 1) | (unique, 0x100000c7, 1), (unique, 0x100000c7, 1), (unique, 0x100000... | inferred |
| 128 | 0x633de8 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 129 | 0x633dec | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 130 | 0x633dec | if ((unique, 0x31400, 1)) goto (ram, 0x633dc4, 1) |  | (ram, 0x633dc4, 1), (unique, 0x31400, 1) | inferred |
| 131 | 0x633dfc | if ((unique, 0x100000c9, 1)) goto (ram, 0x633e28, 1) |  | (ram, 0x633e28, 1), (unique, 0x100000c9, 1) | inferred |
| 132 | 0x633dfc | (unique, 0x100000c9, 1) = bool_negate((unique, 0x10000339, 1)) | (unique, 0x100000c9, 1) | (unique, 0x10000339, 1) | inferred |
| 133 | 0x633e00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x633e00 | (unique, 0x100001e0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbf98, 8)) | (unique, 0x100001e0, 8) | (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | inferred |
| 135 | 0x633e00 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e0, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e0, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 136 | 0x633e08 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000464, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000464, 4) | inferred |
| 137 | 0x633e08 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 138 | 0x633e08 | (unique, 0x10000464, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000464, 4) | (register, 0x40a0, 4) | inferred |
| 139 | 0x633e10 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 140 | 0x633e14 | *((unique, 0xc200, 8)) = (unique, 0x10000468, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000468, 8) | exact |
| 141 | 0x633e14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15a, 4) | inferred |
| 142 | 0x633e14 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15a, 4) | inferred |
| 143 | 0x633e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 144 | 0x633e14 | (unique, 0x10000468, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x633e18 | *((unique, 0xc000, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | exact |
| 146 | 0x633e18 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15c, 4) | inferred |
| 147 | 0x633e18 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15c, 4) | inferred |
| 148 | 0x633e18 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 149 | 0x633e1c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 150 | 0x633e1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15e, 4) | inferred |
| 151 | 0x633e1c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15e, 4) | inferred |
| 152 | 0x633e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 153 | 0x633e20 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 154 | 0x633e20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x162, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x162, 4) | inferred |
| 155 | 0x633e20 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x162, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x162, 4) | inferred |
| 156 | 0x633e20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x74, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x74, 8) | inferred |
| 157 | 0x633e24 | *((unique, 0x10000218, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (register, 0x4040, 8) | exact |
| 158 | 0x633e24 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x164, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x164, 4) | inferred |
| 159 | 0x633e24 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x164, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x164, 4) | inferred |
| 160 | 0x633e24 | (unique, 0x10000218, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 161 | 0x633e28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x633e28 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 163 | 0x633e28 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 164 | 0x633e28 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 165 | 0x633e28 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 166 | 0x633e28 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x27, 8) | inferred |
| 167 | 0x633e2c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 168 | 0x633e30 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 169 | 0x633e34 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000470, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000470, 4) | inferred |
| 170 | 0x633e34 | if ((unique, 0x2400, 1)) goto (ram, 0x633d80, 1) |  | (ram, 0x633d80, 1), (unique, 0x2400, 1) | inferred |
| 171 | 0x633e34 | (unique, 0x10000410, 2) = copy((stack, 0xffffffffffffff9c, 2)) | (unique, 0x10000410, 2) | (stack, 0xffffffffffffff9c, 2) | inferred |
| 172 | 0x633e34 | (unique, 0x10000470, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000470, 4) | (register, 0x4040, 4) | inferred |
| 173 | 0x633e40 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 174 | 0x633e40 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)... | inferred |
| 175 | 0x633e40 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 176 | 0x633e40 | (register, 0x4040, 2) = phi((unique, 0x1000040a, 2), (unique, 0x1000040c, 2), (unique, 0x1000040e, 2), (unique, 0x10000410, 2)) | (register, 0x4040, 2) | (unique, 0x1000040a, 2), (unique, 0x1000040c, 2), (unique, 0x100004... | inferred |
| 177 | 0x633e40 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 178 | 0x633e40 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 179 | 0x633e44 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 180 | 0x633e48 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb500, 8) | inferred |
| 181 | 0x633e48 | if ((unique, 0x2400, 1)) goto (ram, 0x633d2c, 1) |  | (ram, 0x633d2c, 1), (unique, 0x2400, 1) | inferred |
| 182 | 0x633e50 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000474, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000474, 4) | inferred |
| 183 | 0x633e50 | if ((unique, 0x2400, 1)) goto (ram, 0x633f20, 1) |  | (ram, 0x633f20, 1), (unique, 0x2400, 1) | inferred |
| 184 | 0x633e50 | (unique, 0x10000474, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000474, 4) | (register, 0x40a0, 4) | inferred |
| 185 | 0x633e54 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 186 | 0x633e58 | (register, 0x40c0, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x40c0, 8) | (register, 0x40a0, 4) | inferred |
| 187 | 0x633e60 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 188 | 0x633e60 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 189 | 0x633e60 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 190 | 0x633e60 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 191 | 0x633e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 192 | 0x633e64 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 193 | 0x633e64 | (unique, 0x10000230, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 194 | 0x633e6c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 195 | 0x633e6c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 196 | 0x633e6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 197 | 0x633e74 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 198 | 0x633e74 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 199 | 0x633e74 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 200 | 0x633e78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x633e78 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x27, 8) | inferred |
| 202 | 0x633e7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 203 | 0x633e7c | if ((unique, 0x31500, 1)) goto (ram, 0x633f0c, 1) |  | (ram, 0x633f0c, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x633e84 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 205 | 0x633e88 | (unique, 0x10000278, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 206 | 0x633e88 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000278, 8), (const, 0x50, 8) | inferred |
| 207 | 0x633e8c | (unique, 0x10000288, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0x10000288, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 208 | 0x633e8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000288, 8), (const, 0x10, 8) | inferred |
| 209 | 0x633e90 | (unique, 0x10000298, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0x10000298, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 210 | 0x633e90 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000298, 8), (const, 0x8, 8) | inferred |
| 211 | 0x633e94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 212 | 0x633e94 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 213 | 0x633e94 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 214 | 0x633e94 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 215 | 0x633e94 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 216 | 0x633e98 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 217 | 0x633e9c | if ((register, 0x108, 1)) goto (ram, 0x633efc, 1) |  | (ram, 0x633efc, 1), (register, 0x108, 1) | inferred |
| 218 | 0x633ea8 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40a8, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40a8, 8), (register, 0x40b0, 4) | inferred |
| 219 | 0x633ea8 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x1e4, 4) | inferred |
| 220 | 0x633ea8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e4, 4) | inferred |
| 221 | 0x633ea8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e4, 4) | inferred |
| 222 | 0x633eac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x633eac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 224 | 0x633eb0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 225 | 0x633eb4 | if ((register, 0x108, 1)) goto (ram, 0x633efc, 1) |  | (ram, 0x633efc, 1), (register, 0x108, 1) | inferred |
| 226 | 0x633eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 227 | 0x633ebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x633ebc | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 229 | 0x633ebc | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 230 | 0x633ebc | (unique, 0xbc00, 8) = ptradd((unique, 0x1000039a, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039a, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 231 | 0x633ebc | (unique, 0x10000478, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 4)) | (unique, 0x10000478, 8) | (unique, 0x100002b0, 8), (const, 0x0, 4) | inferred |
| 232 | 0x633ec0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x633ec0 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100002c0, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 234 | 0x633ec0 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 235 | 0x633ec0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003aa, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003aa, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 236 | 0x633ec0 | (unique, 0x10000480, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 4)) | (unique, 0x10000480, 8) | (unique, 0x100002c0, 8), (const, 0x0, 4) | inferred |
| 237 | 0x633ec4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 238 | 0x633ec8 | if ((register, 0x108, 1)) goto (ram, 0x633efc, 1) |  | (ram, 0x633efc, 1), (register, 0x108, 1) | inferred |
| 239 | 0x633ecc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 240 | 0x633ecc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 241 | 0x633ed4 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 242 | 0x633ed4 | if ((unique, 0x2800, 1)) goto (ram, 0x633efc, 1) |  | (ram, 0x633efc, 1), (unique, 0x2800, 1) | inferred |
| 243 | 0x633ee0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 244 | 0x633ee0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x223, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x223, 4) | inferred |
| 245 | 0x633ee0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x223, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x223, 4) | inferred |
| 246 | 0x633ee0 | (unique, 0x100002f8, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0x100002f8, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 247 | 0x633ee0 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x10, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x10, 8) | inferred |
| 248 | 0x633ee0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000300, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000300, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 249 | 0x633ee4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 250 | 0x633ee4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 251 | 0x633eec | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 252 | 0x633eec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x230, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x230, 4) | inferred |
| 253 | 0x633eec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x230, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x230, 4) | inferred |
| 254 | 0x633eec | (unique, 0x10000318, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8)) | (unique, 0x10000318, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x78, 8) | inferred |
| 255 | 0x633eec | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x50, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x50, 8) | inferred |
| 256 | 0x633eec | (unique, 0xc000, 8) = ptradd((unique, 0x10000320, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 257 | 0x633ef0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 258 | 0x633ef4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 259 | 0x633ef8 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 260 | 0x633ef8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x23c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x23c, 4) | inferred |
| 261 | 0x633ef8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x23c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x23c, 4) | inferred |
| 262 | 0x633efc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x633efc | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 264 | 0x633efc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 265 | 0x633efc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 266 | 0x633efc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x27, 8) | inferred |
| 267 | 0x633f00 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 268 | 0x633f04 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 269 | 0x633f08 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000488, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000488, 4) | inferred |
| 270 | 0x633f08 | if ((unique, 0x2400, 1)) goto (ram, 0x633e94, 1) |  | (ram, 0x633e94, 1), (unique, 0x2400, 1) | inferred |
| 271 | 0x633f08 | (unique, 0x10000488, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000488, 4) | (register, 0x4040, 4) | inferred |
| 272 | 0x633f0c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 273 | 0x633f0c | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 274 | 0x633f0c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 275 | 0x633f0c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 276 | 0x633f10 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 277 | 0x633f14 | if ((register, 0x108, 1)) goto (ram, 0x633e60, 1) |  | (ram, 0x633e60, 1), (register, 0x108, 1) | inferred |
| 278 | 0x633f1c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 279 | 0x633f20 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 280 | 0x633f20 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 281 | 0x633f20 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 282 | 0x633f44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 283 | 0x633f44 | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 284 | 0x633f44 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 285 | 0x633f44 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16512 | local_4080 | undefined1 | local | 0 | 0 | 0 |
| -16504 | local_4078 | undefined1 | local | 0 | 0 | 0 |
| -16488 | local_4068 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x633c84\n0x633cd4"]
    BB1["Block 1\n0x633cd4\n0x633cd4"]
    BB2["Block 2\n0x633cd4\n0x633d14"]
    BB3["Block 3\n0x633f1c\n0x633f1c"]
    BB4["Block 4\n0x633d18\n0x633d28"]
    BB5["Block 5\n0x633d2c\n0x633d34"]
    BB6["Block 6\n0x633d38\n0x633d50"]
    BB7["Block 7\n0x633d54\n0x633d5c"]
    BB8["Block 8\n0x633d60\n0x633d64"]
    BB9["Block 9\n0x633d68\n0x633d6c"]
    BB10["Block 10\n0x633d80\n0x633d98"]
    BB11["Block 11\n0x633d9c\n0x633da8"]
    BB12["Block 12\n0x633dac\n0x633db0"]
    BB13["Block 13\n0x633d70\n0x633d78"]
    BB14["Block 14\n0x633db4\n0x633dc0"]
    BB15["Block 15\n0x633dc4\n0x633dcc"]
    BB16["Block 16\n0x633dd0\n0x633de0"]
    BB17["Block 17\n0x633de0\n0x633de0"]
    BB18["Block 18\n0x633de4\n0x633dec"]
    BB19["Block 19\n0x633d78\n0x633d78"]
    BB20["Block 20\n0x633df8\n0x633dfc"]
    BB21["Block 21\n0x633e00\n0x633e24"]
    BB22["Block 22\n0x633e28\n0x633e34"]
    BB23["Block 23\n0x633e40\n0x633e48"]
    BB24["Block 24\n0x633e4c\n0x633e50"]
    BB25["Block 25\n0x633e54\n0x633e5c"]
    BB26["Block 26\n0x633e60\n0x633e7c"]
    BB27["Block 27\n0x633e80\n0x633e90"]
    BB28["Block 28\n0x633e94\n0x633e9c"]
    BB29["Block 29\n0x633ea0\n0x633eb4"]
    BB30["Block 30\n0x633eb8\n0x633ec8"]
    BB31["Block 31\n0x633ecc\n0x633ed4"]
    BB32["Block 32\n0x633ed8\n0x633ef8"]
    BB33["Block 33\n0x633efc\n0x633f08"]
    BB34["Block 34\n0x633f0c\n0x633f14"]
    BB35["Block 35\n0x633f20\n0x633f44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB35
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB15
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB10
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB5
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB28
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x633c84 | 0x633cd4 | 0 | 2 |
| 1 | 0x633cd4 | 0x633cd4 | 1 | 1 |
| 2 | 0x633cd4 | 0x633d14 | 2 | 2 |
| 3 | 0x633f1c | 0x633f1c | 1 | 1 |
| 4 | 0x633d18 | 0x633d28 | 1 | 1 |
| 5 | 0x633d2c | 0x633d34 | 2 | 2 |
| 6 | 0x633d38 | 0x633d50 | 1 | 2 |
| 7 | 0x633d54 | 0x633d5c | 1 | 2 |
| 8 | 0x633d60 | 0x633d64 | 2 | 2 |
| 9 | 0x633d68 | 0x633d6c | 1 | 1 |
| 10 | 0x633d80 | 0x633d98 | 2 | 2 |
| 11 | 0x633d9c | 0x633da8 | 1 | 2 |
| 12 | 0x633dac | 0x633db0 | 1 | 2 |
| 13 | 0x633d70 | 0x633d78 | 1 | 1 |
| 14 | 0x633db4 | 0x633dc0 | 1 | 1 |
| 15 | 0x633dc4 | 0x633dcc | 2 | 2 |
| 16 | 0x633dd0 | 0x633de0 | 1 | 2 |
| 17 | 0x633de0 | 0x633de0 | 1 | 1 |
| 18 | 0x633de4 | 0x633dec | 3 | 2 |
| 19 | 0x633d78 | 0x633d78 | 2 | 2 |
| 20 | 0x633df8 | 0x633dfc | 1 | 2 |
| 21 | 0x633e00 | 0x633e24 | 1 | 1 |
| 22 | 0x633e28 | 0x633e34 | 5 | 2 |
| 23 | 0x633e40 | 0x633e48 | 4 | 2 |
| 24 | 0x633e4c | 0x633e50 | 1 | 2 |
| 25 | 0x633e54 | 0x633e5c | 1 | 1 |
| 26 | 0x633e60 | 0x633e7c | 2 | 2 |
| 27 | 0x633e80 | 0x633e90 | 1 | 1 |
| 28 | 0x633e94 | 0x633e9c | 2 | 2 |
| 29 | 0x633ea0 | 0x633eb4 | 1 | 2 |
| 30 | 0x633eb8 | 0x633ec8 | 1 | 2 |
| 31 | 0x633ecc | 0x633ed4 | 1 | 2 |
| 32 | 0x633ed8 | 0x633ef8 | 1 | 1 |
| 33 | 0x633efc | 0x633f08 | 5 | 2 |
| 34 | 0x633f0c | 0x633f14 | 2 | 2 |
| 35 | 0x633f20 | 0x633f44 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x633c84\n0x633d17"]
    BB1["Block 1\n0x633d18\n0x633d2b"]
    BB2["Block 2\n0x633d2c\n0x633d37"]
    BB3["Block 3\n0x633d38\n0x633d53"]
    BB4["Block 4\n0x633d54\n0x633d5f"]
    BB5["Block 5\n0x633d60\n0x633d67"]
    BB6["Block 6\n0x633d68\n0x633d6f"]
    BB7["Block 7\n0x633d70\n0x633d7b"]
    BB8["Block 8\n0x633d7c\n0x633d7f"]
    BB9["Block 9\n0x633d80\n0x633d9b"]
    BB10["Block 10\n0x633d9c\n0x633dab"]
    BB11["Block 11\n0x633dac\n0x633db3"]
    BB12["Block 12\n0x633db4\n0x633dc3"]
    BB13["Block 13\n0x633dc4\n0x633dcf"]
    BB14["Block 14\n0x633dd0\n0x633de3"]
    BB15["Block 15\n0x633de4\n0x633def"]
    BB16["Block 16\n0x633df0\n0x633df7"]
    BB17["Block 17\n0x633df8\n0x633dff"]
    BB18["Block 18\n0x633e00\n0x633e27"]
    BB19["Block 19\n0x633e28\n0x633e37"]
    BB20["Block 20\n0x633e38\n0x633e3f"]
    BB21["Block 21\n0x633e40\n0x633e4b"]
    BB22["Block 22\n0x633e4c\n0x633e53"]
    BB23["Block 23\n0x633e54\n0x633e5f"]
    BB24["Block 24\n0x633e60\n0x633e7f"]
    BB25["Block 25\n0x633e80\n0x633e93"]
    BB26["Block 26\n0x633e94\n0x633e9f"]
    BB27["Block 27\n0x633ea0\n0x633eb7"]
    BB28["Block 28\n0x633eb8\n0x633ecb"]
    BB29["Block 29\n0x633ecc\n0x633ed7"]
    BB30["Block 30\n0x633ed8\n0x633efb"]
    BB31["Block 31\n0x633efc\n0x633f0b"]
    BB32["Block 32\n0x633f0c\n0x633f17"]
    BB33["Block 33\n0x633f18\n0x633f1b"]
    BB34["Block 34\n0x633f1c\n0x633f1f"]
    BB35["Block 35\n0x633f20\n0x633f47"]
    BB0 -->|"CONDITIONAL JUMP"| BB34
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB9
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB24
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x633c84 | 0x633d17 | 37 |
| 1 | 0x633d18 | 0x633d2b | 5 |
| 2 | 0x633d2c | 0x633d37 | 3 |
| 3 | 0x633d38 | 0x633d53 | 7 |
| 4 | 0x633d54 | 0x633d5f | 3 |
| 5 | 0x633d60 | 0x633d67 | 2 |
| 6 | 0x633d68 | 0x633d6f | 2 |
| 7 | 0x633d70 | 0x633d7b | 3 |
| 8 | 0x633d7c | 0x633d7f | 1 |
| 9 | 0x633d80 | 0x633d9b | 7 |
| 10 | 0x633d9c | 0x633dab | 4 |
| 11 | 0x633dac | 0x633db3 | 2 |
| 12 | 0x633db4 | 0x633dc3 | 4 |
| 13 | 0x633dc4 | 0x633dcf | 3 |
| 14 | 0x633dd0 | 0x633de3 | 5 |
| 15 | 0x633de4 | 0x633def | 3 |
| 16 | 0x633df0 | 0x633df7 | 2 |
| 17 | 0x633df8 | 0x633dff | 2 |
| 18 | 0x633e00 | 0x633e27 | 10 |
| 19 | 0x633e28 | 0x633e37 | 4 |
| 20 | 0x633e38 | 0x633e3f | 2 |
| 21 | 0x633e40 | 0x633e4b | 3 |
| 22 | 0x633e4c | 0x633e53 | 2 |
| 23 | 0x633e54 | 0x633e5f | 3 |
| 24 | 0x633e60 | 0x633e7f | 8 |
| 25 | 0x633e80 | 0x633e93 | 5 |
| 26 | 0x633e94 | 0x633e9f | 3 |
| 27 | 0x633ea0 | 0x633eb7 | 6 |
| 28 | 0x633eb8 | 0x633ecb | 5 |
| 29 | 0x633ecc | 0x633ed7 | 3 |
| 30 | 0x633ed8 | 0x633efb | 9 |
| 31 | 0x633efc | 0x633f0b | 4 |
| 32 | 0x633f0c | 0x633f17 | 3 |
| 33 | 0x633f18 | 0x633f1b | 1 |
| 34 | 0x633f1c | 0x633f1f | 1 |
| 35 | 0x633f20 | 0x633f47 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 12 | 19 |
| 19 | 20 |
| 20 | 21 |
| 10 | 22 |
| 5 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 28 | 33 |
| 26 | 34 |
| 2 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |
| parameter | pInteriorEffectInfos | InteriorEffectInfo_t * |
| parameter | maxSize | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x6349b4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000218, 8) |
| call_arg | callee: (ram, 0x32b050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVisibleEffects["GetVisibleEffects"]
    Update_caller["Update"]
    Update_caller --> GetVisibleEffects
    FindObjectsInRange_callee["FindObjectsInRange"]
    GetVisibleEffects -->|"call"| FindObjectsInRange_callee
    Get2dEffect_callee["Get2dEffect"]
    GetVisibleEffects -->|"call"| Get2dEffect_callee
    IsInteriorEffectVisible_callee["IsInteriorEffectVisible"]
    GetVisibleEffects -->|"call"| IsInteriorEffectVisible_callee
    Get2dEffect_callee["Get2dEffect"]
    GetVisibleEffects -->|"call"| Get2dEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `InteriorManager_c` | `0x63392c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x633d08` | No | Yes | FindObjectsInRange |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x633d88` | No | Yes | Get2dEffect |
| `IsInteriorEffectVisible` | `InteriorManager_c` | `0x6349b4` | `0x633da0` | No | No |  |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x633ea8` | No | Yes | Get2dEffect |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a818` | — | — | INDIRECTION | No | Yes |
| `0x8d8a18` | — | — | DATA | No | Yes |
| `0x633c78` | InteriorManager_c::Update | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | InteriorManager_c::GetVisibleEffects | InteriorManager_c | WRITE | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

