# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleSitIdle::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1b0c` |
| **Signature** | `bool ProcessPed(CTaskSimpleSitIdle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSitIdle` |
| **Class** | `CTaskSimpleSitIdle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 266 |
| **Body Range** | `0x6f1b0c` .. `0x6f1f33` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1481
DWARF DIE: ed72e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleSitIdle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f1b0c
 * Qualified namespace: CTaskSimpleSitIdle
 * Class / struct (namespace): CTaskSimpleSitIdle
 * Signature: bool ProcessPed(CTaskSimpleSitIdle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: GetClosestPedInRange @ 0x321690 | CPedScanner
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: CPed * | CPed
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
 * TYPE: float | float
 * TYPE: CTaskSimpleSitIdle * | CTaskSimpleSitIdle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CMatrix * * | CMatrix
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1481
   DWARF DIE: ed72e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleSitIdle * this, CPed * pPed) */

bool __thiscall CTaskSimpleSitIdle::ProcessPed(CTaskSimpleSitIdle *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint32 uVar3;
  uint32 uVar4;
  bool8 bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  CAnimBlendAssociation *pCVar9;
  CPed *pEntity;
  AssocGroupId groupId;
  AnimationId animId;
  int32 offsetBoneTag;
  RwV3d *pOffsetPos;
  CMatrix *pCVar10;
  CMatrix *pCVar11;
  CMatrix **ppCVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  ulong uVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  RwV3d local_90;
  
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void StartAnim(CTaskSimpleSitIdle * this, CPed * pPed)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar6 = this->m_iDuration;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar4;
    (this->m_timer).m_iDuration = iVar6;
    if (this->m_sitOnStep == '\0') {
      animId = ANIM_STD_SEAT_IDLE;
      groupId = ANIM_STD_PED;
    }
    else {
      groupId = ANIM_ATTR_PED;
      animId = ANIM_ATTR_SEATSTEP_IDLE;
    }
    pCVar9 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                        256.0);
    this->m_pAnim = pCVar9;
    if (pCVar9 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
      iVar6 = rand();
      pCVar9->m_fSpeed = (float)iVar6 * 4.656613e-10 * 0.6 + 0.9;
    }
  }
  bVar5 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  if ((bVar5 != '\0') ||
     (uVar7 = rand(), 4 < (int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 100.0)))
  goto LAB_006f1e88;
                    /* Begin: lexical_block_2
                       Unresolved local var: bool8 triggeredLookAt@[???]
                       Unresolved local var: CPed * pClosestPed@[???]
                       Unresolved local var: float timeToLook@[???] */
                    /* Begin: inline CPed * GetClosestPedInRange(CPedIntelligence * this) */
  pEntity = CPedScanner::GetClosestPedInRange(&pPed->m_pPedIntelligence->m_pedScanner);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar7 = rand();
  if (pEntity == (CPed *)0x0) {
LAB_006f1d54:
    ppCVar12 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar10 = *ppCVar12;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    local_90.z = (pCVar2->m_translate).super_RwV3d.z;
    local_90.x = (pCVar2->m_translate).super_RwV3d.x;
    local_90.y = (pCVar2->m_translate).super_RwV3d.y;
    if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar18 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
      fVar13 = sinf(fVar18);
      fVar13 = -fVar13;
                    /* Begin: inline float Cos(float f) */
      fVar18 = cosf(fVar18);
      fVar21 = 0.0;
    }
    else {
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
      fVar13 = pCVar10->xy;
      fVar18 = pCVar10->yy;
      fVar21 = pCVar10->zy;
    }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar6 = rand();
    fVar14 = (float)iVar6 * 4.656613e-10 * 4.0 + 1.0;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar18 = local_90.y + fVar14 * fVar18;
    fVar13 = local_90.x + fVar14 * fVar13;
    local_90.y = fVar18;
    local_90.x = fVar13;
    fVar21 = local_90.z + fVar14 * fVar21;
                    /* Begin: inline CVector GetRight(CPlaceable * this) */
    pCVar10 = *ppCVar12;
    local_90.z = fVar21;
    if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetRight(CSimpleTransform * this) */
      fVar20 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Cos(float f) */
      fVar14 = cosf(fVar20);
                    /* Begin: inline float Sin(float f) */
      fVar20 = sinf(fVar20);
      fVar22 = 0.0;
    }
    else {
      fVar14 = pCVar10->xx;
      fVar20 = pCVar10->yx;
      fVar22 = pCVar10->zx;
    }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar6 = rand();
    fVar15 = (float)iVar6 * 4.656613e-10 * 8.0 + -4.0;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_90.z = fVar21 + fVar15 * fVar22;
    local_90.y = fVar18 + fVar15 * fVar20;
    local_90.x = fVar13 + fVar15 * fVar14;
    offsetBoneTag = -1;
    pOffsetPos = &local_90;
    pEntity = (CPed *)0x0;
  }
  else {
                    /* Begin: lexical_block_2_3 - Disjoint
                       Unresolved local var: float dot@[???]
                       Unresolved local var: CVector pedToPed@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pEntity->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pEntity->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar13 = (pCVar2->m_translate).super_RwV3d.x;
    uVar16 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar18 = (pCVar1->m_translate).super_RwV3d.x;
    uVar19 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    if (pCVar10 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
      fVar21 = sinf(fVar14);
      fVar21 = -fVar21;
                    /* Begin: inline float Cos(float f) */
      fVar14 = cosf(fVar14);
      uVar17 = (ulong)(uint)fVar14;
    }
    else {
      fVar21 = pCVar10->xy;
      uVar17._0_4_ = pCVar10->yy;
      uVar17._4_4_ = pCVar10->zy;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if ((((float)uVar16 - (float)uVar19) * (float)uVar17 + fVar21 * (fVar13 - fVar18) +
         ((float)((ulong)uVar16 >> 0x20) - (float)((ulong)uVar19 >> 0x20)) * (float)(uVar17 >> 0x20)
         <= 0.2) || (uVar8 = rand(), 0x18 < (int)((float)(uVar8 & 0xffff) * 1.5258789e-05 * 100.0)))
    goto LAB_006f1d54;
    offsetBoneTag = 5;
    pOffsetPos = (RwV3d *)0x0;
  }
  IKChainManager_c::LookAt
            (&g_ikChainMan,"TaskSitIdle",pPed,(CEntity *)pEntity,
             (int)(float)((int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 5000.0) + 3000),
             offsetBoneTag,pOffsetPos,'\0',0.25,0x2ee,3,'\0');
LAB_006f1e88:
  uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive != '\0') {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar3 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar4;
      uVar3 = uVar4;
    }
    if ((this->m_timer).m_iDuration + uVar3 <= uVar4) {
      bVar5 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
      if (bVar5 != '\0') {
        IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0x2ee);
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f1b0c` | **COPY** | `(unique, 0x1000061a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6f1b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6f1b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f1b40` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6f1b40` | **CBRANCH** | `` | `(ram, 0x6f1bcc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6f1b4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6f1b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f1b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x6f1b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6f1b58` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f1b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f1b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x1000061a, 4)` | Store value to memory address |
| 12 | `0x6f1b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x6f1b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6f1b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6f1b5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f1b5c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f1b5c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f1b5c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f1b60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6f1b60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f1b64` | **LOAD** | `(unique, 0x10000662, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6f1b64` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f1b64` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f1b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000380, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f1b64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000662, 8)` | Type cast without changing bit representation |
| 26 | `0x6f1b68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x6f1b68` | **CBRANCH** | `` | `(ram, 0x6f1b80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f1b74` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 29 | `0x6f1b78` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x136, 4)` | Direct copy/assignment of a value |
| 30 | `0x6f1b7c` | **BRANCH** | `` | `(ram, 0x6f1b90, 1)` | Unconditional jump to target address |
| 31 | `0x6f1b88` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 32 | `0x6f1b8c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x6f1b90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 34 | `0x6f1b90` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6f1b90` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6f1b90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6f1b90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6f1b90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6f1b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x6f1b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6f1b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f1b9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6f1b9c` | **CBRANCH** | `` | `(ram, 0x6f1bcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6f1ba0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 45 | `0x6f1ba0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6f1ba0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6f1ba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6f1bbc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 49 | `0x6f1bc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 50 | `0x6f1bc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 51 | `0x6f1bc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 52 | `0x6f1bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x6f1bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6f1bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f1bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6f1bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6f1bcc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6f1bd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000140, 8), (register, 0x4008, 8)` | Direct function call |
| 59 | `0x6f1bd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6f1bd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6f1bd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6f1bd8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f1be0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x6f1be0` | **CBRANCH** | `` | `(ram, 0x6f1e88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6f1be4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 66 | `0x6f1be4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6f1be4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6f1be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6f1bf8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 70 | `0x6f1bfc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 71 | `0x6f1c00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 72 | `0x6f1c04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 73 | `0x6f1c08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 74 | `0x6f1c10` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 75 | `0x6f1c10` | **CBRANCH** | `` | `(ram, 0x6f1e88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6f1c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6f1c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f1c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f1c1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321690, 8), (unique, 0x23700, 8)` | Direct function call |
| 80 | `0x6f1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6f1c1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6f1c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6f1c24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 84 | `0x6f1c24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6f1c24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6f1c24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6f1c30` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 88 | `0x6f1c34` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 89 | `0x6f1c38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 90 | `0x6f1c3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x459c4000, 4)` | Floating-point multiplication |
| 91 | `0x6f1c40` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 92 | `0x6f1c44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 93 | `0x6f1c48` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 94 | `0x6f1c4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x6f1c4c` | **CBRANCH** | `` | `(ram, 0x6f1ca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6f1c50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6f1c50` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6f1c50` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f1c50` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f1c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000490, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6f1c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 102 | `0x6f1c58` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6f1c58` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6f1c58` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f1c58` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100004a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6f1c5c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6f1c5c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6f1c5c` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6f1c5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f1c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6f1c64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x6f1c68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6f1c68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000642, 8), (unique, 0x1000064a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6f1c68` | **COPY** | `(unique, 0x10000642, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x6f1c68` | **COPY** | `(unique, 0x1000064a, 8)` | `(unique, 0x1000066a, 8)` | Direct copy/assignment of a value |
| 116 | `0x6f1c68` | **CAST** | `(unique, 0x1000066a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x6f1c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6f1c70` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6f1c70` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6f1c70` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6f1c70` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100004c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6f1c74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x6f1c78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6f1c78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000622, 8), (unique, 0x1000062a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6f1c78` | **COPY** | `(unique, 0x10000622, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 126 | `0x6f1c78` | **COPY** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000672, 8)` | Direct copy/assignment of a value |
| 127 | `0x6f1c78` | **CAST** | `(unique, 0x10000672, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x6f1c7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8)` | Load value from memory address |
| 129 | `0x6f1c7c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6f1c7c` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6f1c7c` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6f1c80` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067a, 8)` | Load value from memory address |
| 133 | `0x6f1c80` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6f1c80` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6f1c80` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6f1c80` | **CAST** | `(unique, 0x1000067a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 137 | `0x6f1c84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8)` | Load value from memory address |
| 138 | `0x6f1c84` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6f1c84` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6f1c84` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6f1c88` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000682, 8)` | Load value from memory address |
| 142 | `0x6f1c88` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6f1c88` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6f1c88` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6f1c88` | **CAST** | `(unique, 0x10000682, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 146 | `0x6f1c8c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 147 | `0x6f1c90` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 148 | `0x6f1c90` | **FLOAT_SUB** | `(register, 0x51a4, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 149 | `0x6f1c90` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x6f1c90` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100005c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x6f1c90` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x6f1c90` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100005ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x6f1c90` | **INT_RIGHT** | `(unique, 0x100005c2, 8)` | `(unique, 0x1000068a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x6f1c90` | **INT_RIGHT** | `(unique, 0x100005ca, 8)` | `(unique, 0x10000692, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x6f1c90` | **CAST** | `(unique, 0x1000068a, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 156 | `0x6f1c90` | **CAST** | `(unique, 0x10000692, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 157 | `0x6f1c94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 158 | `0x6f1c94` | **CBRANCH** | `` | `(ram, 0x6f1cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6f1c98` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x6f1c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6f1c9c` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6f1c9c` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6f1c9c` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 164 | `0x6f1c9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d2, 8)` | Load value from memory address |
| 165 | `0x6f1c9c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100005da, 8)` | Load value from memory address |
| 166 | `0x6f1ca0` | **BRANCH** | `` | `(ram, 0x6f1cd4, 1)` | Unconditional jump to target address |
| 167 | `0x6f1cb0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x6f1cb0` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6f1cb0` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6f1cb0` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6f1cb0` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x100004f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6f1cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000568, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6f1cb8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 174 | `0x6f1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6f1cb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6f1cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6f1cbc` | **FLOAT_NEG** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 178 | `0x6f1cc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 179 | `0x6f1cc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6f1cc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6f1cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6f1cd0` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x1000069a, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x6f1cd0` | **CAST** | `(unique, 0x1000069a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 184 | `0x6f1cd4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6f1cd4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6f1cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6f1cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6f1cd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6f1cd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 190 | `0x6f1cd8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x51a4, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 191 | `0x6f1cd8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x6f1cd8` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100005e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x6f1cd8` | **INT_RIGHT** | `(unique, 0x100005e2, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x6f1ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 195 | `0x6f1ce0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 196 | `0x6f1ce8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point addition |
| 197 | `0x6f1cf0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 198 | `0x6f1cf0` | **CBRANCH** | `` | `(ram, 0x6f1d54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6f1cf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 200 | `0x6f1cf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6f1cf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6f1cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6f1cf8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 204 | `0x6f1cfc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 205 | `0x6f1d00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 206 | `0x6f1d04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 207 | `0x6f1d08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 208 | `0x6f1d10` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x18, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 209 | `0x6f1d10` | **CBRANCH** | `` | `(ram, 0x6f1d54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 210 | `0x6f1d2c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5140, 4)` | P-code operation |
| 211 | `0x6f1d38` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 212 | `0x6f1d4c` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 213 | `0x6f1d50` | **BRANCH** | `` | `(ram, 0x6f1e80, 1)` | Unconditional jump to target address |
| 214 | `0x6f1d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 215 | `0x6f1d54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6f1d54` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6f1d54` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6f1d54` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6f1d54` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6f1d54` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6f1d54` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6f1d54` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6f1d54` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6f1d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6f1d5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x6f1d60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6f1d60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000632, 8), (unique, 0x1000063a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6f1d60` | **COPY** | `(unique, 0x10000632, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 229 | `0x6f1d60` | **COPY** | `(unique, 0x1000063a, 8)` | `(unique, 0x1000069e, 8)` | Direct copy/assignment of a value |
| 230 | `0x6f1d60` | **CAST** | `(unique, 0x1000069e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 231 | `0x6f1d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x6f1d64` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6f1d64` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6f1d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000430, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6f1d6c` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6f1d6c` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6f1d6c` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6f1d6c` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6f1d6c` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6f1d6c` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x1000060a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6f1d6c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 242 | `0x6f1d6c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8)` | Load value from memory address |
| 243 | `0x6f1d6c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000612, 8)` | Load value from memory address |
| 244 | `0x6f1d74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 245 | `0x6f1d74` | **CBRANCH** | `` | `(ram, 0x6f1d84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 246 | `0x6f1d78` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 247 | `0x6f1d78` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 248 | `0x6f1d78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6f1d78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6f1d7c` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x6f1d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6f1d80` | **BRANCH** | `` | `(ram, 0x6f1da4, 1)` | Unconditional jump to target address |
| 253 | `0x6f1d84` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x6f1d84` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6f1d84` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6f1d84` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6f1d84` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000528, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6f1d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000588, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6f1d8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 260 | `0x6f1d8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4048, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6f1d8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6f1d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6f1d90` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 264 | `0x6f1d98` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 265 | `0x6f1d98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6f1d98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6f1d98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6f1da0` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x6f1da4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 270 | `0x6f1da4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6f1da4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6f1da4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6f1da4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6f1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6f1da4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6f1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6f1da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6f1da4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6f1db0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 280 | `0x6f1dbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 281 | `0x6f1dc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 282 | `0x6f1dc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 283 | `0x6f1dc4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x6f1dc8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x6f1dcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 286 | `0x6f1dcc` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 287 | `0x6f1dd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 288 | `0x6f1dd4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 289 | `0x6f1dd8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 290 | `0x6f1dd8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 291 | `0x6f1dd8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 292 | `0x6f1ddc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 293 | `0x6f1ddc` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 294 | `0x6f1de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 295 | `0x6f1de8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 296 | `0x6f1de8` | **CBRANCH** | `` | `(ram, 0x6f1df8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 297 | `0x6f1de8` | **COPY** | `(unique, 0x1000065e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 298 | `0x6f1dec` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 299 | `0x6f1dec` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 300 | `0x6f1dec` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6f1dec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6f1df0` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 303 | `0x6f1df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6f1df4` | **BRANCH** | `` | `(ram, 0x6f1e18, 1)` | Unconditional jump to target address |
| 305 | `0x6f1df8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x6f1df8` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6f1df8` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6f1df8` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6f1df8` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000538, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6f1df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000598, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6f1e00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 312 | `0x6f1e00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6f1e00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000065e, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6f1e00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6f1e0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 316 | `0x6f1e0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6f1e0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6f1e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6f1e14` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 320 | `0x6f1e18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 321 | `0x6f1e18` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6f1e18` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6f1e18` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6f1e18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6f1e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6f1e18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6f1e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000065e, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6f1e18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6f1e18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6f1e1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 331 | `0x6f1e28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 332 | `0x6f1e2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 333 | `0x6f1e2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 334 | `0x6f1e30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 335 | `0x6f1e30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 336 | `0x6f1e34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 337 | `0x6f1e34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 338 | `0x6f1e38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 339 | `0x6f1e38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 340 | `0x6f1e3c` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 341 | `0x6f1e3c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 342 | `0x6f1e3c` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 343 | `0x6f1e68` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 344 | `0x6f1e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6f1e74` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 346 | `0x6f1e80` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4000, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6f1e80` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6f1e80` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6f1e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6f1e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6f1e80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6f1e84` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000148, 8), (unique, 0x10000138, 8),...` | Direct function call |
| 353 | `0x6f1e84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6f1e84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6f1e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6f1e84` | **COPY** | `(unique, 0x10000138, 8)` | `(const, 0x85f110, 8)` | Direct copy/assignment of a value |
| 357 | `0x6f1e84` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6f1e84` | **CAST** | `(unique, 0x100006a6, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 359 | `0x6f1e88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 360 | `0x6f1e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6f1e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6f1e88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6f1e88` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6f1e88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000310, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6f1e88` | **COPY** | `(unique, 0x1000061e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 366 | `0x6f1e8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 367 | `0x6f1e8c` | **CBRANCH** | `` | `(ram, 0x6f1ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 368 | `0x6f1e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 369 | `0x6f1e90` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6f1e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000320, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6f1e94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 372 | `0x6f1e94` | **CBRANCH** | `` | `(ram, 0x6f1eb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 373 | `0x6f1ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 374 | `0x6f1ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6f1ea4` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6f1ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000330, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6f1eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x1000061e, 4)` | Store value to memory address |
| 378 | `0x6f1eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6f1eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6f1eac` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6f1eb0` | **BRANCH** | `` | `(ram, 0x6f1ec4, 1)` | Unconditional jump to target address |
| 382 | `0x6f1eb0` | **COPY** | `(unique, 0x10000652, 4)` | `(unique, 0x1000061e, 4)` | Direct copy/assignment of a value |
| 383 | `0x6f1eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000358, 8)` | Load value from memory address |
| 384 | `0x6f1eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6f1eb8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6f1ec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x6f1ec4` | **MULTIEQUAL** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000652, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6f1ec4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6f1ec4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6f1ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000360, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6f1ec8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000011c, 4)` | Integer addition |
| 392 | `0x6f1ed0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000061e, 4)` | Unsigned integer less-than-or-equal (<=) |
| 393 | `0x6f1ed0` | **CBRANCH** | `` | `(ram, 0x6f1edc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 394 | `0x6f1ed4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6f1ee8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000150, 8), (register, 0x4008, 8)` | Direct function call |
| 396 | `0x6f1ee8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6f1ee8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6f1ee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6f1ee8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6f1ef0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 401 | `0x6f1ef0` | **CBRANCH** | `` | `(ram, 0x6f1f08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6f1f04` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000158, 8), (register, 0x4008, 8), (...` | Direct function call |
| 403 | `0x6f1f04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6f1f04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6f1f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6f1f04` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6f1f08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6f1f0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 409 | `0x6f1f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 410 | `0x6f1f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 411 | `0x6f1f30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 412 | `0x6f1f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 413 | `0x6f1f30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 414 | `0x6f1f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 135 | 4219 | 4084 |
| local_90 | (register, 0x4048, 8) | ? | — | 3659 | 4329 | 670 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3650 | 3676 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3650 | 3676 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3651 | 3676 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3652 | 3676 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3652 | 3675 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3653 | 3675 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3654 | 3655 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3655 | 3671 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3656 | 3657 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3657 | 3671 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3658 | 3671 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3658 | 3669 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3659 | 3660 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3660 | 3674 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3640 | 3661 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3661 | 3674 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3647 | 3670 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3662 | 3663 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3663 | 3670 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3664 | 3664 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3664 | 3670 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3649 | 3669 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3665 | 3669 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3665 | 3675 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3666 | 3675 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3666 | 3667 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 3667 | 3667 | 0 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 767 | 3526 | 2759 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 733 | 3526 | 2793 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 3526 | 3527 | 1 |
| fVar21 | (register, 0x5000, 4) | ? | — | 883 | 884 | 1 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 356 | 3427 | 3071 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 333 | 3427 | 3094 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 884 | 3427 | 2543 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 712 | 3486 | 2774 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 649 | 3486 | 2837 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 3486 | 3487 | 1 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 713 | 4347 | 3634 |
| this | (register, 0x4000, 8) | ? | — | 4168 | 4232 | 64 |
| bVar5 | (register, 0x4000, 1) | ? | — | 135 | 138 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 580 | 583 | 3 |
| uVar4 | (unique, 0x1000061a, 4) | ? | — | 66 | 4336 | 4270 |
| uVar4 | (unique, 0x1000061e, 4) | ? | — | 479 | 4344 | 3865 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 595 | 3553 | 2958 |
| uVar3 | (unique, 0x1000011c, 4) | ? | — | 487 | 3553 | 3066 |
| uVar3 | (unique, 0x10000652, 4) | ? | — | 3553 | 4344 | 791 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1129 | 4194 | 3065 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1128 | 4326 | 3198 |
| pCVar2 | (unique, 0x10000632, 8) | ? | — | 1128 | 4340 | 3212 |
| pCVar2 | (unique, 0x1000063a, 8) | ? | — | 1128 | 4341 | 3213 |
| pCVar2 | (unique, 0x10000642, 8) | ? | — | 1129 | 4342 | 3213 |
| pCVar2 | (unique, 0x1000064a, 8) | ? | — | 1129 | 4343 | 3214 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 87 | 4180 | 4093 |
| uVar8 | (register, 0x4000, 4) | ? | — | 384 | 385 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 141 | 156 | 15 |
| uVar7 | (register, 0x4000, 4) | ? | — | 202 | 210 | 8 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 54 | 68 | 14 |
| iVar6 | (register, 0x4000, 4) | ? | — | 94 | 116 | 22 |
| iVar6 | (register, 0x4000, 4) | ? | — | 656 | 664 | 8 |
| iVar6 | (register, 0x4000, 4) | ? | — | 740 | 741 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1125 | 4197 | 3072 |
| pCVar1 | (unique, 0x10000622, 8) | ? | — | 1125 | 4338 | 3213 |
| pCVar1 | (unique, 0x1000062a, 8) | ? | — | 1125 | 4339 | 3214 |
| uVar17 | (register, 0x5020, 8) | ? | — | 2151 | 4322 | 2171 |
| uVar17 | (register, 0x5020, 8) | ? | — | 2229 | 4319 | 2090 |
| uVar17 | (register, 0x5020, 8) | ? | — | 2175 | 2229 | 54 |
| fVar15 | (register, 0x5000, 4) | ? | — | 762 | 767 | 5 |
| fVar14 | (register, 0x5000, 4) | ? | — | 893 | 4355 | 3462 |
| fVar14 | (register, 0x5000, 4) | ? | — | 685 | 712 | 27 |
| fVar14 | (register, 0x5000, 4) | ? | — | 825 | 3516 | 2691 |
| fVar14 | (register, 0x5100, 4) | ? | — | 874 | 893 | 19 |
| fVar14 | (register, 0x5100, 4) | ? | — | 763 | 3516 | 2753 |
| fVar14 | (register, 0x5100, 4) | ? | — | 721 | 3516 | 2795 |
| fVar13 | (register, 0x5000, 4) | ? | — | 299 | 320 | 21 |
| fVar13 | (register, 0x5000, 4) | ? | — | 853 | 854 | 1 |
| fVar13 | (register, 0x5120, 4) | ? | — | 706 | 3482 | 2776 |
| fVar13 | (register, 0x5120, 4) | ? | — | 637 | 3482 | 2845 |
| fVar13 | (register, 0x5120, 4) | ? | — | 854 | 3482 | 2628 |
| fVar13 | (register, 0x5180, 4) | ? | — | 707 | 4333 | 3626 |
| fVar20 | (register, 0x5000, 4) | ? | — | 833 | 3521 | 2688 |
| fVar20 | (register, 0x5120, 4) | ? | — | 765 | 3521 | 2756 |
| fVar20 | (register, 0x5120, 4) | ? | — | 727 | 3521 | 2794 |
| fVar20 | (register, 0x5120, 4) | ? | — | 816 | 833 | 17 |
| uVar19 | (register, 0x5060, 8) | ? | — | 316 | 4354 | 4038 |
| fVar18 | (register, 0x5000, 4) | ? | — | 863 | 3477 | 2614 |
| fVar18 | (register, 0x5040, 4) | ? | — | 310 | 320 | 10 |
| fVar18 | (register, 0x5100, 4) | ? | — | 698 | 3477 | 2779 |
| fVar18 | (register, 0x5100, 4) | ? | — | 643 | 3477 | 2834 |
| fVar18 | (register, 0x5100, 4) | ? | — | 844 | 863 | 19 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 699 | 4332 | 3633 |
| uVar16 | (register, 0x5020, 8) | ? | — | 305 | 4353 | 4048 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 456 | 3548 | 3092 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 3546 | 3548 | 2 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 3547 | 3548 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 87 | 3373 | 3286 |
| animId | (register, 0x4010, 4) | ? | — | 3371 | 3373 | 2 |
| animId | (register, 0x4010, 4) | ? | — | 3372 | 3373 | 1 |
| groupId | (register, 0x4008, 4) | ? | — | 87 | 3369 | 3282 |
| groupId | (register, 0x4008, 4) | ? | — | 3369 | 3370 | 1 |
| groupId | (register, 0x4008, 4) | ? | — | 3368 | 3369 | 1 |
| pEntity | (register, 0x4000, 8) | ? | — | 199 | 4187 | 3988 |
| pEntity | (register, 0x4018, 8) | ? | — | 1559 | 4357 | 2798 |
| pEntity | (register, 0x4018, 8) | ? | — | 810 | 1559 | 749 |
| ppCVar12 | (register, 0x40b0, 8) | ? | — | 603 | 4299 | 3696 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 244 | 4189 | 3945 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 247 | 4318 | 4071 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 603 | 4213 | 3610 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 717 | 4218 | 3501 |
| pOffsetPos | (unique, 0x23700, 8) | ? | — | 1668 | 4221 | 2553 |
| pOffsetPos | (register, 0x4030, 8) | ? | — | 456 | 1668 | 1212 |
| pOffsetPos | (register, 0x4030, 8) | ? | — | 451 | 1668 | 1217 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSitIdle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6f1bcc | INDIRECT@0x6f1bd8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6f1cd4 | INDIRECT@0x6f1cf4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6f1da4 | INDIRECT@0x6f1da4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6f1e18 | INDIRECT@0x6f1e18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6f1e80 | INDIRECT@0x6f1e84 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6f1e88 | INDIRECT@0x6f1ee8 |
| fVar22 | (register, 0x51e0, 4) | 0x6f1e18 | FLOAT_MULT@0x6f1e38 |
| fVar21 | (register, 0x51c0, 4) | 0x6f1cd4 | FLOAT_MULT@0x6f1ce0 |
| fVar21 | (register, 0x51c0, 4) | 0x6f1da4 | FLOAT_MULT@0x6f1ddc |
| uVar3 | (unique, 0x1000011c, 4) | 0x6f1ec4 | INT_ADD@0x6f1ec8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6f1c68 | PTRSUB@0x6f1c7c, PTRSUB@0x6f1c80 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6f1d60 | PTRSUB@0x6f1d64, PTRSUB@0x6f1d6c, PTRSUB@0x6f1d6c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6f1c78 | PTRSUB@0x6f1c84, PTRSUB@0x6f1c88 |
| uVar17 | (register, 0x5020, 8) | 0x6f1cd4 | SUBPIECE@0x6f1cd8, INT_RIGHT@0x6f1cd8 |
| fVar14 | (register, 0x5100, 4) | 0x6f1e18 | FLOAT_MULT@0x6f1e30 |
| fVar13 | (register, 0x5120, 4) | 0x6f1da4 | FLOAT_MULT@0x6f1dd4 |
| fVar20 | (register, 0x5120, 4) | 0x6f1e18 | FLOAT_MULT@0x6f1e34 |
| fVar18 | (register, 0x5100, 4) | 0x6f1da4 | FLOAT_MULT@0x6f1dcc |
| offsetBoneTag | (register, 0x4028, 4) | 0x6f1e80 | CALL@0x6f1e84 |
| animId | (register, 0x4010, 4) | 0x6f1b90 | CALL@0x6f1b90 |
| groupId | (register, 0x4008, 4) | 0x6f1b90 | CALL@0x6f1b90 |
| pEntity | (register, 0x4018, 8) | 0x6f1e80 | CAST@0x6f1e84 |
| pOffsetPos | (register, 0x4030, 8) | 0x6f1e80 | CALL@0x6f1e84 |

### SSA Def-Use Graph

Nodes: 113 | Edges: 292

## Decompiler AST

Nodes: 869 | Edges: 868

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f1b0c | — |
| block_1 | BlockNode | B1 | 0x6f1b44 | — |
| block_2 | BlockNode | B2 | 0x6f1b80 | — |
| block_3 | BlockNode | B3 | 0x6f1b6c | — |
| block_4 | BlockNode | B4 | 0x6f1b90 | — |
| block_5 | BlockNode | B5 | 0x6f1ba0 | — |
| block_6 | BlockNode | B6 | 0x6f1bcc | — |
| block_7 | BlockNode | B7 | 0x6f1be4 | — |
| block_8 | BlockNode | B8 | 0x6f1c14 | — |
| block_9 | BlockNode | B9 | 0x6f1c50 | — |
| block_10 | BlockNode | B10 | 0x6f1c68 | — |
| block_11 | BlockNode | B11 | 0x6f1c68 | — |
| block_12 | BlockNode | B12 | 0x6f1c78 | — |
| block_13 | BlockNode | B13 | 0x6f1c78 | — |
| block_14 | BlockNode | B14 | 0x6f1cb0 | — |
| block_15 | BlockNode | B15 | 0x6f1c98 | — |
| block_16 | BlockNode | B16 | 0x6f1cd4 | — |
| block_17 | BlockNode | B17 | 0x6f1cf4 | — |
| block_18 | BlockNode | B18 | 0x6f1d54 | — |
| block_19 | BlockNode | B19 | 0x6f1d60 | — |
| block_20 | BlockNode | B20 | 0x6f1d60 | — |
| block_21 | BlockNode | B21 | 0x6f1d84 | — |
| block_22 | BlockNode | B22 | 0x6f1d78 | — |
| block_23 | BlockNode | B23 | 0x6f1da4 | — |
| block_24 | BlockNode | B24 | 0x6f1df8 | — |
| block_25 | BlockNode | B25 | 0x6f1dec | — |
| block_26 | BlockNode | B26 | 0x6f1e18 | — |
| block_27 | BlockNode | B27 | 0x6f1d14 | — |
| block_28 | BlockNode | B28 | 0x6f1e80 | — |
| block_29 | BlockNode | B29 | 0x6f1e88 | — |
| block_30 | BlockNode | B30 | 0x6f1e90 | — |
| block_31 | BlockNode | B31 | 0x6f1eb4 | — |
| block_32 | BlockNode | B32 | 0x6f1e98 | — |
| block_33 | BlockNode | B33 | 0x6f1ec4 | — |
| block_34 | BlockNode | B34 | 0x6f1edc | — |
| block_35 | BlockNode | B35 | 0x6f1ef4 | — |
| block_36 | BlockNode | B36 | 0x6f1f08 | — |
| block_37 | BlockNode | B37 | 0x6f1ed4 | — |
| stmt_0 | StmtNode | assignment | 0x6f1b0c | 0 |
| expr_1 | ExprNode | (unique, 0x1000061a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6f1b38 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f1b38 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f1b40 | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6f1b40 | 4 |
| expr_9 | ExprNode | None (ram, 0x6f1bcc, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6f1b4c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f1b4c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6f1b58 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f1b58 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f1b58 | 9 |
| expr_19 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f1b58 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6f1b5c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x1000061a, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6f1b5c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f1b5c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f1b5c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f1b5c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f1b5c | 16 |
| expr_33 | ExprNode | (unique, 0x10000188, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f1b5c | 17 |
| expr_35 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f1b5c | 18 |
| expr_37 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6f1b60 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f1b60 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f1b64 | 21 |
| expr_43 | ExprNode | (unique, 0x10000662, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f1b64 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f1b64 | 23 |
| expr_47 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f1b64 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000380, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f1b64 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000662, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f1b68 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6f1b68 | 27 |
| expr_55 | ExprNode | None (ram, 0x6f1b80, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f1b74 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (const, 0x35, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f1b78 | 29 |
| expr_59 | ExprNode | (register, 0x4010, 4) (const, 0x136, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6f1b7c | 30 |
| expr_61 | ExprNode | None (ram, 0x6f1b90, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f1b88 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 4) (const, 0x96, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f1b8c | 32 |
| expr_65 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x6f1b90 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x6f1b90 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f1b90 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f1b90 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f1b90 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x57, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f1b90 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | store | 0x6f1b98 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f1b98 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f1b98 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f1b9c | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6f1b9c | 43 |
| expr_87 | ExprNode | None (ram, 0x6f1bcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6f1ba0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f1ba0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f1ba0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f1ba0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f1bbc | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f1bc0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x30000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f1bc4 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f1bc4 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f666666, 4) | — | — |
| stmt_104 | StmtNode | store | 0x6f1bc8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f1bc8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f1bc8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f1bcc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6f1bcc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6f1bcc | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | call | 0x6f1bd8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000140, 8), (register,... | — | — |
| stmt_118 | StmtNode | assignment | 0x6f1bd8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x87, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f1bd8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x87, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f1bd8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f1bd8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f1be0 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x6f1be0 | 64 |
| expr_129 | ExprNode | None (ram, 0x6f1e88, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | call | 0x6f1be4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f1be4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x8d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f1be4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f1be4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f1bf8 | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f1bfc | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f1c00 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f1c04 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f1c08 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f1c10 | 74 |
| expr_149 | ExprNode | (unique, 0x2800, 1) (const, 0x4, 4), (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6f1c10 | 75 |
| expr_151 | ExprNode | None (ram, 0x6f1e88, 1), (unique, 0x2800, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6f1c14 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f1c14 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f1c18 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6f1c1c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x321690, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f1c1c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f1c1c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f1c1c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_166 | StmtNode | call | 0x6f1c24 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f1c24 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xca, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f1c24 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xca, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f1c24 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f1c30 | 87 |
| expr_175 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f1c34 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f1c38 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f1c3c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x459c4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f1c40 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f1c44 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f1c48 | 93 |
| expr_187 | ExprNode | (register, 0x5140, 4) (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f1c4c | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6f1c4c | 95 |
| expr_191 | ExprNode | None (ram, 0x6f1ca4, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6f1c50 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f1c50 | 97 |
| expr_195 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f1c50 | 98 |
| expr_197 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f1c50 | 99 |
| expr_199 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f1c50 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000490, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6f1c58 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f1c58 | 102 |
| expr_205 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f1c58 | 103 |
| expr_207 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f1c58 | 104 |
| expr_209 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f1c58 | 105 |
| expr_211 | ExprNode | (register, 0x40b0, 8) (unique, 0x100004a0, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f1c5c | 106 |
| expr_213 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f1c5c | 107 |
| expr_215 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f1c5c | 108 |
| expr_217 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f1c5c | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004b0, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f1c60 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f1c64 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x6f1c68 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f1c68 | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000642, 8), (unique, 0x1000064a, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f1c68 | 114 |
| expr_229 | ExprNode | (unique, 0x10000642, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f1c68 | 115 |
| expr_231 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x1000066a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f1c68 | 116 |
| expr_233 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f1c6c | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f1c70 | 118 |
| expr_237 | ExprNode | (unique, 0x10000218, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f1c70 | 119 |
| expr_239 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f1c70 | 120 |
| expr_241 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f1c70 | 121 |
| expr_243 | ExprNode | (register, 0x40b8, 8) (unique, 0x100004c0, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f1c74 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6f1c78 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f1c78 | 124 |
| expr_249 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000622, 8), (unique, 0x1000062a, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f1c78 | 125 |
| expr_251 | ExprNode | (unique, 0x10000622, 8) (register, 0x40b8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f1c78 | 126 |
| expr_253 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000672, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f1c78 | 127 |
| expr_255 | ExprNode | (unique, 0x10000672, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6f1c7c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004d0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f1c7c | 129 |
| expr_259 | ExprNode | (unique, 0x10000228, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f1c7c | 130 |
| expr_261 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f1c7c | 131 |
| expr_263 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6f1c80 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000067a, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f1c80 | 133 |
| expr_267 | ExprNode | (unique, 0x10000230, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f1c80 | 134 |
| expr_269 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f1c80 | 135 |
| expr_271 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003d8, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f1c80 | 136 |
| expr_273 | ExprNode | (unique, 0x1000067a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6f1c84 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004e0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f1c84 | 138 |
| expr_277 | ExprNode | (unique, 0x10000240, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f1c84 | 139 |
| expr_279 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f1c84 | 140 |
| expr_281 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6f1c88 | 141 |
| expr_283 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000682, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f1c88 | 142 |
| expr_285 | ExprNode | (unique, 0x10000248, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f1c88 | 143 |
| expr_287 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f1c88 | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003f0, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f1c88 | 145 |
| expr_291 | ExprNode | (unique, 0x10000682, 8) (unique, 0xcb00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f1c8c | 146 |
| expr_293 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f1c90 | 147 |
| expr_295 | ExprNode | (register, 0x51a0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f1c90 | 148 |
| expr_297 | ExprNode | (register, 0x51a4, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f1c90 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f1c90 | 150 |
| expr_301 | ExprNode | (register, 0x5024, 4) (unique, 0x100005c2, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f1c90 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f1c90 | 152 |
| expr_305 | ExprNode | (register, 0x5064, 4) (unique, 0x100005ca, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f1c90 | 153 |
| expr_307 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x1000068a, 8), (const, 0x20, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f1c90 | 154 |
| expr_309 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x10000692, 8), (const, 0x20, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f1c90 | 155 |
| expr_311 | ExprNode | (unique, 0x1000068a, 8) (register, 0x5020, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f1c90 | 156 |
| expr_313 | ExprNode | (unique, 0x10000692, 8) (register, 0x5060, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f1c94 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6f1c94 | 158 |
| expr_317 | ExprNode | None (ram, 0x6f1cb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6f1c98 | 159 |
| expr_319 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f1c98 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f1c9c | 161 |
| expr_323 | ExprNode | (unique, 0x100005d2, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f1c9c | 162 |
| expr_325 | ExprNode | (unique, 0x100005da, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f1c9c | 163 |
| expr_327 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | load | 0x6f1c9c | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005d2, 8) | — | — |
| stmt_330 | StmtNode | load | 0x6f1c9c | 165 |
| expr_331 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100005da, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6f1ca0 | 166 |
| expr_333 | ExprNode | None (ram, 0x6f1cd4, 1) | — | — |
| stmt_334 | StmtNode | load | 0x6f1cb0 | 167 |
| expr_335 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f1cb0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000268, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6f1cb0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6f1cb0 | 170 |
| expr_341 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x10000400, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6f1cb0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000568, 8) (unique, 0x100004f0, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f1cb0 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000568, 8), (const, 0xc, 8) | — | — |
| stmt_346 | StmtNode | call | 0x6f1cb8 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6f1cb8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x373, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f1cb8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x373, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f1cb8 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x373, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6f1cbc | 177 |
| expr_355 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | call | 0x6f1cc4 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6f1cc4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x37d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6f1cc4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x37d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6f1cc4 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6f1cd0 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 8) (unique, 0x1000069a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6f1cd0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000069a, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6f1cd4 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6f1cd4 | 185 |
| expr_371 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f1cd4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x6f1cd4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x6f1cd4 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6f1cd8 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6f1cd8 | 190 |
| expr_381 | ExprNode | (register, 0x5004, 4) (register, 0x51a4, 4), (register, 0x5024, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6f1cd8 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6f1cd8 | 192 |
| expr_385 | ExprNode | (register, 0x5024, 4) (unique, 0x100005e2, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6f1cd8 | 193 |
| expr_387 | ExprNode | (unique, 0x100005e2, 8) (register, 0x5020, 8), (const, 0x20, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6f1ce0 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x5180, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6f1ce0 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6f1ce8 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5004, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6f1cf0 | 197 |
| expr_395 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x6f1cf0 | 198 |
| expr_397 | ExprNode | None (ram, 0x6f1d54, 1), (unique, 0x2b00, 1) | — | — |
| stmt_398 | StmtNode | call | 0x6f1cf4 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6f1cf4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x180, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6f1cf4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x180, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6f1cf4 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x180, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6f1cf8 | 203 |
| expr_407 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6f1cfc | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6f1d00 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6f1d04 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6f1d08 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6f1d10 | 208 |
| expr_417 | ExprNode | (unique, 0x2800, 1) (const, 0x18, 4), (register, 0x4040, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x6f1d10 | 209 |
| expr_419 | ExprNode | None (ram, 0x6f1d54, 1), (unique, 0x2800, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6f1d2c | 210 |
| expr_421 | ExprNode | (register, 0x4020, 4) (register, 0x5140, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6f1d38 | 211 |
| expr_423 | ExprNode | (register, 0x4028, 4) (const, 0x5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6f1d4c | 212 |
| expr_425 | ExprNode | (register, 0x4030, 8) (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x6f1d50 | 213 |
| expr_427 | ExprNode | None (ram, 0x6f1e80, 1) | — | — |
| stmt_428 | StmtNode | load | 0x6f1d54 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6f1d54 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6f1d54 | 216 |
| expr_433 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6f1d54 | 217 |
| expr_435 | ExprNode | (unique, 0x10000288, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6f1d54 | 218 |
| expr_437 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6f1d54 | 219 |
| expr_439 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6f1d54 | 220 |
| expr_441 | ExprNode | (unique, 0x10000500, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6f1d54 | 221 |
| expr_443 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000420, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6f1d54 | 222 |
| expr_445 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000500, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6f1d54 | 223 |
| expr_447 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000510, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6f1d58 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6f1d5c | 225 |
| expr_451 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x6f1d60 | 226 |
| expr_453 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6f1d60 | 227 |
| expr_455 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000632, 8), (unique, 0x1000063a, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6f1d60 | 228 |
| expr_457 | ExprNode | (unique, 0x10000632, 8) (register, 0x40b8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6f1d60 | 229 |
| expr_459 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x1000069e, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6f1d60 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f1b0c | (unique, 0x1000061a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000061a, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6f1b38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6f1b38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6f1b40 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f1b40 | if ((unique, 0x31400, 1)) goto (ram, 0x6f1bcc, 1) |  | (ram, 0x6f1bcc, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x6f1b4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6f1b4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 7 | 0x6f1b58 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x6f1b58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 9 | 0x6f1b58 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6f1b58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6f1b5c | *((unique, 0x10000188, 8)) = (unique, 0x1000061a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x1000061a, 4) | exact |
| 12 | 0x6f1b5c | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x6f1b5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 14 | 0x6f1b5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 15 | 0x6f1b5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6f1b5c | (unique, 0x10000188, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f1b5c | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6f1b5c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 19 | 0x6f1b60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6f1b60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6f1b64 | (unique, 0x10000662, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000662, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6f1b64 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f1b64 | (unique, 0x10000380, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f1b64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000380, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6f1b64 | (register, 0x4000, 8) = cast((unique, 0x10000662, 8)) | (register, 0x4000, 8) | (unique, 0x10000662, 8) | inferred |
| 26 | 0x6f1b68 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x6f1b68 | if ((unique, 0x31500, 1)) goto (ram, 0x6f1b80, 1) |  | (ram, 0x6f1b80, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x6f1b74 | (register, 0x4008, 4) = copy((const, 0x35, 4)) | (register, 0x4008, 4) | (const, 0x35, 4) | inferred |
| 29 | 0x6f1b78 | (register, 0x4010, 4) = copy((const, 0x136, 4)) | (register, 0x4010, 4) | (const, 0x136, 4) | inferred |
| 30 | 0x6f1b7c | branch((ram, 0x6f1b90, 1)) |  | (ram, 0x6f1b90, 1) | inferred |
| 31 | 0x6f1b88 | (register, 0x4010, 4) = copy((const, 0x96, 4)) | (register, 0x4010, 4) | (const, 0x96, 4) | inferred |
| 32 | 0x6f1b8c | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x6f1b90 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x43800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 34 | 0x6f1b90 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 35 | 0x6f1b90 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 36 | 0x6f1b90 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x57, 4) | inferred |
| 37 | 0x6f1b90 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x57, 4) | inferred |
| 38 | 0x6f1b90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 39 | 0x6f1b98 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 40 | 0x6f1b98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 41 | 0x6f1b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 42 | 0x6f1b9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f1b9c | if ((unique, 0x31600, 1)) goto (ram, 0x6f1bcc, 1) |  | (ram, 0x6f1bcc, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6f1ba0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 45 | 0x6f1ba0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5e, 4) | inferred |
| 46 | 0x6f1ba0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5e, 4) | inferred |
| 47 | 0x6f1ba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 48 | 0x6f1bbc | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 49 | 0x6f1bc0 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x30000000, 4) | inferred |
| 50 | 0x6f1bc4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 51 | 0x6f1bc4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f666666, 4) | inferred |
| 52 | 0x6f1bc8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 53 | 0x6f1bc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 54 | 0x6f1bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 55 | 0x6f1bcc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 56 | 0x6f1bcc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 57 | 0x6f1bcc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 58 | 0x6f1bd8 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000140, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000140, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x6f1bd8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x87, 4) | inferred |
| 60 | 0x6f1bd8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x87, 4) | inferred |
| 61 | 0x6f1bd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 62 | 0x6f1bd8 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 63 | 0x6f1be0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 64 | 0x6f1be0 | if ((unique, 0x31300, 1)) goto (ram, 0x6f1e88, 1) |  | (ram, 0x6f1e88, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x6f1be4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 66 | 0x6f1be4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8d, 4) | inferred |
| 67 | 0x6f1be4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8d, 4) | inferred |
| 68 | 0x6f1be4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 69 | 0x6f1bf8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 70 | 0x6f1bfc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 71 | 0x6f1c00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 72 | 0x6f1c04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 73 | 0x6f1c08 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x6f1c10 | (unique, 0x2800, 1) = int_sless((const, 0x4, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x4, 4), (register, 0x4040, 4) | inferred |
| 75 | 0x6f1c10 | if ((unique, 0x2800, 1)) goto (ram, 0x6f1e88, 1) |  | (ram, 0x6f1e88, 1), (unique, 0x2800, 1) | inferred |
| 76 | 0x6f1c14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6f1c14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 78 | 0x6f1c18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 79 | 0x6f1c1c | (register, 0x4000, 8) = (ram, 0x321690, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321690, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x6f1c1c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc7, 4) | inferred |
| 81 | 0x6f1c1c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc7, 4) | inferred |
| 82 | 0x6f1c1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 83 | 0x6f1c24 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 84 | 0x6f1c24 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xca, 4) | inferred |
| 85 | 0x6f1c24 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xca, 4) | inferred |
| 86 | 0x6f1c24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 87 | 0x6f1c30 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 88 | 0x6f1c34 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 89 | 0x6f1c38 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 90 | 0x6f1c3c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x459c4000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x459c4000, 4) | inferred |
| 91 | 0x6f1c40 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 92 | 0x6f1c44 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 93 | 0x6f1c48 | (register, 0x5140, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5140, 4) | (unique, 0x22f00, 4) | inferred |
| 94 | 0x6f1c4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6f1c4c | if ((unique, 0x31600, 1)) goto (ram, 0x6f1ca4, 1) |  | (ram, 0x6f1ca4, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x6f1c50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6f1c50 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6f1c50 | (unique, 0x10000390, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6f1c50 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6f1c50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000490, 8), (const, 0x18, 8) | inferred |
| 101 | 0x6f1c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 102 | 0x6f1c58 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6f1c58 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6f1c58 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6f1c58 | (register, 0x40b0, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (unique, 0x100004a0, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6f1c5c | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6f1c5c | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6f1c5c | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6f1c5c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b0, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6f1c60 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 111 | 0x6f1c64 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6f1c68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x6f1c68 | (unique, 0x3b500, 8) = phi((unique, 0x10000642, 8), (unique, 0x1000064a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000642, 8), (unique, 0x1000064a, 8) | inferred |
| 114 | 0x6f1c68 | (unique, 0x10000642, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000642, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x6f1c68 | (unique, 0x1000064a, 8) = copy((unique, 0x1000066a, 8)) | (unique, 0x1000064a, 8) | (unique, 0x1000066a, 8) | inferred |
| 116 | 0x6f1c68 | (unique, 0x1000066a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000066a, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x6f1c6c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 118 | 0x6f1c70 | (unique, 0x10000218, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6f1c70 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6f1c70 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6f1c70 | (register, 0x40b8, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x100004c0, 8), (const, 0x8, 8) | inferred |
| 122 | 0x6f1c74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6f1c78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x6f1c78 | (unique, 0x3b500, 8) = phi((unique, 0x10000622, 8), (unique, 0x1000062a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000622, 8), (unique, 0x1000062a, 8) | inferred |
| 125 | 0x6f1c78 | (unique, 0x10000622, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000622, 8) | (register, 0x40b8, 8) | inferred |
| 126 | 0x6f1c78 | (unique, 0x1000062a, 8) = copy((unique, 0x10000672, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000672, 8) | inferred |
| 127 | 0x6f1c78 | (unique, 0x10000672, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000672, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x6f1c7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004d0, 8) | exact |
| 129 | 0x6f1c7c | (unique, 0x10000228, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6f1c7c | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6f1c7c | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6f1c80 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000067a, 8) | exact |
| 133 | 0x6f1c80 | (unique, 0x10000230, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6f1c80 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6f1c80 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003d8, 8), (const, 0x4, 8) | inferred |
| 136 | 0x6f1c80 | (unique, 0x1000067a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000067a, 8) | (unique, 0xcb00, 8) | inferred |
| 137 | 0x6f1c84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004e0, 8) | exact |
| 138 | 0x6f1c84 | (unique, 0x10000240, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6f1c84 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6f1c84 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6f1c88 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000682, 8) | exact |
| 142 | 0x6f1c88 | (unique, 0x10000248, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6f1c88 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6f1c88 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003f0, 8), (const, 0x4, 8) | inferred |
| 145 | 0x6f1c88 | (unique, 0x10000682, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000682, 8) | (unique, 0xcb00, 8) | inferred |
| 146 | 0x6f1c8c | (register, 0x5180, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 147 | 0x6f1c90 | (register, 0x51a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 148 | 0x6f1c90 | (register, 0x51a4, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x51a4, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 149 | 0x6f1c90 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 150 | 0x6f1c90 | (register, 0x5024, 4) = subpiece((unique, 0x100005c2, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100005c2, 8), (const, 0x0, 4) | inferred |
| 151 | 0x6f1c90 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 152 | 0x6f1c90 | (register, 0x5064, 4) = subpiece((unique, 0x100005ca, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100005ca, 8), (const, 0x0, 4) | inferred |
| 153 | 0x6f1c90 | (unique, 0x100005c2, 8) = int_right((unique, 0x1000068a, 8), (const, 0x20, 4)) | (unique, 0x100005c2, 8) | (unique, 0x1000068a, 8), (const, 0x20, 4) | inferred |
| 154 | 0x6f1c90 | (unique, 0x100005ca, 8) = int_right((unique, 0x10000692, 8), (const, 0x20, 4)) | (unique, 0x100005ca, 8) | (unique, 0x10000692, 8), (const, 0x20, 4) | inferred |
| 155 | 0x6f1c90 | (unique, 0x1000068a, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000068a, 8) | (register, 0x5020, 8) | inferred |
| 156 | 0x6f1c90 | (unique, 0x10000692, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000692, 8) | (register, 0x5060, 8) | inferred |
| 157 | 0x6f1c94 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6f1c94 | if ((unique, 0x31600, 1)) goto (ram, 0x6f1cb0, 1) |  | (ram, 0x6f1cb0, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x6f1c98 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x6f1c98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 161 | 0x6f1c9c | (unique, 0x100005d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100005d2, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 162 | 0x6f1c9c | (unique, 0x100005da, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100005da, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 163 | 0x6f1c9c | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x6f1c9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005d2, 8) | exact |
| 165 | 0x6f1c9c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100005da, 8) | exact |
| 166 | 0x6f1ca0 | branch((ram, 0x6f1cd4, 1)) |  | (ram, 0x6f1cd4, 1) | inferred |
| 167 | 0x6f1cb0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x6f1cb0 | (unique, 0x10000268, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6f1cb0 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6f1cb0 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6f1cb0 | (unique, 0x10000568, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x8, 8)) | (unique, 0x10000568, 8) | (unique, 0x100004f0, 8), (const, 0x8, 8) | inferred |
| 172 | 0x6f1cb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000568, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000568, 8), (const, 0xc, 8) | inferred |
| 173 | 0x6f1cb8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 174 | 0x6f1cb8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x373, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x373, 4) | inferred |
| 175 | 0x6f1cb8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x373, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x373, 4) | inferred |
| 176 | 0x6f1cb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x373, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x373, 4) | inferred |
| 177 | 0x6f1cbc | (register, 0x51c0, 4) = float_neg((register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4) | inferred |
| 178 | 0x6f1cc4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 179 | 0x6f1cc4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x37d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x37d, 4) | inferred |
| 180 | 0x6f1cc4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x37d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x37d, 4) | inferred |
| 181 | 0x6f1cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37d, 4) | inferred |
| 182 | 0x6f1cd0 | (register, 0x5020, 8) = int_zext((unique, 0x1000069a, 4)) | (register, 0x5020, 8) | (unique, 0x1000069a, 4) | inferred |
| 183 | 0x6f1cd0 | (unique, 0x1000069a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000069a, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x6f1cd4 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 185 | 0x6f1cd4 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 186 | 0x6f1cd4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 187 | 0x6f1cd4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 188 | 0x6f1cd4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 189 | 0x6f1cd8 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 190 | 0x6f1cd8 | (register, 0x5004, 4) = float_mult((register, 0x51a4, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x51a4, 4), (register, 0x5024, 4) | inferred |
| 191 | 0x6f1cd8 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 192 | 0x6f1cd8 | (register, 0x5024, 4) = subpiece((unique, 0x100005e2, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100005e2, 8), (const, 0x0, 4) | inferred |
| 193 | 0x6f1cd8 | (unique, 0x100005e2, 8) = int_right((register, 0x5020, 8), (const, 0x20, 4)) | (unique, 0x100005e2, 8) | (register, 0x5020, 8), (const, 0x20, 4) | inferred |
| 194 | 0x6f1ce0 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5180, 4) | inferred |
| 195 | 0x6f1ce0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 196 | 0x6f1ce8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5004, 4) | inferred |
| 197 | 0x6f1cf0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 198 | 0x6f1cf0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f1d54, 1) |  | (ram, 0x6f1d54, 1), (unique, 0x2b00, 1) | inferred |
| 199 | 0x6f1cf4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 200 | 0x6f1cf4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x180, 4) | inferred |
| 201 | 0x6f1cf4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x180, 4) | inferred |
| 202 | 0x6f1cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x180, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x180, 4) | inferred |
| 203 | 0x6f1cf8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 204 | 0x6f1cfc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 205 | 0x6f1d00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 206 | 0x6f1d04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 207 | 0x6f1d08 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x6f1d10 | (unique, 0x2800, 1) = int_sless((const, 0x18, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x18, 4), (register, 0x4040, 4) | inferred |
| 209 | 0x6f1d10 | if ((unique, 0x2800, 1)) goto (ram, 0x6f1d54, 1) |  | (ram, 0x6f1d54, 1), (unique, 0x2800, 1) | inferred |
| 210 | 0x6f1d2c | (register, 0x4020, 4) = trunc((register, 0x5140, 4)) | (register, 0x4020, 4) | (register, 0x5140, 4) | inferred |
| 211 | 0x6f1d38 | (register, 0x4028, 4) = copy((const, 0x5, 4)) | (register, 0x4028, 4) | (const, 0x5, 4) | inferred |
| 212 | 0x6f1d4c | (register, 0x4030, 8) = copy((const, 0x0, 8)) | (register, 0x4030, 8) | (const, 0x0, 8) | inferred |
| 213 | 0x6f1d50 | branch((ram, 0x6f1e80, 1)) |  | (ram, 0x6f1e80, 1) | inferred |
| 214 | 0x6f1d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 215 | 0x6f1d54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 216 | 0x6f1d54 | (unique, 0x10000278, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6f1d54 | (unique, 0x10000288, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6f1d54 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6f1d54 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6f1d54 | (unique, 0x10000500, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6f1d54 | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6f1d54 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (unique, 0x10000500, 8), (const, 0x18, 8) | inferred |
| 223 | 0x6f1d54 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000510, 8), (const, 0x8, 8) | inferred |
| 224 | 0x6f1d58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 225 | 0x6f1d5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6f1d60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 227 | 0x6f1d60 | (unique, 0x3b500, 8) = phi((unique, 0x10000632, 8), (unique, 0x1000063a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000632, 8), (unique, 0x1000063a, 8) | inferred |
| 228 | 0x6f1d60 | (unique, 0x10000632, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000632, 8) | (register, 0x40b8, 8) | inferred |
| 229 | 0x6f1d60 | (unique, 0x1000063a, 8) = copy((unique, 0x1000069e, 8)) | (unique, 0x1000063a, 8) | (unique, 0x1000069e, 8) | inferred |
| 230 | 0x6f1d60 | (unique, 0x1000069e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000069e, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x6f1d64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x6f1d64 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6f1d64 | (unique, 0x10000430, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6f1d64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000430, 8), (const, 0x8, 8) | inferred |
| 235 | 0x6f1d6c | (unique, 0x100005ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6f1d6c | (unique, 0x100005f2, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6f1d6c | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100005f2, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6f1d6c | (unique, 0x10000602, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6f1d6c | (unique, 0x1000060a, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6f1d6c | (unique, 0x10000612, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x4, 8)) | (unique, 0x10000612, 8) | (unique, 0x1000060a, 8), (const, 0x4, 8) | inferred |
| 241 | 0x6f1d6c | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 242 | 0x6f1d6c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100005fa, 8) | exact |
| 243 | 0x6f1d6c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000612, 8) | exact |
| 244 | 0x6f1d74 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 245 | 0x6f1d74 | if ((unique, 0x31600, 1)) goto (ram, 0x6f1d84, 1) |  | (ram, 0x6f1d84, 1), (unique, 0x31600, 1) | inferred |
| 246 | 0x6f1d78 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 247 | 0x6f1d78 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 248 | 0x6f1d78 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 249 | 0x6f1d78 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 250 | 0x6f1d7c | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x6f1d7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 252 | 0x6f1d80 | branch((ram, 0x6f1da4, 1)) |  | (ram, 0x6f1da4, 1) | inferred |
| 253 | 0x6f1d84 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x6f1d84 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6f1d84 | (unique, 0x10000448, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6f1d84 | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6f1d84 | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x8, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000528, 8), (const, 0x8, 8) | inferred |
| 258 | 0x6f1d84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000588, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000588, 8), (const, 0xc, 8) | inferred |
| 259 | 0x6f1d8c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 260 | 0x6f1d8c | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4048, 8), (const, 0x355, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4048, 8), (const, 0x355, 4) | inferred |
| 261 | 0x6f1d8c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x355, 4) | inferred |
| 262 | 0x6f1d8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x355, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x355, 4) | inferred |
| 263 | 0x6f1d90 | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 264 | 0x6f1d98 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 265 | 0x6f1d98 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x35f, 4) | inferred |
| 266 | 0x6f1d98 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x35f, 4) | inferred |
| 267 | 0x6f1d98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35f, 4) | inferred |
| 268 | 0x6f1da0 | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 269 | 0x6f1da4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 270 | 0x6f1da4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 271 | 0x6f1da4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 272 | 0x6f1da4 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 273 | 0x6f1da4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x290, 4) | inferred |
| 274 | 0x6f1da4 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 275 | 0x6f1da4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x290, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x290, 4) | inferred |
| 276 | 0x6f1da4 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 277 | 0x6f1da4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x290, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x290, 4) | inferred |
| 278 | 0x6f1da4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 279 | 0x6f1db0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 280 | 0x6f1dbc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 281 | 0x6f1dc0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 282 | 0x6f1dc0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 283 | 0x6f1dc4 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 284 | 0x6f1dc8 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6f1dcc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 286 | 0x6f1dcc | (register, 0x51a0, 4) = float_add((stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x176400, 4) | inferred |
| 287 | 0x6f1dd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 288 | 0x6f1dd4 | (register, 0x5180, 4) = float_add((stack, 0xffffffffffffff70, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (stack, 0xffffffffffffff70, 4), (unique, 0x176400, 4) | inferred |
| 289 | 0x6f1dd8 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 290 | 0x6f1dd8 | (stack, 0xffffffffffffff74, 4) = copy((register, 0x51a0, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x51a0, 4) | inferred |
| 291 | 0x6f1dd8 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5180, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5180, 4) | inferred |
| 292 | 0x6f1ddc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 293 | 0x6f1ddc | (register, 0x51c0, 4) = float_add((stack, 0xffffffffffffff78, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x176400, 4) | inferred |
| 294 | 0x6f1de4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 295 | 0x6f1de8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 296 | 0x6f1de8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f1df8, 1) |  | (ram, 0x6f1df8, 1), (unique, 0x31600, 1) | inferred |
| 297 | 0x6f1de8 | (unique, 0x1000065e, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000065e, 4) | (register, 0x51c0, 4) | inferred |
| 298 | 0x6f1dec | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 299 | 0x6f1dec | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 300 | 0x6f1dec | (unique, 0x100002e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 301 | 0x6f1dec | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 302 | 0x6f1df0 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 303 | 0x6f1df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 304 | 0x6f1df4 | branch((ram, 0x6f1e18, 1)) |  | (ram, 0x6f1e18, 1) | inferred |
| 305 | 0x6f1df8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x6f1df8 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6f1df8 | (unique, 0x10000458, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 308 | 0x6f1df8 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6f1df8 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x8, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000538, 8), (const, 0x8, 8) | inferred |
| 310 | 0x6f1df8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000598, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000598, 8), (const, 0xc, 8) | inferred |
| 311 | 0x6f1e00 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 312 | 0x6f1e00 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x339, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x339, 4) | inferred |
| 313 | 0x6f1e00 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000065e, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000065e, 4), (const, 0x339, 4) | inferred |
| 314 | 0x6f1e00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x339, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x339, 4) | inferred |
| 315 | 0x6f1e0c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 316 | 0x6f1e0c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x341, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x341, 4) | inferred |
| 317 | 0x6f1e0c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x341, 4) | inferred |
| 318 | 0x6f1e0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x341, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x341, 4) | inferred |
| 319 | 0x6f1e14 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 320 | 0x6f1e18 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 321 | 0x6f1e18 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x6f1e18 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 323 | 0x6f1e18 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 324 | 0x6f1e18 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2e4, 4) | inferred |
| 325 | 0x6f1e18 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 326 | 0x6f1e18 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2e4, 4) | inferred |
| 327 | 0x6f1e18 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x1000065e, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000065e, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 328 | 0x6f1e18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e4, 4) | inferred |
| 329 | 0x6f1e18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 330 | 0x6f1e1c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 331 | 0x6f1e28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 332 | 0x6f1e2c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 333 | 0x6f1e2c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0800000, 4) | inferred |
| 334 | 0x6f1e30 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 335 | 0x6f1e30 | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 336 | 0x6f1e34 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 337 | 0x6f1e34 | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 338 | 0x6f1e38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 339 | 0x6f1e38 | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 340 | 0x6f1e3c | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 341 | 0x6f1e3c | (stack, 0xffffffffffffff74, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5040, 4) | inferred |
| 342 | 0x6f1e3c | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4) | inferred |
| 343 | 0x6f1e68 | (register, 0x4028, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4028, 4) | (const, 0xffffffff, 4) | inferred |
| 344 | 0x6f1e6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 345 | 0x6f1e74 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 346 | 0x6f1e80 | (register, 0x4018, 8) = phi((register, 0x4000, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4000, 8), (register, 0x4018, 8) | inferred |
| 347 | 0x6f1e80 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (unique, 0x23700, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (unique, 0x23700, 8) | inferred |
| 348 | 0x6f1e80 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 349 | 0x6f1e80 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 350 | 0x6f1e80 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5000, 4) | inferred |
| 351 | 0x6f1e80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 352 | 0x6f1e84 | (ram, 0x31ff90, 8)((unique, 0x10000148, 8), (unique, 0x10000138, 8), (register, 0x4008, 8), (unique, 0x100006a6, 8), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x2ee, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000148, 8), (unique, 0x10000138, 8... | inferred |
| 353 | 0x6f1e84 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1c8, 4) | inferred |
| 354 | 0x6f1e84 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c8, 4) | inferred |
| 355 | 0x6f1e84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c8, 4) | inferred |
| 356 | 0x6f1e84 | (unique, 0x10000138, 8) = copy((const, 0x85f110, 8)) | (unique, 0x10000138, 8) | (const, 0x85f110, 8) | inferred |
| 357 | 0x6f1e84 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 358 | 0x6f1e84 | (unique, 0x100006a6, 8) = cast((register, 0x4018, 8)) | (unique, 0x100006a6, 8) | (register, 0x4018, 8) | inferred |
| 359 | 0x6f1e88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 360 | 0x6f1e88 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 361 | 0x6f1e88 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 362 | 0x6f1e88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 363 | 0x6f1e88 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 364 | 0x6f1e88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000310, 8), (const, 0x8, 8) | inferred |
| 365 | 0x6f1e88 | (unique, 0x1000061e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000061e, 4) | (ram, 0xcdc558, 4) | inferred |
| 366 | 0x6f1e8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 367 | 0x6f1e8c | if ((unique, 0x31500, 1)) goto (ram, 0x6f1ed4, 1) |  | (ram, 0x6f1ed4, 1), (unique, 0x31500, 1) | inferred |
| 368 | 0x6f1e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 369 | 0x6f1e90 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 370 | 0x6f1e90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000320, 8), (const, 0x9, 8) | inferred |
| 371 | 0x6f1e94 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 372 | 0x6f1e94 | if ((unique, 0x31500, 1)) goto (ram, 0x6f1eb4, 1) |  | (ram, 0x6f1eb4, 1), (unique, 0x31500, 1) | inferred |
| 373 | 0x6f1ea4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 374 | 0x6f1ea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 375 | 0x6f1ea4 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 376 | 0x6f1ea4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000330, 8), (const, 0x9, 8) | inferred |
| 377 | 0x6f1eac | *((unique, 0x10000348, 8)) = (unique, 0x1000061e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (unique, 0x1000061e, 4) | exact |
| 378 | 0x6f1eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1df, 4) | inferred |
| 379 | 0x6f1eac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 380 | 0x6f1eac | (unique, 0x10000348, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6f1eb0 | branch((ram, 0x6f1ec4, 1)) |  | (ram, 0x6f1ec4, 1) | inferred |
| 382 | 0x6f1eb0 | (unique, 0x10000652, 4) = copy((unique, 0x1000061e, 4)) | (unique, 0x10000652, 4) | (unique, 0x1000061e, 4) | inferred |
| 383 | 0x6f1eb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000358, 8) | exact |
| 384 | 0x6f1eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 385 | 0x6f1eb8 | (unique, 0x10000358, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x6f1ec4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 387 | 0x6f1ec4 | (unique, 0x1000011c, 4) = phi((unique, 0x10000652, 4), (unique, 0x48f00, 4)) | (unique, 0x1000011c, 4) | (unique, 0x10000652, 4), (unique, 0x48f00, 4) | inferred |
| 388 | 0x6f1ec4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 389 | 0x6f1ec4 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 390 | 0x6f1ec4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000360, 8), (const, 0x4, 8) | inferred |
| 391 | 0x6f1ec8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000011c, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000011c, 4) | exact |
| 392 | 0x6f1ed0 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x1000061e, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x1000061e, 4) | inferred |
| 393 | 0x6f1ed0 | if ((unique, 0x2000, 1)) goto (ram, 0x6f1edc, 1) |  | (ram, 0x6f1edc, 1), (unique, 0x2000, 1) | inferred |
| 394 | 0x6f1ed4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 395 | 0x6f1ee8 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000150, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000150, 8), (register, 0x4008, 8) | inferred |
| 396 | 0x6f1ee8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x244, 4) | inferred |
| 397 | 0x6f1ee8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x244, 4) | inferred |
| 398 | 0x6f1ee8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 399 | 0x6f1ee8 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 400 | 0x6f1ef0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 401 | 0x6f1ef0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f1f08, 1) |  | (ram, 0x6f1f08, 1), (unique, 0x31500, 1) | inferred |
| 402 | 0x6f1f04 | (ram, 0x331160, 8)((unique, 0x10000158, 8), (register, 0x4008, 8), (const, 0x2ee, 4)) |  | (ram, 0x331160, 8), (unique, 0x10000158, 8), (register, 0x4008, 8),... | inferred |
| 403 | 0x6f1f04 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x24f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x24f, 4) | inferred |
| 404 | 0x6f1f04 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x24f, 4) | inferred |
| 405 | 0x6f1f04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24f, 4) | inferred |
| 406 | 0x6f1f04 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 407 | 0x6f1f08 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 408 | 0x6f1f0c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 409 | 0x6f1f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 410 | 0x6f1f30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 411 | 0x6f1f30 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 412 | 0x6f1f30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 413 | 0x6f1f30 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 414 | 0x6f1f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 38 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1b0c\n0x6f1b40"]
    BB1["Block 1\n0x6f1b44\n0x6f1b68"]
    BB2["Block 2\n0x6f1b80\n0x6f1b8c"]
    BB3["Block 3\n0x6f1b6c\n0x6f1b7c"]
    BB4["Block 4\n0x6f1b90\n0x6f1b9c"]
    BB5["Block 5\n0x6f1ba0\n0x6f1bc8"]
    BB6["Block 6\n0x6f1bcc\n0x6f1be0"]
    BB7["Block 7\n0x6f1be4\n0x6f1c10"]
    BB8["Block 8\n0x6f1c14\n0x6f1c4c"]
    BB9["Block 9\n0x6f1c50\n0x6f1c68"]
    BB10["Block 10\n0x6f1c68\n0x6f1c68"]
    BB11["Block 11\n0x6f1c68\n0x6f1c78"]
    BB12["Block 12\n0x6f1c78\n0x6f1c78"]
    BB13["Block 13\n0x6f1c78\n0x6f1c94"]
    BB14["Block 14\n0x6f1cb0\n0x6f1cd0"]
    BB15["Block 15\n0x6f1c98\n0x6f1ca0"]
    BB16["Block 16\n0x6f1cd4\n0x6f1cf0"]
    BB17["Block 17\n0x6f1cf4\n0x6f1d10"]
    BB18["Block 18\n0x6f1d54\n0x6f1d60"]
    BB19["Block 19\n0x6f1d60\n0x6f1d60"]
    BB20["Block 20\n0x6f1d60\n0x6f1d74"]
    BB21["Block 21\n0x6f1d84\n0x6f1da0"]
    BB22["Block 22\n0x6f1d78\n0x6f1d80"]
    BB23["Block 23\n0x6f1da4\n0x6f1de8"]
    BB24["Block 24\n0x6f1df8\n0x6f1e14"]
    BB25["Block 25\n0x6f1dec\n0x6f1df4"]
    BB26["Block 26\n0x6f1e18\n0x6f1e7c"]
    BB27["Block 27\n0x6f1d14\n0x6f1d50"]
    BB28["Block 28\n0x6f1e80\n0x6f1e84"]
    BB29["Block 29\n0x6f1e88\n0x6f1e8c"]
    BB30["Block 30\n0x6f1e90\n0x6f1e94"]
    BB31["Block 31\n0x6f1eb4\n0x6f1ec0"]
    BB32["Block 32\n0x6f1e98\n0x6f1eb0"]
    BB33["Block 33\n0x6f1ec4\n0x6f1ed0"]
    BB34["Block 34\n0x6f1edc\n0x6f1ef0"]
    BB35["Block 35\n0x6f1ef4\n0x6f1f04"]
    BB36["Block 36\n0x6f1f08\n0x6f1f30"]
    BB37["Block 37\n0x6f1ed4\n0x6f1f30"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB29
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB29
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f1b0c | 0x6f1b40 | 0 | 2 |
| 1 | 0x6f1b44 | 0x6f1b68 | 1 | 2 |
| 2 | 0x6f1b80 | 0x6f1b8c | 1 | 1 |
| 3 | 0x6f1b6c | 0x6f1b7c | 1 | 1 |
| 4 | 0x6f1b90 | 0x6f1b9c | 2 | 2 |
| 5 | 0x6f1ba0 | 0x6f1bc8 | 1 | 1 |
| 6 | 0x6f1bcc | 0x6f1be0 | 3 | 2 |
| 7 | 0x6f1be4 | 0x6f1c10 | 1 | 2 |
| 8 | 0x6f1c14 | 0x6f1c4c | 1 | 2 |
| 9 | 0x6f1c50 | 0x6f1c68 | 1 | 2 |
| 10 | 0x6f1c68 | 0x6f1c68 | 1 | 1 |
| 11 | 0x6f1c68 | 0x6f1c78 | 2 | 2 |
| 12 | 0x6f1c78 | 0x6f1c78 | 1 | 1 |
| 13 | 0x6f1c78 | 0x6f1c94 | 2 | 2 |
| 14 | 0x6f1cb0 | 0x6f1cd0 | 1 | 1 |
| 15 | 0x6f1c98 | 0x6f1ca0 | 1 | 1 |
| 16 | 0x6f1cd4 | 0x6f1cf0 | 2 | 2 |
| 17 | 0x6f1cf4 | 0x6f1d10 | 1 | 2 |
| 18 | 0x6f1d54 | 0x6f1d60 | 3 | 2 |
| 19 | 0x6f1d60 | 0x6f1d60 | 1 | 1 |
| 20 | 0x6f1d60 | 0x6f1d74 | 2 | 2 |
| 21 | 0x6f1d84 | 0x6f1da0 | 1 | 1 |
| 22 | 0x6f1d78 | 0x6f1d80 | 1 | 1 |
| 23 | 0x6f1da4 | 0x6f1de8 | 2 | 2 |
| 24 | 0x6f1df8 | 0x6f1e14 | 1 | 1 |
| 25 | 0x6f1dec | 0x6f1df4 | 1 | 1 |
| 26 | 0x6f1e18 | 0x6f1e7c | 2 | 1 |
| 27 | 0x6f1d14 | 0x6f1d50 | 1 | 1 |
| 28 | 0x6f1e80 | 0x6f1e84 | 2 | 1 |
| 29 | 0x6f1e88 | 0x6f1e8c | 3 | 2 |
| 30 | 0x6f1e90 | 0x6f1e94 | 1 | 2 |
| 31 | 0x6f1eb4 | 0x6f1ec0 | 1 | 1 |
| 32 | 0x6f1e98 | 0x6f1eb0 | 1 | 1 |
| 33 | 0x6f1ec4 | 0x6f1ed0 | 2 | 2 |
| 34 | 0x6f1edc | 0x6f1ef0 | 1 | 2 |
| 35 | 0x6f1ef4 | 0x6f1f04 | 1 | 1 |
| 36 | 0x6f1f08 | 0x6f1f30 | 2 | 0 |
| 37 | 0x6f1ed4 | 0x6f1f30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1b0c\n0x6f1b43"]
    BB1["Block 1\n0x6f1b44\n0x6f1b6b"]
    BB2["Block 2\n0x6f1b6c\n0x6f1b7f"]
    BB3["Block 3\n0x6f1b80\n0x6f1b8f"]
    BB4["Block 4\n0x6f1b90\n0x6f1b9f"]
    BB5["Block 5\n0x6f1ba0\n0x6f1bcb"]
    BB6["Block 6\n0x6f1bcc\n0x6f1be3"]
    BB7["Block 7\n0x6f1be4\n0x6f1c13"]
    BB8["Block 8\n0x6f1c14\n0x6f1c4f"]
    BB9["Block 9\n0x6f1c50\n0x6f1c97"]
    BB10["Block 10\n0x6f1c98\n0x6f1ca3"]
    BB11["Block 11\n0x6f1ca4\n0x6f1caf"]
    BB12["Block 12\n0x6f1cb0\n0x6f1cd3"]
    BB13["Block 13\n0x6f1cd4\n0x6f1cf3"]
    BB14["Block 14\n0x6f1cf4\n0x6f1d13"]
    BB15["Block 15\n0x6f1d14\n0x6f1d53"]
    BB16["Block 16\n0x6f1d54\n0x6f1d77"]
    BB17["Block 17\n0x6f1d78\n0x6f1d83"]
    BB18["Block 18\n0x6f1d84\n0x6f1da3"]
    BB19["Block 19\n0x6f1da4\n0x6f1deb"]
    BB20["Block 20\n0x6f1dec\n0x6f1df7"]
    BB21["Block 21\n0x6f1df8\n0x6f1e17"]
    BB22["Block 22\n0x6f1e18\n0x6f1e7f"]
    BB23["Block 23\n0x6f1e80\n0x6f1e87"]
    BB24["Block 24\n0x6f1e88\n0x6f1e8f"]
    BB25["Block 25\n0x6f1e90\n0x6f1e97"]
    BB26["Block 26\n0x6f1e98\n0x6f1eb3"]
    BB27["Block 27\n0x6f1eb4\n0x6f1ec3"]
    BB28["Block 28\n0x6f1ec4\n0x6f1ed3"]
    BB29["Block 29\n0x6f1ed4\n0x6f1edb"]
    BB30["Block 30\n0x6f1edc\n0x6f1ef3"]
    BB31["Block 31\n0x6f1ef4\n0x6f1f07"]
    BB32["Block 32\n0x6f1f08\n0x6f1f0b"]
    BB33["Block 33\n0x6f1f0c\n0x6f1f33"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f1b0c | 0x6f1b43 | 14 |
| 1 | 0x6f1b44 | 0x6f1b6b | 10 |
| 2 | 0x6f1b6c | 0x6f1b7f | 5 |
| 3 | 0x6f1b80 | 0x6f1b8f | 4 |
| 4 | 0x6f1b90 | 0x6f1b9f | 4 |
| 5 | 0x6f1ba0 | 0x6f1bcb | 11 |
| 6 | 0x6f1bcc | 0x6f1be3 | 6 |
| 7 | 0x6f1be4 | 0x6f1c13 | 12 |
| 8 | 0x6f1c14 | 0x6f1c4f | 15 |
| 9 | 0x6f1c50 | 0x6f1c97 | 18 |
| 10 | 0x6f1c98 | 0x6f1ca3 | 3 |
| 11 | 0x6f1ca4 | 0x6f1caf | 3 |
| 12 | 0x6f1cb0 | 0x6f1cd3 | 9 |
| 13 | 0x6f1cd4 | 0x6f1cf3 | 8 |
| 14 | 0x6f1cf4 | 0x6f1d13 | 8 |
| 15 | 0x6f1d14 | 0x6f1d53 | 16 |
| 16 | 0x6f1d54 | 0x6f1d77 | 9 |
| 17 | 0x6f1d78 | 0x6f1d83 | 3 |
| 18 | 0x6f1d84 | 0x6f1da3 | 8 |
| 19 | 0x6f1da4 | 0x6f1deb | 18 |
| 20 | 0x6f1dec | 0x6f1df7 | 3 |
| 21 | 0x6f1df8 | 0x6f1e17 | 8 |
| 22 | 0x6f1e18 | 0x6f1e7f | 26 |
| 23 | 0x6f1e80 | 0x6f1e87 | 2 |
| 24 | 0x6f1e88 | 0x6f1e8f | 2 |
| 25 | 0x6f1e90 | 0x6f1e97 | 2 |
| 26 | 0x6f1e98 | 0x6f1eb3 | 7 |
| 27 | 0x6f1eb4 | 0x6f1ec3 | 4 |
| 28 | 0x6f1ec4 | 0x6f1ed3 | 4 |
| 29 | 0x6f1ed4 | 0x6f1edb | 2 |
| 30 | 0x6f1edc | 0x6f1ef3 | 6 |
| 31 | 0x6f1ef4 | 0x6f1f07 | 5 |
| 32 | 0x6f1f08 | 0x6f1f0b | 1 |
| 33 | 0x6f1f0c | 0x6f1f33 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 17 | 27 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 29 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleSitIdle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x321690, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    IsLooking_callee["IsLooking"]
    ProcessPed -->|"call"| IsLooking_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    GetClosestPedInRange_callee["GetClosestPedInRange"]
    ProcessPed -->|"call"| GetClosestPedInRange_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    sinf_callee["sinf"]
    ProcessPed -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessPed -->|"call"| cosf_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    sinf_callee["sinf"]
    ProcessPed -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessPed -->|"call"| cosf_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    cosf_callee["cosf"]
    ProcessPed -->|"call"| cosf_callee
    sinf_callee["sinf"]
    ProcessPed -->|"call"| sinf_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ProcessPed -->|"call"| LookAt_callee
    IsLooking_callee["IsLooking"]
    ProcessPed -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ProcessPed -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f1b90` | No | Yes | BlendAnimation |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f1ba0` | No | Yes | rand |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x6f1bd8` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f1be4` | No | Yes | rand |
| `GetClosestPedInRange` | `CPedScanner` | `0x321690` | `0x6f1c1c` | No | Yes | GetClosestPedInRange |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f1c24` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6f1cb8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6f1cc4` | No | Yes | cosf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f1cf4` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6f1d8c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6f1d98` | No | Yes | cosf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f1da4` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6f1e00` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6f1e0c` | No | Yes | sinf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f1e18` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x6f1e84` | No | Yes | LookAt |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x6f1ee8` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x6f1f04` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f760` | — | — | INDIRECTION | No | Yes |
| `0x8ed928` | — | — | DATA | No | Yes |
| `0x9349b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSitIdle`

```mermaid
classDiagram
    class CTaskSimpleSitIdle {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        int m_iDuration
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitIdle()
        CreateTask()
        CreateTask()
        CTaskSimpleSitIdle()
        virtual ~CTaskSimpleSitIdle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934960`
