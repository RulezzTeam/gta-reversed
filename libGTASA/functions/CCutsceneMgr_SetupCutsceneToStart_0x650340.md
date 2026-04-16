# Function: `SetupCutsceneToStart`

> **Qualified Name:** `CCutsceneMgr::SetupCutsceneToStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650340` |
| **Signature** | `void SetupCutsceneToStart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x650340` .. `0x65051f` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1997
DWARF DIE: bebfaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650340
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void SetupCutsceneToStart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31a400 | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: Update @ 0x321fd0 | CTimer
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CObject * | CObject
 * TYPE: ushort | ushort
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneMgr_overlay.cpp:1997
   DWARF DIE: bebfaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::SetupCutsceneToStart(void)

{
  float fVar1;
  float fVar2;
  RwReal RVar3;
  CAnimBlendAssociation *pCVar4;
  ushort uVar5;
  CObject *pCVar6;
  uint8 *puVar7;
  CMatrix *pCVar8;
  int iVar9;
  CObject **ppCVar10;
  float fVar11;
  float fVar12;
  RwReal RVar13;
  
                    /* Unresolved local var: int32 numObjs@[???]
                       Unresolved local var: CAnimBlendAssociation * pAssoc@[???] */
  ms_cutsceneOffset.super_RwV3d.z = ms_cutsceneOffset.super_RwV3d.z + 1.0;
  if (ms_numCutsceneObjs != 0) {
    ppCVar10 = ms_pCutsceneObjects + ms_numCutsceneObjs;
    iVar9 = ms_numCutsceneObjs;
    do {
      ppCVar10 = ppCVar10 + -1;
      pCVar4 = RpAnimBlendClumpGetFirstAssociation
                         ((RpClump *)((*ppCVar10)->super_CPhysical).super_CEntity.m_pRwObject);
      RVar13 = ms_cutsceneOffset.super_RwV3d.z;
      RVar3 = ms_cutsceneOffset.super_RwV3d.y;
      pCVar6 = *ppCVar10;
      if (pCVar4 == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
        pCVar8 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
          super_RwV3d.x = ms_cutsceneOffset.super_RwV3d.x;
          *(RwReal *)
           ((long)&(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                   super_RwV3d + 4) = RVar3;
          *(RwReal *)
           ((long)&(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                   super_RwV3d + 8) = RVar13;
        }
        else {
          pCVar8->tx = ms_cutsceneOffset.super_RwV3d.x;
          ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = RVar3;
          ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = RVar13;
        }
        pCVar6 = *ppCVar10;
                    /* Begin: inline void SetInitialPos(CCutsceneObject * this, CVector * r_vecPos)
                        */
        *(RwReal *)&pCVar6[1].super_CPhysical.super_CEntity.super_CPlaceable.m_pMat =
             ms_cutsceneOffset.super_RwV3d.z;
        *(ulong *)((long)&pCVar6[1].super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                          m_translate.super_RwV3d + 8) =
             CONCAT44(ms_cutsceneOffset.super_RwV3d.y,ms_cutsceneOffset.super_RwV3d.x);
      }
      else {
        if (pCVar6[1].super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable ==
            (_func_int **)0x0) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CAnimBlendHierarchy * pAnim@[???]
                       Unresolved local var: CAnimBlendSequence * pSeq@[???]
                       Unresolved local var: int32 numKeys@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector vecSet@[???] */
                    /* Begin: inline bool IsUncompressed(CAnimBlendHierarchy * this) */
          puVar7 = pCVar4->m_pAnimBlendHierarchy->m_pSequences->m_pKeyFrames;
          if (pCVar4->m_pAnimBlendHierarchy->m_bIsCompressed == false) {
            fVar2 = *(float *)(puVar7 + 0x14);
            fVar11 = *(float *)(puVar7 + 0x18);
            fVar1 = *(float *)(puVar7 + 0x1c);
          }
          else {
                    /* Begin: inline void DecompressAnimTranslationVector(CVector * v,
                       CompressedVector * cv)
                       Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
                    /* Begin: inline float DecompressAnimTranslationFloat(CompressedFloat i) */
            fVar2 = (float)(int)*(short *)(puVar7 + 10) * 0.0009765625;
            fVar11 = (float)(int)*(short *)(puVar7 + 0xc) * 0.0009765625;
            fVar1 = (float)(int)*(short *)(puVar7 + 0xe) * 0.0009765625;
          }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
          pCVar8 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          fVar2 = fVar2 + ms_cutsceneOffset.super_RwV3d.x;
          fVar11 = fVar11 + ms_cutsceneOffset.super_RwV3d.y;
          fVar12 = fVar1 + ms_cutsceneOffset.super_RwV3d.z;
          if (pCVar8 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
            (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
            super_RwV3d.x = fVar2;
            *(float *)((long)&(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
                              m_translate.super_RwV3d + 4) = fVar11;
            *(float *)((long)&(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.
                              m_translate.super_RwV3d + 8) = fVar12;
            RVar13 = ms_cutsceneOffset.super_RwV3d.z;
          }
          else {
            pCVar8->tx = fVar2;
            ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar11;
            ((pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar12;
          }
          pCVar6 = *ppCVar10;
                    /* Begin: inline void SetInitialPos(CCutsceneObject * this, CVector * r_vecPos)
                        */
          *(float *)((long)&pCVar6[1].super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                            m_translate.super_RwV3d + 8) = fVar2;
          pCVar6[1].super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading = fVar11;
          *(float *)&pCVar6[1].super_CPhysical.super_CEntity.super_CPlaceable.m_pMat =
               fVar1 + RVar13;
          uVar5 = pCVar4->m_bitsFlag;
        }
        else {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
          uVar5 = pCVar4->m_bitsFlag & 0xffbf;
          pCVar4->m_bitsFlag = uVar5;
        }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        pCVar4->m_bitsFlag = uVar5 | 1;
      }
      CWorld::Add((CEntity *)*ppCVar10);
      if ((((*ppCVar10)->super_CPhysical).super_CEntity.m_pRwObject)->type == '\x02') {
        CEntity::UpdateRpHAnim((CEntity *)*ppCVar10);
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  CTimer::Update();
  CTimer::Update();
  ms_cutsceneTimer = 0.0;
  ms_running = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x650370` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(ram, 0xd436b8, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1 | `0x650378` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd436bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x650378` | **CBRANCH** | `` | `(ram, 0x6504e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x65038c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd436bc, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x650390` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x650390` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x650394` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000113, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x650394` | **COPY** | `(unique, 0x1000074d, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |
| 8 | `0x650398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 9 | `0x650398` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x1000074d, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x650398` | **MULTIEQUAL** | `(unique, 0x10000113, 8)` | `(unique, 0x24100, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x650398` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x650398` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x650398` | **MULTIEQUAL** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (ram, 0xd436b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x650398` | **MULTIEQUAL** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (ram, 0xd436b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x650398` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(unique, 0x10000059, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x650398` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x65039c` | **LOAD** | `(unique, 0x10000751, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x65039c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x65039c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x65039c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65039c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000751, 8)` | Type cast without changing bit representation |
| 22 | `0x6503a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a400, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6503a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6503a0` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6503a0` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6503a0` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6503a0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6503a0` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6503a0` | **COPY** | `(unique, 0x1000073d, 4)` | `(ram, 0xd436b4, 4)` | Direct copy/assignment of a value |
| 30 | `0x6503a0` | **COPY** | `(unique, 0x10000741, 4)` | `(ram, 0xd436b8, 4)` | Direct copy/assignment of a value |
| 31 | `0x6503a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 32 | `0x6503a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x6503a8` | **CBRANCH** | `` | `(ram, 0x6503c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6503ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ad, 8)` | Load value from memory address |
| 35 | `0x6503ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6503ac` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6503ac` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6503ac` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6503ac` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x1000047d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6503b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x6503b0` | **CBRANCH** | `` | `(ram, 0x6503ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6503b4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 43 | `0x6503b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6503b8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a700, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 45 | `0x6503bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 46 | `0x6503bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6503bc` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6503bc` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6503bc` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6503bc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6503bc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6503c0` | **BRANCH** | `` | `(ram, 0x6504b4, 1)` | Unconditional jump to target address |
| 53 | `0x6503c8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6503c8` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6503c8` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6503c8` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6503c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000485, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6503d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x6503d0` | **CBRANCH** | `` | `(ram, 0x650434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6503d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd436b0, 4)` | Store value to memory address |
| 61 | `0x6503d4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6503d4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6503d4` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6503d4` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6503d4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6503d4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6503d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6503d8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6503d8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6503d8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6503d8` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6503d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000495, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6503dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000073d, 4)` | Store value to memory address |
| 74 | `0x6503dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6503dc` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6503dc` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6503dc` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6503dc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6503dc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6503dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6503e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6503e0` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6503e0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6503e0` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6503e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6503e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000741, 4)` | Store value to memory address |
| 87 | `0x6503e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6503e4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6503e4` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6503e4` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6503e4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6503e4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6503e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6503e8` | **BRANCH** | `` | `(ram, 0x65043c, 1)` | Unconditional jump to target address |
| 95 | `0x6503ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x6503ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6503f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6503f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6503f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x6503f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6503f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6503f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6503fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 104 | `0x6503fc` | **CBRANCH** | `` | `(ram, 0x650454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x650400` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x650400` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x100007a9, 8)` | Load value from memory address |
| 107 | `0x650400` | **CAST** | `(unique, 0x100007a9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 108 | `0x650404` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x650404` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x100007b1, 8)` | Load value from memory address |
| 110 | `0x650404` | **CAST** | `(unique, 0x100007b1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 111 | `0x650408` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x650408` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x100007b9, 8)` | Load value from memory address |
| 113 | `0x650408` | **CAST** | `(unique, 0x100007b9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 114 | `0x650418` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000035, 4)` | P-code operation |
| 115 | `0x650418` | **INT_SEXT** | `(unique, 0x10000035, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x65041c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x1000007b, 4)` | P-code operation |
| 117 | `0x65041c` | **INT_SEXT** | `(unique, 0x1000007b, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 118 | `0x650420` | **INT2FLOAT** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000b5, 4)` | P-code operation |
| 119 | `0x650420` | **INT_SEXT** | `(unique, 0x100000b5, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x650424` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x10000061, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 121 | `0x650428` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 122 | `0x65042c` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0x100000dd, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 123 | `0x650430` | **BRANCH** | `` | `(ram, 0x65045c, 1)` | Unconditional jump to target address |
| 124 | `0x650434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8), (ram, 0xd436b0, 4)` | Store value to memory address |
| 125 | `0x650434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000073d, 4)` | Store value to memory address |
| 126 | `0x650434` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x650434` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x650434` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x650434` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x650434` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x650434` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x650434` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x650434` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x650434` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x650434` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x650434` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x650434` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x650434` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x650434` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x650434` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x650434` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x650434` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x650434` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x650434` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x650434` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x650434` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x650434` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x650434` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100004cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x650434` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x650434` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x10000675, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x650434` | **INT_ADD** | `(unique, 0x10000761, 8)` | `(unique, 0x10000759, 8), (const, 0x4, 8)` | Integer addition |
| 152 | `0x650434` | **CAST** | `(unique, 0x10000759, 8)` | `(unique, 0x100006dd, 8)` | Type cast without changing bit representation |
| 153 | `0x650434` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000761, 8)` | Type cast without changing bit representation |
| 154 | `0x650438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000741, 4)` | Store value to memory address |
| 155 | `0x650438` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x650438` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x650438` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x650438` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x650438` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x650438` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x650438` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x650438` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x650438` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x650438` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100004dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x650438` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x650438` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x650438` | **INT_ADD** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (const, 0x8, 8)` | Integer addition |
| 168 | `0x650438` | **CAST** | `(unique, 0x10000769, 8)` | `(unique, 0x100006ed, 8)` | Type cast without changing bit representation |
| 169 | `0x650438` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000771, 8)` | Type cast without changing bit representation |
| 170 | `0x65043c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 171 | `0x65043c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x65043c` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x65043c` | **MULTIEQUAL** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (ram, 0xd436b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x65043c` | **MULTIEQUAL** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (ram, 0xd436b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x65043c` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x65043c` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x650444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000779, 8), (ram, 0xd436b8, 4)` | Store value to memory address |
| 178 | `0x650444` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x650444` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x650444` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x650444` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x650444` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x650444` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x650444` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x650444` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x650444` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x650444` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x650444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x650444` | **CAST** | `(unique, 0x10000779, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 190 | `0x650448` | **PIECE** | `(unique, 0x1000011d, 8)` | `(ram, 0xd436b4, 4), (ram, 0xd436b0, 4)` | Concatenate two values into a larger one |
| 191 | `0x65044c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000011d, 8)` | Store value to memory address |
| 192 | `0x65044c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65044c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65044c` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65044c` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65044c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65044c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x65044c` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x65044c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x65044c` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x65044c` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x65044c` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100004fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x65044c` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x65044c` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x65044c` | **INT_ADD** | `(unique, 0x10000789, 8)` | `(unique, 0x10000781, 8), (const, 0x8, 8)` | Integer addition |
| 206 | `0x65044c` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x100006fd, 8)` | Type cast without changing bit representation |
| 207 | `0x65044c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000789, 8)` | Type cast without changing bit representation |
| 208 | `0x650450` | **BRANCH** | `` | `(ram, 0x6504bc, 1)` | Unconditional jump to target address |
| 209 | `0x650454` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x650454` | **LOAD** | `(unique, 0x100000a7, 4)` | `(const, 0x1b1, 4), (unique, 0x10000791, 8)` | Load value from memory address |
| 211 | `0x650454` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x650454` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000799, 8)` | Load value from memory address |
| 213 | `0x650454` | **CAST** | `(unique, 0x10000791, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 214 | `0x650454` | **CAST** | `(unique, 0x10000799, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 215 | `0x650458` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x650458` | **LOAD** | `(unique, 0x10000069, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a1, 8)` | Load value from memory address |
| 217 | `0x650458` | **CAST** | `(unique, 0x100007a1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 218 | `0x65045c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x65045c` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x65045c` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000069, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x650464` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x650464` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x650464` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x650464` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x650464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x650468` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000107, 4), (ram, 0xd436b0, 4)` | Floating-point addition |
| 227 | `0x65046c` | **FLOAT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x5060, 4), (ram, 0xd436b4, 4)` | Floating-point addition |
| 228 | `0x650470` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x1000010b, 4), (ram, 0xd436b8, 4)` | Floating-point addition |
| 229 | `0x650474` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 230 | `0x650474` | **CBRANCH** | `` | `(ram, 0x650490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 231 | `0x650478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e5, 4)` | Store value to memory address |
| 232 | `0x650478` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x650478` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x650478` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x650478` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x650478` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x650478` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x650478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x65047c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x65047c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x65047c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x65047c` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x65047c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x650480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ab, 4)` | Store value to memory address |
| 245 | `0x650480` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x650480` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x650480` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x650480` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x650480` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x650480` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x650480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x650484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x650484` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x650484` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x650484` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x650484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x650488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 258 | `0x650488` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x650488` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x650488` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x650488` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x650488` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x650488` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x650488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x65048c` | **BRANCH** | `` | `(ram, 0x65049c, 1)` | Unconditional jump to target address |
| 266 | `0x65048c` | **COPY** | `(unique, 0x10000745, 4)` | `(unique, 0x10000741, 4)` | Direct copy/assignment of a value |
| 267 | `0x650490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8), (unique, 0x100000e5, 4)` | Store value to memory address |
| 268 | `0x650490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000ab, 4)` | Store value to memory address |
| 269 | `0x650490` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x650490` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x650490` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x650490` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x650490` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x650490` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x650490` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x650490` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x650490` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x650490` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x650490` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x650490` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x650490` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x650490` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x650490` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x650490` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x650490` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x650490` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x650490` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x650490` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x650490` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x650490` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000545, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x650490` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000555, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x650490` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x650490` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x100006a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x650490` | **INT_ADD** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007c1, 8), (const, 0x4, 8)` | Integer addition |
| 295 | `0x650490` | **CAST** | `(unique, 0x100007c1, 8)` | `(unique, 0x1000070d, 8)` | Type cast without changing bit representation |
| 296 | `0x650490` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100007c9, 8)` | Type cast without changing bit representation |
| 297 | `0x650494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 298 | `0x650494` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x650494` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x650494` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x650494` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x650494` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x650494` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x650494` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x650494` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x650494` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x650494` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000565, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x650494` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x1000063d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x650494` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x100006b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x650494` | **INT_ADD** | `(unique, 0x100007d9, 8)` | `(unique, 0x100007d1, 8), (const, 0x8, 8)` | Integer addition |
| 311 | `0x650494` | **CAST** | `(unique, 0x100007d1, 8)` | `(unique, 0x1000071d, 8)` | Type cast without changing bit representation |
| 312 | `0x650494` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007d9, 8)` | Type cast without changing bit representation |
| 313 | `0x650498` | **COPY** | `(unique, 0x10000749, 4)` | `(ram, 0xd436b8, 4)` | Direct copy/assignment of a value |
| 314 | `0x65049c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 315 | `0x65049c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000745, 4), (unique, 0x10000749, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x65049c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x65049c` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x65049c` | **MULTIEQUAL** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (ram, 0xd436b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x65049c` | **MULTIEQUAL** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (ram, 0xd436b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x65049c` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x65049c` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6504a0` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x1000010b, 4), (register, 0x5080, 4)` | Floating-point addition |
| 323 | `0x6504a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e5, 4)` | Store value to memory address |
| 324 | `0x6504a4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6504a4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6504a4` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6504a4` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6504a4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6504a4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6504a4` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x6504a4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6504a4` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6504a4` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6504a4` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000575, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6504a4` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6504a4` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6504a4` | **INT_ADD** | `(unique, 0x100007e9, 8)` | `(unique, 0x100007e1, 8), (const, 0x8, 8)` | Integer addition |
| 338 | `0x6504a4` | **CAST** | `(unique, 0x100007e1, 8)` | `(unique, 0x1000072d, 8)` | Type cast without changing bit representation |
| 339 | `0x6504a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007e9, 8)` | Type cast without changing bit representation |
| 340 | `0x6504a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ab, 4)` | Store value to memory address |
| 341 | `0x6504a8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6504a8` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6504a8` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6504a8` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6504a8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6504a8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6504a8` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x6504a8` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6504a8` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6504a8` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6504a8` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x10000585, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6504a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6504ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f1, 8), (unique, 0x1000006d, 4)` | Store value to memory address |
| 354 | `0x6504ac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6504ac` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6504ac` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6504ac` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6504ac` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6504ac` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6504ac` | **PTRADD** | `(unique, 0x10000305, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x6504ac` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6504ac` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6504ac` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6504ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000595, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6504ac` | **CAST** | `(unique, 0x100007f1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 366 | `0x6504b0` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 367 | `0x6504b0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6504b4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x24300, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6504b4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Bitwise OR |
| 370 | `0x6504b4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x6504b4` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6504b4` | **MULTIEQUAL** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (ram, 0xd436b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6504b4` | **MULTIEQUAL** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (ram, 0xd436b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6504b4` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6504b4` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6504b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6504b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 378 | `0x6504b8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6504b8` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6504b8` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6504b8` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6504b8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6504b8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6504bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 385 | `0x6504bc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6504bc` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6504bc` | **MULTIEQUAL** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (ram, 0xd436b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6504bc` | **MULTIEQUAL** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (ram, 0xd436b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6504bc` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6504bc` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6504c0` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100007f9, 8)` | Direct function call |
| 392 | `0x6504c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6504c0` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6504c0` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6504c0` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6504c0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6504c0` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6504c0` | **CAST** | `(unique, 0x100007f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 399 | `0x6504c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 400 | `0x6504c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x6504c8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6504c8` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6504c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000465, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6504cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 405 | `0x6504cc` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6504d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 407 | `0x6504d4` | **CBRANCH** | `` | `(ram, 0x6504dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 408 | `0x6504d8` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x10000801, 8)` | Direct function call |
| 409 | `0x6504d8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6504d8` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6504d8` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6504d8` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6504d8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6504d8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6504d8` | **CAST** | `(unique, 0x10000801, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 416 | `0x6504dc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 417 | `0x6504dc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6504dc` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6504dc` | **MULTIEQUAL** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (ram, 0xd436b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6504dc` | **MULTIEQUAL** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (ram, 0xd436b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6504dc` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6504dc` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6504e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 424 | `0x6504e4` | **CBRANCH** | `` | `(ram, 0x650398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 425 | `0x6504e8` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 426 | `0x6504e8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6504e8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6504e8` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6504e8` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x6504e8` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6504e8` | **MULTIEQUAL** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (ram, 0xd436b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x6504e8` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6504e8` | **MULTIEQUAL** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (ram, 0xd436b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x6504e8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6504e8` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(unique, 0x10000059, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6504e8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6504e8` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6504ec` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 439 | `0x6504ec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6504ec` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6504ec` | **INDIRECT** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6504ec` | **INDIRECT** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6504ec` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6504ec` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x650510` | **COPY** | `(ram, 0xd436ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 446 | `0x650514` | **COPY** | `(ram, 0xca8925, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 447 | `0x65051c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 448 | `0x65051c` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 449 | `0x65051c` | **COPY** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4)` | Direct copy/assignment of a value |
| 450 | `0x65051c` | **COPY** | `(ram, 0xd436b0, 4)` | `(ram, 0xd436b0, 4)` | Direct copy/assignment of a value |
| 451 | `0x65051c` | **COPY** | `(ram, 0xd436b4, 4)` | `(ram, 0xd436b4, 4)` | Direct copy/assignment of a value |
| 452 | `0x65051c` | **COPY** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4)` | Direct copy/assignment of a value |
| 453 | `0x65051c` | **COPY** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5060, 4) | ? | — | 280 | 319 | 39 |
| fVar11 | (unique, 0x100000ab, 4) | ? | — | 275 | 317 | 42 |
| fVar11 | (register, 0x5060, 4) | ? | — | 275 | 989 | 714 |
| fVar11 | (register, 0x5060, 4) | ? | — | 239 | 989 | 750 |
| fVar11 | (register, 0x5060, 4) | ? | — | 333 | 989 | 656 |
| RVar13 | (unique, 0x10000741, 4) | ? | — | 368 | 1663 | 1295 |
| RVar13 | (unique, 0x10000745, 4) | ? | — | 1043 | 1663 | 620 |
| RVar13 | (unique, 0x10000749, 4) | ? | — | 1043 | 1664 | 621 |
| RVar13 | (register, 0x5080, 4) | ? | — | 300 | 1043 | 743 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 77 | 1475 | 1398 |
| RVar3 | (unique, 0x1000073d, 4) | ? | — | 364 | 1661 | 1297 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 79 | 1518 | 1439 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 371 | 1501 | 1130 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 299 | 1526 | 1227 |
| uVar5 | (unique, 0x24300, 2) | ? | — | 93 | 1186 | 1093 |
| uVar5 | (unique, 0x4a700, 2) | ? | — | 312 | 1186 | 874 |
| uVar5 | (register, 0x4040, 2) | ? | — | 1186 | 1188 | 2 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 269 | 1506 | 1237 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 353 | 1484 | 1131 |
| puVar7 | (register, 0x4048, 8) | ? | — | 177 | 338 | 161 |
| ppCVar10 | (unique, 0x24100, 8) | ? | — | 1222 | 1467 | 245 |
| ppCVar10 | (unique, 0x10000113, 8) | ? | — | 1222 | 1468 | 246 |
| ppCVar10 | (register, 0x40a8, 8) | ? | — | 73 | 1468 | 1395 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 125 | 1176 | 1051 |
| iVar9 | (unique, 0x1000074d, 4) | ? | — | 1176 | 1665 | 489 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 125 | 1176 | 1051 |
| fVar2 | (unique, 0x100000a3, 4) | ? | — | 234 | 1219 | 985 |
| fVar2 | (unique, 0x100000a7, 4) | ? | — | 327 | 1219 | 892 |
| fVar2 | (unique, 0x100000e5, 4) | ? | — | 270 | 315 | 45 |
| fVar2 | (unique, 0x10000107, 4) | ? | — | 270 | 1219 | 949 |
| fVar1 | (unique, 0x10000065, 4) | ? | — | 244 | 1220 | 976 |
| fVar1 | (unique, 0x10000069, 4) | ? | — | 339 | 1220 | 881 |
| fVar1 | (unique, 0x1000010b, 4) | ? | — | 280 | 1220 | 940 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (register, 0x5060, 4) | 0x65045c | FLOAT_ADD@0x65046c |
| RVar13 | (register, 0x5080, 4) | 0x65049c | FLOAT_ADD@0x6504a0 |
| uVar5 | (register, 0x4040, 2) | 0x6504b4 | INT_OR@0x6504b4 |
| ppCVar10 | (unique, 0x10000113, 8) | 0x650398 | PTRADD@0x650394 |
| iVar9 | (register, 0x40a0, 4) | 0x650398 | INT_ADD@0x6504dc |
| fVar2 | (unique, 0x10000107, 4) | 0x65045c | FLOAT_ADD@0x650468 |
| fVar1 | (unique, 0x1000010b, 4) | 0x65045c | FLOAT_ADD@0x650470, FLOAT_ADD@0x6504a0 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 109

## Decompiler AST

Nodes: 930 | Edges: 929

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650340 | — |
| block_1 | BlockNode | B1 | 0x65037c | — |
| block_2 | BlockNode | B2 | 0x650398 | — |
| block_3 | BlockNode | B3 | 0x6503c4 | — |
| block_4 | BlockNode | B4 | 0x650434 | — |
| block_5 | BlockNode | B5 | 0x6503d4 | — |
| block_6 | BlockNode | B6 | 0x65043c | — |
| block_7 | BlockNode | B7 | 0x6503ac | — |
| block_8 | BlockNode | B8 | 0x6503ec | — |
| block_9 | BlockNode | B9 | 0x650454 | — |
| block_10 | BlockNode | B10 | 0x650400 | — |
| block_11 | BlockNode | B11 | 0x65045c | — |
| block_12 | BlockNode | B12 | 0x650490 | — |
| block_13 | BlockNode | B13 | 0x650478 | — |
| block_14 | BlockNode | B14 | 0x65049c | — |
| block_15 | BlockNode | B15 | 0x6503b4 | — |
| block_16 | BlockNode | B16 | 0x6504b4 | — |
| block_17 | BlockNode | B17 | 0x6504bc | — |
| block_18 | BlockNode | B18 | 0x6504d8 | — |
| block_19 | BlockNode | B19 | 0x6504dc | — |
| block_20 | BlockNode | B20 | 0x6504e8 | — |
| stmt_0 | StmtNode | assignment | 0x650370 | 0 |
| expr_1 | ExprNode | (unique, 0x10000059, 4) (ram, 0xd436b8, 4), (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x650378 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xd436bc, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x650378 | 2 |
| expr_5 | ExprNode | None (ram, 0x6504e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x65038c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0xd436bc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x650390 | 4 |
| expr_9 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xd436c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x650390 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000125, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_12 | StmtNode | assignment | 0x650394 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000113, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_14 | StmtNode | assignment | 0x650394 | 7 |
| expr_15 | ExprNode | (unique, 0x1000074d, 4) (ram, 0xd436bc, 4) | — | — |
| stmt_16 | StmtNode | load | 0x650398 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x650398 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (unique, 0x1000074d, 4), (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x650398 | 10 |
| expr_21 | ExprNode | (unique, 0x10000113, 8) (unique, 0x24100, 8), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x650398 | 11 |
| expr_23 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x650398 | 12 |
| expr_25 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x650398 | 13 |
| expr_27 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (ram, 0xd436b0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x650398 | 14 |
| expr_29 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (ram, 0xd436b4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x650398 | 15 |
| expr_31 | ExprNode | (ram, 0xd436b8, 4) (unique, 0x10000059, 4), (ram, 0xd436b8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x650398 | 16 |
| expr_33 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_34 | StmtNode | load | 0x65039c | 17 |
| expr_35 | ExprNode | (unique, 0x10000751, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x65039c | 18 |
| expr_37 | ExprNode | (unique, 0x10000185, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65039c | 19 |
| expr_39 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65039c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032d, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65039c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000751, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6503a0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31a400, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6503a0 | 23 |
| expr_47 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6503a0 | 24 |
| expr_49 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6503a0 | 25 |
| expr_51 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6503a0 | 26 |
| expr_53 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6503a0 | 27 |
| expr_55 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x4d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6503a0 | 28 |
| expr_57 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x4d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6503a0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000073d, 4) (ram, 0xd436b4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6503a0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000741, 4) (ram, 0xd436b8, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6503a4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6503a8 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6503a8 | 33 |
| expr_67 | ExprNode | None (ram, 0x6503c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6503ac | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100005ad, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6503ac | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6503ac | 36 |
| expr_73 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6503ac | 37 |
| expr_75 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6503ac | 38 |
| expr_77 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x1000033d, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6503ac | 39 |
| expr_79 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x1000047d, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6503b0 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6503b0 | 41 |
| expr_83 | ExprNode | None (ram, 0x6503ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6503b4 | 42 |
| expr_85 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6503b4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6503b8 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a700, 2), (const, 0xffbf, 2) | — | — |
| stmt_90 | StmtNode | store | 0x6503bc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6503bc | 46 |
| expr_93 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6503bc | 47 |
| expr_95 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x5d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6503bc | 48 |
| expr_97 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6503bc | 49 |
| expr_99 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x5d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6503bc | 50 |
| expr_101 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x5d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6503bc | 51 |
| expr_103 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x5d, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6503c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x6504b4, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6503c8 | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6503c8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6503c8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6503c8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000485, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6503c8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000485, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6503d0 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6503d0 | 59 |
| expr_119 | ExprNode | None (ram, 0x650434, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | store | 0x6503d4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd436b0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6503d4 | 61 |
| expr_123 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x168, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6503d4 | 62 |
| expr_125 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x168, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6503d4 | 63 |
| expr_127 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x168, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6503d4 | 64 |
| expr_129 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x168, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6503d4 | 65 |
| expr_131 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x168, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6503d4 | 66 |
| expr_133 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x168, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6503d4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6503d8 | 68 |
| expr_137 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6503d8 | 69 |
| expr_139 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6503d8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6503d8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000495, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6503d8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000495, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6503dc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000073d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6503dc | 74 |
| expr_149 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x16c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6503dc | 75 |
| expr_151 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x16c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6503dc | 76 |
| expr_153 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x16c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6503dc | 77 |
| expr_155 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x16c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6503dc | 78 |
| expr_157 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x16c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6503dc | 79 |
| expr_159 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x16c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6503dc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x34, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6503e0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6503e0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6503e0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6503e0 | 84 |
| expr_169 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6503e0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a5, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6503e4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000741, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6503e4 | 87 |
| expr_175 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x170, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6503e4 | 88 |
| expr_177 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x170, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6503e4 | 89 |
| expr_179 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x170, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6503e4 | 90 |
| expr_181 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x170, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6503e4 | 91 |
| expr_183 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x170, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6503e4 | 92 |
| expr_185 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x170, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6503e4 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6503e8 | 94 |
| expr_189 | ExprNode | None (ram, 0x65043c, 1) | — | — |
| stmt_190 | StmtNode | load | 0x6503ec | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6503ec | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6503f0 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6503f0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6503f4 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6503f4 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6503f8 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6503f8 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6503fc | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x6503fc | 104 |
| expr_209 | ExprNode | None (ram, 0x650454, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x650400 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | load | 0x650400 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x100007a9, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x650400 | 107 |
| expr_215 | ExprNode | (unique, 0x100007a9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x650404 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | load | 0x650404 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x100007b1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x650404 | 110 |
| expr_221 | ExprNode | (unique, 0x100007b1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x650408 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x650408 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x100007b9, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x650408 | 113 |
| expr_227 | ExprNode | (unique, 0x100007b9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x650418 | 114 |
| expr_229 | ExprNode | (unique, 0x10000061, 4) (unique, 0x10000035, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x650418 | 115 |
| expr_231 | ExprNode | (unique, 0x10000035, 4) (register, 0x5000, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x65041c | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65041c | 117 |
| expr_235 | ExprNode | (unique, 0x1000007b, 4) (register, 0x5020, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x650420 | 118 |
| expr_237 | ExprNode | (unique, 0x100000dd, 4) (unique, 0x100000b5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x650420 | 119 |
| expr_239 | ExprNode | (unique, 0x100000b5, 4) (register, 0x5040, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x650424 | 120 |
| expr_241 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x10000061, 4), (const, 0x3a800000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x650428 | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3a800000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x65042c | 122 |
| expr_245 | ExprNode | (unique, 0x10000065, 4) (unique, 0x100000dd, 4), (const, 0x3a800000, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x650430 | 123 |
| expr_247 | ExprNode | None (ram, 0x65045c, 1) | — | — |
| stmt_248 | StmtNode | store | 0x650434 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b5, 8), (ram, 0xd436b0, 4) | — | — |
| stmt_250 | StmtNode | store | 0x650434 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000073d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x650434 | 126 |
| expr_253 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x181, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x650434 | 127 |
| expr_255 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x183, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x650434 | 128 |
| expr_257 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x181, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x650434 | 129 |
| expr_259 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x183, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x650434 | 130 |
| expr_261 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x181, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x650434 | 131 |
| expr_263 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x183, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x650434 | 132 |
| expr_265 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x181, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x650434 | 133 |
| expr_267 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x183, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x650434 | 134 |
| expr_269 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x181, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x650434 | 135 |
| expr_271 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x183, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x650434 | 136 |
| expr_273 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x181, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x650434 | 137 |
| expr_275 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x183, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x650434 | 138 |
| expr_277 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x650434 | 139 |
| expr_279 | ExprNode | (unique, 0x100001fd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x650434 | 140 |
| expr_281 | ExprNode | (unique, 0x10000205, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x650434 | 141 |
| expr_283 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x650434 | 142 |
| expr_285 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x650434 | 143 |
| expr_287 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x650434 | 144 |
| expr_289 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x650434 | 145 |
| expr_291 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x650434 | 146 |
| expr_293 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x650434 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004bd, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x650434 | 148 |
| expr_297 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x100004cd, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x650434 | 149 |
| expr_299 | ExprNode | (unique, 0x10000675, 8) (unique, 0x100005d5, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x650434 | 150 |
| expr_301 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x10000675, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x650434 | 151 |
| expr_303 | ExprNode | (unique, 0x10000761, 8) (unique, 0x10000759, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x650434 | 152 |
| expr_305 | ExprNode | (unique, 0x10000759, 8) (unique, 0x100006dd, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x650434 | 153 |
| expr_307 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000761, 8) | — | — |
| stmt_308 | StmtNode | store | 0x650438 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000741, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x650438 | 155 |
| expr_311 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x185, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x650438 | 156 |
| expr_313 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x185, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x650438 | 157 |
| expr_315 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x185, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x650438 | 158 |
| expr_317 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x185, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x650438 | 159 |
| expr_319 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x185, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x650438 | 160 |
| expr_321 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x185, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x650438 | 161 |
| expr_323 | ExprNode | (unique, 0x10000215, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x650438 | 162 |
| expr_325 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x650438 | 163 |
| expr_327 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x650438 | 164 |
| expr_329 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x100004dd, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x650438 | 165 |
| expr_331 | ExprNode | (unique, 0x10000685, 8) (unique, 0x100005e5, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x650438 | 166 |
| expr_333 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x10000685, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x650438 | 167 |
| expr_335 | ExprNode | (unique, 0x10000771, 8) (unique, 0x10000769, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x650438 | 168 |
| expr_337 | ExprNode | (unique, 0x10000769, 8) (unique, 0x100006ed, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x650438 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000771, 8) | — | — |
| stmt_340 | StmtNode | load | 0x65043c | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x65043c | 171 |
| expr_343 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x65043c | 172 |
| expr_345 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x65043c | 173 |
| expr_347 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (ram, 0xd436b0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x65043c | 174 |
| expr_349 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (ram, 0xd436b4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x65043c | 175 |
| expr_351 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (ram, 0xd436b8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x65043c | 176 |
| expr_353 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_354 | StmtNode | store | 0x650444 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000779, 8), (ram, 0xd436b8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x650444 | 178 |
| expr_357 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x178, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x650444 | 179 |
| expr_359 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x178, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x650444 | 180 |
| expr_361 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x178, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x650444 | 181 |
| expr_363 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x178, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x650444 | 182 |
| expr_365 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x178, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x650444 | 183 |
| expr_367 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x178, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x650444 | 184 |
| expr_369 | ExprNode | (unique, 0x10000225, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8... | — | — |
| stmt_370 | StmtNode | assignment | 0x650444 | 185 |
| expr_371 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x650444 | 186 |
| expr_373 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x650444 | 187 |
| expr_375 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x100003ad, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x650444 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ed, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x650444 | 189 |
| expr_379 | ExprNode | (unique, 0x10000779, 8) (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x650448 | 190 |
| expr_381 | ExprNode | (unique, 0x1000011d, 8) (ram, 0xd436b4, 4), (ram, 0xd436b0, 4) | — | — |
| stmt_382 | StmtNode | store | 0x65044c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x65044c | 192 |
| expr_385 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x17c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x65044c | 193 |
| expr_387 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x17c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65044c | 194 |
| expr_389 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x17c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65044c | 195 |
| expr_391 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x17c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65044c | 196 |
| expr_393 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x17c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65044c | 197 |
| expr_395 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x17c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65044c | 198 |
| expr_397 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8... | — | — |
| stmt_398 | StmtNode | assignment | 0x65044c | 199 |
| expr_399 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x65044c | 200 |
| expr_401 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x65044c | 201 |
| expr_403 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x65044c | 202 |
| expr_405 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100004fd, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x65044c | 203 |
| expr_407 | ExprNode | (unique, 0x10000695, 8) (unique, 0x100005fd, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x65044c | 204 |
| expr_409 | ExprNode | (unique, 0x100006fd, 8) (unique, 0x10000695, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x65044c | 205 |
| expr_411 | ExprNode | (unique, 0x10000789, 8) (unique, 0x10000781, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x65044c | 206 |
| expr_413 | ExprNode | (unique, 0x10000781, 8) (unique, 0x100006fd, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x65044c | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000789, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x650450 | 208 |
| expr_417 | ExprNode | None (ram, 0x6504bc, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x650454 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | load | 0x650454 | 210 |
| expr_421 | ExprNode | (unique, 0x100000a7, 4) (const, 0x1b1, 4), (unique, 0x10000791, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x650454 | 211 |
| expr_423 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_424 | StmtNode | load | 0x650454 | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000799, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x650454 | 213 |
| expr_427 | ExprNode | (unique, 0x10000791, 8) (unique, 0xef00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x650454 | 214 |
| expr_429 | ExprNode | (unique, 0x10000799, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x650458 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | load | 0x650458 | 216 |
| expr_433 | ExprNode | (unique, 0x10000069, 4) (const, 0x1b1, 4), (unique, 0x100007a1, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x650458 | 217 |
| expr_435 | ExprNode | (unique, 0x100007a1, 8) (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x65045c | 218 |
| expr_437 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x65045c | 219 |
| expr_439 | ExprNode | (unique, 0x10000107, 4) (unique, 0x100000a3, 4), (unique, 0x100000a7, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65045c | 220 |
| expr_441 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x10000065, 4), (unique, 0x10000069, 4) | — | — |
| stmt_442 | StmtNode | load | 0x650464 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x650464 | 222 |
| expr_445 | ExprNode | (unique, 0x10000255, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x650464 | 223 |
| expr_447 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x650464 | 224 |
| expr_449 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x100003cd, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x650464 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000050d, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x650468 | 226 |
| expr_453 | ExprNode | (unique, 0x100000e5, 4) (unique, 0x10000107, 4), (ram, 0xd436b0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x65046c | 227 |
| expr_455 | ExprNode | (unique, 0x100000ab, 4) (register, 0x5060, 4), (ram, 0xd436b4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x650470 | 228 |
| expr_457 | ExprNode | (register, 0x5060, 4) (unique, 0x1000010b, 4), (ram, 0xd436b8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x650474 | 229 |
| expr_459 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x650474 | 230 |
| expr_461 | ExprNode | None (ram, 0x650490, 1), (unique, 0x31600, 1) | — | — |
| stmt_462 | StmtNode | store | 0x650478 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x650478 | 232 |
| expr_465 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x120, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x650478 | 233 |
| expr_467 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x120, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x650478 | 234 |
| expr_469 | ExprNode | (ram, 0xd436b0, 4) (ram, 0xd436b0, 4), (const, 0x120, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x650478 | 235 |
| expr_471 | ExprNode | (ram, 0xd436b4, 4) (ram, 0xd436b4, 4), (const, 0x120, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x650478 | 236 |
| expr_473 | ExprNode | (ram, 0xd436b8, 4) (ram, 0xd436b8, 4), (const, 0x120, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x650478 | 237 |
| expr_475 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x120, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x650478 | 238 |
| expr_477 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x650370 | (unique, 0x10000059, 4) = float_add((ram, 0xd436b8, 4), (const, 0x3f800000, 4)) | (unique, 0x10000059, 4) | (ram, 0xd436b8, 4), (const, 0x3f800000, 4) | inferred |
| 1 | 0x650378 | (unique, 0x31500, 1) = int_notequal((ram, 0xd436bc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd436bc, 4), (const, 0x0, 4) | inferred |
| 2 | 0x650378 | if ((unique, 0x31500, 1)) goto (ram, 0x6504e8, 1) |  | (ram, 0x6504e8, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x65038c | (register, 0x4040, 8) = int_sext((ram, 0xd436bc, 4)) | (register, 0x4040, 8) | (ram, 0xd436bc, 4) | inferred |
| 4 | 0x650390 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xd436c0, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xd436c0, 8) | inferred |
| 5 | 0x650390 | (unique, 0x24100, 8) = ptradd((unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x650394 | (register, 0x40a8, 8) = ptradd((unique, 0x10000113, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000113, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 7 | 0x650394 | (unique, 0x1000074d, 4) = copy((ram, 0xd436bc, 4)) | (unique, 0x1000074d, 4) | (ram, 0xd436bc, 4) | inferred |
| 8 | 0x650398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 9 | 0x650398 | (register, 0x40a0, 4) = phi((unique, 0x1000074d, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x1000074d, 4), (unique, 0x78c00, 4) | inferred |
| 10 | 0x650398 | (unique, 0x10000113, 8) = phi((unique, 0x24100, 8), (register, 0x40a8, 8)) | (unique, 0x10000113, 8) | (unique, 0x24100, 8), (register, 0x40a8, 8) | inferred |
| 11 | 0x650398 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 12 | 0x650398 | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 13 | 0x650398 | (ram, 0xd436b0, 4) = phi((ram, 0xd436b0, 4), (ram, 0xd436b0, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (ram, 0xd436b0, 4) | inferred |
| 14 | 0x650398 | (ram, 0xd436b4, 4) = phi((ram, 0xd436b4, 4), (ram, 0xd436b4, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (ram, 0xd436b4, 4) | inferred |
| 15 | 0x650398 | (ram, 0xd436b8, 4) = phi((unique, 0x10000059, 4), (ram, 0xd436b8, 4)) | (ram, 0xd436b8, 4) | (unique, 0x10000059, 4), (ram, 0xd436b8, 4) | inferred |
| 16 | 0x650398 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 17 | 0x65039c | (unique, 0x10000751, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000751, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x65039c | (unique, 0x10000185, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x65039c | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 20 | 0x65039c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8), (const, 0x20, 8) | inferred |
| 21 | 0x65039c | (register, 0x4000, 8) = cast((unique, 0x10000751, 8)) | (register, 0x4000, 8) | (unique, 0x10000751, 8) | inferred |
| 22 | 0x6503a0 | (register, 0x4000, 8) = (ram, 0x31a400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a400, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6503a0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x4d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x4d, 4) | inferred |
| 24 | 0x6503a0 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x4d, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x4d, 4) | inferred |
| 25 | 0x6503a0 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x4d, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x4d, 4) | inferred |
| 26 | 0x6503a0 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x4d, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x4d, 4) | inferred |
| 27 | 0x6503a0 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x4d, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x4d, 4) | inferred |
| 28 | 0x6503a0 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x4d, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x4d, 4) | inferred |
| 29 | 0x6503a0 | (unique, 0x1000073d, 4) = copy((ram, 0xd436b4, 4)) | (unique, 0x1000073d, 4) | (ram, 0xd436b4, 4) | inferred |
| 30 | 0x6503a0 | (unique, 0x10000741, 4) = copy((ram, 0xd436b8, 4)) | (unique, 0x10000741, 4) | (ram, 0xd436b8, 4) | inferred |
| 31 | 0x6503a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 32 | 0x6503a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6503a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6503c4, 1) |  | (ram, 0x6503c4, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6503ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005ad, 8) | exact |
| 35 | 0x6503ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 36 | 0x6503ac | (unique, 0x1000019d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6503ac | (unique, 0x1000033d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6503ac | (unique, 0x1000047d, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6503ac | (unique, 0x100005ad, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x1000047d, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6503b0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6503b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6503ec, 1) |  | (ram, 0x6503ec, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x6503b4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 43 | 0x6503b4 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 44 | 0x6503b8 | (unique, 0x24300, 2) = int_and((unique, 0x4a700, 2), (const, 0xffbf, 2)) | (unique, 0x24300, 2) | (unique, 0x4a700, 2), (const, 0xffbf, 2) | inferred |
| 45 | 0x6503bc | *((register, 0x4000, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x24300, 2) | exact |
| 46 | 0x6503bc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x5d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x5d, 4) | inferred |
| 47 | 0x6503bc | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x5d, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x5d, 4) | inferred |
| 48 | 0x6503bc | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x5d, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x5d, 4) | inferred |
| 49 | 0x6503bc | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x5d, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x5d, 4) | inferred |
| 50 | 0x6503bc | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x5d, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x5d, 4) | inferred |
| 51 | 0x6503bc | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x5d, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x5d, 4) | inferred |
| 52 | 0x6503c0 | branch((ram, 0x6504b4, 1)) |  | (ram, 0x6504b4, 1) | inferred |
| 53 | 0x6503c8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6503c8 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6503c8 | (unique, 0x10000345, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6503c8 | (unique, 0x10000485, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6503c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000485, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6503d0 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6503d0 | if ((unique, 0x31600, 1)) goto (ram, 0x650434, 1) |  | (ram, 0x650434, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x6503d4 | *((unique, 0xc000, 8)) = (ram, 0xd436b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd436b0, 4) | exact |
| 61 | 0x6503d4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x168, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x168, 4) | inferred |
| 62 | 0x6503d4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x168, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x168, 4) | inferred |
| 63 | 0x6503d4 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x168, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x168, 4) | inferred |
| 64 | 0x6503d4 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x168, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x168, 4) | inferred |
| 65 | 0x6503d4 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x168, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x168, 4) | inferred |
| 66 | 0x6503d4 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x168, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x168, 4) | inferred |
| 67 | 0x6503d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 68 | 0x6503d8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6503d8 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6503d8 | (unique, 0x10000355, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6503d8 | (unique, 0x10000495, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6503d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000495, 8), (const, 0x18, 8) | inferred |
| 73 | 0x6503dc | *((unique, 0xc000, 8)) = (unique, 0x1000073d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000073d, 4) | exact |
| 74 | 0x6503dc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x16c, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x16c, 4) | inferred |
| 75 | 0x6503dc | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x16c, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x16c, 4) | inferred |
| 76 | 0x6503dc | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x16c, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x16c, 4) | inferred |
| 77 | 0x6503dc | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x16c, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x16c, 4) | inferred |
| 78 | 0x6503dc | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x16c, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x16c, 4) | inferred |
| 79 | 0x6503dc | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x16c, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x16c, 4) | inferred |
| 80 | 0x6503dc | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x34, 8) | inferred |
| 81 | 0x6503e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6503e0 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6503e0 | (unique, 0x10000365, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6503e0 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6503e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a5, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6503e4 | *((unique, 0xc000, 8)) = (unique, 0x10000741, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000741, 4) | exact |
| 87 | 0x6503e4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x170, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x170, 4) | inferred |
| 88 | 0x6503e4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x170, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x170, 4) | inferred |
| 89 | 0x6503e4 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x170, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x170, 4) | inferred |
| 90 | 0x6503e4 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x170, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x170, 4) | inferred |
| 91 | 0x6503e4 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x170, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x170, 4) | inferred |
| 92 | 0x6503e4 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x170, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x170, 4) | inferred |
| 93 | 0x6503e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 94 | 0x6503e8 | branch((ram, 0x65043c, 1)) |  | (ram, 0x65043c, 1) | inferred |
| 95 | 0x6503ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x6503ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 97 | 0x6503f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6503f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6503f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x6503f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 101 | 0x6503f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6503f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6503fc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 104 | 0x6503fc | if ((unique, 0x31500, 1)) goto (ram, 0x650454, 1) |  | (ram, 0x650454, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x650400 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 106 | 0x650400 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x100007a9, 8) | exact |
| 107 | 0x650400 | (unique, 0x100007a9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100007a9, 8) | (unique, 0xbe00, 8) | inferred |
| 108 | 0x650404 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 109 | 0x650404 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x100007b1, 8) | exact |
| 110 | 0x650404 | (unique, 0x100007b1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100007b1, 8) | (unique, 0xbe00, 8) | inferred |
| 111 | 0x650408 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 112 | 0x650408 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x100007b9, 8) | exact |
| 113 | 0x650408 | (unique, 0x100007b9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100007b9, 8) | (unique, 0xbe00, 8) | inferred |
| 114 | 0x650418 | (unique, 0x10000061, 4) = int2float((unique, 0x10000035, 4)) | (unique, 0x10000061, 4) | (unique, 0x10000035, 4) | inferred |
| 115 | 0x650418 | (unique, 0x10000035, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000035, 4) | (register, 0x5000, 2) | inferred |
| 116 | 0x65041c | (register, 0x5060, 4) = int2float((unique, 0x1000007b, 4)) | (register, 0x5060, 4) | (unique, 0x1000007b, 4) | inferred |
| 117 | 0x65041c | (unique, 0x1000007b, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000007b, 4) | (register, 0x5020, 2) | inferred |
| 118 | 0x650420 | (unique, 0x100000dd, 4) = int2float((unique, 0x100000b5, 4)) | (unique, 0x100000dd, 4) | (unique, 0x100000b5, 4) | inferred |
| 119 | 0x650420 | (unique, 0x100000b5, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000b5, 4) | (register, 0x5040, 2) | inferred |
| 120 | 0x650424 | (unique, 0x100000a3, 4) = float_mult((unique, 0x10000061, 4), (const, 0x3a800000, 4)) | (unique, 0x100000a3, 4) | (unique, 0x10000061, 4), (const, 0x3a800000, 4) | inferred |
| 121 | 0x650428 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3a800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3a800000, 4) | inferred |
| 122 | 0x65042c | (unique, 0x10000065, 4) = float_mult((unique, 0x100000dd, 4), (const, 0x3a800000, 4)) | (unique, 0x10000065, 4) | (unique, 0x100000dd, 4), (const, 0x3a800000, 4) | inferred |
| 123 | 0x650430 | branch((ram, 0x65045c, 1)) |  | (ram, 0x65045c, 1) | inferred |
| 124 | 0x650434 | *((unique, 0x100004b5, 8)) = (ram, 0xd436b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b5, 8), (ram, 0xd436b0, 4) | exact |
| 125 | 0x650434 | *((unique, 0x73e00, 8)) = (unique, 0x1000073d, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000073d, 4) | exact |
| 126 | 0x650434 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x181, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x181, 4) | inferred |
| 127 | 0x650434 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x183, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x183, 4) | inferred |
| 128 | 0x650434 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x181, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x181, 4) | inferred |
| 129 | 0x650434 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x183, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x183, 4) | inferred |
| 130 | 0x650434 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x181, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x181, 4) | inferred |
| 131 | 0x650434 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x183, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x183, 4) | inferred |
| 132 | 0x650434 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x181, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x181, 4) | inferred |
| 133 | 0x650434 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x183, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x183, 4) | inferred |
| 134 | 0x650434 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x181, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x181, 4) | inferred |
| 135 | 0x650434 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x183, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x183, 4) | inferred |
| 136 | 0x650434 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x181, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x181, 4) | inferred |
| 137 | 0x650434 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x183, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x183, 4) | inferred |
| 138 | 0x650434 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x650434 | (unique, 0x100001fd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 140 | 0x650434 | (unique, 0x10000205, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x650434 | (unique, 0x10000375, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 142 | 0x650434 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 143 | 0x650434 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 144 | 0x650434 | (unique, 0x100004b5, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 145 | 0x650434 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 146 | 0x650434 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 147 | 0x650434 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004bd, 8), (const, 0x8, 8) | inferred |
| 148 | 0x650434 | (unique, 0x100005d5, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x8, 8)) | (unique, 0x100005d5, 8) | (unique, 0x100004cd, 8), (const, 0x8, 8) | inferred |
| 149 | 0x650434 | (unique, 0x10000675, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x100005d5, 8), (const, 0x0, 8) | inferred |
| 150 | 0x650434 | (unique, 0x100006dd, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (unique, 0x10000675, 8), (const, 0x0, 8) | inferred |
| 151 | 0x650434 | (unique, 0x10000761, 8) = (unique, 0x10000759, 8) + (const, 0x4, 8) | (unique, 0x10000761, 8) | (unique, 0x10000759, 8), (const, 0x4, 8) | exact |
| 152 | 0x650434 | (unique, 0x10000759, 8) = cast((unique, 0x100006dd, 8)) | (unique, 0x10000759, 8) | (unique, 0x100006dd, 8) | inferred |
| 153 | 0x650434 | (unique, 0x73e00, 8) = cast((unique, 0x10000761, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000761, 8) | inferred |
| 154 | 0x650438 | *((unique, 0xc000, 8)) = (unique, 0x10000741, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000741, 4) | exact |
| 155 | 0x650438 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x185, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x185, 4) | inferred |
| 156 | 0x650438 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x185, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x185, 4) | inferred |
| 157 | 0x650438 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x185, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x185, 4) | inferred |
| 158 | 0x650438 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x185, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x185, 4) | inferred |
| 159 | 0x650438 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x185, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x185, 4) | inferred |
| 160 | 0x650438 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x185, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x185, 4) | inferred |
| 161 | 0x650438 | (unique, 0x10000215, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x650438 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 163 | 0x650438 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 164 | 0x650438 | (unique, 0x100005e5, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x8, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100004dd, 8), (const, 0x8, 8) | inferred |
| 165 | 0x650438 | (unique, 0x10000685, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x100005e5, 8), (const, 0x0, 8) | inferred |
| 166 | 0x650438 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (unique, 0x10000685, 8), (const, 0x0, 8) | inferred |
| 167 | 0x650438 | (unique, 0x10000771, 8) = (unique, 0x10000769, 8) + (const, 0x8, 8) | (unique, 0x10000771, 8) | (unique, 0x10000769, 8), (const, 0x8, 8) | exact |
| 168 | 0x650438 | (unique, 0x10000769, 8) = cast((unique, 0x100006ed, 8)) | (unique, 0x10000769, 8) | (unique, 0x100006ed, 8) | inferred |
| 169 | 0x650438 | (unique, 0xc000, 8) = cast((unique, 0x10000771, 8)) | (unique, 0xc000, 8) | (unique, 0x10000771, 8) | inferred |
| 170 | 0x65043c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 171 | 0x65043c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 172 | 0x65043c | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 173 | 0x65043c | (ram, 0xd436b0, 4) = phi((ram, 0xd436b0, 4), (ram, 0xd436b0, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (ram, 0xd436b0, 4) | inferred |
| 174 | 0x65043c | (ram, 0xd436b4, 4) = phi((ram, 0xd436b4, 4), (ram, 0xd436b4, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (ram, 0xd436b4, 4) | inferred |
| 175 | 0x65043c | (ram, 0xd436b8, 4) = phi((ram, 0xd436b8, 4), (ram, 0xd436b8, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (ram, 0xd436b8, 4) | inferred |
| 176 | 0x65043c | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 177 | 0x650444 | *((unique, 0x10000779, 8)) = (ram, 0xd436b8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000779, 8), (ram, 0xd436b8, 4) | exact |
| 178 | 0x650444 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x178, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x178, 4) | inferred |
| 179 | 0x650444 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x178, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x178, 4) | inferred |
| 180 | 0x650444 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x178, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x178, 4) | inferred |
| 181 | 0x650444 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x178, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x178, 4) | inferred |
| 182 | 0x650444 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x178, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x178, 4) | inferred |
| 183 | 0x650444 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x178, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x178, 4) | inferred |
| 184 | 0x650444 | (unique, 0x10000225, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0x10000225, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 185 | 0x650444 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 186 | 0x650444 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 187 | 0x650444 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 188 | 0x650444 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ed, 8), (const, 0x18, 8) | inferred |
| 189 | 0x650444 | (unique, 0x10000779, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000779, 8) | (unique, 0xc000, 8) | inferred |
| 190 | 0x650448 | (unique, 0x1000011d, 8) = piece((ram, 0xd436b4, 4), (ram, 0xd436b0, 4)) | (unique, 0x1000011d, 8) | (ram, 0xd436b4, 4), (ram, 0xd436b0, 4) | inferred |
| 191 | 0x65044c | *((unique, 0xc200, 8)) = (unique, 0x1000011d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000011d, 8) | exact |
| 192 | 0x65044c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x17c, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x17c, 4) | inferred |
| 193 | 0x65044c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x17c, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x17c, 4) | inferred |
| 194 | 0x65044c | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x17c, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x17c, 4) | inferred |
| 195 | 0x65044c | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x17c, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x17c, 4) | inferred |
| 196 | 0x65044c | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x17c, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x17c, 4) | inferred |
| 197 | 0x65044c | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x17c, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x17c, 4) | inferred |
| 198 | 0x65044c | (unique, 0x1000023d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0x1000023d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 199 | 0x65044c | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 200 | 0x65044c | (unique, 0x100003bd, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 201 | 0x65044c | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 202 | 0x65044c | (unique, 0x100005fd, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x8, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100004fd, 8), (const, 0x8, 8) | inferred |
| 203 | 0x65044c | (unique, 0x10000695, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 204 | 0x65044c | (unique, 0x100006fd, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x10000695, 8), (const, 0x0, 8) | inferred |
| 205 | 0x65044c | (unique, 0x10000789, 8) = (unique, 0x10000781, 8) + (const, 0x8, 8) | (unique, 0x10000789, 8) | (unique, 0x10000781, 8), (const, 0x8, 8) | exact |
| 206 | 0x65044c | (unique, 0x10000781, 8) = cast((unique, 0x100006fd, 8)) | (unique, 0x10000781, 8) | (unique, 0x100006fd, 8) | inferred |
| 207 | 0x65044c | (unique, 0xc200, 8) = cast((unique, 0x10000789, 8)) | (unique, 0xc200, 8) | (unique, 0x10000789, 8) | inferred |
| 208 | 0x650450 | branch((ram, 0x6504bc, 1)) |  | (ram, 0x6504bc, 1) | inferred |
| 209 | 0x650454 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 210 | 0x650454 | (unique, 0x100000a7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000a7, 4) | (const, 0x1b1, 4), (unique, 0x10000791, 8) | exact |
| 211 | 0x650454 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 212 | 0x650454 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000799, 8) | exact |
| 213 | 0x650454 | (unique, 0x10000791, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000791, 8) | (unique, 0xef00, 8) | inferred |
| 214 | 0x650454 | (unique, 0x10000799, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000799, 8) | (unique, 0x1a2300, 8) | inferred |
| 215 | 0x650458 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 216 | 0x650458 | (unique, 0x10000069, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000069, 4) | (const, 0x1b1, 4), (unique, 0x100007a1, 8) | exact |
| 217 | 0x650458 | (unique, 0x100007a1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007a1, 8) | (unique, 0xc000, 8) | inferred |
| 218 | 0x65045c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 219 | 0x65045c | (unique, 0x10000107, 4) = phi((unique, 0x100000a3, 4), (unique, 0x100000a7, 4)) | (unique, 0x10000107, 4) | (unique, 0x100000a3, 4), (unique, 0x100000a7, 4) | inferred |
| 220 | 0x65045c | (unique, 0x1000010b, 4) = phi((unique, 0x10000065, 4), (unique, 0x10000069, 4)) | (unique, 0x1000010b, 4) | (unique, 0x10000065, 4), (unique, 0x10000069, 4) | inferred |
| 221 | 0x650464 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x650464 | (unique, 0x10000255, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x650464 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 224 | 0x650464 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x1000050d, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 225 | 0x650464 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050d, 8), (const, 0x18, 8) | inferred |
| 226 | 0x650468 | (unique, 0x100000e5, 4) = float_add((unique, 0x10000107, 4), (ram, 0xd436b0, 4)) | (unique, 0x100000e5, 4) | (unique, 0x10000107, 4), (ram, 0xd436b0, 4) | inferred |
| 227 | 0x65046c | (unique, 0x100000ab, 4) = float_add((register, 0x5060, 4), (ram, 0xd436b4, 4)) | (unique, 0x100000ab, 4) | (register, 0x5060, 4), (ram, 0xd436b4, 4) | inferred |
| 228 | 0x650470 | (register, 0x5060, 4) = float_add((unique, 0x1000010b, 4), (ram, 0xd436b8, 4)) | (register, 0x5060, 4) | (unique, 0x1000010b, 4), (ram, 0xd436b8, 4) | inferred |
| 229 | 0x650474 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 230 | 0x650474 | if ((unique, 0x31600, 1)) goto (ram, 0x650490, 1) |  | (ram, 0x650490, 1), (unique, 0x31600, 1) | inferred |
| 231 | 0x650478 | *((unique, 0xc000, 8)) = (unique, 0x100000e5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e5, 4) | exact |
| 232 | 0x650478 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x120, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x120, 4) | inferred |
| 233 | 0x650478 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x120, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x120, 4) | inferred |
| 234 | 0x650478 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x120, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x120, 4) | inferred |
| 235 | 0x650478 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x120, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x120, 4) | inferred |
| 236 | 0x650478 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x120, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x120, 4) | inferred |
| 237 | 0x650478 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x120, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x120, 4) | inferred |
| 238 | 0x650478 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 239 | 0x65047c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x65047c | (unique, 0x1000026d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 241 | 0x65047c | (unique, 0x100003dd, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 242 | 0x65047c | (unique, 0x1000051d, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 243 | 0x65047c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051d, 8), (const, 0x18, 8) | inferred |
| 244 | 0x650480 | *((unique, 0xc000, 8)) = (unique, 0x100000ab, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ab, 4) | exact |
| 245 | 0x650480 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x124, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x124, 4) | inferred |
| 246 | 0x650480 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x124, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x124, 4) | inferred |
| 247 | 0x650480 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x124, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x124, 4) | inferred |
| 248 | 0x650480 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x124, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x124, 4) | inferred |
| 249 | 0x650480 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x124, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x124, 4) | inferred |
| 250 | 0x650480 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x124, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x124, 4) | inferred |
| 251 | 0x650480 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 252 | 0x650484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x650484 | (unique, 0x10000285, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 254 | 0x650484 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 255 | 0x650484 | (unique, 0x1000052d, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 256 | 0x650484 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052d, 8), (const, 0x18, 8) | inferred |
| 257 | 0x650488 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 258 | 0x650488 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x128, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x128, 4) | inferred |
| 259 | 0x650488 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x128, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x128, 4) | inferred |
| 260 | 0x650488 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x128, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x128, 4) | inferred |
| 261 | 0x650488 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x128, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x128, 4) | inferred |
| 262 | 0x650488 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x128, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x128, 4) | inferred |
| 263 | 0x650488 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x128, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x128, 4) | inferred |
| 264 | 0x650488 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 265 | 0x65048c | branch((ram, 0x65049c, 1)) |  | (ram, 0x65049c, 1) | inferred |
| 266 | 0x65048c | (unique, 0x10000745, 4) = copy((unique, 0x10000741, 4)) | (unique, 0x10000745, 4) | (unique, 0x10000741, 4) | inferred |
| 267 | 0x650490 | *((unique, 0x1000053d, 8)) = (unique, 0x100000e5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053d, 8), (unique, 0x100000e5, 4) | exact |
| 268 | 0x650490 | *((unique, 0x282500, 8)) = (unique, 0x100000ab, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000ab, 4) | exact |
| 269 | 0x650490 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x13b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x13b, 4) | inferred |
| 270 | 0x650490 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x13d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x13d, 4) | inferred |
| 271 | 0x650490 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x13b, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x13b, 4) | inferred |
| 272 | 0x650490 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x13d, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x13d, 4) | inferred |
| 273 | 0x650490 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x13b, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x13b, 4) | inferred |
| 274 | 0x650490 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x13d, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x13d, 4) | inferred |
| 275 | 0x650490 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x13b, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x13b, 4) | inferred |
| 276 | 0x650490 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x13d, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x13d, 4) | inferred |
| 277 | 0x650490 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x13b, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x13b, 4) | inferred |
| 278 | 0x650490 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x13d, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x13d, 4) | inferred |
| 279 | 0x650490 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x13b, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x13b, 4) | inferred |
| 280 | 0x650490 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x13d, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x13d, 4) | inferred |
| 281 | 0x650490 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 282 | 0x650490 | (unique, 0x100002ad, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 283 | 0x650490 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 284 | 0x650490 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 285 | 0x650490 | (unique, 0x10000405, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 286 | 0x650490 | (unique, 0x10000415, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 287 | 0x650490 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 288 | 0x650490 | (unique, 0x10000545, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 289 | 0x650490 | (unique, 0x10000555, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 290 | 0x650490 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000545, 8), (const, 0x8, 8) | inferred |
| 291 | 0x650490 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x8, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000555, 8), (const, 0x8, 8) | inferred |
| 292 | 0x650490 | (unique, 0x100006a5, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x0, 8)) | (unique, 0x100006a5, 8) | (unique, 0x1000062d, 8), (const, 0x0, 8) | inferred |
| 293 | 0x650490 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x100006a5, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0x100006a5, 8), (const, 0x0, 8) | inferred |
| 294 | 0x650490 | (unique, 0x100007c9, 8) = (unique, 0x100007c1, 8) + (const, 0x4, 8) | (unique, 0x100007c9, 8) | (unique, 0x100007c1, 8), (const, 0x4, 8) | exact |
| 295 | 0x650490 | (unique, 0x100007c1, 8) = cast((unique, 0x1000070d, 8)) | (unique, 0x100007c1, 8) | (unique, 0x1000070d, 8) | inferred |
| 296 | 0x650490 | (unique, 0x282500, 8) = cast((unique, 0x100007c9, 8)) | (unique, 0x282500, 8) | (unique, 0x100007c9, 8) | inferred |
| 297 | 0x650494 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 298 | 0x650494 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x13f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x13f, 4) | inferred |
| 299 | 0x650494 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x13f, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x13f, 4) | inferred |
| 300 | 0x650494 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x13f, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x13f, 4) | inferred |
| 301 | 0x650494 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x13f, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x13f, 4) | inferred |
| 302 | 0x650494 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x13f, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x13f, 4) | inferred |
| 303 | 0x650494 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x13f, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x13f, 4) | inferred |
| 304 | 0x650494 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 305 | 0x650494 | (unique, 0x10000425, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 306 | 0x650494 | (unique, 0x10000565, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x10000565, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 307 | 0x650494 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x8, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000565, 8), (const, 0x8, 8) | inferred |
| 308 | 0x650494 | (unique, 0x100006b5, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x0, 8)) | (unique, 0x100006b5, 8) | (unique, 0x1000063d, 8), (const, 0x0, 8) | inferred |
| 309 | 0x650494 | (unique, 0x1000071d, 8) = ptrsub((unique, 0x100006b5, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x100006b5, 8), (const, 0x0, 8) | inferred |
| 310 | 0x650494 | (unique, 0x100007d9, 8) = (unique, 0x100007d1, 8) + (const, 0x8, 8) | (unique, 0x100007d9, 8) | (unique, 0x100007d1, 8), (const, 0x8, 8) | exact |
| 311 | 0x650494 | (unique, 0x100007d1, 8) = cast((unique, 0x1000071d, 8)) | (unique, 0x100007d1, 8) | (unique, 0x1000071d, 8) | inferred |
| 312 | 0x650494 | (unique, 0xc000, 8) = cast((unique, 0x100007d9, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d9, 8) | inferred |
| 313 | 0x650498 | (unique, 0x10000749, 4) = copy((ram, 0xd436b8, 4)) | (unique, 0x10000749, 4) | (ram, 0xd436b8, 4) | inferred |
| 314 | 0x65049c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 315 | 0x65049c | (register, 0x5080, 4) = phi((unique, 0x10000745, 4), (unique, 0x10000749, 4)) | (register, 0x5080, 4) | (unique, 0x10000745, 4), (unique, 0x10000749, 4) | inferred |
| 316 | 0x65049c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 317 | 0x65049c | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 318 | 0x65049c | (ram, 0xd436b0, 4) = phi((ram, 0xd436b0, 4), (ram, 0xd436b0, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (ram, 0xd436b0, 4) | inferred |
| 319 | 0x65049c | (ram, 0xd436b4, 4) = phi((ram, 0xd436b4, 4), (ram, 0xd436b4, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (ram, 0xd436b4, 4) | inferred |
| 320 | 0x65049c | (ram, 0xd436b8, 4) = phi((ram, 0xd436b8, 4), (ram, 0xd436b8, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (ram, 0xd436b8, 4) | inferred |
| 321 | 0x65049c | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 322 | 0x6504a0 | (unique, 0x1000006d, 4) = float_add((unique, 0x1000010b, 4), (register, 0x5080, 4)) | (unique, 0x1000006d, 4) | (unique, 0x1000010b, 4), (register, 0x5080, 4) | inferred |
| 323 | 0x6504a4 | *((unique, 0xc000, 8)) = (unique, 0x100000e5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e5, 4) | exact |
| 324 | 0x6504a4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x132, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x132, 4) | inferred |
| 325 | 0x6504a4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x132, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x132, 4) | inferred |
| 326 | 0x6504a4 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x132, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x132, 4) | inferred |
| 327 | 0x6504a4 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x132, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x132, 4) | inferred |
| 328 | 0x6504a4 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x132, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x132, 4) | inferred |
| 329 | 0x6504a4 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x132, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x132, 4) | inferred |
| 330 | 0x6504a4 | (unique, 0x100002d5, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0x100002d5, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 331 | 0x6504a4 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6504a4 | (unique, 0x10000435, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 333 | 0x6504a4 | (unique, 0x10000575, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 334 | 0x6504a4 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x10000575, 8), (const, 0x8, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000575, 8), (const, 0x8, 8) | inferred |
| 335 | 0x6504a4 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 336 | 0x6504a4 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x100006c5, 8), (const, 0x0, 8) | inferred |
| 337 | 0x6504a4 | (unique, 0x100007e9, 8) = (unique, 0x100007e1, 8) + (const, 0x8, 8) | (unique, 0x100007e9, 8) | (unique, 0x100007e1, 8), (const, 0x8, 8) | exact |
| 338 | 0x6504a4 | (unique, 0x100007e1, 8) = cast((unique, 0x1000072d, 8)) | (unique, 0x100007e1, 8) | (unique, 0x1000072d, 8) | inferred |
| 339 | 0x6504a4 | (unique, 0xc000, 8) = cast((unique, 0x100007e9, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e9, 8) | inferred |
| 340 | 0x6504a8 | *((unique, 0xc000, 8)) = (unique, 0x100000ab, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ab, 4) | exact |
| 341 | 0x6504a8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x134, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x134, 4) | inferred |
| 342 | 0x6504a8 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x134, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x134, 4) | inferred |
| 343 | 0x6504a8 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x134, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x134, 4) | inferred |
| 344 | 0x6504a8 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x134, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x134, 4) | inferred |
| 345 | 0x6504a8 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x134, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x134, 4) | inferred |
| 346 | 0x6504a8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x134, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x134, 4) | inferred |
| 347 | 0x6504a8 | (unique, 0x100002ed, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0x100002ed, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 348 | 0x6504a8 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6504a8 | (unique, 0x10000445, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 350 | 0x6504a8 | (unique, 0x10000585, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6504a8 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x8, 8)) | (unique, 0x1000065d, 8) | (unique, 0x10000585, 8), (const, 0x8, 8) | inferred |
| 352 | 0x6504a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065d, 8), (const, 0xc, 8) | inferred |
| 353 | 0x6504ac | *((unique, 0x100007f1, 8)) = (unique, 0x1000006d, 4) |  | (const, 0x1b1, 4), (unique, 0x100007f1, 8), (unique, 0x1000006d, 4) | exact |
| 354 | 0x6504ac | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x136, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x136, 4) | inferred |
| 355 | 0x6504ac | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x136, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x136, 4) | inferred |
| 356 | 0x6504ac | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x136, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x136, 4) | inferred |
| 357 | 0x6504ac | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x136, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x136, 4) | inferred |
| 358 | 0x6504ac | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x136, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x136, 4) | inferred |
| 359 | 0x6504ac | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x136, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x136, 4) | inferred |
| 360 | 0x6504ac | (unique, 0x10000305, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0x10000305, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 361 | 0x6504ac | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 362 | 0x6504ac | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 363 | 0x6504ac | (unique, 0x10000595, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 364 | 0x6504ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000595, 8), (const, 0x18, 8) | inferred |
| 365 | 0x6504ac | (unique, 0x100007f1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007f1, 8) | (unique, 0xc000, 8) | inferred |
| 366 | 0x6504b0 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 367 | 0x6504b0 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 368 | 0x6504b4 | (register, 0x4040, 2) = phi((unique, 0x24300, 2), (unique, 0x4a700, 2)) | (register, 0x4040, 2) | (unique, 0x24300, 2), (unique, 0x4a700, 2) | inferred |
| 369 | 0x6504b4 | (unique, 0x59b00, 2) = int_or((register, 0x4040, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | inferred |
| 370 | 0x6504b4 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 371 | 0x6504b4 | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 372 | 0x6504b4 | (ram, 0xd436b0, 4) = phi((ram, 0xd436b0, 4), (ram, 0xd436b0, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (ram, 0xd436b0, 4) | inferred |
| 373 | 0x6504b4 | (ram, 0xd436b4, 4) = phi((ram, 0xd436b4, 4), (ram, 0xd436b4, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (ram, 0xd436b4, 4) | inferred |
| 374 | 0x6504b4 | (ram, 0xd436b8, 4) = phi((ram, 0xd436b8, 4), (ram, 0xd436b8, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (ram, 0xd436b8, 4) | inferred |
| 375 | 0x6504b4 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 376 | 0x6504b4 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 377 | 0x6504b8 | *((register, 0x4000, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x59b00, 2) | exact |
| 378 | 0x6504b8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x63, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x63, 4) | inferred |
| 379 | 0x6504b8 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x63, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x63, 4) | inferred |
| 380 | 0x6504b8 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x63, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x63, 4) | inferred |
| 381 | 0x6504b8 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x63, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x63, 4) | inferred |
| 382 | 0x6504b8 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x63, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x63, 4) | inferred |
| 383 | 0x6504b8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x63, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x63, 4) | inferred |
| 384 | 0x6504bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 385 | 0x6504bc | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 386 | 0x6504bc | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 387 | 0x6504bc | (ram, 0xd436b0, 4) = phi((ram, 0xd436b0, 4), (ram, 0xd436b0, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (ram, 0xd436b0, 4) | inferred |
| 388 | 0x6504bc | (ram, 0xd436b4, 4) = phi((ram, 0xd436b4, 4), (ram, 0xd436b4, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (ram, 0xd436b4, 4) | inferred |
| 389 | 0x6504bc | (ram, 0xd436b8, 4) = phi((ram, 0xd436b8, 4), (ram, 0xd436b8, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (ram, 0xd436b8, 4) | inferred |
| 390 | 0x6504bc | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 391 | 0x6504c0 | (ram, 0x32b1e0, 8)((unique, 0x100007f9, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x100007f9, 8) | inferred |
| 392 | 0x6504c0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x67, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x67, 4) | inferred |
| 393 | 0x6504c0 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x67, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x67, 4) | inferred |
| 394 | 0x6504c0 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x67, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x67, 4) | inferred |
| 395 | 0x6504c0 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x67, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x67, 4) | inferred |
| 396 | 0x6504c0 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x67, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x67, 4) | inferred |
| 397 | 0x6504c0 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x67, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x67, 4) | inferred |
| 398 | 0x6504c0 | (unique, 0x100007f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007f9, 8) | (register, 0x4000, 8) | inferred |
| 399 | 0x6504c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 400 | 0x6504c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x6504c8 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x6504c8 | (unique, 0x10000465, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 403 | 0x6504c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000465, 8), (const, 0x20, 8) | inferred |
| 404 | 0x6504cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 405 | 0x6504cc | (unique, 0x1000017d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 406 | 0x6504d0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 407 | 0x6504d4 | if ((register, 0x108, 1)) goto (ram, 0x6504dc, 1) |  | (ram, 0x6504dc, 1), (register, 0x108, 1) | inferred |
| 408 | 0x6504d8 | (ram, 0x31fad0, 8)((unique, 0x10000801, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x10000801, 8) | inferred |
| 409 | 0x6504d8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x7c, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x7c, 4) | inferred |
| 410 | 0x6504d8 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x7c, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x7c, 4) | inferred |
| 411 | 0x6504d8 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x7c, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x7c, 4) | inferred |
| 412 | 0x6504d8 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x7c, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x7c, 4) | inferred |
| 413 | 0x6504d8 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x7c, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x7c, 4) | inferred |
| 414 | 0x6504d8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x7c, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x7c, 4) | inferred |
| 415 | 0x6504d8 | (unique, 0x10000801, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000801, 8) | (register, 0x4000, 8) | inferred |
| 416 | 0x6504dc | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 417 | 0x6504dc | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 418 | 0x6504dc | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 419 | 0x6504dc | (ram, 0xd436b0, 4) = phi((ram, 0xd436b0, 4), (ram, 0xd436b0, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (ram, 0xd436b0, 4) | inferred |
| 420 | 0x6504dc | (ram, 0xd436b4, 4) = phi((ram, 0xd436b4, 4), (ram, 0xd436b4, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (ram, 0xd436b4, 4) | inferred |
| 421 | 0x6504dc | (ram, 0xd436b8, 4) = phi((ram, 0xd436b8, 4), (ram, 0xd436b8, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (ram, 0xd436b8, 4) | inferred |
| 422 | 0x6504dc | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 423 | 0x6504e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 424 | 0x6504e4 | if ((unique, 0x31300, 1)) goto (ram, 0x650398, 1) |  | (ram, 0x650398, 1), (unique, 0x31300, 1) | inferred |
| 425 | 0x6504e8 | (ram, 0x321fd0, 8)() |  | (ram, 0x321fd0, 8) | inferred |
| 426 | 0x6504e8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x83, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x83, 4) | inferred |
| 427 | 0x6504e8 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 428 | 0x6504e8 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x83, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x83, 4) | inferred |
| 429 | 0x6504e8 | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 430 | 0x6504e8 | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x83, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x83, 4) | inferred |
| 431 | 0x6504e8 | (ram, 0xd436b0, 4) = phi((ram, 0xd436b0, 4), (ram, 0xd436b0, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (ram, 0xd436b0, 4) | inferred |
| 432 | 0x6504e8 | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x83, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x83, 4) | inferred |
| 433 | 0x6504e8 | (ram, 0xd436b4, 4) = phi((ram, 0xd436b4, 4), (ram, 0xd436b4, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (ram, 0xd436b4, 4) | inferred |
| 434 | 0x6504e8 | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x83, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x83, 4) | inferred |
| 435 | 0x6504e8 | (ram, 0xd436b8, 4) = phi((unique, 0x10000059, 4), (ram, 0xd436b8, 4)) | (ram, 0xd436b8, 4) | (unique, 0x10000059, 4), (ram, 0xd436b8, 4) | inferred |
| 436 | 0x6504e8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x83, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x83, 4) | inferred |
| 437 | 0x6504e8 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 438 | 0x6504ec | (ram, 0x321fd0, 8)() |  | (ram, 0x321fd0, 8) | inferred |
| 439 | 0x6504ec | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x85, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x85, 4) | inferred |
| 440 | 0x6504ec | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x85, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x85, 4) | inferred |
| 441 | 0x6504ec | (ram, 0xd436b0, 4) = indirect((ram, 0xd436b0, 4), (const, 0x85, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4), (const, 0x85, 4) | inferred |
| 442 | 0x6504ec | (ram, 0xd436b4, 4) = indirect((ram, 0xd436b4, 4), (const, 0x85, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4), (const, 0x85, 4) | inferred |
| 443 | 0x6504ec | (ram, 0xd436b8, 4) = indirect((ram, 0xd436b8, 4), (const, 0x85, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4), (const, 0x85, 4) | inferred |
| 444 | 0x6504ec | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x85, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x85, 4) | inferred |
| 445 | 0x650510 | (ram, 0xd436ac, 4) = copy((const, 0x0, 4)) | (ram, 0xd436ac, 4) | (const, 0x0, 4) | inferred |
| 446 | 0x650514 | (ram, 0xca8925, 1) = copy((const, 0x1, 1)) | (ram, 0xca8925, 1) | (const, 0x1, 1) | inferred |
| 447 | 0x65051c | return  |  | (const, 0x0, 8) | inferred |
| 448 | 0x65051c | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 449 | 0x65051c | (ram, 0xd436ac, 4) = copy((ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4) | inferred |
| 450 | 0x65051c | (ram, 0xd436b0, 4) = copy((ram, 0xd436b0, 4)) | (ram, 0xd436b0, 4) | (ram, 0xd436b0, 4) | inferred |
| 451 | 0x65051c | (ram, 0xd436b4, 4) = copy((ram, 0xd436b4, 4)) | (ram, 0xd436b4, 4) | (ram, 0xd436b4, 4) | inferred |
| 452 | 0x65051c | (ram, 0xd436b8, 4) = copy((ram, 0xd436b8, 4)) | (ram, 0xd436b8, 4) | (ram, 0xd436b8, 4) | inferred |
| 453 | 0x65051c | (ram, 0xd436bc, 4) = copy((ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x650340\n0x650378"]
    BB1["Block 1\n0x65037c\n0x650394"]
    BB2["Block 2\n0x650398\n0x6503a8"]
    BB3["Block 3\n0x6503c4\n0x6503d0"]
    BB4["Block 4\n0x650434\n0x650438"]
    BB5["Block 5\n0x6503d4\n0x6503e8"]
    BB6["Block 6\n0x65043c\n0x650450"]
    BB7["Block 7\n0x6503ac\n0x6503b0"]
    BB8["Block 8\n0x6503ec\n0x6503fc"]
    BB9["Block 9\n0x650454\n0x650458"]
    BB10["Block 10\n0x650400\n0x650430"]
    BB11["Block 11\n0x65045c\n0x650474"]
    BB12["Block 12\n0x650490\n0x650498"]
    BB13["Block 13\n0x650478\n0x65048c"]
    BB14["Block 14\n0x65049c\n0x6504b0"]
    BB15["Block 15\n0x6503b4\n0x6503c0"]
    BB16["Block 16\n0x6504b4\n0x6504b8"]
    BB17["Block 17\n0x6504bc\n0x6504d4"]
    BB18["Block 18\n0x6504d8\n0x6504d8"]
    BB19["Block 19\n0x6504dc\n0x6504e4"]
    BB20["Block 20\n0x6504e8\n0x65051c"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650340 | 0x650378 | 0 | 2 |
| 1 | 0x65037c | 0x650394 | 1 | 1 |
| 2 | 0x650398 | 0x6503a8 | 2 | 2 |
| 3 | 0x6503c4 | 0x6503d0 | 1 | 2 |
| 4 | 0x650434 | 0x650438 | 1 | 1 |
| 5 | 0x6503d4 | 0x6503e8 | 1 | 1 |
| 6 | 0x65043c | 0x650450 | 2 | 1 |
| 7 | 0x6503ac | 0x6503b0 | 1 | 2 |
| 8 | 0x6503ec | 0x6503fc | 1 | 2 |
| 9 | 0x650454 | 0x650458 | 1 | 1 |
| 10 | 0x650400 | 0x650430 | 1 | 1 |
| 11 | 0x65045c | 0x650474 | 2 | 2 |
| 12 | 0x650490 | 0x650498 | 1 | 1 |
| 13 | 0x650478 | 0x65048c | 1 | 1 |
| 14 | 0x65049c | 0x6504b0 | 2 | 1 |
| 15 | 0x6503b4 | 0x6503c0 | 1 | 1 |
| 16 | 0x6504b4 | 0x6504b8 | 2 | 1 |
| 17 | 0x6504bc | 0x6504d4 | 2 | 2 |
| 18 | 0x6504d8 | 0x6504d8 | 1 | 1 |
| 19 | 0x6504dc | 0x6504e4 | 2 | 2 |
| 20 | 0x6504e8 | 0x65051c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x650340\n0x65037b"]
    BB1["Block 1\n0x65037c\n0x650397"]
    BB2["Block 2\n0x650398\n0x6503ab"]
    BB3["Block 3\n0x6503ac\n0x6503b3"]
    BB4["Block 4\n0x6503b4\n0x6503c3"]
    BB5["Block 5\n0x6503c4\n0x6503d3"]
    BB6["Block 6\n0x6503d4\n0x6503eb"]
    BB7["Block 7\n0x6503ec\n0x6503ff"]
    BB8["Block 8\n0x650400\n0x650433"]
    BB9["Block 9\n0x650434\n0x65043b"]
    BB10["Block 10\n0x65043c\n0x650453"]
    BB11["Block 11\n0x650454\n0x65045b"]
    BB12["Block 12\n0x65045c\n0x650477"]
    BB13["Block 13\n0x650478\n0x65048f"]
    BB14["Block 14\n0x650490\n0x65049b"]
    BB15["Block 15\n0x65049c\n0x6504b3"]
    BB16["Block 16\n0x6504b4\n0x6504bb"]
    BB17["Block 17\n0x6504bc\n0x6504d7"]
    BB18["Block 18\n0x6504d8\n0x6504db"]
    BB19["Block 19\n0x6504dc\n0x6504e7"]
    BB20["Block 20\n0x6504e8\n0x65051f"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650340 | 0x65037b | 15 |
| 1 | 0x65037c | 0x650397 | 7 |
| 2 | 0x650398 | 0x6503ab | 5 |
| 3 | 0x6503ac | 0x6503b3 | 2 |
| 4 | 0x6503b4 | 0x6503c3 | 4 |
| 5 | 0x6503c4 | 0x6503d3 | 4 |
| 6 | 0x6503d4 | 0x6503eb | 6 |
| 7 | 0x6503ec | 0x6503ff | 5 |
| 8 | 0x650400 | 0x650433 | 13 |
| 9 | 0x650434 | 0x65043b | 2 |
| 10 | 0x65043c | 0x650453 | 6 |
| 11 | 0x650454 | 0x65045b | 2 |
| 12 | 0x65045c | 0x650477 | 7 |
| 13 | 0x650478 | 0x65048f | 6 |
| 14 | 0x650490 | 0x65049b | 3 |
| 15 | 0x65049c | 0x6504b3 | 6 |
| 16 | 0x6504b4 | 0x6504bb | 2 |
| 17 | 0x6504bc | 0x6504d7 | 7 |
| 18 | 0x6504d8 | 0x6504db | 1 |
| 19 | 0x6504dc | 0x6504e7 | 3 |
| 20 | 0x6504e8 | 0x65051f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 7 | 15 |
| 7 | 16 |
| 2 | 17 |
| 17 | 18 |
| 17 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a400, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004b5, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000779, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000053d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007f1, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| call_arg | callee: (ram, 0x321fd0, 8) |
| call_arg | callee: (ram, 0x321fd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupCutsceneToStart["SetupCutsceneToStart"]
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> SetupCutsceneToStart
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    SetupCutsceneToStart -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    Add_callee["Add"]
    SetupCutsceneToStart -->|"call"| Add_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    SetupCutsceneToStart -->|"call"| UpdateRpHAnim_callee
    Update_callee["Update"]
    SetupCutsceneToStart -->|"call"| Update_callee
    Update_callee["Update"]
    SetupCutsceneToStart -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31a400` | `0x6503a0` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `Add` | `CWorld` | `0x32b1e0` | `0x6504c0` | No | Yes | Add |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x6504d8` | No | Yes | UpdateRpHAnim |
| `Update` | `CTimer` | `0x321fd0` | `0x6504e8` | No | Yes | Update |
| `Update` | `CTimer` | `0x321fd0` | `0x6504ec` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b2b0` | — | — | INDIRECTION | No | Yes |
| `0x8db848` | — | — | DATA | No | Yes |
| `0x6505c4` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | WRITE | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

