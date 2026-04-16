# Function: `PreRender`

> **Qualified Name:** `CCutsceneObject::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650f44` |
| **Signature** | `void PreRender(CCutsceneObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneObject` |
| **Class** | `CCutsceneObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x650f44` .. `0x6511bb` |

## Function Metadata

**Comment:**

CutsceneObject.cpp:232
DWARF DIE: bf2977
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CCutsceneObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650f44
 * Qualified namespace: CCutsceneObject
 * Class / struct (namespace): CCutsceneObject
 * Signature: void PreRender(CCutsceneObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromClump @ 0x3278a0 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: DoShadowThisFrame @ 0x3202b0 | CRealTimeShadowManager
 * CALLEE: StoreShadowForPedObject @ 0x328f90 | CShadows
 * CALLEE: ShoulderBoneRotation @ 0x32fb70 | CPed
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: RpClump * | RpClump
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: float | float
 * TYPE: RwObject * * | RwObject
 * TYPE: CCutsceneObject * | CCutsceneObject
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneObject.cpp:232
   DWARF DIE: bf2977
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CCutsceneObject * this) */

void __thiscall CCutsceneObject::PreRender(CCutsceneObject *this)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar3;
  RpAtomic *pRVar4;
  RpSkin *pRVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  CMatrix *pCVar9;
  RpMorphTarget *pRVar10;
  RpClump *pClump;
  RwObject **ppRVar11;
  float fVar12;
  CEntity *pCStack_98;
  RwV3d local_90;
  CMatrix CStack_80;
  
                    /* Unresolved local var: bool ReturnValue@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
  if ((this->field_0).m_pFrame != (RwFrame *)0x0) {
    if (this->m_pObj == (CCutsceneObject *)0x0) {
      pRVar3 = RwFrameGetLTM((this->field_0).m_pFrame);
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
      hierarchy = GetAnimHierarchyFromClump
                            ((RpClump *)
                             (this->m_pObj->super_CObject).super_CPhysical.super_CEntity.m_pRwObject
                            );
      pRVar3 = RpHAnimHierarchyGetMatrixArray(hierarchy);
      pRVar3 = pRVar3 + (this->field_0).m_boneIndex;
    }
    CMatrix::CMatrix(&CStack_80,pRVar3,false);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    CMatrix::operator=((this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
                       &CStack_80);
    CMatrix::~CMatrix(&CStack_80);
    pClump = (RpClump *)(this->super_CObject).super_CPhysical.super_CEntity.m_pRwObject;
                    /* Begin: lexical_block_2
                       Unresolved local var: RpClump * pClump@[???]
                       Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: RpSkin * pSkin@[???] */
    if ((((pClump->object).type == '\x02') &&
        (pRVar4 = GetFirstAtomic(pClump), pRVar4 != (RpAtomic *)0x0)) &&
       (pRVar5 = RpSkinGeometryGetSkin(pRVar4->geometry), pRVar5 != (RpSkin *)0x0)) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Begin: inline RpAtomic * GETATOMICFROMCLUMP(RpClump * pClump) */
      pRVar4 = GetFirstAtomic(pClump);
      pRVar10 = pRVar4->geometry->morphTarget;
      lVar6 = *(long *)(*(long *)(*(long *)(&(pClump->object).type + ClumpOffset) + 0x20) + 0x10);
      (pRVar10->boundingSphere).center.z = *(RwReal *)(lVar6 + 0x18);
      uVar7 = *(undefined8 *)(lVar6 + 0x10);
      (pRVar10->boundingSphere).center.x = (RwReal)(int)uVar7;
      (pRVar10->boundingSphere).center.y = (RwReal)(int)((ulong)uVar7 >> 0x20);
    }
  }
  ppRVar11 = &(this->super_CObject).super_CPhysical.super_CEntity.m_pRwObject;
  if ((*ppRVar11)->type == '\x02') {
    CEntity::UpdateRpHAnim((CEntity *)this);
  }
  CRealTimeShadowManager::DoShadowThisFrame(&g_realTimeShadowMan,(CPhysical *)this);
  if ((this->super_CObject).super_CPhysical.m_pRealTimeShadow == (CRealTimeShadow *)0x0) {
    uVar8 = (ulong)CTimeCycle::m_CurrentStoredValue;
    CShadows::StoreShadowForPedObject
              ((CEntity *)this,CTimeCycle::m_fShadowDisplacementX[uVar8],
               CTimeCycle::m_fShadowDisplacementY[uVar8],CTimeCycle::m_fShadowFrontX[uVar8],
               CTimeCycle::m_fShadowFrontY[uVar8],CTimeCycle::m_fShadowSideX[uVar8],
               CTimeCycle::m_fShadowSideY[uVar8]);
  }
  if ((this->super_CObject).super_CPhysical.super_CEntity.m_nModelIndex == 1) {
    CPed::ShoulderBoneRotation((RpClump *)*ppRVar11);
    (this->super_CObject).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(this->super_CObject).super_CPhysical.super_CEntity.m_nFlags | 0x800000);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar9 = (this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar9 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar9->tx;
  }
  local_90.x = (pCVar1->m_translate).super_RwV3d.x;
  local_90.y = (pCVar1->m_translate).super_RwV3d.y;
  local_90.z = (pCVar1->m_translate).super_RwV3d.z + 0.5;
  bVar2 = CWorld::ProcessVerticalLine
                    ((CVector *)&local_90,local_90.z + -5.0,(CColPoint *)&CStack_80,&pCStack_98,true
                     ,false,false,false,false,false,(CStoredCollPoly *)0x0);
  if (bVar2) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float fLighting@[???]
                       Unresolved local var: float fChangeRate@[???]
                       Unresolved local var: uint8 lighting@[???]
                       Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???]
                       Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
                    /* Begin: inline float GetTimeStep(void) */
    fVar12 = ((float)(CStack_80.yz._1_1_ & 0xf) * 0.5) / 15.0;
    (this->super_CObject).super_CPhysical.m_lightingFromCollision =
         CTimer::ms_fTimeStep * 0.1 *
         ((fVar12 - fVar12 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
         (((float)(CStack_80.yz._1_1_ >> 4) * 0.5) / 15.0) *
         CCustomBuildingDNPipeline::m_fDNBalanceParam) +
         (1.0 - CTimer::ms_fTimeStep * 0.1) *
         (this->super_CObject).super_CPhysical.m_lightingFromCollision;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x650f60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000550, 8)` | Load value from memory address |
| 1 | `0x650f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x650f60` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x650f64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x650f64` | **CBRANCH** | `` | `(ram, 0x650f88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x650f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x650f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x650f6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x650f6c` | **CBRANCH** | `` | `(ram, 0x650f90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x650f70` | **LOAD** | `(unique, 0x10000558, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x650f70` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x650f70` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x650f70` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x650f70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x650f70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000558, 8)` | Type cast without changing bit representation |
| 15 | `0x650f74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3278a0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x650f74` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x650f74` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x650f74` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x650f74` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x650f74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x650f78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x650f78` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x650f78` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x650f78` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x650f78` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x650f78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x650f7c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000560, 8)` | Load value from memory address |
| 28 | `0x650f7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x650f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x650f7c` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x650f80` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x650f84` | **BRANCH** | `` | `(ram, 0x650f98, 1)` | Unconditional jump to target address |
| 33 | `0x650f90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x650f90` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x650f90` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x650f90` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x650f90` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x650f90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x650f98` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x650f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x650f98` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x650f98` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x650f98` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x650f98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x650f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x650fa0` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 47 | `0x650fa0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x650fa0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x650fa0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x650fa0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x650fa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x650fa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x650fa4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x650fa4` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x650fa4` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x650fa4` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x650fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000468, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x650fa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x650fac` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x650fac` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x650fac` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x650fac` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x650fac` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x650fac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x650fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x650fb4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 67 | `0x650fb4` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x650fb4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x650fb4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x650fb4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x650fb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x650fbc` | **LOAD** | `(unique, 0x10000568, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 73 | `0x650fbc` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x650fbc` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x650fbc` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x650fbc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100003c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x650fbc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000568, 8)` | Type cast without changing bit representation |
| 78 | `0x650fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 79 | `0x650fc0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x650fc0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x650fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 82 | `0x650fc8` | **CBRANCH** | `` | `(ram, 0x65101c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x650fd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 84 | `0x650fd0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x650fd0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x650fd0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x650fd0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x650fd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x650fd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x650fd4` | **CBRANCH** | `` | `(ram, 0x65101c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x650fd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x650fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x650fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x650fdc` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x650fdc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x650fdc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x650fdc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x650fdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x650fe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x650fe0` | **CBRANCH** | `` | `(ram, 0x65101c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x650fe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 102 | `0x650fe8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x650fe8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x650fe8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x650fe8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x650fe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x650ff4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x650ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x650ff8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x650ffc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x650ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x651000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000570, 8)` | Load value from memory address |
| 113 | `0x651000` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x651000` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x651000` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x651000` | **CAST** | `(unique, 0x10000570, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 117 | `0x651004` | **INT_ADD** | `(unique, 0x10000578, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 118 | `0x651004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x651004` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000578, 8)` | Type cast without changing bit representation |
| 120 | `0x651008` | **INT_ADD** | `(unique, 0x10000580, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 121 | `0x651008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x651008` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000580, 8)` | Type cast without changing bit representation |
| 123 | `0x65100c` | **INT_ADD** | `(unique, 0x10000588, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 124 | `0x65100c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x65100c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000588, 8)` | Type cast without changing bit representation |
| 126 | `0x651010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 127 | `0x651010` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x651010` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x651010` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x651010` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x651010` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x651010` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x651010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x651014` | **INT_ADD** | `(unique, 0x10000590, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 135 | `0x651014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x651014` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000590, 8)` | Type cast without changing bit representation |
| 137 | `0x651018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8), (unique, 0x100005a0, 4)` | Store value to memory address |
| 138 | `0x651018` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x651018` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x651018` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x651018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x651018` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x651018` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000508, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x651018` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x651018` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x651018` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x651018` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x651018` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x651018` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x651018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000500, 8), (unique, 0x100005a4, 4)` | Store value to memory address |
| 151 | `0x651018` | **INT_RIGHT** | `(unique, 0x10000508, 8)` | `(unique, 0x10000598, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x651018` | **CAST** | `(unique, 0x10000598, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 153 | `0x651018` | **CAST** | `(unique, 0x100005a0, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 154 | `0x651018` | **CAST** | `(unique, 0x100005a4, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 155 | `0x65101c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 156 | `0x65101c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x65101c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x65101c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x65101c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x65101c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x65101c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x65101c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x65101c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x65101c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100003e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x651020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 166 | `0x651020` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x651024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 168 | `0x651028` | **CBRANCH** | `` | `(ram, 0x651034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x651030` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x100005a8, 8)` | Direct function call |
| 170 | `0x651030` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x651030` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x651030` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x651030` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x651030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x651030` | **CAST** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 176 | `0x651034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x651034` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x651034` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x651034` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x651034` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x651040` | **CALL** | `` | `(ram, 0x3202b0, 8), (unique, 0x100000e7, 8), (unique, 0x100005b0, 8)` | Direct function call |
| 182 | `0x651040` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x651040` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x651040` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x651040` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x651040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x651040` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x651040` | **CAST** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 189 | `0x651044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x651044` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x651044` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x651044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000310, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x651048` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 194 | `0x651048` | **CBRANCH** | `` | `(ram, 0x6510ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 195 | `0x65106c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x65108c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 197 | `0x65108c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xcdc494, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x65108c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x651090` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 200 | `0x651090` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xcdc4d4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x651090` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000df, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x651094` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 203 | `0x651094` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xcdc394, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x651094` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x651098` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 206 | `0x651098` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xcdc3d4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x651098` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x65109c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 209 | `0x65109c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xcdc414, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x65109c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6510a0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 212 | `0x6510a0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xcdc454, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6510a0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x6510a8` | **CALL** | `` | `(ram, 0x328f90, 8), (unique, 0x100005b8, 8), (register, 0x5000, 4), (...` | Direct function call |
| 215 | `0x6510a8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6510a8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6510a8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6510a8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6510a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6510a8` | **CAST** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 221 | `0x6510ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 222 | `0x6510ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6510ac` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6510ac` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6510ac` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6510ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6510ac` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6510ac` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6510ac` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6510ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6510b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 232 | `0x6510b4` | **CBRANCH** | `` | `(ram, 0x6510cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6510b8` | **LOAD** | `(unique, 0x100005c0, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 234 | `0x6510b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005c0, 8)` | Type cast without changing bit representation |
| 235 | `0x6510bc` | **CALL** | `` | `(ram, 0x32fb70, 8), (register, 0x4000, 8)` | Direct function call |
| 236 | `0x6510bc` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6510bc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6510bc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6510bc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6510bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6510c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x6510c0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6510c0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6510c0` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6510c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000408, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6510c4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100005c8, 8), (const, 0x800000, 8)` | Bitwise OR |
| 247 | `0x6510c4` | **CAST** | `(unique, 0x100005c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 248 | `0x6510c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005d0, 8)` | Store value to memory address |
| 249 | `0x6510c8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6510c8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6510c8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6510c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6510c8` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6510c8` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6510c8` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6510c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000418, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6510c8` | **CAST** | `(unique, 0x100005d0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 258 | `0x6510cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x6510cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6510cc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6510cc` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6510cc` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6510cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6510cc` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6510cc` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6510cc` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6510cc` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6510cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6510d0` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6510d0` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6510d0` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6510d0` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6510d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6510dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6510e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 276 | `0x6510e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6510e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000540, 8), (unique, 0x10000548, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6510e4` | **COPY** | `(unique, 0x10000540, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 279 | `0x6510e4` | **COPY** | `(unique, 0x10000548, 8)` | `(unique, 0x100005d8, 8)` | Direct copy/assignment of a value |
| 280 | `0x6510e4` | **CAST** | `(unique, 0x100005d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 281 | `0x6510e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x6510e8` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6510e8` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6510e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6510ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6510f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6510f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x651100` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x651100` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x651100` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x651100` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x651100` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x651100` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x651100` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 295 | `0x651100` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000520, 8)` | Load value from memory address |
| 296 | `0x651100` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 297 | `0x65110c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 298 | `0x651114` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 299 | `0x651130` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x100005e0, 8), (register, 0x5000, 4), (...` | Direct function call |
| 300 | `0x651130` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x651130` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x651130` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x651130` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x651130` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x651130` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x651130` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x651130` | **CAST** | `(unique, 0x100005e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 308 | `0x651130` | **CAST** | `(unique, 0x100005e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 309 | `0x651134` | **CBRANCH** | `` | `(ram, 0x6511a4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 310 | `0x65114c` | **INT_AND** | `(unique, 0x24300, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xf, 1)` | Bitwise AND |
| 311 | `0x651150` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100000b3, 4)` | P-code operation |
| 312 | `0x651150` | **INT_ZEXT** | `(unique, 0x100000b3, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 313 | `0x65115c` | **INT_RIGHT** | `(unique, 0x100000aa, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 314 | `0x651160` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 315 | `0x651160` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100000aa, 1)` | Zero-extend integer to a larger bit-width |
| 316 | `0x651168` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 317 | `0x65116c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 318 | `0x651174` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 319 | `0x651178` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point division |
| 320 | `0x651180` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 321 | `0x651180` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 322 | `0x651184` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 323 | `0x651184` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 324 | `0x651188` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x651188` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x651188` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x651188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x65118c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 329 | `0x651194` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 330 | `0x651198` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 331 | `0x65119c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 332 | `0x65119c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 333 | `0x6511a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 334 | `0x6511a0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6511a0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6511a0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6511a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6511a0` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6511a0` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6511a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000398, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6511a4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6511a4` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6511a4` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6511a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6511b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 346 | `0x6511b8` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 347 | `0x6511b8` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 348 | `0x6511b8` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 349 | `0x6511b8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1825 | 1839 | 14 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1826 | 1827 | 1 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1827 | 1843 | 16 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1825 | 1843 | 18 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1828 | 1843 | 15 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1828 | 1829 | 1 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1829 | 1830 | 1 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1830 | 1839 | 9 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1831 | 1839 | 8 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1832 | 1839 | 7 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1833 | 1839 | 6 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1834 | 1842 | 8 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1834 | 1842 | 8 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1835 | 1842 | 7 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1835 | 1841 | 6 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1836 | 1841 | 5 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1837 | 1841 | 4 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1837 | 1840 | 3 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1838 | 1840 | 2 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1748 | 1967 | 219 |
| bVar2 | (register, 0x4000, 1) | ? | — | 371 | 376 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 579 | 2215 | 1636 |
| pCVar1 | (unique, 0x10000540, 8) | ? | — | 579 | 2221 | 1642 |
| pCVar1 | (unique, 0x10000548, 8) | ? | — | 579 | 2222 | 1643 |
| pRVar3 | (unique, 0x24100, 8) | ? | — | 797 | 2081 | 1284 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 507 | 797 | 290 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 38 | 2081 | 2043 |
| pRVar3 | (register, 0x4008, 8) | ? | — | 61 | 797 | 736 |
| hierarchy | (register, 0x4000, 8) | ? | — | 36 | 38 | 2 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 108 | 109 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 102 | 2090 | 1988 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 113 | 2091 | 1978 |
| uVar7 | (register, 0x4040, 8) | ? | — | 139 | 2232 | 2093 |
| lVar6 | (register, 0x4040, 8) | ? | — | 132 | 138 | 6 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 267 | 2120 | 1853 |
| uVar8 | (register, 0x4040, 8) | ? | — | 186 | 2109 | 1923 |
| pClump | (register, 0x40a0, 8) | ? | — | 102 | 2226 | 2124 |
| pRVar10 | (register, 0x4048, 8) | ? | — | 123 | 2207 | 2084 |
| fVar12 | (register, 0x5040, 4) | ? | — | 428 | 445 | 17 |
| ppRVar11 | (register, 0x40a8, 8) | ? | — | 143 | 2191 | 2048 |
| this | (register, 0x4000, 8) | ? | — | 2076 | 2237 | 161 |
| local_90 | (register, 0x4040, 8) | ? | — | 1800 | 2218 | 418 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1800 | 1800 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCutsceneObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | 0x650f98 | INDIRECT@0x650fa0 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | 0x65101c | INDIRECT@0x651030, MULTIEQUAL@0x651034 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | 0x651034 | INDIRECT@0x651040 |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | 0x6510ac | INDIRECT@0x6510bc, MULTIEQUAL@0x6510cc |
| CStack_80 | (stack, 0xffffffffffffffa5, 1) | 0x6510cc | INDIRECT@0x651130 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6510e4 | PTRSUB@0x6510e8, PTRSUB@0x651100, PTRSUB@0x651100 |
| pRVar3 | (register, 0x4008, 8) | 0x650f98 | CALL@0x650fa0 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 126

## Decompiler AST

Nodes: 720 | Edges: 719

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650f44 | — |
| block_1 | BlockNode | B1 | 0x650f68 | — |
| block_2 | BlockNode | B2 | 0x650f90 | — |
| block_3 | BlockNode | B3 | 0x650f70 | — |
| block_4 | BlockNode | B4 | 0x650f98 | — |
| block_5 | BlockNode | B5 | 0x650fcc | — |
| block_6 | BlockNode | B6 | 0x650fd8 | — |
| block_7 | BlockNode | B7 | 0x650fe4 | — |
| block_8 | BlockNode | B8 | 0x65101c | — |
| block_9 | BlockNode | B9 | 0x65102c | — |
| block_10 | BlockNode | B10 | 0x651034 | — |
| block_11 | BlockNode | B11 | 0x65104c | — |
| block_12 | BlockNode | B12 | 0x6510ac | — |
| block_13 | BlockNode | B13 | 0x6510b8 | — |
| block_14 | BlockNode | B14 | 0x6510cc | — |
| block_15 | BlockNode | B15 | 0x6510e4 | — |
| block_16 | BlockNode | B16 | 0x6510e4 | — |
| block_17 | BlockNode | B17 | 0x651138 | — |
| block_18 | BlockNode | B18 | 0x6511a4 | — |
| stmt_0 | StmtNode | load | 0x650f60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000550, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x650f60 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x650f60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000550, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x650f64 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x650f64 | 4 |
| expr_9 | ExprNode | None (ram, 0x650f88, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x650f68 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x650f68 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x650f6c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x650f6c | 8 |
| expr_17 | ExprNode | None (ram, 0x650f90, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x650f70 | 9 |
| expr_19 | ExprNode | (unique, 0x10000558, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x650f70 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x650f70 | 11 |
| expr_23 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x650f70 | 12 |
| expr_25 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x650f70 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a8, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x650f70 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000558, 8) | — | — |
| stmt_30 | StmtNode | call | 0x650f74 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x3278a0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x650f74 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x650f74 | 17 |
| expr_35 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x650f74 | 18 |
| expr_37 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x650f74 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x650f74 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x24, 4) | — | — |
| stmt_42 | StmtNode | call | 0x650f78 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x650f78 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x26, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x650f78 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x26, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x650f78 | 24 |
| expr_49 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x650f78 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x26, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x650f78 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x26, 4) | — | — |
| stmt_54 | StmtNode | load | 0x650f7c | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000560, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x650f7c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x650f7c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x650f7c | 30 |
| expr_61 | ExprNode | (unique, 0x10000560, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x650f80 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | branch | 0x650f84 | 32 |
| expr_65 | ExprNode | None (ram, 0x650f98, 1) | — | — |
| stmt_66 | StmtNode | call | 0x650f90 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x650f90 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x1fb, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x650f90 | 35 |
| expr_71 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x1fb, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x650f90 | 36 |
| expr_73 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1fb, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x650f90 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1fb, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x650f90 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1fb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x650f98 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x650f98 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x650f98 | 41 |
| expr_83 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x650f98 | 42 |
| expr_85 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x650f98 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x650f98 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x650f98 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_92 | StmtNode | call | 0x650fa0 | 46 |
| expr_93 | ExprNode | None (ram, 0x320c40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_94 | StmtNode | assignment | 0x650fa0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x3d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x650fa0 | 48 |
| expr_97 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x3d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x650fa0 | 49 |
| expr_99 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x650fa0 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x3d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x650fa0 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_104 | StmtNode | load | 0x650fa4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x650fa4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x650fa4 | 54 |
| expr_109 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x650fa4 | 55 |
| expr_111 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x650fa4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000468, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x650fa4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000468, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x650fa8 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_118 | StmtNode | call | 0x650fac | 59 |
| expr_119 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x650fac | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x48, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x650fac | 61 |
| expr_123 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x48, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x650fac | 62 |
| expr_125 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x48, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x650fac | 63 |
| expr_127 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x48, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x650fac | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x48, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x650fb0 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_132 | StmtNode | call | 0x650fb4 | 66 |
| expr_133 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x650fb4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x51, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x650fb4 | 68 |
| expr_137 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x51, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x650fb4 | 69 |
| expr_139 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x51, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x650fb4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x51, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x650fb4 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x51, 4) | — | — |
| stmt_144 | StmtNode | load | 0x650fbc | 72 |
| expr_145 | ExprNode | (unique, 0x10000568, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x650fbc | 73 |
| expr_147 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x650fbc | 74 |
| expr_149 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x650fbc | 75 |
| expr_151 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x650fbc | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003c8, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x650fbc | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000568, 8) | — | — |
| stmt_156 | StmtNode | load | 0x650fc0 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x650fc0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000157, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x650fc0 | 80 |
| expr_161 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x650fc4 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x650fc8 | 82 |
| expr_165 | ExprNode | None (ram, 0x65101c, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | call | 0x650fd0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x650fd0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x66, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x650fd0 | 85 |
| expr_171 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x66, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x650fd0 | 86 |
| expr_173 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x66, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x650fd0 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x66, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x650fd0 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x66, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x650fd4 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x650fd4 | 90 |
| expr_181 | ExprNode | None (ram, 0x65101c, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | load | 0x650fd8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x650fd8 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | call | 0x650fdc | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x650fdc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x6c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x650fdc | 95 |
| expr_191 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x6c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x650fdc | 96 |
| expr_193 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x6c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x650fdc | 97 |
| expr_195 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x6c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x650fdc | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x650fe0 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x650fe0 | 100 |
| expr_201 | ExprNode | None (ram, 0x65101c, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x650fe8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x650fe8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x71, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x650fe8 | 103 |
| expr_207 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x71, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x650fe8 | 104 |
| expr_209 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x71, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x650fe8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x71, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x650fe8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x71, 4) | — | — |
| stmt_214 | StmtNode | load | 0x650ff4 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x650ff4 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x650ff8 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_220 | StmtNode | load | 0x650ffc | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x650ffc | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x651000 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000570, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x651000 | 113 |
| expr_227 | ExprNode | (unique, 0x10000177, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x651000 | 114 |
| expr_229 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x651000 | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x651000 | 116 |
| expr_233 | ExprNode | (unique, 0x10000570, 8) (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x651004 | 117 |
| expr_235 | ExprNode | (unique, 0x10000578, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | load | 0x651004 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x651004 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000578, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x651008 | 120 |
| expr_241 | ExprNode | (unique, 0x10000580, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | load | 0x651008 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x651008 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000580, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x65100c | 123 |
| expr_247 | ExprNode | (unique, 0x10000588, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | load | 0x65100c | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x65100c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000588, 8) | — | — |
| stmt_252 | StmtNode | store | 0x651010 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x651010 | 127 |
| expr_255 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x89, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x651010 | 128 |
| expr_257 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x89, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x651010 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x89, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x651010 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x89, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x651010 | 131 |
| expr_263 | ExprNode | (unique, 0x10000187, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x651010 | 132 |
| expr_265 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x651010 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f0, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x651014 | 134 |
| expr_269 | ExprNode | (unique, 0x10000590, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | load | 0x651014 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x651014 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000590, 8) | — | — |
| stmt_274 | StmtNode | store | 0x651018 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e8, 8), (unique, 0x100005a0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x651018 | 138 |
| expr_277 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x8d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x651018 | 139 |
| expr_279 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x8d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x651018 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x8d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x651018 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x651018 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x651018 | 143 |
| expr_287 | ExprNode | (register, 0x4044, 4) (unique, 0x10000508, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x651018 | 144 |
| expr_289 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x651018 | 145 |
| expr_291 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x651018 | 146 |
| expr_293 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x651018 | 147 |
| expr_295 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x651018 | 148 |
| expr_297 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x651018 | 149 |
| expr_299 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004f8, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | store | 0x651018 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000500, 8), (unique, 0x100005a4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x651018 | 151 |
| expr_303 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000598, 8), (const, 0x20, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x651018 | 152 |
| expr_305 | ExprNode | (unique, 0x10000598, 8) (register, 0x4040, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x651018 | 153 |
| expr_307 | ExprNode | (unique, 0x100005a0, 4) (register, 0x4040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x651018 | 154 |
| expr_309 | ExprNode | (unique, 0x100005a4, 4) (register, 0x4044, 4) | — | — |
| stmt_310 | StmtNode | load | 0x65101c | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x65101c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x65101c | 157 |
| expr_315 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)... | — | — |
| stmt_316 | StmtNode | assignment | 0x65101c | 158 |
| expr_317 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)... | — | — |
| stmt_318 | StmtNode | assignment | 0x65101c | 159 |
| expr_319 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)... | — | — |
| stmt_320 | StmtNode | assignment | 0x65101c | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_322 | StmtNode | assignment | 0x65101c | 161 |
| expr_323 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x65101c | 162 |
| expr_325 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x65101c | 163 |
| expr_327 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x65101c | 164 |
| expr_329 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003e0, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | load | 0x651020 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x651020 | 166 |
| expr_333 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x651024 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x651028 | 168 |
| expr_337 | ExprNode | None (ram, 0x651034, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | call | 0x651030 | 169 |
| expr_339 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x100005a8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x651030 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xa1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x651030 | 171 |
| expr_343 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xa1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x651030 | 172 |
| expr_345 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xa1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x651030 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0xa1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x651030 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x651030 | 175 |
| expr_351 | ExprNode | (unique, 0x100005a8, 8) (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x651034 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x651034 | 177 |
| expr_355 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x651034 | 178 |
| expr_357 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x651034 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x651034 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_362 | StmtNode | call | 0x651040 | 181 |
| expr_363 | ExprNode | None (ram, 0x3202b0, 8), (unique, 0x100000e7, 8), (unique, 0x100005b0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x651040 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xa7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x651040 | 183 |
| expr_367 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xa7, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x651040 | 184 |
| expr_369 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xa7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x651040 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0xa7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x651040 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x651040 | 187 |
| expr_375 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xdeb040, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x651040 | 188 |
| expr_377 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | load | 0x651044 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x651044 | 190 |
| expr_381 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x651044 | 191 |
| expr_383 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x651044 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000310, 8), (const, 0x190, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x651048 | 193 |
| expr_387 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x651048 | 194 |
| expr_389 | ExprNode | None (ram, 0x6510ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x65106c | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (ram, 0xcdc2d0, 4) | — | — |
| stmt_392 | StmtNode | load | 0x65108c | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x65108c | 197 |
| expr_395 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xcdc494, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x65108c | 198 |
| expr_397 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000d7, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_398 | StmtNode | load | 0x651090 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x651090 | 200 |
| expr_401 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xcdc4d4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x651090 | 201 |
| expr_403 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000df, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_404 | StmtNode | load | 0x651094 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x651094 | 203 |
| expr_407 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xcdc394, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x651094 | 204 |
| expr_409 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000b7, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_410 | StmtNode | load | 0x651098 | 205 |
| expr_411 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x651098 | 206 |
| expr_413 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xcdc3d4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x651098 | 207 |
| expr_415 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000bf, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_416 | StmtNode | load | 0x65109c | 208 |
| expr_417 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x65109c | 209 |
| expr_419 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xcdc414, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x65109c | 210 |
| expr_421 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000c7, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_422 | StmtNode | load | 0x6510a0 | 211 |
| expr_423 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6510a0 | 212 |
| expr_425 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xcdc454, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6510a0 | 213 |
| expr_427 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000cf, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_428 | StmtNode | call | 0x6510a8 | 214 |
| expr_429 | ExprNode | None (ram, 0x328f90, 8), (unique, 0x100005b8, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_430 | StmtNode | assignment | 0x6510a8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xf1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6510a8 | 216 |
| expr_433 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xf1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6510a8 | 217 |
| expr_435 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xf1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6510a8 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0xf1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6510a8 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6510a8 | 220 |
| expr_441 | ExprNode | (unique, 0x100005b8, 8) (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | load | 0x6510ac | 221 |
| expr_443 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6510ac | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x6510ac | 223 |
| expr_447 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6510ac | 224 |
| expr_449 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6510ac | 225 |
| expr_451 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6510ac | 226 |
| expr_453 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6510ac | 227 |
| expr_455 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6510ac | 228 |
| expr_457 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6510ac | 229 |
| expr_459 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6510ac | 230 |
| expr_461 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003f8, 8), (const, 0x32, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6510b0 | 231 |
| expr_463 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_464 | StmtNode | branch | 0x6510b4 | 232 |
| expr_465 | ExprNode | None (ram, 0x6510cc, 1), (register, 0x108, 1) | — | — |
| stmt_466 | StmtNode | load | 0x6510b8 | 233 |
| expr_467 | ExprNode | (unique, 0x100005c0, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6510b8 | 234 |
| expr_469 | ExprNode | (register, 0x4000, 8) (unique, 0x100005c0, 8) | — | — |
| stmt_470 | StmtNode | call | 0x6510bc | 235 |
| expr_471 | ExprNode | None (ram, 0x32fb70, 8), (register, 0x4000, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6510bc | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x104, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6510bc | 237 |
| expr_475 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x104, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6510bc | 238 |
| expr_477 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x104, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6510bc | 239 |
| expr_479 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x104, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x650f60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000550, 8) | exact |
| 1 | 0x650f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 2 | 0x650f60 | (unique, 0x10000550, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000550, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 3 | 0x650f64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x650f64 | if ((unique, 0x31600, 1)) goto (ram, 0x650f88, 1) |  | (ram, 0x650f88, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x650f68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x650f68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 7 | 0x650f6c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x650f6c | if ((unique, 0x31600, 1)) goto (ram, 0x650f90, 1) |  | (ram, 0x650f90, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x650f70 | (unique, 0x10000558, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000558, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x650f70 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x650f70 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 12 | 0x650f70 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x650f70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a8, 8), (const, 0x20, 8) | inferred |
| 14 | 0x650f70 | (register, 0x4000, 8) = cast((unique, 0x10000558, 8)) | (register, 0x4000, 8) | (unique, 0x10000558, 8) | inferred |
| 15 | 0x650f74 | (register, 0x4000, 8) = (ram, 0x3278a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3278a0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x650f74 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x24, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x24, 4) | inferred |
| 17 | 0x650f74 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x24, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x24, 4) | inferred |
| 18 | 0x650f74 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x24, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x24, 4) | inferred |
| 19 | 0x650f74 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x24, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x24, 4) | inferred |
| 20 | 0x650f74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24, 4) | inferred |
| 21 | 0x650f78 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x650f78 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x26, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x26, 4) | inferred |
| 23 | 0x650f78 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x26, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x26, 4) | inferred |
| 24 | 0x650f78 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x26, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x26, 4) | inferred |
| 25 | 0x650f78 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x26, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x26, 4) | inferred |
| 26 | 0x650f78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26, 4) | inferred |
| 27 | 0x650f7c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000560, 8) | exact |
| 28 | 0x650f7c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x650f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 30 | 0x650f7c | (unique, 0x10000560, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000560, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x650f80 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 32 | 0x650f84 | branch((ram, 0x650f98, 1)) |  | (ram, 0x650f98, 1) | inferred |
| 33 | 0x650f90 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x650f90 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x1fb, 4) | inferred |
| 35 | 0x650f90 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1fb, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1fb, 4) | inferred |
| 36 | 0x650f90 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1fb, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1fb, 4) | inferred |
| 37 | 0x650f90 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1fb, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1fb, 4) | inferred |
| 38 | 0x650f90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fb, 4) | inferred |
| 39 | 0x650f98 | (register, 0x4008, 8) = phi((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x650f98 | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1) | inferred |
| 41 | 0x650f98 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 42 | 0x650f98 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 43 | 0x650f98 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 44 | 0x650f98 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 45 | 0x650f98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 46 | 0x650fa0 | (ram, 0x320c40, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 47 | 0x650fa0 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x3d, 4) | inferred |
| 48 | 0x650fa0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x3d, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x3d, 4) | inferred |
| 49 | 0x650fa0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3d, 4) | inferred |
| 50 | 0x650fa0 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x3d, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x3d, 4) | inferred |
| 51 | 0x650fa0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 52 | 0x650fa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x650fa4 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x650fa4 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 55 | 0x650fa4 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x650fa4 | (unique, 0x10000468, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x650fa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000468, 8), (const, 0x18, 8) | inferred |
| 58 | 0x650fa8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 59 | 0x650fac | (ram, 0x323730, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x650fac | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x48, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x48, 4) | inferred |
| 61 | 0x650fac | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x48, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x48, 4) | inferred |
| 62 | 0x650fac | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x48, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x48, 4) | inferred |
| 63 | 0x650fac | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x48, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x48, 4) | inferred |
| 64 | 0x650fac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x48, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x48, 4) | inferred |
| 65 | 0x650fb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 66 | 0x650fb4 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x650fb4 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x51, 4) | inferred |
| 68 | 0x650fb4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x51, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x51, 4) | inferred |
| 69 | 0x650fb4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x51, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x51, 4) | inferred |
| 70 | 0x650fb4 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x51, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x51, 4) | inferred |
| 71 | 0x650fb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51, 4) | inferred |
| 72 | 0x650fbc | (unique, 0x10000568, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000568, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 73 | 0x650fbc | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x650fbc | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 75 | 0x650fbc | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 76 | 0x650fbc | (register, 0x40a8, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (unique, 0x100003c8, 8), (const, 0x20, 8) | inferred |
| 77 | 0x650fbc | (register, 0x40a0, 8) = cast((unique, 0x10000568, 8)) | (register, 0x40a0, 8) | (unique, 0x10000568, 8) | inferred |
| 78 | 0x650fc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 79 | 0x650fc0 | (unique, 0x10000157, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x650fc0 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 81 | 0x650fc4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 82 | 0x650fc8 | if ((register, 0x108, 1)) goto (ram, 0x65101c, 1) |  | (ram, 0x65101c, 1), (register, 0x108, 1) | inferred |
| 83 | 0x650fd0 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x40a0, 8) | inferred |
| 84 | 0x650fd0 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x66, 4) | inferred |
| 85 | 0x650fd0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x66, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x66, 4) | inferred |
| 86 | 0x650fd0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x66, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x66, 4) | inferred |
| 87 | 0x650fd0 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x66, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x66, 4) | inferred |
| 88 | 0x650fd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x66, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x66, 4) | inferred |
| 89 | 0x650fd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x650fd4 | if ((unique, 0x31600, 1)) goto (ram, 0x65101c, 1) |  | (ram, 0x65101c, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x650fd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x650fd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 93 | 0x650fdc | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x650fdc | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x6c, 4) | inferred |
| 95 | 0x650fdc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x6c, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x6c, 4) | inferred |
| 96 | 0x650fdc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x6c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x6c, 4) | inferred |
| 97 | 0x650fdc | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x6c, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x6c, 4) | inferred |
| 98 | 0x650fdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 99 | 0x650fe0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x650fe0 | if ((unique, 0x31600, 1)) goto (ram, 0x65101c, 1) |  | (ram, 0x65101c, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x650fe8 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x40a0, 8) | inferred |
| 102 | 0x650fe8 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x71, 4) | inferred |
| 103 | 0x650fe8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x71, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x71, 4) | inferred |
| 104 | 0x650fe8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x71, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x71, 4) | inferred |
| 105 | 0x650fe8 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x71, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x71, 4) | inferred |
| 106 | 0x650fe8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x71, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x71, 4) | inferred |
| 107 | 0x650ff4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x650ff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 109 | 0x650ff8 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 110 | 0x650ffc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x650ffc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | inferred |
| 112 | 0x651000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000570, 8) | exact |
| 113 | 0x651000 | (unique, 0x10000177, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 114 | 0x651000 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 115 | 0x651000 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 116 | 0x651000 | (unique, 0x10000570, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000570, 8) | (unique, 0xe300, 8) | inferred |
| 117 | 0x651004 | (unique, 0x10000578, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000578, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 118 | 0x651004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x651004 | (unique, 0xc200, 8) = cast((unique, 0x10000578, 8)) | (unique, 0xc200, 8) | (unique, 0x10000578, 8) | inferred |
| 120 | 0x651008 | (unique, 0x10000580, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000580, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 121 | 0x651008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x651008 | (unique, 0xc200, 8) = cast((unique, 0x10000580, 8)) | (unique, 0xc200, 8) | (unique, 0x10000580, 8) | inferred |
| 123 | 0x65100c | (unique, 0x10000588, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000588, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 124 | 0x65100c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x65100c | (unique, 0xc000, 8) = cast((unique, 0x10000588, 8)) | (unique, 0xc000, 8) | (unique, 0x10000588, 8) | inferred |
| 126 | 0x651010 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 127 | 0x651010 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x89, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x89, 4) | inferred |
| 128 | 0x651010 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x89, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x89, 4) | inferred |
| 129 | 0x651010 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x89, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x89, 4) | inferred |
| 130 | 0x651010 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x89, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x89, 4) | inferred |
| 131 | 0x651010 | (unique, 0x10000187, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000187, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 132 | 0x651010 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 133 | 0x651010 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f0, 8), (const, 0x8, 8) | inferred |
| 134 | 0x651014 | (unique, 0x10000590, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000590, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 135 | 0x651014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x651014 | (unique, 0xc200, 8) = cast((unique, 0x10000590, 8)) | (unique, 0xc200, 8) | (unique, 0x10000590, 8) | inferred |
| 137 | 0x651018 | *((unique, 0x100004e8, 8)) = (unique, 0x100005a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e8, 8), (unique, 0x100005a0, 4) | exact |
| 138 | 0x651018 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x8d, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x8d, 4) | inferred |
| 139 | 0x651018 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x8d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x8d, 4) | inferred |
| 140 | 0x651018 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x8d, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x8d, 4) | inferred |
| 141 | 0x651018 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8d, 4) | inferred |
| 142 | 0x651018 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 143 | 0x651018 | (register, 0x4044, 4) = subpiece((unique, 0x10000508, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000508, 8), (const, 0x0, 4) | inferred |
| 144 | 0x651018 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100004d8, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 145 | 0x651018 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 146 | 0x651018 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x651018 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100004f0, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 148 | 0x651018 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x651018 | (unique, 0x10000500, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x4, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f8, 8), (const, 0x4, 8) | inferred |
| 150 | 0x651018 | *((unique, 0x10000500, 8)) = (unique, 0x100005a4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000500, 8), (unique, 0x100005a4, 4) | exact |
| 151 | 0x651018 | (unique, 0x10000508, 8) = int_right((unique, 0x10000598, 8), (const, 0x20, 4)) | (unique, 0x10000508, 8) | (unique, 0x10000598, 8), (const, 0x20, 4) | inferred |
| 152 | 0x651018 | (unique, 0x10000598, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000598, 8) | (register, 0x4040, 8) | inferred |
| 153 | 0x651018 | (unique, 0x100005a0, 4) = cast((register, 0x4040, 4)) | (unique, 0x100005a0, 4) | (register, 0x4040, 4) | inferred |
| 154 | 0x651018 | (unique, 0x100005a4, 4) = cast((register, 0x4044, 4)) | (unique, 0x100005a4, 4) | (register, 0x4044, 4) | inferred |
| 155 | 0x65101c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 156 | 0x65101c | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (st... | inferred |
| 157 | 0x65101c | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0... | inferred |
| 158 | 0x65101c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0xca962c, 4), (ram, 0... | inferred |
| 159 | 0x65101c | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0... | inferred |
| 160 | 0x65101c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 161 | 0x65101c | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x65101c | (unique, 0x10000300, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 163 | 0x65101c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 164 | 0x65101c | (register, 0x40a8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (unique, 0x100003e0, 8), (const, 0x20, 8) | inferred |
| 165 | 0x651020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 166 | 0x651020 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x651024 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 168 | 0x651028 | if ((register, 0x108, 1)) goto (ram, 0x651034, 1) |  | (ram, 0x651034, 1), (register, 0x108, 1) | inferred |
| 169 | 0x651030 | (ram, 0x31fad0, 8)((unique, 0x100005a8, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x100005a8, 8) | inferred |
| 170 | 0x651030 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xa1, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xa1, 4) | inferred |
| 171 | 0x651030 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xa1, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xa1, 4) | inferred |
| 172 | 0x651030 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xa1, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xa1, 4) | inferred |
| 173 | 0x651030 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0xa1, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0xa1, 4) | inferred |
| 174 | 0x651030 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa1, 4) | inferred |
| 175 | 0x651030 | (unique, 0x100005a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005a8, 8) | (register, 0x4000, 8) | inferred |
| 176 | 0x651034 | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1) | inferred |
| 177 | 0x651034 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 178 | 0x651034 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 179 | 0x651034 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 180 | 0x651034 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 181 | 0x651040 | (ram, 0x3202b0, 8)((unique, 0x100000e7, 8), (unique, 0x100005b0, 8)) |  | (ram, 0x3202b0, 8), (unique, 0x100000e7, 8), (unique, 0x100005b0, 8) | inferred |
| 182 | 0x651040 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xa7, 4) | inferred |
| 183 | 0x651040 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xa7, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xa7, 4) | inferred |
| 184 | 0x651040 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xa7, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xa7, 4) | inferred |
| 185 | 0x651040 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0xa7, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0xa7, 4) | inferred |
| 186 | 0x651040 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 187 | 0x651040 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |
| 188 | 0x651040 | (unique, 0x100005b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8) | inferred |
| 189 | 0x651044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x651044 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x651044 | (unique, 0x10000310, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 192 | 0x651044 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x190, 8)) | (unique, 0xc200, 8) | (unique, 0x10000310, 8), (const, 0x190, 8) | inferred |
| 193 | 0x651048 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x651048 | if ((unique, 0x31400, 1)) goto (ram, 0x6510ac, 1) |  | (ram, 0x6510ac, 1), (unique, 0x31400, 1) | inferred |
| 195 | 0x65106c | (register, 0x4040, 8) = int_zext((ram, 0xcdc2d0, 4)) | (register, 0x4040, 8) | (ram, 0xcdc2d0, 4) | inferred |
| 196 | 0x65108c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 197 | 0x65108c | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc494, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xcdc494, 8) | inferred |
| 198 | 0x65108c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 199 | 0x651090 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 200 | 0x651090 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc4d4, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xcdc4d4, 8) | inferred |
| 201 | 0x651090 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000df, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000df, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 202 | 0x651094 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 203 | 0x651094 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc394, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xcdc394, 8) | inferred |
| 204 | 0x651094 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 205 | 0x651098 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 206 | 0x651098 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc3d4, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xcdc3d4, 8) | inferred |
| 207 | 0x651098 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 208 | 0x65109c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 209 | 0x65109c | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc414, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xcdc414, 8) | inferred |
| 210 | 0x65109c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000c7, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 211 | 0x6510a0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 212 | 0x6510a0 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc454, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xcdc454, 8) | inferred |
| 213 | 0x6510a0 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000cf, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 214 | 0x6510a8 | (ram, 0x328f90, 8)((unique, 0x100005b8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x328f90, 8), (unique, 0x100005b8, 8), (register, 0x5000, 4),... | inferred |
| 215 | 0x6510a8 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xf1, 4) | inferred |
| 216 | 0x6510a8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xf1, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xf1, 4) | inferred |
| 217 | 0x6510a8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xf1, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xf1, 4) | inferred |
| 218 | 0x6510a8 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0xf1, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0xf1, 4) | inferred |
| 219 | 0x6510a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf1, 4) | inferred |
| 220 | 0x6510a8 | (unique, 0x100005b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b8, 8) | (register, 0x4000, 8) | inferred |
| 221 | 0x6510ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 222 | 0x6510ac | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1) | inferred |
| 223 | 0x6510ac | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 224 | 0x6510ac | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 225 | 0x6510ac | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 226 | 0x6510ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 227 | 0x6510ac | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6510ac | (unique, 0x10000320, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6510ac | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6510ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f8, 8), (const, 0x32, 8) | inferred |
| 231 | 0x6510b0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 232 | 0x6510b4 | if ((register, 0x108, 1)) goto (ram, 0x6510cc, 1) |  | (ram, 0x6510cc, 1), (register, 0x108, 1) | inferred |
| 233 | 0x6510b8 | (unique, 0x100005c0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005c0, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 234 | 0x6510b8 | (register, 0x4000, 8) = cast((unique, 0x100005c0, 8)) | (register, 0x4000, 8) | (unique, 0x100005c0, 8) | inferred |
| 235 | 0x6510bc | (ram, 0x32fb70, 8)((register, 0x4000, 8)) |  | (ram, 0x32fb70, 8), (register, 0x4000, 8) | inferred |
| 236 | 0x6510bc | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x104, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x104, 4) | inferred |
| 237 | 0x6510bc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x104, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x104, 4) | inferred |
| 238 | 0x6510bc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x104, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x104, 4) | inferred |
| 239 | 0x6510bc | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x104, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x104, 4) | inferred |
| 240 | 0x6510bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 241 | 0x6510c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x6510c0 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6510c0 | (unique, 0x10000330, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6510c0 | (unique, 0x10000408, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 245 | 0x6510c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000408, 8), (const, 0x28, 8) | inferred |
| 246 | 0x6510c4 | (register, 0x4040, 8) = int_or((unique, 0x100005c8, 8), (const, 0x800000, 8)) | (register, 0x4040, 8) | (unique, 0x100005c8, 8), (const, 0x800000, 8) | inferred |
| 247 | 0x6510c4 | (unique, 0x100005c8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005c8, 8) | (register, 0x4040, 8) | inferred |
| 248 | 0x6510c8 | *((unique, 0xc200, 8)) = (unique, 0x100005d0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005d0, 8) | exact |
| 249 | 0x6510c8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x109, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x109, 4) | inferred |
| 250 | 0x6510c8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x109, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x109, 4) | inferred |
| 251 | 0x6510c8 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x109, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x109, 4) | inferred |
| 252 | 0x6510c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x109, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x109, 4) | inferred |
| 253 | 0x6510c8 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6510c8 | (unique, 0x10000340, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6510c8 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6510c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000418, 8), (const, 0x28, 8) | inferred |
| 257 | 0x6510c8 | (unique, 0x100005d0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005d0, 8) | (register, 0x4040, 8) | inferred |
| 258 | 0x6510cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x6510cc | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1) | inferred |
| 260 | 0x6510cc | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 261 | 0x6510cc | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 262 | 0x6510cc | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 263 | 0x6510cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 264 | 0x6510cc | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6510cc | (unique, 0x10000350, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6510cc | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6510cc | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6510cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a0, 8), (const, 0x18, 8) | inferred |
| 269 | 0x6510d0 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x6510d0 | (unique, 0x10000360, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 271 | 0x6510d0 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6510d0 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6510d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b0, 8), (const, 0x8, 8) | inferred |
| 274 | 0x6510dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 275 | 0x6510e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6510e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 277 | 0x6510e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000540, 8), (unique, 0x10000548, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000540, 8), (unique, 0x10000548, 8) | inferred |
| 278 | 0x6510e4 | (unique, 0x10000540, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000540, 8) | (unique, 0x23700, 8) | inferred |
| 279 | 0x6510e4 | (unique, 0x10000548, 8) = copy((unique, 0x100005d8, 8)) | (unique, 0x10000548, 8) | (unique, 0x100005d8, 8) | inferred |
| 280 | 0x6510e4 | (unique, 0x100005d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d8, 8) | (unique, 0x23700, 8) | inferred |
| 281 | 0x6510e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x6510e8 | (unique, 0x10000257, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6510e8 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6510e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x8, 8) | inferred |
| 285 | 0x6510ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 286 | 0x6510f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 287 | 0x6510f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 288 | 0x651100 | (unique, 0x10000510, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 289 | 0x651100 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 290 | 0x651100 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 291 | 0x651100 | (unique, 0x10000528, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 292 | 0x651100 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 293 | 0x651100 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x4, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (const, 0x4, 8) | inferred |
| 294 | 0x651100 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 295 | 0x651100 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000520, 8) | exact |
| 296 | 0x651100 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000538, 8) | exact |
| 297 | 0x65110c | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0x3f000000, 4) | inferred |
| 298 | 0x651114 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0a00000, 4) | inferred |
| 299 | 0x651130 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x100005e0, 8), (register, 0x5000, 4), (unique, 0x100005e8, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x100005e0, 8), (register, 0x5000, 4),... | inferred |
| 300 | 0x651130 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0x173, 4) | inferred |
| 301 | 0x651130 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x173, 4) | inferred |
| 302 | 0x651130 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x173, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x173, 4) | inferred |
| 303 | 0x651130 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x173, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x173, 4) | inferred |
| 304 | 0x651130 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x173, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x173, 4) | inferred |
| 305 | 0x651130 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x173, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x173, 4) | inferred |
| 306 | 0x651130 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x173, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x173, 4) | inferred |
| 307 | 0x651130 | (unique, 0x100005e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005e0, 8) | (unique, 0x23700, 8) | inferred |
| 308 | 0x651130 | (unique, 0x100005e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005e8, 8) | (unique, 0x23700, 8) | inferred |
| 309 | 0x651134 | if ((register, 0x4000, 1)) goto (ram, 0x6511a4, 1) |  | (ram, 0x6511a4, 1), (register, 0x4000, 1) | inferred |
| 310 | 0x65114c | (unique, 0x24300, 1) = int_and((stack, 0xffffffffffffffa5, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xf, 1) | inferred |
| 311 | 0x651150 | (register, 0x5040, 4) = int2float((unique, 0x100000b3, 4)) | (register, 0x5040, 4) | (unique, 0x100000b3, 4) | inferred |
| 312 | 0x651150 | (unique, 0x100000b3, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x100000b3, 4) | (unique, 0x24300, 1) | inferred |
| 313 | 0x65115c | (unique, 0x100000aa, 1) = int_right((stack, 0xffffffffffffffa5, 1), (const, 0x4, 4)) | (unique, 0x100000aa, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x4, 4) | inferred |
| 314 | 0x651160 | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 315 | 0x651160 | (register, 0x4040, 4) = int_zext((unique, 0x100000aa, 1)) | (register, 0x4040, 4) | (unique, 0x100000aa, 1) | inferred |
| 316 | 0x651168 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 317 | 0x65116c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 318 | 0x651174 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x41700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41700000, 4) | inferred |
| 319 | 0x651178 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 320 | 0x651180 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (ram, 0x95ebbc, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (ram, 0x95ebbc, 4) | inferred |
| 321 | 0x651180 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 322 | 0x651184 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0x95ebbc, 4) | inferred |
| 323 | 0x651184 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 324 | 0x651188 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x651188 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x651188 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 327 | 0x651188 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x188, 8) | inferred |
| 328 | 0x65118c | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3dcccccd, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0x3dcccccd, 4) | inferred |
| 329 | 0x651194 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x651198 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 331 | 0x65119c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 332 | 0x65119c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 333 | 0x6511a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 334 | 0x6511a0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1dd, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1dd, 4) | inferred |
| 335 | 0x6511a0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1dd, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1dd, 4) | inferred |
| 336 | 0x6511a0 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1dd, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1dd, 4) | inferred |
| 337 | 0x6511a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1dd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1dd, 4) | inferred |
| 338 | 0x6511a0 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x6511a0 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 340 | 0x6511a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000398, 8), (const, 0x188, 8) | inferred |
| 341 | 0x6511a4 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 342 | 0x6511a4 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 343 | 0x6511a4 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 344 | 0x6511a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 345 | 0x6511b8 | return  |  | (const, 0x0, 8) | inferred |
| 346 | 0x6511b8 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 347 | 0x6511b8 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 348 | 0x6511b8 | (ram, 0xcdc2d0, 4) = copy((ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4) | inferred |
| 349 | 0x6511b8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -91 | local_5b | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x650f44\n0x650f64"]
    BB1["Block 1\n0x650f68\n0x650f6c"]
    BB2["Block 2\n0x650f90\n0x650f94"]
    BB3["Block 3\n0x650f70\n0x650f84"]
    BB4["Block 4\n0x650f98\n0x650fc8"]
    BB5["Block 5\n0x650fcc\n0x650fd4"]
    BB6["Block 6\n0x650fd8\n0x650fe0"]
    BB7["Block 7\n0x650fe4\n0x651018"]
    BB8["Block 8\n0x65101c\n0x651028"]
    BB9["Block 9\n0x65102c\n0x651030"]
    BB10["Block 10\n0x651034\n0x651048"]
    BB11["Block 11\n0x65104c\n0x6510a8"]
    BB12["Block 12\n0x6510ac\n0x6510b4"]
    BB13["Block 13\n0x6510b8\n0x6510c8"]
    BB14["Block 14\n0x6510cc\n0x6510e4"]
    BB15["Block 15\n0x6510e4\n0x6510e4"]
    BB16["Block 16\n0x6510e4\n0x651134"]
    BB17["Block 17\n0x651138\n0x6511a0"]
    BB18["Block 18\n0x6511a4\n0x6511b8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650f44 | 0x650f64 | 0 | 2 |
| 1 | 0x650f68 | 0x650f6c | 1 | 2 |
| 2 | 0x650f90 | 0x650f94 | 1 | 1 |
| 3 | 0x650f70 | 0x650f84 | 1 | 1 |
| 4 | 0x650f98 | 0x650fc8 | 2 | 2 |
| 5 | 0x650fcc | 0x650fd4 | 1 | 2 |
| 6 | 0x650fd8 | 0x650fe0 | 1 | 2 |
| 7 | 0x650fe4 | 0x651018 | 1 | 1 |
| 8 | 0x65101c | 0x651028 | 5 | 2 |
| 9 | 0x65102c | 0x651030 | 1 | 1 |
| 10 | 0x651034 | 0x651048 | 2 | 2 |
| 11 | 0x65104c | 0x6510a8 | 1 | 1 |
| 12 | 0x6510ac | 0x6510b4 | 2 | 2 |
| 13 | 0x6510b8 | 0x6510c8 | 1 | 1 |
| 14 | 0x6510cc | 0x6510e4 | 2 | 2 |
| 15 | 0x6510e4 | 0x6510e4 | 1 | 1 |
| 16 | 0x6510e4 | 0x651134 | 2 | 2 |
| 17 | 0x651138 | 0x6511a0 | 1 | 1 |
| 18 | 0x6511a4 | 0x6511b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x650f44\n0x650f67"]
    BB1["Block 1\n0x650f68\n0x650f6f"]
    BB2["Block 2\n0x650f70\n0x650f87"]
    BB3["Block 3\n0x650f88\n0x650f8f"]
    BB4["Block 4\n0x650f90\n0x650f97"]
    BB5["Block 5\n0x650f98\n0x650fcb"]
    BB6["Block 6\n0x650fcc\n0x650fd7"]
    BB7["Block 7\n0x650fd8\n0x650fe3"]
    BB8["Block 8\n0x650fe4\n0x65101b"]
    BB9["Block 9\n0x65101c\n0x65102b"]
    BB10["Block 10\n0x65102c\n0x651033"]
    BB11["Block 11\n0x651034\n0x65104b"]
    BB12["Block 12\n0x65104c\n0x6510ab"]
    BB13["Block 13\n0x6510ac\n0x6510b7"]
    BB14["Block 14\n0x6510b8\n0x6510cb"]
    BB15["Block 15\n0x6510cc\n0x651137"]
    BB16["Block 16\n0x651138\n0x6511a3"]
    BB17["Block 17\n0x6511a4\n0x6511bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650f44 | 0x650f67 | 9 |
| 1 | 0x650f68 | 0x650f6f | 2 |
| 2 | 0x650f70 | 0x650f87 | 6 |
| 3 | 0x650f88 | 0x650f8f | 2 |
| 4 | 0x650f90 | 0x650f97 | 2 |
| 5 | 0x650f98 | 0x650fcb | 13 |
| 6 | 0x650fcc | 0x650fd7 | 3 |
| 7 | 0x650fd8 | 0x650fe3 | 3 |
| 8 | 0x650fe4 | 0x65101b | 14 |
| 9 | 0x65101c | 0x65102b | 4 |
| 10 | 0x65102c | 0x651033 | 2 |
| 11 | 0x651034 | 0x65104b | 6 |
| 12 | 0x65104c | 0x6510ab | 24 |
| 13 | 0x6510ac | 0x6510b7 | 3 |
| 14 | 0x6510b8 | 0x6510cb | 5 |
| 15 | 0x6510cc | 0x651137 | 27 |
| 16 | 0x651138 | 0x6511a3 | 27 |
| 17 | 0x6511a4 | 0x6511bb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCutsceneObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3278a0, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004e8, 8) |
| global_write | addr: (unique, 0x10000500, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| call_arg | callee: (ram, 0x3202b0, 8) |
| call_arg | callee: (ram, 0x328f90, 8) |
| call_arg | callee: (ram, 0x32fb70, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    GetAnimHierarchyFromClump_callee["GetAnimHierarchyFromClump"]
    PreRender -->|"call"| GetAnimHierarchyFromClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRender -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    PreRender -->|"call"| RwFrameGetLTM_callee
    CMatrix_callee["CMatrix"]
    PreRender -->|"call"| CMatrix_callee
    operator__callee["operator="]
    PreRender -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    PreRender -->|"call"| _CMatrix_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    PreRender -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    PreRender -->|"call"| RpSkinGeometryGetSkin_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    PreRender -->|"call"| GetFirstAtomic_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    PreRender -->|"call"| UpdateRpHAnim_callee
    DoShadowThisFrame_callee["DoShadowThisFrame"]
    PreRender -->|"call"| DoShadowThisFrame_callee
    StoreShadowForPedObject_callee["StoreShadowForPedObject"]
    PreRender -->|"call"| StoreShadowForPedObject_callee
    ShoulderBoneRotation_callee["ShoulderBoneRotation"]
    PreRender -->|"call"| ShoulderBoneRotation_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    PreRender -->|"call"| ProcessVerticalLine_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromClump` | `—` | `0x3278a0` | `0x650f74` | No | Yes | GetAnimHierarchyFromClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x650f78` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x650f90` | No | Yes | RwFrameGetLTM |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x650fa0` | No | Yes | CMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x650fac` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x650fb4` | No | Yes | ~CMatrix |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x650fd0` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x650fdc` | No | Yes | RpSkinGeometryGetSkin |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x650fe8` | No | Yes | GetFirstAtomic |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x651030` | No | Yes | UpdateRpHAnim |
| `DoShadowThisFrame` | `CRealTimeShadowManager` | `0x3202b0` | `0x651040` | No | Yes | DoShadowThisFrame |
| `StoreShadowForPedObject` | `CShadows` | `0x328f90` | `0x6510a8` | No | Yes | StoreShadowForPedObject |
| `ShoulderBoneRotation` | `CPed` | `0x32fb70` | `0x6510bc` | No | Yes | ShoulderBoneRotation |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x651130` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b308` | — | — | INDIRECTION | No | Yes |
| `0x8db9d8` | — | — | DATA | No | Yes |
| `0x930fa0` | — | — | DATA | No | Yes |

## Class Context: `CCutsceneObject`

```mermaid
classDiagram
    class CCutsceneObject {
        CObject super_CObject
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CCutsceneObject()
        virtual SetupLighting()
        virtual RemoveLighting()
        CCutsceneObject()
        virtual ~CCutsceneObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930f00`
