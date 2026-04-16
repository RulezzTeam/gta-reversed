# Function: `Launch`

> **Qualified Name:** `CTaskSimpleJump::Launch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747078` |
| **Signature** | `void Launch(CTaskSimpleJump * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJump` |
| **Class** | `CTaskSimpleJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 253 |
| **Body Range** | `0x747078` .. `0x74746b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2068
DWARF DIE: ffc5df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Launch(CTaskSimpleJump * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x747078
 * Qualified namespace: CTaskSimpleJump
 * Class / struct (namespace): CTaskSimpleJump
 * Signature: void Launch(CTaskSimpleJump * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: AddPermanentShadow @ 0x320db0 | CShadows
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CPed * | CPed
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: RpClump * | RpClump
 * TYPE: CPhysical * | CPhysical
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleJump * | CTaskSimpleJump
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: byte | byte
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2068
   DWARF DIE: ffc5df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Launch(CTaskSimpleJump * this, CPed * pPed) */

void __thiscall CTaskSimpleJump::Launch(CTaskSimpleJump *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  byte bVar2;
  undefined1[12] auVar3 [12];
  bool bVar4;
  bool8 bVar5;
  RwInt32 RVar6;
  CAnimBlendAssociation *pCVar7;
  RpHAnimHierarchy *pRVar8;
  RwMatrix *pRVar9;
  RpClump *pClump;
  CPlayerPedData *pCVar10;
  CMatrix *pCVar11;
  CPhysical *pCVar12;
  float fVar13;
  float fVar14;
  RwReal RVar15;
  float fVar16;
  float SideY;
  float fVar17;
  float fVar18;
  float fVar19;
  RwV3d local_90;
  
                    /* Unresolved local var: float fMinJumpSpeed@[???]
                       Unresolved local var: CAnimBlendAssociation * pRunAnim@[???]
                       Unresolved local var: float fJumpUpForce@[???] */
  pCVar7 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,2);
  if (pCVar7 == (CAnimBlendAssociation *)0x0) {
    pCVar7 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,1);
    fVar16 = 0.1;
    if (pCVar7 == (CAnimBlendAssociation *)0x0) goto LAB_007470f8;
    fVar13 = 0.07;
  }
  else {
    fVar16 = 0.17;
    fVar13 = 0.049999997;
  }
                    /* Begin: inline float GetBlendAmount(CAnimBlendAssociation * this) */
  fVar16 = fVar16 + pCVar7->m_fBlendAmount * fVar13;
LAB_007470f8:
  bVar4 = CPed::IsPlayer(pPed);
  if ((bVar4) || (this->m_bUsePlayerLaunchForce != false)) {
    fVar13 = 8.5;
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    pCVar10 = pPed->m_pPlayerData;
  }
  else {
    fVar13 = 4.5;
    pCVar10 = pPed->m_pPlayerData;
  }
  if (pCVar10 != (CPlayerPedData *)0x0) {
    fVar14 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_JUMP_SPEED);
    fVar16 = fVar16 * fVar14;
    fVar14 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_JUMP_SPEED);
    fVar13 = fVar13 * fVar14;
  }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  fVar14 = fVar13;
  if (CCheat::m_aCheatsActive[0x44] != '\0') {
    bVar4 = CPed::IsPlayer(pPed);
    fVar14 = fVar13 * 10.0;
    if (!bVar4) {
      fVar14 = fVar13;
    }
  }
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, float xd, float yd, float
                       zd) */
  auVar3._4_8_ = 0;
  auVar3._0_4_ = fVar14;
  CPhysical::ApplyMoveForce(&pPed->super_CPhysical,(CVector)(auVar3 << 0x40));
  if (this->m_bFacingWall == false) {
    fVar14 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar13 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    if (((fVar13 * fVar13 + fVar14 * fVar14 < fVar16 * fVar16) ||
        (pPed->m_pGroundPhysical != (CPhysical *)0x0)) && (this->m_pClimbEnt == (CEntity *)0x0)) {
      fVar14 = pPed->m_fCurrentHeading;
      pCVar12 = pPed->m_pGroundPhysical;
                    /* Begin: inline float Sin(float f) */
      fVar13 = sinf(fVar14);
      if (pCVar12 == (CPhysical *)0x0) {
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar13 * -fVar16;
                    /* Begin: inline float Cos(float f) */
        fVar13 = cosf(fVar14);
        RVar15 = fVar16 * fVar13;
      }
      else {
        (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
             (pCVar12->m_vecMoveSpeed).super_RwV3d.x + -fVar16 * fVar13;
                    /* Begin: inline float Cos(float f) */
        fVar13 = cosf(fVar14);
        RVar15 = (pCVar12->m_vecMoveSpeed).super_RwV3d.y + fVar13 * fVar16;
      }
      (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar15;
    }
  }
  else {
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
  }
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
  pCVar1 = &pPed->m_nPedFlags;
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffffdfe | 0x200;
  if (this->m_pClimbEnt == (CEntity *)0x0) {
    pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    if (this->m_bFacingWall == false) {
      CAnimManager::BlendAnimation(pClump,ANIM_STD_PED,ANIM_STD_JUMP_GLIDE,8.0);
      bVar2 = (pPed->m_nPedFlags).field_0x3;
    }
    else {
                    /* Begin: lexical_block_8
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
      pCVar7 = CAnimManager::BlendAnimation(pClump,ANIM_STD_PED,ANIM_STD_CLIMB_GRAB,8.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar7->m_bitsFlag = pCVar7->m_bitsFlag | 8;
      bVar2 = (pPed->m_nPedFlags).field_0x3;
    }
  }
  else {
    bVar2 = (pPed->m_nPedFlags).field_0x3;
  }
  if (((bVar2 >> 4 & 1) != 0) && (bVar5 = CLocalisation::Blood(), bVar5 != '\0')) {
    local_90.x = 0.0;
    local_90.y = 0.0;
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector vecRgt@[???]
                       Unresolved local var: CVector vecFwd@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_90.z = 0.0;
    pRVar8 = GetAnimHierarchyFromSkinClump
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
    RVar6 = RpHAnimIDGetIndex(pRVar8,pPed->m_aPedFrames[9]->boneTag);
    pRVar9 = RpHAnimHierarchyGetMatrixArray(pRVar8);
    RwV3dTransformPoints(&local_90,&local_90,1,pRVar9 + RVar6);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar18 = pCVar11->xy * 0.2;
    fVar17 = pCVar11->yy * 0.2;
    local_90.y = fVar17 + local_90.y;
    local_90.x = fVar18 + local_90.x;
    fVar19 = pCVar11->zy * 0.2;
    fVar16 = pCVar11->xy * 0.26;
    fVar13 = pCVar11->yy * 0.26;
    fVar14 = pCVar11->xx * 0.14;
    local_90.z = fVar19 + local_90.z + -0.1;
    SideY = pCVar11->yx * 0.14;
    CShadows::AddPermanentShadow
              ('\x01',gpBloodPoolTex,(CVector *)&local_90,fVar16,fVar13,fVar14,SideY,0xff,0xff,'\0',
               '\0',4.0,3000,1.0);
    local_90.x = 0.0;
    local_90.y = 0.0;
    local_90.z = 0.0;
    pRVar8 = GetAnimHierarchyFromSkinClump
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
    RVar6 = RpHAnimIDGetIndex(pRVar8,pPed->m_aPedFrames[10]->boneTag);
    pRVar9 = RpHAnimHierarchyGetMatrixArray(pRVar8);
    RwV3dTransformPoints(&local_90,&local_90,1,pRVar9 + RVar6);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_90.z = fVar19 + local_90.z + -0.1;
    local_90.y = fVar17 + local_90.y;
    local_90.x = fVar18 + local_90.x;
    CShadows::AddPermanentShadow
              ('\x01',gpBloodPoolTex,(CVector *)&local_90,fVar16,fVar13,fVar14,SideY,0xff,0xff,'\0',
               '\0',4.0,3000,1.0);
    if (pPed->m_nTimeOfDeath < 0x29) {
      pPed->m_nTimeOfDeath = 0;
      *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffffefffffff;
    }
    else {
      pPed->m_nTimeOfDeath = pPed->m_nTimeOfDeath - 0x28;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747078` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x747078` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x747078` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x747078` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x747078` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x747078` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7470a4` | **LOAD** | `(unique, 0x1000054c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7470a4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7470a4` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7470a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7470a4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000054c, 8)` | Type cast without changing bit representation |
| 11 | `0x7470b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2, 4)` | Direct function call |
| 12 | `0x7470b4` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7470b4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7470b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x7470b8` | **CBRANCH** | `` | `(ram, 0x7470d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7470c4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3e2e147b, 4)` | Direct copy/assignment of a value |
| 17 | `0x7470c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3d4ccccc, 4)` | Direct copy/assignment of a value |
| 18 | `0x7470cc` | **BRANCH** | `` | `(ram, 0x7470f0, 1)` | Unconditional jump to target address |
| 19 | `0x7470d0` | **LOAD** | `(unique, 0x10000554, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7470d0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7470d0` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7470d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7470d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000554, 8)` | Type cast without changing bit representation |
| 24 | `0x7470d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 25 | `0x7470d8` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7470d8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7470e0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 28 | `0x7470e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x7470e4` | **CBRANCH** | `` | `(ram, 0x7470f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7470ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3d8f5c29, 4)` | Direct copy/assignment of a value |
| 31 | `0x7470f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7470f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7470f0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7470f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7470f0` | **MULTIEQUAL** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (ram, 0xa76924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7470f0` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7470f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7470f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x7470f4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x7470f8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7470f8` | **MULTIEQUAL** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (ram, 0xa76924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7470f8` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7470fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 44 | `0x7470fc` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7470fc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x747100` | **CBRANCH** | `` | `(ram, 0x74710c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x747104` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x747104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x747108` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x747108` | **CBRANCH** | `` | `(ram, 0x7471dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x74710c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41080000, 4)` | Direct copy/assignment of a value |
| 52 | `0x747110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x747110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x747114` | **INT_NOTEQUAL** | `(unique, 0x10000378, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x747114` | **CBRANCH** | `` | `(ram, 0x747130, 1), (unique, 0x10000378, 1)` | Conditional branch based on boolean condition |
| 56 | `0x747114` | **MULTIEQUAL** | `(unique, 0x10000379, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x747114` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x74711c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x2, 4)` | Direct function call |
| 59 | `0x74711c` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x74711c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x747124` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 62 | `0x747128` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x2, 4)` | Direct function call |
| 63 | `0x747128` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x747128` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x74712c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x10000379, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x747130` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x747130` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000379, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x747130` | **MULTIEQUAL** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (ram, 0xa76924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x747130` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x74713c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76924, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x74713c` | **CBRANCH** | `` | `(ram, 0x747158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x74713c` | **COPY** | `(unique, 0x10000540, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 73 | `0x747144` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 74 | `0x747144` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x747144` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x74714c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 77 | `0x747154` | **CBRANCH** | `` | `(ram, 0x747158, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 78 | `0x747154` | **BOOL_NEGATE** | `(unique, 0x1000011c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 79 | `0x747154` | **COPY** | `(unique, 0x10000544, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 80 | `0x747154` | **COPY** | `(unique, 0x10000548, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 81 | `0x747158` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000540, 4), (unique, 0x10000544, 4), (unique, 0x10000548...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x747158` | **MULTIEQUAL** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x747158` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x747168` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000055c, 8), (unique, 0x10000564, 12)` | Direct function call |
| 85 | `0x747168` | **INT_LEFT** | `(VARIABLE, 0x0, 12)` | `(unique, 0x1000010c, 12), (const, 0x40, 4)` | Left bit shift |
| 86 | `0x747168` | **PIECE** | `(unique, 0x1000010c, 12)` | `(unique, 0x10000110, 8), (unique, 0x1000010c, 4)` | Concatenate two values into a larger one |
| 87 | `0x747168` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x747168` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x747168` | **COPY** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x747168` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 91 | `0x747168` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x747168` | **CAST** | `(unique, 0x10000564, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 93 | `0x74716c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x74716c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x747170` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x747170` | **CBRANCH** | `` | `(ram, 0x74717c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x747174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x747174` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x747174` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x747174` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x747174` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x747174` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x747174` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x747174` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x747174` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x747174` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x747174` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x747174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000538, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x747178` | **BRANCH** | `` | `(ram, 0x747204, 1)` | Unconditional jump to target address |
| 110 | `0x74717c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8)` | Load value from memory address |
| 111 | `0x74717c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 112 | `0x74717c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x74717c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x74717c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x74717c` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x74717c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x74717c` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100001c8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x74717c` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x74717c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000497, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x747180` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 121 | `0x747184` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 122 | `0x747184` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x747188` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 124 | `0x74718c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 125 | `0x747190` | **CBRANCH** | `` | `(ram, 0x74719c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 126 | `0x747194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x747194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x747198` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x747198` | **CBRANCH** | `` | `(ram, 0x747204, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x74719c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x74719c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7471a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x7471a0` | **CBRANCH** | `` | `(ram, 0x747204, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7471a4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x7471a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7471a8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x7471a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7471ac` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 139 | `0x7471b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 140 | `0x7471b4` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7471b4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7471b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x7471b8` | **CBRANCH** | `` | `(ram, 0x7471ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7471bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 145 | `0x7471bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7471bc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7471bc` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7471c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 149 | `0x7471c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x7471c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 151 | `0x7471c4` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7471c4` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7471c4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7471c4` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7471c4` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7471c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000208, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7471cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 158 | `0x7471cc` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7471cc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7471d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x7471d0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x40a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7471d0` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7471d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7471d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 165 | `0x7471d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x7471d8` | **BRANCH** | `` | `(ram, 0x747200, 1)` | Unconditional jump to target address |
| 167 | `0x7471dc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| 168 | `0x7471e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x7471e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7471ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 171 | `0x7471f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 172 | `0x7471f0` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7471f0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7471f0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7471f0` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7471f0` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7471f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7471f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 179 | `0x7471f8` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7471f8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7471fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 182 | `0x747200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 183 | `0x747200` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x747200` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x747200` | **MULTIEQUAL** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (ram, 0xa76924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x747200` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x747200` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x747200` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x747200` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000250, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x747200` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x747200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x747204` | **MULTIEQUAL** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x747204` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x747204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x747208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000570, 8)` | Load value from memory address |
| 196 | `0x747208` | **CAST** | `(unique, 0x10000570, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 197 | `0x747210` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffdfe, 8)` | Bitwise AND |
| 198 | `0x747214` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x200, 8)` | Bitwise OR |
| 199 | `0x747218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000578, 8), (register, 0x4040, 8)` | Store value to memory address |
| 200 | `0x747218` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x747218` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x747218` | **CAST** | `(unique, 0x10000578, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 203 | `0x74721c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x74721c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x747220` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 206 | `0x747220` | **CBRANCH** | `` | `(ram, 0x7473e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 207 | `0x747224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x747224` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x747224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000270, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x74722c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 211 | `0x74722c` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(unique, 0x10000382, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x74722c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(unique, 0x10000383, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x747234` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 214 | `0x747234` | **CBRANCH** | `` | `(ram, 0x747444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x747238` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 216 | `0x747238` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 217 | `0x747238` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x74723c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 219 | `0x747240` | **LOAD** | `(unique, 0x10000588, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x747240` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x747240` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x747240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000425, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x747240` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000588, 8)` | Type cast without changing bit representation |
| 224 | `0x747244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 225 | `0x747244` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x747244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x747244` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x747244` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x747248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x747248` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x747248` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000290, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x747250` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x747250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x747254` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 235 | `0x747254` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x747254` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x747254` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x747254` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x747260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 240 | `0x747260` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x747260` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x747260` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x747260` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x747264` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 245 | `0x747268` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x747278` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 247 | `0x747278` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x747278` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x747278` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x747278` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x74727c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x74727c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x74727c` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x74727c` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x74727c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x747288` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x74728c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 258 | `0x74728c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 259 | `0x74728c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x74728c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x747290` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x747290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x747294` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 264 | `0x747294` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 265 | `0x747294` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x747294` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x74729c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5080, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 268 | `0x7472a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 269 | `0x7472a4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x7472ac` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x50a0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 271 | `0x7472b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 272 | `0x7472bc` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 273 | `0x7472bc` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 274 | `0x7472bc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 275 | `0x7472d8` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x50c0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 276 | `0x7472dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 277 | `0x7472e0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (const, 0x3e851eb8, 4)` | Floating-point multiplication |
| 278 | `0x7472e4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (const, 0x3e851eb8, 4)` | Floating-point multiplication |
| 279 | `0x7472e8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x50e0, 4), (const, 0x3e0f5c29, 4)` | Floating-point multiplication |
| 280 | `0x7472ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 281 | `0x7472f0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5200, 4), (const, 0x3e0f5c29, 4)` | Floating-point multiplication |
| 282 | `0x74732c` | **CALL** | `` | `(ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb200, 8), (unique, 0x1...` | Direct function call |
| 283 | `0x74732c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x74732c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x74732c` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x74732c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x74732c` | **CAST** | `(unique, 0x10000590, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 288 | `0x747330` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 289 | `0x747330` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 290 | `0x747330` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x747334` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x747338` | **LOAD** | `(unique, 0x10000598, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x747338` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x747338` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x747338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x747338` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000598, 8)` | Type cast without changing bit representation |
| 297 | `0x74733c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 298 | `0x74733c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x74733c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x74733c` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x74733c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x747340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x747340` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x747340` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f8, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x747348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x747348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x74734c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 308 | `0x74734c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x74734c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x74734c` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x74734c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x747358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 313 | `0x747358` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x747358` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x747358` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x747358` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x74735c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 318 | `0x747360` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x747370` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 320 | `0x747370` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x747370` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x747370` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x747370` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x747374` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x747384` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 326 | `0x747388` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x74739c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 328 | `0x7473a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 329 | `0x7473a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 330 | `0x7473a8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 331 | `0x7473a8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 332 | `0x7473a8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 333 | `0x7473cc` | **CALL** | `` | `(ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb200, 8), (unique, 0x1...` | Direct function call |
| 334 | `0x7473cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7473cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7473cc` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7473cc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7473cc` | **CAST** | `(unique, 0x100005a0, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 339 | `0x7473d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 340 | `0x7473d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7473d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x29, 4)` | Unsigned integer less-than (<) |
| 342 | `0x7473d8` | **CBRANCH** | `` | `(ram, 0x74741c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 343 | `0x7473dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Integer subtraction |
| 344 | `0x7473e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 345 | `0x7473e0` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7473e0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7473e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7473e4` | **BRANCH** | `` | `(ram, 0x747444, 1)` | Unconditional jump to target address |
| 349 | `0x7473e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 350 | `0x7473e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7473ec` | **LOAD** | `(unique, 0x10000580, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x7473ec` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7473ec` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7473ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000465, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7473ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000580, 8)` | Type cast without changing bit representation |
| 356 | `0x7473f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 357 | `0x7473f4` | **CBRANCH** | `` | `(ram, 0x747430, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 358 | `0x747400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 359 | `0x747400` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x747400` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x747404` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 362 | `0x747404` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x747408` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 364 | `0x74740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 365 | `0x74740c` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x74740c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x74740c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x747410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 369 | `0x747410` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x747410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000350, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x747414` | **INT_NOTEQUAL** | `(unique, 0x10000381, 1)` | `(unique, 0x1000038b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 372 | `0x747414` | **CBRANCH** | `` | `(ram, 0x74722c, 1), (unique, 0x10000381, 1)` | Conditional branch based on boolean condition |
| 373 | `0x747414` | **INT_RIGHT** | `(unique, 0x1000038c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 374 | `0x747414` | **INT_AND** | `(unique, 0x1000038b, 1)` | `(unique, 0x1000038c, 1), (const, 0x1, 1)` | Bitwise AND |
| 375 | `0x747414` | **MULTIEQUAL** | `(unique, 0x10000382, 1)` | `(ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x747414` | **MULTIEQUAL** | `(unique, 0x10000383, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x747414` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x74741c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 379 | `0x74741c` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x74741c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x74741c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x747420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8)` | Load value from memory address |
| 383 | `0x747420` | **CAST** | `(unique, 0x100005a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 384 | `0x747424` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffefffffff, 8)` | Bitwise AND |
| 385 | `0x747428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 386 | `0x747428` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x747428` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x747428` | **CAST** | `(unique, 0x100005b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 389 | `0x74742c` | **BRANCH** | `` | `(ram, 0x747444, 1)` | Unconditional jump to target address |
| 390 | `0x747438` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 391 | `0x747438` | **INDIRECT** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x747438` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x74743c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 394 | `0x74743c` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x74743c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000368, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x747444` | **MULTIEQUAL** | `(ram, 0xa76924, 1)` | `(unique, 0x10000382, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x747444` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(unique, 0x10000383, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x747468` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 399 | `0x747468` | **COPY** | `(ram, 0xa76924, 1)` | `(ram, 0xa76924, 1)` | Direct copy/assignment of a value |
| 400 | `0x747468` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1331 | 4865 | 3534 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 51 | 1331 | 1280 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 819 | 1331 | 512 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 665 | 4923 | 4258 |
| RVar6 | (register, 0x4000, 4) | ? | — | 232 | 237 | 5 |
| RVar6 | (register, 0x4000, 4) | ? | — | 449 | 454 | 5 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 236 | 4903 | 4667 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 453 | 4916 | 4463 |
| pPed | (register, 0x4008, 8) | ? | — | 79 | 5014 | 4935 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 224 | 236 | 12 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 441 | 453 | 12 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 97 | 4935 | 4838 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 96 | 4935 | 4839 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 811 | 4935 | 4124 |
| pClump | (register, 0x4000, 8) | ? | — | 665 | 5018 | 4353 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 749 | 4886 | 4137 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 252 | 4910 | 4658 |
| this | (register, 0x4000, 8) | ? | — | 4866 | 4919 | 53 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 4894 | 5024 | 130 |
| auVar3 | (unique, 0x1000010c, 12) | ? | — | 887 | 4208 | 3321 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 4204 | 4938 | 734 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 675 | 4938 | 4263 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 689 | 4938 | 4249 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 202 | 4938 | 4736 |
| bVar5 | (register, 0x4000, 1) | ? | — | 210 | 213 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4234 | 4999 | 765 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4234 | 4235 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4235 | 4236 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4236 | 4237 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4209 | 4237 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4218 | 4238 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4238 | 4238 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4239 | 5004 | 765 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4239 | 4240 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4240 | 4241 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4241 | 4242 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4210 | 4242 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4220 | 4243 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 4243 | 4243 | 0 |
| bVar4 | (register, 0x4000, 1) | ? | — | 79 | 84 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 125 | 4758 | 4633 |
| fVar14 | (unique, 0x10000540, 4) | ? | — | 4062 | 5009 | 947 |
| fVar14 | (unique, 0x10000544, 4) | ? | — | 4062 | 5010 | 948 |
| fVar14 | (unique, 0x10000548, 4) | ? | — | 4062 | 5011 | 949 |
| fVar14 | (register, 0x5000, 4) | ? | — | 101 | 103 | 2 |
| fVar14 | (register, 0x5000, 4) | ? | — | 109 | 110 | 1 |
| fVar14 | (register, 0x5020, 4) | ? | — | 697 | 713 | 16 |
| fVar14 | (register, 0x5100, 4) | ? | — | 4062 | 4989 | 927 |
| fVar14 | (register, 0x5100, 4) | ? | — | 743 | 799 | 56 |
| fVar14 | (register, 0x5140, 4) | ? | — | 378 | 550 | 172 |
| fVar13 | (unique, 0x10000379, 4) | ? | — | 110 | 4930 | 4820 |
| fVar13 | (register, 0x5000, 4) | ? | — | 75 | 4052 | 3977 |
| fVar13 | (register, 0x5000, 4) | ? | — | 63 | 4052 | 3989 |
| fVar13 | (register, 0x5000, 4) | ? | — | 831 | 4052 | 3221 |
| fVar13 | (register, 0x5000, 4) | ? | — | 703 | 708 | 5 |
| fVar13 | (register, 0x5000, 4) | ? | — | 759 | 788 | 29 |
| fVar13 | (register, 0x5000, 4) | ? | — | 799 | 800 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 776 | 783 | 7 |
| fVar13 | (register, 0x5100, 4) | ? | — | 131 | 5011 | 4880 |
| fVar13 | (register, 0x5100, 4) | ? | — | 110 | 4061 | 3951 |
| fVar13 | (register, 0x5100, 4) | ? | — | 3046 | 4930 | 1884 |
| fVar13 | (register, 0x5100, 4) | ? | — | 3056 | 4930 | 1874 |
| fVar13 | (register, 0x5120, 4) | ? | — | 373 | 550 | 177 |
| fVar16 | (register, 0x5100, 4) | ? | — | 368 | 550 | 182 |
| fVar16 | (register, 0x5120, 4) | ? | — | 715 | 4047 | 3332 |
| fVar16 | (register, 0x5120, 4) | ? | — | 103 | 4058 | 3955 |
| fVar16 | (register, 0x5120, 4) | ? | — | 103 | 4047 | 3944 |
| fVar16 | (register, 0x5120, 4) | ? | — | 76 | 4058 | 3982 |
| fVar16 | (register, 0x5120, 4) | ? | — | 76 | 4044 | 3968 |
| fVar16 | (register, 0x5120, 4) | ? | — | 57 | 4044 | 3987 |
| fVar16 | (register, 0x5120, 4) | ? | — | 822 | 4058 | 3236 |
| RVar15 | (register, 0x5000, 4) | ? | — | 787 | 4111 | 3324 |
| RVar15 | (register, 0x5000, 4) | ? | — | 784 | 4111 | 3327 |
| RVar15 | (register, 0x5000, 4) | ? | — | 800 | 4111 | 3311 |
| fVar17 | (register, 0x5180, 4) | ? | — | 321 | 514 | 193 |
| SideY | (register, 0x5160, 4) | ? | — | 388 | 550 | 162 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 358 | 509 | 151 |
| fVar18 | (register, 0x51c0, 4) | ? | — | 297 | 478 | 181 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleJump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4000, 8) | 0x7470f0 | PTRSUB@0x7470f0 |
| pCVar10 | (register, 0x4040, 8) | 0x747114 | INT_NOTEQUAL@0x747114 |
| bVar2 | (unique, 0x4a100, 1) | 0x747414 | INT_RIGHT@0x747414 |
| fVar14 | (register, 0x5100, 4) | 0x747158 | COPY@0x747168 |
| fVar13 | (unique, 0x10000379, 4) | 0x747114 | FLOAT_MULT@0x74712c, MULTIEQUAL@0x747130 |
| fVar13 | (register, 0x5000, 4) | 0x7470f0 | FLOAT_MULT@0x7470f4 |
| fVar13 | (register, 0x5100, 4) | 0x747130 | COPY@0x74713c, FLOAT_MULT@0x74714c, COPY@0x747154 |
| fVar16 | (register, 0x5120, 4) | 0x747130 | FLOAT_MULT@0x747188, FLOAT_MULT@0x747188, FLOAT_NEG@0x7471ac, FLOAT_MULT@0x7471fc, FLOA... |
| fVar16 | (register, 0x5120, 4) | 0x7470f8 | FLOAT_MULT@0x747124, MULTIEQUAL@0x747130 |
| fVar16 | (register, 0x5120, 4) | 0x7470f0 | FLOAT_ADD@0x7470f4 |
| RVar15 | (register, 0x5000, 4) | 0x747200 | STORE@0x747200 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 223

## Decompiler AST

Nodes: 837 | Edges: 836

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x747078 | — |
| block_1 | BlockNode | B1 | 0x7470d0 | — |
| block_2 | BlockNode | B2 | 0x7470e8 | — |
| block_3 | BlockNode | B3 | 0x7470bc | — |
| block_4 | BlockNode | B4 | 0x7470f0 | — |
| block_5 | BlockNode | B5 | 0x7470f8 | — |
| block_6 | BlockNode | B6 | 0x747104 | — |
| block_7 | BlockNode | B7 | 0x74710c | — |
| block_8 | BlockNode | B8 | 0x7471dc | — |
| block_9 | BlockNode | B9 | 0x747114 | — |
| block_10 | BlockNode | B10 | 0x747118 | — |
| block_11 | BlockNode | B11 | 0x747130 | — |
| block_12 | BlockNode | B12 | 0x747140 | — |
| block_13 | BlockNode | B13 | 0x747154 | — |
| block_14 | BlockNode | B14 | 0x747158 | — |
| block_15 | BlockNode | B15 | 0x74717c | — |
| block_16 | BlockNode | B16 | 0x747194 | — |
| block_17 | BlockNode | B17 | 0x74719c | — |
| block_18 | BlockNode | B18 | 0x7471a4 | — |
| block_19 | BlockNode | B19 | 0x7471ec | — |
| block_20 | BlockNode | B20 | 0x7471bc | — |
| block_21 | BlockNode | B21 | 0x747200 | — |
| block_22 | BlockNode | B22 | 0x747174 | — |
| block_23 | BlockNode | B23 | 0x747204 | — |
| block_24 | BlockNode | B24 | 0x7473e8 | — |
| block_25 | BlockNode | B25 | 0x7473f8 | — |
| block_26 | BlockNode | B26 | 0x747430 | — |
| block_27 | BlockNode | B27 | 0x747224 | — |
| block_28 | BlockNode | B28 | 0x747414 | — |
| block_29 | BlockNode | B29 | 0x74722c | — |
| block_30 | BlockNode | B30 | 0x747238 | — |
| block_31 | BlockNode | B31 | 0x74741c | — |
| block_32 | BlockNode | B32 | 0x7473dc | — |
| block_33 | BlockNode | B33 | 0x747444 | — |
| stmt_0 | StmtNode | assignment | 0x747078 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x747078 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x747078 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x747078 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x747078 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x747078 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7470a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000054c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7470a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000158, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7470a4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7470a4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038d, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7470a4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x1000054c, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7470b4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7470b4 | 12 |
| expr_25 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7470b4 | 13 |
| expr_27 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7470b8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7470b8 | 15 |
| expr_31 | ExprNode | None (ram, 0x7470d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7470c4 | 16 |
| expr_33 | ExprNode | (register, 0x5120, 4) (const, 0x3e2e147b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7470c8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x3d4ccccc, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7470cc | 18 |
| expr_37 | ExprNode | None (ram, 0x7470f0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7470d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000554, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7470d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7470d0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7470d0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039d, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7470d0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000554, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7470d8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7470d8 | 25 |
| expr_51 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x333, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7470d8 | 26 |
| expr_53 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x333, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7470e0 | 27 |
| expr_55 | ExprNode | (register, 0x5120, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7470e4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7470e4 | 29 |
| expr_59 | ExprNode | None (ram, 0x7470f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7470ec | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x3d8f5c29, 4) | — | — |
| stmt_62 | StmtNode | load | 0x7470f0 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7470f0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7470f0 | 33 |
| expr_67 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7470f0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7470f0 | 35 |
| expr_71 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (ram, 0xa76924, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7470f0 | 36 |
| expr_73 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7470f0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7470f4 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7470f4 | 39 |
| expr_79 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7470f8 | 40 |
| expr_81 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7470f8 | 41 |
| expr_83 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (ram, 0xa76924, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7470f8 | 42 |
| expr_85 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_86 | StmtNode | call | 0x7470fc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7470fc | 44 |
| expr_89 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x4f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7470fc | 45 |
| expr_91 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x4f, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x747100 | 46 |
| expr_93 | ExprNode | None (ram, 0x74710c, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | load | 0x747104 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x747104 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x747108 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x747108 | 50 |
| expr_101 | ExprNode | None (ram, 0x7471dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x74710c | 51 |
| expr_103 | ExprNode | (register, 0x5100, 4) (const, 0x41080000, 4) | — | — |
| stmt_104 | StmtNode | load | 0x747110 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x747110 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x747114 | 54 |
| expr_109 | ExprNode | (unique, 0x10000378, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x747114 | 55 |
| expr_111 | ExprNode | None (ram, 0x747130, 1), (unique, 0x10000378, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x747114 | 56 |
| expr_113 | ExprNode | (unique, 0x10000379, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x747114 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | call | 0x74711c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x74711c | 59 |
| expr_119 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x74711c | 60 |
| expr_121 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x747124 | 61 |
| expr_123 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | call | 0x747128 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x747128 | 63 |
| expr_127 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x6d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x747128 | 64 |
| expr_129 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x6d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x74712c | 65 |
| expr_131 | ExprNode | (register, 0x5100, 4) (unique, 0x10000379, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x747130 | 66 |
| expr_133 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x747130 | 67 |
| expr_135 | ExprNode | (register, 0x5100, 4) (unique, 0x10000379, 4), (register, 0x5100, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x747130 | 68 |
| expr_137 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (ram, 0xa76924, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x747130 | 69 |
| expr_139 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74713c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76924, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x74713c | 71 |
| expr_143 | ExprNode | None (ram, 0x747158, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x74713c | 72 |
| expr_145 | ExprNode | (unique, 0x10000540, 4) (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | call | 0x747144 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x747144 | 74 |
| expr_149 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x7d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x747144 | 75 |
| expr_151 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x7d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x74714c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x41200000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x747154 | 77 |
| expr_155 | ExprNode | None (ram, 0x747158, 1), (unique, 0x1000011c, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x747154 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011c, 1) (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x747154 | 79 |
| expr_159 | ExprNode | (unique, 0x10000544, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x747154 | 80 |
| expr_161 | ExprNode | (unique, 0x10000548, 4) (register, 0x5100, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x747158 | 81 |
| expr_163 | ExprNode | (register, 0x5100, 4) (unique, 0x10000540, 4), (unique, 0x10000544, 4), (uniq... | — | — |
| stmt_164 | StmtNode | assignment | 0x747158 | 82 |
| expr_165 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x747158 | 83 |
| expr_167 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_168 | StmtNode | call | 0x747168 | 84 |
| expr_169 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x1000055c, 8), (unique, 0x10000564, 12) | — | — |
| stmt_170 | StmtNode | assignment | 0x747168 | 85 |
| expr_171 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x1000010c, 12), (const, 0x40, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x747168 | 86 |
| expr_173 | ExprNode | (unique, 0x1000010c, 12) (unique, 0x10000110, 8), (unique, 0x1000010c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x747168 | 87 |
| expr_175 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0xad, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x747168 | 88 |
| expr_177 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xad, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x747168 | 89 |
| expr_179 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x747168 | 90 |
| expr_181 | ExprNode | (unique, 0x1000010c, 4) (register, 0x5100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x747168 | 91 |
| expr_183 | ExprNode | (unique, 0x1000055c, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x747168 | 92 |
| expr_185 | ExprNode | (unique, 0x10000564, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_186 | StmtNode | load | 0x74716c | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x74716c | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x747170 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x747170 | 96 |
| expr_193 | ExprNode | None (ram, 0x74717c, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | store | 0x747174 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x747174 | 98 |
| expr_197 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0xb5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x747174 | 99 |
| expr_199 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xb5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x747174 | 100 |
| expr_201 | ExprNode | (unique, 0x10000500, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x747174 | 101 |
| expr_203 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000500, 8), (const, 0x68, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x747174 | 102 |
| expr_205 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000508, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x747174 | 103 |
| expr_207 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000510, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x747174 | 104 |
| expr_209 | ExprNode | (unique, 0x10000520, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x747174 | 105 |
| expr_211 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x68, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x747174 | 106 |
| expr_213 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x747174 | 107 |
| expr_215 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000530, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | store | 0x747174 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000538, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x747178 | 109 |
| expr_219 | ExprNode | None (ram, 0x747204, 1) | — | — |
| stmt_220 | StmtNode | load | 0x74717c | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003b5, 8) | — | — |
| stmt_222 | StmtNode | load | 0x74717c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x74717c | 112 |
| expr_225 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x74717c | 113 |
| expr_227 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x74717c | 114 |
| expr_229 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x74717c | 115 |
| expr_231 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74717c | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b0, 8), (const, 0x68, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x74717c | 117 |
| expr_235 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100001c8, 8), (const, 0x68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x74717c | 118 |
| expr_237 | ExprNode | (unique, 0x10000497, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x74717c | 119 |
| expr_239 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000497, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x747180 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x747184 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x747184 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x747188 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x74718c | 124 |
| expr_249 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x747190 | 125 |
| expr_251 | ExprNode | None (ram, 0x74719c, 1), (register, 0x100, 1) | — | — |
| stmt_252 | StmtNode | load | 0x747194 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x747194 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x747198 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x747198 | 129 |
| expr_259 | ExprNode | None (ram, 0x747204, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | load | 0x74719c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x74719c | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7471a0 | 132 |
| expr_265 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x7471a0 | 133 |
| expr_267 | ExprNode | None (ram, 0x747204, 1), (unique, 0x31400, 1) | — | — |
| stmt_268 | StmtNode | load | 0x7471a4 | 134 |
| expr_269 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7471a4 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7471a8 | 136 |
| expr_273 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7471a8 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7471ac | 138 |
| expr_277 | ExprNode | (register, 0x5140, 4) (register, 0x5120, 4) | — | — |
| stmt_278 | StmtNode | call | 0x7471b4 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7471b4 | 140 |
| expr_281 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x2f7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7471b4 | 141 |
| expr_283 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x2f7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7471b8 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x7471b8 | 143 |
| expr_287 | ExprNode | None (ram, 0x7471ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | load | 0x7471bc | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003d5, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7471bc | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x68, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7471bc | 146 |
| expr_293 | ExprNode | (unique, 0x10000200, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7471bc | 147 |
| expr_295 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7471c0 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7471c0 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | store | 0x7471c4 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dd, 8), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7471c4 | 151 |
| expr_303 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x303, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7471c4 | 152 |
| expr_305 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x303, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7471c4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000208, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7471c4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000218, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7471c4 | 155 |
| expr_311 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7471c4 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000208, 8), (const, 0x68, 8) | — | — |
| stmt_314 | StmtNode | call | 0x7471cc | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7471cc | 158 |
| expr_317 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x308, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7471cc | 159 |
| expr_319 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x308, 4) | — | — |
| stmt_320 | StmtNode | load | 0x7471d0 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7471d0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000220, 8) (register, 0x40a8, 8), (const, 0x68, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7471d0 | 162 |
| expr_325 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7471d0 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ed, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7471d4 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7471d4 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x7471d8 | 166 |
| expr_333 | ExprNode | None (ram, 0x747200, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7471dc | 167 |
| expr_335 | ExprNode | (register, 0x5100, 4) (const, 0x40900000, 4) | — | — |
| stmt_336 | StmtNode | load | 0x7471e0 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7471e0 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7471ec | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_342 | StmtNode | store | 0x7471f0 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fd, 8), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7471f0 | 172 |
| expr_345 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x31a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7471f0 | 173 |
| expr_347 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x31a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7471f0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000238, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7471f0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000248, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7471f0 | 176 |
| expr_353 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7471f0 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000238, 8), (const, 0x68, 8) | — | — |
| stmt_356 | StmtNode | call | 0x7471f8 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7471f8 | 179 |
| expr_359 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x31f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7471f8 | 180 |
| expr_361 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x31f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7471fc | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | store | 0x747200 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x747200 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x747200 | 184 |
| expr_369 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0x313, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x747200 | 185 |
| expr_371 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (ram, 0xa76924, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x747200 | 186 |
| expr_373 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x313, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x747200 | 187 |
| expr_375 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x747200 | 188 |
| expr_377 | ExprNode | (unique, 0x10000250, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x747200 | 189 |
| expr_379 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000250, 8), (const, 0x68, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x747200 | 190 |
| expr_381 | ExprNode | (unique, 0x100004af, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x747200 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004af, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x747204 | 192 |
| expr_385 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1)... | — | — |
| stmt_386 | StmtNode | assignment | 0x747204 | 193 |
| expr_387 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)... | — | — |
| stmt_388 | StmtNode | assignment | 0x747204 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_390 | StmtNode | load | 0x747208 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000570, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x747208 | 196 |
| expr_393 | ExprNode | (unique, 0x10000570, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x747210 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffdfe, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x747214 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x200, 8) | — | — |
| stmt_398 | StmtNode | store | 0x747218 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000578, 8), (register, 0x4040, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x747218 | 200 |
| expr_401 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0xc4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x747218 | 201 |
| expr_403 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xc4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x747218 | 202 |
| expr_405 | ExprNode | (unique, 0x10000578, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | load | 0x74721c | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x74721c | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x747220 | 205 |
| expr_411 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x747220 | 206 |
| expr_413 | ExprNode | None (ram, 0x7473e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_414 | StmtNode | load | 0x747224 | 207 |
| expr_415 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x747224 | 208 |
| expr_417 | ExprNode | (unique, 0x10000270, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x747224 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000270, 8), (const, 0x3, 8) | — | — |
| stmt_420 | StmtNode | call | 0x74722c | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (ram, 0x31b1f0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x74722c | 211 |
| expr_423 | ExprNode | (ram, 0xa76924, 1) (unique, 0x10000382, 1), (const, 0xd2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x74722c | 212 |
| expr_425 | ExprNode | (ram, 0xdeb200, 8) (unique, 0x10000383, 8), (const, 0xd2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x747234 | 213 |
| expr_427 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x747234 | 214 |
| expr_429 | ExprNode | None (ram, 0x747444, 1), (unique, 0x31500, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x747238 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x747238 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff70, 4) (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x747238 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x74723c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | load | 0x747240 | 219 |
| expr_439 | ExprNode | (unique, 0x10000588, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x747240 | 220 |
| expr_441 | ExprNode | (unique, 0x10000280, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x747240 | 221 |
| expr_443 | ExprNode | (unique, 0x10000425, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x747240 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000425, 8), (const, 0x20, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x747240 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (unique, 0x10000588, 8) | — | — |
| stmt_448 | StmtNode | call | 0x747244 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x747244 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xe0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x747244 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x747244 | 227 |
| expr_455 | ExprNode | (ram, 0xa76924, 1) (ram, 0xa76924, 1), (const, 0xe0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x747244 | 228 |
| expr_457 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xe0, 4) | — | — |
| stmt_458 | StmtNode | load | 0x747248 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x747248 | 230 |
| expr_461 | ExprNode | (unique, 0x10000290, 8) (register, 0x4008, 8), (const, 0x598, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x747248 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000290, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | load | 0x747250 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x747078 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x747078 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x747078 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x747078 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x747078 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x747078 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x7470a4 | (unique, 0x1000054c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000054c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7470a4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7470a4 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7470a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8), (const, 0x20, 8) | inferred |
| 10 | 0x7470a4 | (register, 0x4040, 8) = cast((unique, 0x1000054c, 8)) | (register, 0x4040, 8) | (unique, 0x1000054c, 8) | inferred |
| 11 | 0x7470b4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2, 4) | inferred |
| 12 | 0x7470b4 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x33, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x33, 4) | inferred |
| 13 | 0x7470b4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x33, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x33, 4) | inferred |
| 14 | 0x7470b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7470b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7470d0, 1) |  | (ram, 0x7470d0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7470c4 | (register, 0x5120, 4) = copy((const, 0x3e2e147b, 4)) | (register, 0x5120, 4) | (const, 0x3e2e147b, 4) | inferred |
| 17 | 0x7470c8 | (register, 0x5000, 4) = copy((const, 0x3d4ccccc, 4)) | (register, 0x5000, 4) | (const, 0x3d4ccccc, 4) | inferred |
| 18 | 0x7470cc | branch((ram, 0x7470f0, 1)) |  | (ram, 0x7470f0, 1) | inferred |
| 19 | 0x7470d0 | (unique, 0x10000554, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000554, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7470d0 | (unique, 0x10000168, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7470d0 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7470d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039d, 8), (const, 0x20, 8) | inferred |
| 23 | 0x7470d0 | (register, 0x4000, 8) = cast((unique, 0x10000554, 8)) | (register, 0x4000, 8) | (unique, 0x10000554, 8) | inferred |
| 24 | 0x7470d8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 25 | 0x7470d8 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x333, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x333, 4) | inferred |
| 26 | 0x7470d8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x333, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x333, 4) | inferred |
| 27 | 0x7470e0 | (register, 0x5120, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5120, 4) | (const, 0x3dcccccd, 4) | inferred |
| 28 | 0x7470e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7470e4 | if ((unique, 0x31600, 1)) goto (ram, 0x7470f8, 1) |  | (ram, 0x7470f8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x7470ec | (register, 0x5000, 4) = copy((const, 0x3d8f5c29, 4)) | (register, 0x5000, 4) | (const, 0x3d8f5c29, 4) | inferred |
| 31 | 0x7470f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7470f0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x7470f0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 34 | 0x7470f0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7470f0 | (ram, 0xa76924, 1) = phi((ram, 0xa76924, 1), (ram, 0xa76924, 1)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (ram, 0xa76924, 1) | inferred |
| 36 | 0x7470f0 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 37 | 0x7470f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 38 | 0x7470f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x7470f4 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x7470f8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 41 | 0x7470f8 | (ram, 0xa76924, 1) = phi((ram, 0xa76924, 1), (ram, 0xa76924, 1)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (ram, 0xa76924, 1) | inferred |
| 42 | 0x7470f8 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 43 | 0x7470fc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x7470fc | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x4f, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x4f, 4) | inferred |
| 45 | 0x7470fc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4f, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4f, 4) | inferred |
| 46 | 0x747100 | if ((register, 0x4000, 1)) goto (ram, 0x74710c, 1) |  | (ram, 0x74710c, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x747104 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x747104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 49 | 0x747108 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 50 | 0x747108 | if ((unique, 0x31500, 1)) goto (ram, 0x7471dc, 1) |  | (ram, 0x7471dc, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x74710c | (register, 0x5100, 4) = copy((const, 0x41080000, 4)) | (register, 0x5100, 4) | (const, 0x41080000, 4) | inferred |
| 52 | 0x747110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x747110 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 54 | 0x747114 | (unique, 0x10000378, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000378, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x747114 | if ((unique, 0x10000378, 1)) goto (ram, 0x747130, 1) |  | (ram, 0x747130, 1), (unique, 0x10000378, 1) | inferred |
| 56 | 0x747114 | (unique, 0x10000379, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x10000379, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 57 | 0x747114 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 58 | 0x74711c | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x2, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x2, 4) | inferred |
| 59 | 0x74711c | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x65, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x65, 4) | inferred |
| 60 | 0x74711c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x65, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x65, 4) | inferred |
| 61 | 0x747124 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x747128 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x2, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x2, 4) | inferred |
| 63 | 0x747128 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x6d, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x6d, 4) | inferred |
| 64 | 0x747128 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x6d, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x6d, 4) | inferred |
| 65 | 0x74712c | (register, 0x5100, 4) = float_mult((unique, 0x10000379, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (unique, 0x10000379, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x747130 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 67 | 0x747130 | (register, 0x5100, 4) = phi((unique, 0x10000379, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000379, 4), (register, 0x5100, 4) | inferred |
| 68 | 0x747130 | (ram, 0xa76924, 1) = phi((ram, 0xa76924, 1), (ram, 0xa76924, 1)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (ram, 0xa76924, 1) | inferred |
| 69 | 0x747130 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 70 | 0x74713c | (unique, 0x31500, 1) = int_notequal((ram, 0xa76924, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76924, 1), (const, 0x0, 1) | inferred |
| 71 | 0x74713c | if ((unique, 0x31500, 1)) goto (ram, 0x747158, 1) |  | (ram, 0x747158, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x74713c | (unique, 0x10000540, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000540, 4) | (register, 0x5100, 4) | inferred |
| 73 | 0x747144 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x747144 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x7d, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x7d, 4) | inferred |
| 75 | 0x747144 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x7d, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x7d, 4) | inferred |
| 76 | 0x74714c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x41200000, 4) | inferred |
| 77 | 0x747154 | if ((unique, 0x1000011c, 1)) goto (ram, 0x747158, 1) |  | (ram, 0x747158, 1), (unique, 0x1000011c, 1) | inferred |
| 78 | 0x747154 | (unique, 0x1000011c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000011c, 1) | (register, 0x4000, 1) | inferred |
| 79 | 0x747154 | (unique, 0x10000544, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000544, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x747154 | (unique, 0x10000548, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000548, 4) | (register, 0x5100, 4) | inferred |
| 81 | 0x747158 | (register, 0x5100, 4) = phi((unique, 0x10000540, 4), (unique, 0x10000544, 4), (unique, 0x10000548, 4)) | (register, 0x5100, 4) | (unique, 0x10000540, 4), (unique, 0x10000544, 4), (unique, 0x100005... | inferred |
| 82 | 0x747158 | (ram, 0xa76924, 1) = phi((ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1) | inferred |
| 83 | 0x747158 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 84 | 0x747168 | (ram, 0x3229c0, 8)((unique, 0x1000055c, 8), (unique, 0x10000564, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x1000055c, 8), (unique, 0x10000564, 12) | inferred |
| 85 | 0x747168 | (VARIABLE, 0x0, 12) = int_left((unique, 0x1000010c, 12), (const, 0x40, 4)) | (VARIABLE, 0x0, 12) | (unique, 0x1000010c, 12), (const, 0x40, 4) | inferred |
| 86 | 0x747168 | (unique, 0x1000010c, 12) = piece((unique, 0x10000110, 8), (unique, 0x1000010c, 4)) | (unique, 0x1000010c, 12) | (unique, 0x10000110, 8), (unique, 0x1000010c, 4) | inferred |
| 87 | 0x747168 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0xad, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0xad, 4) | inferred |
| 88 | 0x747168 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xad, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xad, 4) | inferred |
| 89 | 0x747168 | (unique, 0x10000110, 8) = copy((const, 0x0, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x747168 | (unique, 0x1000010c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000010c, 4) | (register, 0x5100, 4) | inferred |
| 91 | 0x747168 | (unique, 0x1000055c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000055c, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 92 | 0x747168 | (unique, 0x10000564, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000564, 12) | (VARIABLE, 0x0, 12) | inferred |
| 93 | 0x74716c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x74716c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 95 | 0x747170 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 96 | 0x747170 | if ((unique, 0x31500, 1)) goto (ram, 0x74717c, 1) |  | (ram, 0x74717c, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x747174 | *((unique, 0x10000518, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 4) | exact |
| 98 | 0x747174 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0xb5, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0xb5, 4) | inferred |
| 99 | 0x747174 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xb5, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xb5, 4) | inferred |
| 100 | 0x747174 | (unique, 0x10000500, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x747174 | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x68, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000500, 8), (const, 0x68, 8) | inferred |
| 102 | 0x747174 | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 103 | 0x747174 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 104 | 0x747174 | (unique, 0x10000520, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x747174 | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x68, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x68, 8) | inferred |
| 106 | 0x747174 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 107 | 0x747174 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x4, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (const, 0x4, 8) | inferred |
| 108 | 0x747174 | *((unique, 0x10000538, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000538, 8), (const, 0x0, 4) | exact |
| 109 | 0x747178 | branch((ram, 0x747204, 1)) |  | (ram, 0x747204, 1) | inferred |
| 110 | 0x74717c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003b5, 8) | exact |
| 111 | 0x74717c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 112 | 0x74717c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 113 | 0x74717c | (unique, 0x100001c0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 114 | 0x74717c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x74717c | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x74717c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b0, 8), (const, 0x68, 8) | inferred |
| 117 | 0x74717c | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x68, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100001c8, 8), (const, 0x68, 8) | inferred |
| 118 | 0x74717c | (unique, 0x10000497, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 119 | 0x74717c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000497, 8), (const, 0x4, 8) | inferred |
| 120 | 0x747180 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x747184 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x747184 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x747188 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 124 | 0x74718c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x747190 | if ((register, 0x100, 1)) goto (ram, 0x74719c, 1) |  | (ram, 0x74719c, 1), (register, 0x100, 1) | inferred |
| 126 | 0x747194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x747194 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 128 | 0x747198 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x747198 | if ((unique, 0x31600, 1)) goto (ram, 0x747204, 1) |  | (ram, 0x747204, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x74719c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x74719c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 132 | 0x7471a0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7471a0 | if ((unique, 0x31400, 1)) goto (ram, 0x747204, 1) |  | (ram, 0x747204, 1), (unique, 0x31400, 1) | inferred |
| 134 | 0x7471a4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x7471a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 136 | 0x7471a8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x7471a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 138 | 0x7471ac | (register, 0x5140, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5140, 4) | (register, 0x5120, 4) | inferred |
| 139 | 0x7471b4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 140 | 0x7471b4 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x2f7, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x2f7, 4) | inferred |
| 141 | 0x7471b4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x2f7, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x2f7, 4) | inferred |
| 142 | 0x7471b8 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7471b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7471ec, 1) |  | (ram, 0x7471ec, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x7471bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003d5, 8) | exact |
| 145 | 0x7471bc | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x68, 8) | inferred |
| 146 | 0x7471bc | (unique, 0x10000200, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7471bc | (unique, 0x100003d5, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7471c0 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x7471c0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x7471c4 | *((unique, 0x100003dd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (register, 0x5000, 4) | exact |
| 151 | 0x7471c4 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x303, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x303, 4) | inferred |
| 152 | 0x7471c4 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x303, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x303, 4) | inferred |
| 153 | 0x7471c4 | (unique, 0x10000208, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7471c4 | (unique, 0x10000218, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7471c4 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7471c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000208, 8), (const, 0x68, 8) | inferred |
| 157 | 0x7471cc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 158 | 0x7471cc | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x308, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x308, 4) | inferred |
| 159 | 0x7471cc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x308, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x308, 4) | inferred |
| 160 | 0x7471d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x7471d0 | (unique, 0x10000220, 8) = ptrsub((register, 0x40a8, 8), (const, 0x68, 8)) | (unique, 0x10000220, 8) | (register, 0x40a8, 8), (const, 0x68, 8) | inferred |
| 162 | 0x7471d0 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7471d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ed, 8), (const, 0x4, 8) | inferred |
| 164 | 0x7471d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 165 | 0x7471d4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x7471d8 | branch((ram, 0x747200, 1)) |  | (ram, 0x747200, 1) | inferred |
| 167 | 0x7471dc | (register, 0x5100, 4) = copy((const, 0x40900000, 4)) | (register, 0x5100, 4) | (const, 0x40900000, 4) | inferred |
| 168 | 0x7471e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x7471e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 170 | 0x7471ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 171 | 0x7471f0 | *((unique, 0x100003fd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fd, 8), (register, 0x5000, 4) | exact |
| 172 | 0x7471f0 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x31a, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x31a, 4) | inferred |
| 173 | 0x7471f0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x31a, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x31a, 4) | inferred |
| 174 | 0x7471f0 | (unique, 0x10000238, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7471f0 | (unique, 0x10000248, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7471f0 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7471f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8), (const, 0x68, 8) | inferred |
| 178 | 0x7471f8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 179 | 0x7471f8 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x31f, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x31f, 4) | inferred |
| 180 | 0x7471f8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x31f, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x31f, 4) | inferred |
| 181 | 0x7471fc | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x747200 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 183 | 0x747200 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 184 | 0x747200 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x313, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x313, 4) | inferred |
| 185 | 0x747200 | (ram, 0xa76924, 1) = phi((ram, 0xa76924, 1), (ram, 0xa76924, 1)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (ram, 0xa76924, 1) | inferred |
| 186 | 0x747200 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x313, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x313, 4) | inferred |
| 187 | 0x747200 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 188 | 0x747200 | (unique, 0x10000250, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 189 | 0x747200 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x68, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000250, 8), (const, 0x68, 8) | inferred |
| 190 | 0x747200 | (unique, 0x100004af, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 191 | 0x747200 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004af, 8), (const, 0x4, 8) | inferred |
| 192 | 0x747204 | (ram, 0xa76924, 1) = phi((ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0... | inferred |
| 193 | 0x747204 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0... | inferred |
| 194 | 0x747204 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 195 | 0x747208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000570, 8) | exact |
| 196 | 0x747208 | (unique, 0x10000570, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000570, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x747210 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffdfe, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffdfe, 8) | inferred |
| 198 | 0x747214 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x200, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x200, 8) | inferred |
| 199 | 0x747218 | *((unique, 0x10000578, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000578, 8), (register, 0x4040, 8) | exact |
| 200 | 0x747218 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0xc4, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0xc4, 4) | inferred |
| 201 | 0x747218 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xc4, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xc4, 4) | inferred |
| 202 | 0x747218 | (unique, 0x10000578, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000578, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x74721c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x74721c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 205 | 0x747220 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x747220 | if ((unique, 0x31600, 1)) goto (ram, 0x7473e8, 1) |  | (ram, 0x7473e8, 1), (unique, 0x31600, 1) | inferred |
| 207 | 0x747224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x747224 | (unique, 0x10000270, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000270, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 209 | 0x747224 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000270, 8), (const, 0x3, 8) | inferred |
| 210 | 0x74722c | (register, 0x4000, 1) = (ram, 0x31b1f0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1f0, 8) | inferred |
| 211 | 0x74722c | (ram, 0xa76924, 1) = indirect((unique, 0x10000382, 1), (const, 0xd2, 4)) | (ram, 0xa76924, 1) | (unique, 0x10000382, 1), (const, 0xd2, 4) | inferred |
| 212 | 0x74722c | (ram, 0xdeb200, 8) = indirect((unique, 0x10000383, 8), (const, 0xd2, 4)) | (ram, 0xdeb200, 8) | (unique, 0x10000383, 8), (const, 0xd2, 4) | inferred |
| 213 | 0x747234 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 214 | 0x747234 | if ((unique, 0x31500, 1)) goto (ram, 0x747444, 1) |  | (ram, 0x747444, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x747238 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 216 | 0x747238 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 217 | 0x747238 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x74723c | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 219 | 0x747240 | (unique, 0x10000588, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000588, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x747240 | (unique, 0x10000280, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 221 | 0x747240 | (unique, 0x10000425, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 222 | 0x747240 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000425, 8), (const, 0x20, 8) | inferred |
| 223 | 0x747240 | (register, 0x4000, 8) = cast((unique, 0x10000588, 8)) | (register, 0x4000, 8) | (unique, 0x10000588, 8) | inferred |
| 224 | 0x747244 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x747244 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xe0, 4) | inferred |
| 226 | 0x747244 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe0, 4) | inferred |
| 227 | 0x747244 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0xe0, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0xe0, 4) | inferred |
| 228 | 0x747244 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xe0, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xe0, 4) | inferred |
| 229 | 0x747248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x747248 | (unique, 0x10000290, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x10000290, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 231 | 0x747248 | (unique, 0xc200, 8) = ptradd((unique, 0x10000290, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000290, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 232 | 0x747250 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x747250 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 234 | 0x747254 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 235 | 0x747254 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xe8, 4) | inferred |
| 236 | 0x747254 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe8, 4) | inferred |
| 237 | 0x747254 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0xe8, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0xe8, 4) | inferred |
| 238 | 0x747254 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xe8, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xe8, 4) | inferred |
| 239 | 0x747260 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x747260 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xec, 4) | inferred |
| 241 | 0x747260 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xec, 4) | inferred |
| 242 | 0x747260 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0xec, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0xec, 4) | inferred |
| 243 | 0x747260 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xec, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xec, 4) | inferred |
| 244 | 0x747264 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 245 | 0x747268 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 246 | 0x747278 | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 247 | 0x747278 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xfa, 4) | inferred |
| 248 | 0x747278 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfa, 4) | inferred |
| 249 | 0x747278 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0xfa, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0xfa, 4) | inferred |
| 250 | 0x747278 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xfa, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xfa, 4) | inferred |
| 251 | 0x74727c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x74727c | (unique, 0x100002b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 253 | 0x74727c | (unique, 0x1000043d, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 254 | 0x74727c | (unique, 0x100004c7, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 255 | 0x74727c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c7, 8), (const, 0x18, 8) | inferred |
| 256 | 0x747288 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 257 | 0x74728c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 258 | 0x74728c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 259 | 0x74728c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 260 | 0x74728c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 261 | 0x747290 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x747290 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 263 | 0x747294 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 264 | 0x747294 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 265 | 0x747294 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 266 | 0x747294 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 267 | 0x74729c | (register, 0x51c0, 4) = float_mult((register, 0x5080, 4), (const, 0x3e4ccccd, 4)) | (register, 0x51c0, 4) | (register, 0x5080, 4), (const, 0x3e4ccccd, 4) | inferred |
| 268 | 0x7472a0 | (register, 0x5020, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 269 | 0x7472a4 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 270 | 0x7472ac | (register, 0x5180, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5180, 4) | (register, 0x50a0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 271 | 0x7472b8 | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 272 | 0x7472bc | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 273 | 0x7472bc | (stack, 0xffffffffffffff74, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4) | inferred |
| 274 | 0x7472bc | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4) | inferred |
| 275 | 0x7472d8 | (register, 0x51e0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3e4ccccd, 4)) | (register, 0x51e0, 4) | (register, 0x50c0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 276 | 0x7472dc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff78, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbdcccccd, 4) | inferred |
| 277 | 0x7472e0 | (register, 0x5100, 4) = float_mult((register, 0x5080, 4), (const, 0x3e851eb8, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (const, 0x3e851eb8, 4) | inferred |
| 278 | 0x7472e4 | (register, 0x5120, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e851eb8, 4)) | (register, 0x5120, 4) | (register, 0x50a0, 4), (const, 0x3e851eb8, 4) | inferred |
| 279 | 0x7472e8 | (register, 0x5140, 4) = float_mult((register, 0x50e0, 4), (const, 0x3e0f5c29, 4)) | (register, 0x5140, 4) | (register, 0x50e0, 4), (const, 0x3e0f5c29, 4) | inferred |
| 280 | 0x7472ec | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x7472f0 | (register, 0x5160, 4) = float_mult((register, 0x5200, 4), (const, 0x3e0f5c29, 4)) | (register, 0x5160, 4) | (register, 0x5200, 4), (const, 0x3e0f5c29, 4) | inferred |
| 282 | 0x74732c | (ram, 0x320db0, 8)((const, 0x1, 1), (ram, 0xdeb200, 8), (unique, 0x10000590, 8), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5140, 4), (register, 0x5160, 4), (const, 0xff, 2), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x40800000, 4), (const, 0xbb8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb200, 8), (unique, 0... | inferred |
| 283 | 0x74732c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1af, 4) | inferred |
| 284 | 0x74732c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x1af, 4) | inferred |
| 285 | 0x74732c | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x1af, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x1af, 4) | inferred |
| 286 | 0x74732c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x1af, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x1af, 4) | inferred |
| 287 | 0x74732c | (unique, 0x10000590, 8) = cast((register, 0x8, 8)) | (unique, 0x10000590, 8) | (register, 0x8, 8) | inferred |
| 288 | 0x747330 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 289 | 0x747330 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 290 | 0x747330 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x0, 4) | inferred |
| 291 | 0x747334 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 292 | 0x747338 | (unique, 0x10000598, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000598, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x747338 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 294 | 0x747338 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 295 | 0x747338 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044d, 8), (const, 0x20, 8) | inferred |
| 296 | 0x747338 | (register, 0x4000, 8) = cast((unique, 0x10000598, 8)) | (register, 0x4000, 8) | (unique, 0x10000598, 8) | inferred |
| 297 | 0x74733c | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 298 | 0x74733c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1b9, 4) | inferred |
| 299 | 0x74733c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b9, 4) | inferred |
| 300 | 0x74733c | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x1b9, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x1b9, 4) | inferred |
| 301 | 0x74733c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x1b9, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x1b9, 4) | inferred |
| 302 | 0x747340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x747340 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x100002f8, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 304 | 0x747340 | (unique, 0xc200, 8) = ptradd((unique, 0x100002f8, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f8, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 305 | 0x747348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x747348 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 307 | 0x74734c | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 308 | 0x74734c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1c1, 4) | inferred |
| 309 | 0x74734c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4) | inferred |
| 310 | 0x74734c | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x1c1, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x1c1, 4) | inferred |
| 311 | 0x74734c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x1c1, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x1c1, 4) | inferred |
| 312 | 0x747358 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x747358 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4) | inferred |
| 314 | 0x747358 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4) | inferred |
| 315 | 0x747358 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x1c5, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x1c5, 4) | inferred |
| 316 | 0x747358 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x1c5, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x1c5, 4) | inferred |
| 317 | 0x74735c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 318 | 0x747360 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 319 | 0x747370 | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 320 | 0x747370 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1d3, 4) | inferred |
| 321 | 0x747370 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1d3, 4) | inferred |
| 322 | 0x747370 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x1d3, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x1d3, 4) | inferred |
| 323 | 0x747370 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x1d3, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x1d3, 4) | inferred |
| 324 | 0x747374 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 325 | 0x747384 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 326 | 0x747388 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 327 | 0x74739c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff78, 4), (const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbdcccccd, 4) | inferred |
| 328 | 0x7473a0 | (register, 0x5020, 4) = float_add((register, 0x51e0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 329 | 0x7473a4 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 330 | 0x7473a8 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 331 | 0x7473a8 | (stack, 0xffffffffffffff74, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4) | inferred |
| 332 | 0x7473a8 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4) | inferred |
| 333 | 0x7473cc | (ram, 0x320db0, 8)((const, 0x1, 1), (ram, 0xdeb200, 8), (unique, 0x100005a0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5140, 4), (register, 0x5160, 4), (const, 0xff, 2), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x40800000, 4), (const, 0xbb8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb200, 8), (unique, 0... | inferred |
| 334 | 0x7473cc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x226, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x226, 4) | inferred |
| 335 | 0x7473cc | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5020, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5020, 4), (const, 0x226, 4) | inferred |
| 336 | 0x7473cc | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x226, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x226, 4) | inferred |
| 337 | 0x7473cc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x226, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x226, 4) | inferred |
| 338 | 0x7473cc | (unique, 0x100005a0, 8) = cast((register, 0x8, 8)) | (unique, 0x100005a0, 8) | (register, 0x8, 8) | inferred |
| 339 | 0x7473d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 340 | 0x7473d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x92c, 8) | inferred |
| 341 | 0x7473d4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x29, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x29, 4) | inferred |
| 342 | 0x7473d8 | if ((register, 0x105, 1)) goto (ram, 0x74741c, 1) |  | (ram, 0x74741c, 1), (register, 0x105, 1) | inferred |
| 343 | 0x7473dc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x28, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x28, 4) | exact |
| 344 | 0x7473e0 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 345 | 0x7473e0 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x239, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x239, 4) | inferred |
| 346 | 0x7473e0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x239, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x239, 4) | inferred |
| 347 | 0x7473e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x92c, 8) | inferred |
| 348 | 0x7473e4 | branch((ram, 0x747444, 1)) |  | (ram, 0x747444, 1) | inferred |
| 349 | 0x7473e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 350 | 0x7473e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 351 | 0x7473ec | (unique, 0x10000580, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000580, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x7473ec | (unique, 0x10000330, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7473ec | (unique, 0x10000465, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 354 | 0x7473ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000465, 8), (const, 0x20, 8) | inferred |
| 355 | 0x7473ec | (register, 0x4000, 8) = cast((unique, 0x10000580, 8)) | (register, 0x4000, 8) | (unique, 0x10000580, 8) | inferred |
| 356 | 0x7473f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 357 | 0x7473f4 | if ((unique, 0x31500, 1)) goto (ram, 0x747430, 1) |  | (ram, 0x747430, 1), (unique, 0x31500, 1) | inferred |
| 358 | 0x747400 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 359 | 0x747400 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x299, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x299, 4) | inferred |
| 360 | 0x747400 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x299, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x299, 4) | inferred |
| 361 | 0x747404 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 362 | 0x747404 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 363 | 0x747408 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 364 | 0x74740c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 365 | 0x74740c | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x2a1, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x2a1, 4) | inferred |
| 366 | 0x74740c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x2a1, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x2a1, 4) | inferred |
| 367 | 0x74740c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 368 | 0x747410 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 369 | 0x747410 | (unique, 0x10000350, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000350, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 370 | 0x747410 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000350, 8), (const, 0x3, 8) | inferred |
| 371 | 0x747414 | (unique, 0x10000381, 1) = int_notequal((unique, 0x1000038b, 1), (const, 0x0, 1)) | (unique, 0x10000381, 1) | (unique, 0x1000038b, 1), (const, 0x0, 1) | inferred |
| 372 | 0x747414 | if ((unique, 0x10000381, 1)) goto (ram, 0x74722c, 1) |  | (ram, 0x74722c, 1), (unique, 0x10000381, 1) | inferred |
| 373 | 0x747414 | (unique, 0x1000038c, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000038c, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 374 | 0x747414 | (unique, 0x1000038b, 1) = int_and((unique, 0x1000038c, 1), (const, 0x1, 1)) | (unique, 0x1000038b, 1) | (unique, 0x1000038c, 1), (const, 0x1, 1) | inferred |
| 375 | 0x747414 | (unique, 0x10000382, 1) = phi((ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1)) | (unique, 0x10000382, 1) | (ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1) | inferred |
| 376 | 0x747414 | (unique, 0x10000383, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (unique, 0x10000383, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 377 | 0x747414 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 378 | 0x74741c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 379 | 0x74741c | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x282, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x282, 4) | inferred |
| 380 | 0x74741c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x282, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x282, 4) | inferred |
| 381 | 0x74741c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x92c, 8) | inferred |
| 382 | 0x747420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005a8, 8) | exact |
| 383 | 0x747420 | (unique, 0x100005a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a8, 8) | (unique, 0x23700, 8) | inferred |
| 384 | 0x747424 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffefffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffefffffff, 8) | inferred |
| 385 | 0x747428 | *((unique, 0x100005b0, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100005b0, 8), (register, 0x4040, 8) | exact |
| 386 | 0x747428 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x287, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x287, 4) | inferred |
| 387 | 0x747428 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x287, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x287, 4) | inferred |
| 388 | 0x747428 | (unique, 0x100005b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b0, 8) | (unique, 0x23700, 8) | inferred |
| 389 | 0x74742c | branch((ram, 0x747444, 1)) |  | (ram, 0x747444, 1) | inferred |
| 390 | 0x747438 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x76, 4), (const, 0x41000000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 391 | 0x747438 | (ram, 0xa76924, 1) = indirect((ram, 0xa76924, 1), (const, 0x2af, 4)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1), (const, 0x2af, 4) | inferred |
| 392 | 0x747438 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x2af, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x2af, 4) | inferred |
| 393 | 0x74743c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 394 | 0x74743c | (unique, 0x10000368, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000368, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 395 | 0x74743c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000368, 8), (const, 0x3, 8) | inferred |
| 396 | 0x747444 | (ram, 0xa76924, 1) = phi((unique, 0x10000382, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1)) | (ram, 0xa76924, 1) | (unique, 0x10000382, 1), (ram, 0xa76924, 1), (ram, 0xa76924, 1), (r... | inferred |
| 397 | 0x747444 | (ram, 0xdeb200, 8) = phi((unique, 0x10000383, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (unique, 0x10000383, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (r... | inferred |
| 398 | 0x747468 | return  |  | (const, 0x0, 8) | inferred |
| 399 | 0x747468 | (ram, 0xa76924, 1) = copy((ram, 0xa76924, 1)) | (ram, 0xa76924, 1) | (ram, 0xa76924, 1) | inferred |
| 400 | 0x747468 | (ram, 0xdeb200, 8) = copy((ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x747078\n0x7470b8"]
    BB1["Block 1\n0x7470d0\n0x7470e4"]
    BB2["Block 2\n0x7470e8\n0x7470ec"]
    BB3["Block 3\n0x7470bc\n0x7470cc"]
    BB4["Block 4\n0x7470f0\n0x7470f4"]
    BB5["Block 5\n0x7470f8\n0x747100"]
    BB6["Block 6\n0x747104\n0x747108"]
    BB7["Block 7\n0x74710c\n0x747114"]
    BB8["Block 8\n0x7471dc\n0x7471e4"]
    BB9["Block 9\n0x747114\n0x747114"]
    BB10["Block 10\n0x747118\n0x74712c"]
    BB11["Block 11\n0x747130\n0x74713c"]
    BB12["Block 12\n0x747140\n0x747154"]
    BB13["Block 13\n0x747154\n0x747154"]
    BB14["Block 14\n0x747158\n0x747170"]
    BB15["Block 15\n0x74717c\n0x747190"]
    BB16["Block 16\n0x747194\n0x747198"]
    BB17["Block 17\n0x74719c\n0x7471a0"]
    BB18["Block 18\n0x7471a4\n0x7471b8"]
    BB19["Block 19\n0x7471ec\n0x7471fc"]
    BB20["Block 20\n0x7471bc\n0x7471d8"]
    BB21["Block 21\n0x747200\n0x747200"]
    BB22["Block 22\n0x747174\n0x747178"]
    BB23["Block 23\n0x747204\n0x747220"]
    BB24["Block 24\n0x7473e8\n0x7473f4"]
    BB25["Block 25\n0x7473f8\n0x747414"]
    BB26["Block 26\n0x747430\n0x747440"]
    BB27["Block 27\n0x747224\n0x747228"]
    BB28["Block 28\n0x747414\n0x747414"]
    BB29["Block 29\n0x74722c\n0x747234"]
    BB30["Block 30\n0x747238\n0x7473d8"]
    BB31["Block 31\n0x74741c\n0x74742c"]
    BB32["Block 32\n0x7473dc\n0x7473e4"]
    BB33["Block 33\n0x747444\n0x747468"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747078 | 0x7470b8 | 0 | 2 |
| 1 | 0x7470d0 | 0x7470e4 | 1 | 2 |
| 2 | 0x7470e8 | 0x7470ec | 1 | 1 |
| 3 | 0x7470bc | 0x7470cc | 1 | 1 |
| 4 | 0x7470f0 | 0x7470f4 | 2 | 1 |
| 5 | 0x7470f8 | 0x747100 | 2 | 2 |
| 6 | 0x747104 | 0x747108 | 1 | 2 |
| 7 | 0x74710c | 0x747114 | 2 | 1 |
| 8 | 0x7471dc | 0x7471e4 | 1 | 1 |
| 9 | 0x747114 | 0x747114 | 2 | 2 |
| 10 | 0x747118 | 0x74712c | 1 | 1 |
| 11 | 0x747130 | 0x74713c | 2 | 2 |
| 12 | 0x747140 | 0x747154 | 1 | 2 |
| 13 | 0x747154 | 0x747154 | 1 | 1 |
| 14 | 0x747158 | 0x747170 | 3 | 2 |
| 15 | 0x74717c | 0x747190 | 1 | 2 |
| 16 | 0x747194 | 0x747198 | 1 | 2 |
| 17 | 0x74719c | 0x7471a0 | 2 | 2 |
| 18 | 0x7471a4 | 0x7471b8 | 1 | 2 |
| 19 | 0x7471ec | 0x7471fc | 1 | 1 |
| 20 | 0x7471bc | 0x7471d8 | 1 | 1 |
| 21 | 0x747200 | 0x747200 | 2 | 1 |
| 22 | 0x747174 | 0x747178 | 1 | 1 |
| 23 | 0x747204 | 0x747220 | 4 | 2 |
| 24 | 0x7473e8 | 0x7473f4 | 1 | 2 |
| 25 | 0x7473f8 | 0x747414 | 1 | 1 |
| 26 | 0x747430 | 0x747440 | 1 | 1 |
| 27 | 0x747224 | 0x747228 | 1 | 1 |
| 28 | 0x747414 | 0x747414 | 3 | 2 |
| 29 | 0x74722c | 0x747234 | 1 | 2 |
| 30 | 0x747238 | 0x7473d8 | 1 | 2 |
| 31 | 0x74741c | 0x74742c | 1 | 1 |
| 32 | 0x7473dc | 0x7473e4 | 1 | 1 |
| 33 | 0x747444 | 0x747468 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x747078\n0x7470bb"]
    BB1["Block 1\n0x7470bc\n0x7470cf"]
    BB2["Block 2\n0x7470d0\n0x7470e7"]
    BB3["Block 3\n0x7470e8\n0x7470ef"]
    BB4["Block 4\n0x7470f0\n0x7470f7"]
    BB5["Block 5\n0x7470f8\n0x747103"]
    BB6["Block 6\n0x747104\n0x74710b"]
    BB7["Block 7\n0x74710c\n0x747117"]
    BB8["Block 8\n0x747118\n0x74712f"]
    BB9["Block 9\n0x747130\n0x74713f"]
    BB10["Block 10\n0x747140\n0x747157"]
    BB11["Block 11\n0x747158\n0x747173"]
    BB12["Block 12\n0x747174\n0x74717b"]
    BB13["Block 13\n0x74717c\n0x747193"]
    BB14["Block 14\n0x747194\n0x74719b"]
    BB15["Block 15\n0x74719c\n0x7471a3"]
    BB16["Block 16\n0x7471a4\n0x7471bb"]
    BB17["Block 17\n0x7471bc\n0x7471db"]
    BB18["Block 18\n0x7471dc\n0x7471e7"]
    BB19["Block 19\n0x7471e8\n0x7471eb"]
    BB20["Block 20\n0x7471ec\n0x7471ff"]
    BB21["Block 21\n0x747200\n0x747203"]
    BB22["Block 22\n0x747204\n0x747223"]
    BB23["Block 23\n0x747224\n0x74722b"]
    BB24["Block 24\n0x74722c\n0x747237"]
    BB25["Block 25\n0x747238\n0x7473db"]
    BB26["Block 26\n0x7473dc\n0x7473e7"]
    BB27["Block 27\n0x7473e8\n0x7473f7"]
    BB28["Block 28\n0x7473f8\n0x747417"]
    BB29["Block 29\n0x747418\n0x74741b"]
    BB30["Block 30\n0x74741c\n0x74742f"]
    BB31["Block 31\n0x747430\n0x747443"]
    BB32["Block 32\n0x747444\n0x74746b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB8
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB9
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB24
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"CONDITIONAL JUMP"| BB24
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x747078 | 0x7470bb | 17 |
| 1 | 0x7470bc | 0x7470cf | 5 |
| 2 | 0x7470d0 | 0x7470e7 | 6 |
| 3 | 0x7470e8 | 0x7470ef | 2 |
| 4 | 0x7470f0 | 0x7470f7 | 2 |
| 5 | 0x7470f8 | 0x747103 | 3 |
| 6 | 0x747104 | 0x74710b | 2 |
| 7 | 0x74710c | 0x747117 | 3 |
| 8 | 0x747118 | 0x74712f | 6 |
| 9 | 0x747130 | 0x74713f | 4 |
| 10 | 0x747140 | 0x747157 | 6 |
| 11 | 0x747158 | 0x747173 | 7 |
| 12 | 0x747174 | 0x74717b | 2 |
| 13 | 0x74717c | 0x747193 | 6 |
| 14 | 0x747194 | 0x74719b | 2 |
| 15 | 0x74719c | 0x7471a3 | 2 |
| 16 | 0x7471a4 | 0x7471bb | 6 |
| 17 | 0x7471bc | 0x7471db | 8 |
| 18 | 0x7471dc | 0x7471e7 | 3 |
| 19 | 0x7471e8 | 0x7471eb | 1 |
| 20 | 0x7471ec | 0x7471ff | 5 |
| 21 | 0x747200 | 0x747203 | 1 |
| 22 | 0x747204 | 0x747223 | 8 |
| 23 | 0x747224 | 0x74722b | 2 |
| 24 | 0x74722c | 0x747237 | 3 |
| 25 | 0x747238 | 0x7473db | 105 |
| 26 | 0x7473dc | 0x7473e7 | 3 |
| 27 | 0x7473e8 | 0x7473f7 | 4 |
| 28 | 0x7473f8 | 0x747417 | 8 |
| 29 | 0x747418 | 0x74741b | 1 |
| 30 | 0x74741c | 0x74742f | 5 |
| 31 | 0x747430 | 0x747443 | 5 |
| 32 | 0x747444 | 0x74746b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 14 | 22 |
| 14 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 23 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 28 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0x10000518, 8) |
| global_write | addr: (unique, 0x10000538, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100003dd, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100003fd, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000578, 8) |
| call_arg | callee: (ram, 0x31b1f0, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x320db0, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x320db0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    Launch["Launch"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Launch
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    Launch -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    Launch -->|"call"| RpAnimBlendClumpGetAssociation_callee
    IsPlayer_callee["IsPlayer"]
    Launch -->|"call"| IsPlayer_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    Launch -->|"call"| GetFatAndMuscleModifier_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    Launch -->|"call"| GetFatAndMuscleModifier_callee
    IsPlayer_callee["IsPlayer"]
    Launch -->|"call"| IsPlayer_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    Launch -->|"call"| ApplyMoveForce_callee
    sinf_callee["sinf"]
    Launch -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Launch -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Launch -->|"call"| cosf_callee
    Blood_callee["Blood"]
    Launch -->|"call"| Blood_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    Launch -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    Launch -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    Launch -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    Launch -->|"call"| RwV3dTransformPoints_callee
    AddPermanentShadow_callee["AddPermanentShadow"]
    Launch -->|"call"| AddPermanentShadow_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    Launch -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    Launch -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    Launch -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    Launch -->|"call"| RwV3dTransformPoints_callee
    AddPermanentShadow_callee["AddPermanentShadow"]
    Launch -->|"call"| AddPermanentShadow_callee
    BlendAnimation_callee["BlendAnimation"]
    Launch -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    Launch -->|"call"| BlendAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleJump` | `0x746cbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7470b4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7470d8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `IsPlayer` | `CPed` | `0x328750` | `0x7470fc` | No | Yes | IsPlayer |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x74711c` | No | Yes | GetFatAndMuscleModifier |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x747128` | No | Yes | GetFatAndMuscleModifier |
| `IsPlayer` | `CPed` | `0x328750` | `0x747144` | No | Yes | IsPlayer |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x747168` | No | Yes | ApplyMoveForce |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7471b4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7471cc` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7471f8` | No | Yes | cosf |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x74722c` | No | Yes | Blood |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x747244` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x747254` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x747260` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x747278` | No | Yes | RwV3dTransformPoints |
| `AddPermanentShadow` | `CShadows` | `0x320db0` | `0x74732c` | No | Yes | AddPermanentShadow |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x74733c` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x74734c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x747358` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x747370` | No | Yes | RwV3dTransformPoints |
| `AddPermanentShadow` | `CShadows` | `0x320db0` | `0x7473cc` | No | Yes | AddPermanentShadow |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x747400` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x747438` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8835e8` | — | — | INDIRECTION | No | Yes |
| `0x8fd658` | — | — | DATA | No | Yes |
| `0x746e28` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleJump`

```mermaid
classDiagram
    class CTaskSimpleJump {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CEntity * m_pClimbEnt
        CTaskSimpleJump()
        CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a568`
