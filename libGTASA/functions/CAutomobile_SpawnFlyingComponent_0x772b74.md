# Function: `SpawnFlyingComponent`

> **Qualified Name:** `CAutomobile::SpawnFlyingComponent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x772b74` |
| **Signature** | `CPhysical * SpawnFlyingComponent(CAutomobile * this, int32 index, uint32 type)` |
| **Return Type** | `CPhysical *` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 403 |
| **Body Range** | `0x772b74` .. `0x7731bf` |

## Function Metadata

**Comment:**

Automobile.cpp:3897
DWARF DIE: 10cfc48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPhysical * SpawnFlyingComponent(CAutomobile * this, int32 index, uint32 type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x772b74
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: CPhysical * SpawnFlyingComponent(CAutomobile * this, int32 index, uint32 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x322180 | CObject
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: RefModelInfo @ 0x329aa0 | CObject
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: AttachToRwObject @ 0x32c540 | CEntity
 * CALLEE: SetRemapTexture @ 0x321d00 | CObject
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CColModel * | CColModel
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: _func_int * * | _func_int
 * TYPE: undefined8 | undefined8
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CObject * | CObject
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:3897
   DWARF DIE: 10cfc48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPhysical * SpawnFlyingComponent(CAutomobile * this, int32 index,
   uint32 type) */

CPhysical * __thiscall CAutomobile::SpawnFlyingComponent(CAutomobile *this,int32 index,uint32 type)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  RwReal RVar4;
  bool bVar5;
  int32 iVar6;
  CObject *this_00;
  RwMatrix *pRwMat;
  RwFrame *frame;
  CColModel *colModelB;
  undefined8 uVar7;
  uint32 uVar8;
  _func_int **pp_Var9;
  CFlags CVar10;
  CMatrix *pCVar11;
  CColModel *colModelA;
  CMatrix **ppCVar12;
  CMatrix *pCVar13;
  float fVar14;
  RwReal RVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  CVector vecForce;
  CVector vecForce_00;
  CMatrix local_a0;
  RpAtomic *local_48;
  
                    /* Unresolved local var: RpAtomic * pCurrentAtomic@[???]
                       Unresolved local var: RpAtomic * * ppAtomicData@[???]
                       Unresolved local var: CObject * pComponent@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: CVector vecTemp@[???] */
  if ((0x95 < CObject::nNoTempObjects) || (this->m_aCarNodes[index] == (RwFrame *)0x0)) {
    return (CPhysical *)0x0;
  }
  local_48 = (RpAtomic *)0x0;
  RwFrameForAllObjects(this->m_aCarNodes[index],GetCurrentAtomicObjectCB,&local_48);
  if (local_48 == (RpAtomic *)0x0) {
    return (CPhysical *)0x0;
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline void SetCanDealWithNoMemory(CPool<CObject,_CCutsceneObject> *
                       this, bool b) */
  CPools::ms_pObjectPool->m_bDealWithNoMemory = true;
  this_00 = CObject::operator_new(0x1f8);
  CObject::CObject(this_00);
  CPools::ms_pObjectPool->m_bDealWithNoMemory = false;
  if (this_00 == (CObject *)0x0) {
    return &((CObject *)0x0)->super_CPhysical;
  }
  pRwMat = RwFrameGetLTM(this->m_aCarNodes[index]);
  if (index == 0x12) {
    pp_Var9 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
    uVar7 = 0x179;
    goto LAB_00772c28;
  }
  switch(type) {
  case 0:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CMatrix matBumperTemp@[???]
                       Unresolved local var: float fSidePos@[???] */
    (*(this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[7])(this_00,0x177);
    CMatrix::CMatrix(&local_a0,pRwMat,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetCentreOfMass(CPhysical * this, float x, float y, float
                       z) */
    (this_00->super_CPhysical).m_vecCOM.super_RwV3d.x =
         -((local_a0.tz - (pCVar2->m_translate).super_RwV3d.z) * pCVar11->zx) -
         ((local_a0.ty - (pCVar2->m_translate).super_RwV3d.y) * pCVar11->yx +
         pCVar11->xx * (local_a0.tx - (pCVar2->m_translate).super_RwV3d.x));
    (this_00->super_CPhysical).m_vecCOM.super_RwV3d.y = 0.0;
    (this_00->super_CPhysical).m_vecCOM.super_RwV3d.z = 0.0;
    CMatrix::~CMatrix(&local_a0);
    goto LAB_00772d84;
  case 1:
    pp_Var9 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
    uVar7 = 0x17b;
    break;
  case 2:
    (*(this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[7])(this_00,0x176);
    CVar10 = (this_00->super_CPhysical).super_CEntity.m_nFlags;
                    /* Begin: inline void SetCentreOfMass(CPhysical * this, float x, float y, float
                       z) */
    (this_00->super_CPhysical).m_vecCOM.super_RwV3d.x = 0.0;
    (this_00->super_CPhysical).m_vecCOM.super_RwV3d.y = -0.5;
    (this_00->super_CPhysical).m_vecCOM.super_RwV3d.z = 0.0;
    (this_00->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar10 | 0x4000);
    goto LAB_00772d84;
  case 3:
    (*(this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[7])(this_00,0x179);
                    /* Begin: inline void SetCentreOfMass(CPhysical * this, float x, float y, float
                       z) */
    uVar7 = 0x3ecccccd00000000;
    goto LAB_00772d7c;
  case 4:
    (*(this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[7])(this_00,0x17a);
                    /* Begin: inline void SetCentreOfMass(CPhysical * this, float x, float y, float
                       z) */
    uVar7 = 0xbe99999a00000000;
LAB_00772d7c:
    (this_00->super_CPhysical).m_vecCOM.super_RwV3d.x = (RwReal)(int)uVar7;
    (this_00->super_CPhysical).m_vecCOM.super_RwV3d.y = (RwReal)(int)((ulong)uVar7 >> 0x20);
    (this_00->super_CPhysical).m_vecCOM.super_RwV3d.z = 0.0;
    goto LAB_00772d84;
  default:
    pp_Var9 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
    uVar7 = 0x178;
  }
LAB_00772c28:
  (*pp_Var9[7])(this_00,uVar7);
LAB_00772d84:
  CObject::RefModelInfo
            (this_00,(int)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex);
  frame = RwFrameCreate();
  local_48 = RpAtomicClone(local_48);
  RVar15 = (pRwMat->pos).x;
  RVar4 = (pRwMat->pos).y;
  *(undefined8 *)&(frame->modelling).pos.z = *(undefined8 *)&(pRwMat->pos).z;
  (frame->modelling).pos.x = RVar15;
  (frame->modelling).pos.y = RVar4;
  RVar15 = (pRwMat->at).x;
  RVar4 = (pRwMat->at).y;
  *(undefined8 *)&(frame->modelling).at.z = *(undefined8 *)&(pRwMat->at).z;
  (frame->modelling).at.x = RVar15;
  (frame->modelling).at.y = RVar4;
  RVar15 = (pRwMat->up).x;
  RVar4 = (pRwMat->up).y;
  *(undefined8 *)&(frame->modelling).up.z = *(undefined8 *)&(pRwMat->up).z;
  (frame->modelling).up.x = RVar15;
  (frame->modelling).up.y = RVar4;
  RVar15 = (pRwMat->right).x;
  RVar4 = (pRwMat->right).y;
  *(undefined8 *)&(frame->modelling).right.z = *(undefined8 *)&(pRwMat->right).z;
  (frame->modelling).right.x = RVar15;
  (frame->modelling).right.y = RVar4;
  RpAtomicSetFrame(local_48,frame);
  CVisibilityPlugins::SetAtomicRenderCallback(local_48,(RpAtomicCallBackRender)0x0);
  CEntity::AttachToRwObject((CEntity *)this_00,(RwObject *)local_48,true);
  CVar10 = (this_00->super_CPhysical).super_CEntity.m_nFlags;
                    /* Begin: inline void SetAirResistance(CPhysical * this, float fAirResistance)
                        */
  pp_Var9 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
                    /* Begin: inline void SetMass(CPhysical * this, float fMass) */
                    /* Begin: inline void SetBuoyancyConstant(CPhysical * this, float
                       fBuoyancyConstant) */
  (this_00->super_CPhysical).m_fMass = 10.0;
  (this_00->super_CPhysical).m_fTurnMass = 25.0;
  (this_00->super_CPhysical).m_fAirResistance = 0.97;
  (this_00->super_CPhysical).m_fElasticity = 0.1;
  (this_00->super_CPhysical).m_fBuoyancyConstant = 0.10666668;
  (this_00->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar10 | 0x80000);
  this_00->ObjectCreatedBy = '\x03';
  (*pp_Var9[5])(this_00,0);
  this_00->m_nObjectFlags = (CObjectFlags)((uint)this_00->m_nObjectFlags & 0xffffff7e | 0x80);
  this_00->m_colour1 = (this->super_CVehicle).m_colour1;
  this_00->m_colour2 = (this->super_CVehicle).m_colour2;
  CObject::SetRemapTexture
            (this_00,(this->super_CVehicle).m_pRemapTexture,(this->super_CVehicle).m_remapTxdName);
  CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (CObject::nNoTempObjects < 0x15) {
    if (CObject::nNoTempObjects < 0xb) {
      uVar8 = CTimer::m_snTimeInMilliseconds + 20000;
    }
    else {
      uVar8 = (uint32)((float)CTimer::m_snTimeInMilliseconds + 10000.0);
    }
  }
  else {
    fVar14 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
    uVar8 = (uint32)(fVar14 + 4000.0);
  }
  this_00->m_nEndOfLifeTime = uVar8;
  (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
       (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  fVar14 = (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  RVar15 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
       (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar15;
  if (fVar14 <= 0.0) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    if ((((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz <= 0.0)
       || ((index != 0x12 && (1 < type - 3)))) {
      RVar15 = fVar14 * 0.25;
    }
    else {
      RVar15 = fVar14 * -1.5 + 0.04;
    }
  }
  else {
    RVar15 = fVar14 * 1.5;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  }
  ppCVar12 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  fVar14 = (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar16 = (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = RVar15;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar11 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar14 * 0.75;
  (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar16 * 0.75;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar14 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x;
  fVar16 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
  fVar17 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
  (this_00->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = fVar14 + fVar14;
  (this_00->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = fVar16 + fVar16;
  (this_00->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = fVar17 + fVar17;
  pCVar2 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar11 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar11->tx;
  }
  pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = pCVar3;
  if (*ppCVar12 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(*ppCVar12)->tx;
  }
  local_a0.xx = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
  local_a0.yx = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
  local_a0.zx = (pCVar2->m_translate).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
  CVector::Normalise((CVector *)&local_a0);
  if ((index == 0x12) || (type - 3 < 2)) {
    pCVar11 = *ppCVar12;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar14 = pCVar11->yz;
    local_a0.xx = pCVar11->xz + local_a0.xx;
    local_a0.yx = fVar14 + local_a0.yx;
    fVar16 = pCVar11->zz;
    local_a0.zx = fVar16 + local_a0.zx;
    if (0.0 < fVar16) {
                    /* Begin: lexical_block_19
                       Unresolved local var: float fTemp@[???] */
      pCVar13 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar20 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
      fVar17 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      fVar17 = SQRT(fVar17 * fVar17 + fVar20 * fVar20);
      pCVar13->tx = pCVar13->tx + fVar17 * pCVar11->xz;
      pCVar13->ty = pCVar13->ty + fVar17 * fVar14;
      pCVar13->tz = pCVar13->tz + fVar16 * fVar17;
    }
  }
  vecForce.super_RwV3d.y = local_a0.yx;
  vecForce.super_RwV3d.x = local_a0.xx;
  vecForce.super_RwV3d.z = local_a0.zx;
  CPhysical::ApplyMoveForce(&this_00->super_CPhysical,vecForce);
  if (type == 1) {
                    /* Begin: inline void SetAirResistance(CPhysical * this, float fAirResistance)
                        */
                    /* Begin: inline void SetTurnMass(CPhysical * this, float fTurnMass) */
    (this_00->super_CPhysical).m_fTurnMass = 5.0;
    (this_00->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = 0.5;
    (this_00->super_CPhysical).m_fAirResistance = 0.99;
  }
  if ((((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x28) &&
     (bVar5 = CEntity::IsVisible((CEntity *)this), bVar5)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    if (*ppCVar12 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&(*ppCVar12)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar18 = (pCVar2->m_translate).super_RwV3d.y;
    uVar19 = (pCVar2->m_translate).super_RwV3d.z;
    uVar7 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
    fVar17 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
    fVar14 = (float)uVar18 - (float)uVar7;
    fVar16 = (float)uVar19 - (float)((ulong)uVar7 >> 0x20);
    if (-0.5 < fVar14 * local_a0.yx + local_a0.xx * fVar17 + fVar16 * local_a0.zx) {
      local_a0.xx = fVar17;
      local_a0.yx = fVar14;
      local_a0.zx = fVar16;
      CVector::Normalise((CVector *)&local_a0);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      local_a0.zx = local_a0.zx + 0.3;
      vecForce_00.super_RwV3d.z = local_a0.zx * 5.0;
      vecForce_00.super_RwV3d.x = local_a0.xx * 5.0;
      vecForce_00.super_RwV3d.y = local_a0.yx * 5.0;
      CPhysical::ApplyMoveForce(&this_00->super_CPhysical,vecForce_00);
    }
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar11 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar13 = *ppCVar12;
  colModelA = CModelInfo::ms_modelInfoPtrs[(this_00->super_CPhysical).super_CEntity.m_nModelIndex]->
              m_pColModel;
  colModelB = CEntity::GetColModel((CEntity *)this);
  iVar6 = CCollision::ProcessColModels
                    (pCVar11,colModelA,pCVar13,colModelB,CWorld::m_aTempColPts,(CColPoint *)0x0,
                     (float *)0x0,false);
  if (0 < iVar6) {
    (this_00->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)this;
  }
  if (((byte)(this->super_CVehicle).super_CPhysical.m_nPhysicalFlags.field_0x3 >> 5 & 1) != 0) {
    (this_00->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this_00->super_CPhysical).m_nPhysicalFlags | 0x20000000);
  }
  CWorld::Add((CEntity *)this_00);
  return &this_00->super_CPhysical;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x772b74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x772b74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x772b74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x772b74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x772bac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x95, 2), (ram, 0xd32714, 2)` | Unsigned integer less-than (<) |
| 5 | `0x772bac` | **CBRANCH** | `` | `(ram, 0x772c38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x772bb0` | **INT_SEXT** | `(unique, 0x1000024d, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x772bb0` | **INT_SEXT** | `(unique, 0x10000255, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x772bb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x772bb4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x772bb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8), (unique, 0x1000024d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x772bb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x772bb8` | **CBRANCH** | `` | `(ram, 0x772c38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x772bbc` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x772bc8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x772bcc` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001ed, 8), (...` | Direct function call |
| 16 | `0x772bcc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x772bcc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x772bcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x772bcc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x772bcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x772bcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x772bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x772bcc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x772bcc` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x772bd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x772bd4` | **CBRANCH** | `` | `(ram, 0x772c38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x772bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x772bec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x772bec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x772bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x772bec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x772bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x772bf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 34 | `0x772bf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x772bf0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x772bf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x772bf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x772bf0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x772bf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x772bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x772bf0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x772bf8` | **CALL** | `` | `(ram, 0x322180, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x772bf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x772bf8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x772bf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x772bf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x772bf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x772bf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x772bf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x772bf8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x772c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x772c00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x772c00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x772c00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x772c00` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x772c00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x772c04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x772c04` | **CBRANCH** | `` | `(ram, 0x772c3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x772c08` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x772c08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000029d, 8), (unique, 0x10000255, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x772c0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 62 | `0x772c10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x772c10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x772c10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x772c10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x772c10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x772c10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x772c10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x772c10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x772c10` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x772c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 72 | `0x772c1c` | **CBRANCH** | `` | `(ram, 0x772c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x772c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000117d, 8)` | Load value from memory address |
| 74 | `0x772c20` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x772c20` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x772c20` | **PTRSUB** | `(unique, 0x10001115, 8)` | `(unique, 0x10001045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x772c20` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(unique, 0x10001115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x772c24` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x179, 8)` | Direct copy/assignment of a value |
| 79 | `0x772c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x772c28` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x772c28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x772c28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x772c30` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x772c30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x772c30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x772c30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x772c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x772c30` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x772c34` | **BRANCH** | `` | `(ram, 0x772d84, 1)` | Unconditional jump to target address |
| 90 | `0x772c3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x772c3c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 92 | `0x772c3c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 93 | `0x772c3c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 94 | `0x772c3c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 95 | `0x772c3c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x772c3c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x772c3c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x772c58` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001697, 8)` | Return from current function |
| 99 | `0x772c58` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 100 | `0x772c58` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 101 | `0x772c58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 102 | `0x772c58` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 103 | `0x772c58` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 104 | `0x772c58` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 105 | `0x772c58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x772c58` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 107 | `0x772c58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 108 | `0x772c58` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 109 | `0x772c58` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 110 | `0x772c58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 111 | `0x772c58` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 112 | `0x772c58` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001579, 8)` | Return from current function |
| 113 | `0x772c58` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 114 | `0x772c58` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 115 | `0x772c58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 116 | `0x772c58` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 117 | `0x772c58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 118 | `0x772c58` | **PTRSUB** | `(unique, 0x10001579, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x772c58` | **PTRSUB** | `(unique, 0x10001697, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x772c78` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 121 | `0x772c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001185, 8)` | Load value from memory address |
| 122 | `0x772c7c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x772c7c` | **PTRSUB** | `(unique, 0x1000104d, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x772c7c` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0x1000104d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x772c7c` | **PTRSUB** | `(unique, 0x10001185, 8)` | `(unique, 0x1000111d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x772c88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x772c88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x772c8c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x177, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x772c8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x772c8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x772c8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x772c8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x772c8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x772c8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x772c8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x772c8c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x772c9c` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (const...` | Direct function call |
| 138 | `0x772c9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x772c9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x772c9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x772c9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x772c9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x772c9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x772c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x772c9c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x772ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x772ca0` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x772ca0` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x772ca0` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x772ca0` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x772ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x772ca4` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x772ca4` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x772ca4` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x772ca4` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x772ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x772cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x772cb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x772cb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x772cb8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000155d, 8), (unique, 0x10001565, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x772cb8` | **COPY** | `(unique, 0x1000155d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 162 | `0x772cb8` | **COPY** | `(unique, 0x10001565, 8)` | `(unique, 0x100015a1, 8)` | Direct copy/assignment of a value |
| 163 | `0x772cb8` | **CAST** | `(unique, 0x100015a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 164 | `0x772cbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001125, 8)` | Load value from memory address |
| 165 | `0x772cbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 166 | `0x772cbc` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x772cbc` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x772cbc` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x772cbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000375, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x772cbc` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x772cbc` | **PTRSUB** | `(unique, 0x10001125, 8)` | `(unique, 0x10001055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x772cc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x772cc0` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x772cc0` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x772cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x772cc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 177 | `0x772ccc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8)` | Load value from memory address |
| 178 | `0x772ccc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 179 | `0x772ccc` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x772ccc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x772cd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 182 | `0x772cd4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x772cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x772cd8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 185 | `0x772cdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 186 | `0x772ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 187 | `0x772ce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x772ce4` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 189 | `0x772ce4` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 190 | `0x772ce4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 191 | `0x772ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 192 | `0x772ce8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x772ce8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x772ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x772ce8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x772ce8` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x772ce8` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x772ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cd, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x772ce8` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x772cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000120d, 8), (const, 0x0, 4)` | Store value to memory address |
| 201 | `0x772cec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x772cec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x772cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x772cec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x772cec` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x772cec` | **PTRSUB** | `(unique, 0x100011fd, 8)` | `(unique, 0x100011f5, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x772cec` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(unique, 0x100011fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x772cec` | **PTRSUB** | `(unique, 0x1000120d, 8)` | `(unique, 0x10001205, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x772cec` | **PTRSUB** | `(unique, 0x10001215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x772cec` | **PTRSUB** | `(unique, 0x1000121d, 8)` | `(unique, 0x10001215, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x772cec` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(unique, 0x1000121d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x772cec` | **PTRSUB** | `(unique, 0x1000122d, 8)` | `(unique, 0x10001225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x772cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000122d, 8), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x772cf0` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 215 | `0x772cf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x772cf0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x772cf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x772cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x772cf0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x772cf4` | **BRANCH** | `` | `(ram, 0x772d84, 1)` | Unconditional jump to target address |
| 221 | `0x772cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000118d, 8)` | Load value from memory address |
| 222 | `0x772cf8` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x772cf8` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x772cf8` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(unique, 0x10001065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x772cf8` | **PTRSUB** | `(unique, 0x1000118d, 8)` | `(unique, 0x1000112d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x772cfc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x178, 8)` | Direct copy/assignment of a value |
| 227 | `0x772d00` | **BRANCH** | `` | `(ram, 0x772c28, 1)` | Unconditional jump to target address |
| 228 | `0x772d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001195, 8)` | Load value from memory address |
| 229 | `0x772d04` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x772d04` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(unique, 0x1000042d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x772d04` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(unique, 0x1000106d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x772d04` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(unique, 0x10001135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x772d08` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x17b, 8)` | Direct copy/assignment of a value |
| 234 | `0x772d0c` | **BRANCH** | `` | `(ram, 0x772c28, 1)` | Unconditional jump to target address |
| 235 | `0x772d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000119d, 8)` | Load value from memory address |
| 236 | `0x772d10` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x772d10` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x772d10` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(unique, 0x10001075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x772d10` | **PTRSUB** | `(unique, 0x1000119d, 8)` | `(unique, 0x1000113d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x772d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x772d1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x772d20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x176, 8)` | Indirect (virtual/computed) function call |
| 243 | `0x772d20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x772d20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x772d20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x772d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x772d20` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x772d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x772d24` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x772d24` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x772d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x772d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000124d, 8), (const, 0x0, 4)` | Store value to memory address |
| 253 | `0x772d2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x772d2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x772d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x772d2c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x772d2c` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x772d2c` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(unique, 0x10001235, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x772d2c` | **PTRSUB** | `(unique, 0x10001245, 8)` | `(unique, 0x1000123d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x772d2c` | **PTRSUB** | `(unique, 0x1000124d, 8)` | `(unique, 0x10001245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x772d2c` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x772d2c` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(unique, 0x10001255, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x772d2c` | **PTRSUB** | `(unique, 0x10001265, 8)` | `(unique, 0x1000125d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x772d2c` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(unique, 0x10001265, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x772d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000126d, 8), (const, 0xbf000000, 4)` | Store value to memory address |
| 266 | `0x772d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x772d30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x772d30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x772d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x772d30` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x772d30` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x772d30` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x10000485, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x772d30` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x772d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x772d34` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001591, 8), (const, 0x4000, 8)` | Bitwise OR |
| 276 | `0x772d34` | **CAST** | `(unique, 0x10001591, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 277 | `0x772d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001599, 8)` | Store value to memory address |
| 278 | `0x772d38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x772d38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x772d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x772d38` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x772d38` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x772d38` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x772d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x772d38` | **CAST** | `(unique, 0x10001599, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 286 | `0x772d3c` | **BRANCH** | `` | `(ram, 0x772d84, 1)` | Unconditional jump to target address |
| 287 | `0x772d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011a5, 8)` | Load value from memory address |
| 288 | `0x772d40` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x772d40` | **PTRSUB** | `(unique, 0x1000107d, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x772d40` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(unique, 0x1000107d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x772d40` | **PTRSUB** | `(unique, 0x100011a5, 8)` | `(unique, 0x10001145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x772d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x772d4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x772d50` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x179, 8)` | Indirect (virtual/computed) function call |
| 295 | `0x772d50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x772d50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x772d50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x772d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x772d50` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x772d58` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3ecccccd00000000, 8)` | Direct copy/assignment of a value |
| 301 | `0x772d5c` | **BRANCH** | `` | `(ram, 0x772d7c, 1)` | Unconditional jump to target address |
| 302 | `0x772d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011ad, 8)` | Load value from memory address |
| 303 | `0x772d60` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x772d60` | **PTRSUB** | `(unique, 0x10001085, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x772d60` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(unique, 0x10001085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x772d60` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(unique, 0x1000114d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x772d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x772d6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x772d70` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x17a, 8)` | Indirect (virtual/computed) function call |
| 310 | `0x772d70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x772d70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x772d70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x772d70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x772d70` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x772d78` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xbe99999a00000000, 8)` | Direct copy/assignment of a value |
| 316 | `0x772d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000128d, 8), (unique, 0x10001589, 4)` | Store value to memory address |
| 317 | `0x772d7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x772d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x772d7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x772d7c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x772d7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x772d7c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x772d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x772d7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x772d7c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x772d7c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x772d7c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x772d7c` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x100012b5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x772d7c` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x772d7c` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(unique, 0x10001275, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x772d7c` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(unique, 0x1000127d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x772d7c` | **PTRSUB** | `(unique, 0x1000128d, 8)` | `(unique, 0x10001285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x772d7c` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x772d7c` | **PTRSUB** | `(unique, 0x1000129d, 8)` | `(unique, 0x10001295, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x772d7c` | **PTRSUB** | `(unique, 0x100012a5, 8)` | `(unique, 0x1000129d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x772d7c` | **PTRSUB** | `(unique, 0x100012ad, 8)` | `(unique, 0x100012a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x772d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012ad, 8), (unique, 0x1000158d, 4)` | Store value to memory address |
| 338 | `0x772d7c` | **INT_RIGHT** | `(unique, 0x100012b5, 8)` | `(unique, 0x10001581, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 339 | `0x772d7c` | **CAST** | `(unique, 0x10001581, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 340 | `0x772d7c` | **CAST** | `(unique, 0x10001589, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 341 | `0x772d7c` | **CAST** | `(unique, 0x1000158d, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 342 | `0x772d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 343 | `0x772d80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x772d80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x772d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x772d80` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x772d80` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x772d80` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x10000515, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x772d80` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x772d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000535, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x772d84` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 352 | `0x772d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x772d84` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x772d84` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x772d84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x772d84` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x772d84` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x772d84` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x772d84` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x772d84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000056d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x772d8c` | **CALL** | `` | `(ram, 0x329aa0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 362 | `0x772d8c` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 363 | `0x772d8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x772d8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x772d8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x772d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x772d8c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x772d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 369 | `0x772d90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x772d90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x772d90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x772d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x772d90` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x772da0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 375 | `0x772da0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x772da0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x772da0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x772da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x772da0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x772da8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100015a9, 8)` | Load value from memory address |
| 381 | `0x772da8` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x772da8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000058d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x772da8` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x772da8` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(unique, 0x100012bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x772da8` | **PTRSUB** | `(unique, 0x100012cd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x772da8` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0x100012cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x772da8` | **LOAD** | `(unique, 0x100012dd, 4)` | `(const, 0x1b1, 4), (unique, 0x100012c5, 8)` | Load value from memory address |
| 388 | `0x772da8` | **LOAD** | `(unique, 0x100012e1, 4)` | `(const, 0x1b1, 4), (unique, 0x100012d5, 8)` | Load value from memory address |
| 389 | `0x772da8` | **CAST** | `(unique, 0x100015a9, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 390 | `0x772db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015b1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 391 | `0x772db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f5, 8), (unique, 0x100012dd, 4)` | Store value to memory address |
| 392 | `0x772db0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x772db0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x772db0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x772db0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x772db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x772db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x772db0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x600, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x772db0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x772db0` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x772db0` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005b5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x772db0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100005cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x772db0` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x772db0` | **PTRSUB** | `(unique, 0x100012ed, 8)` | `(unique, 0x100012e5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x772db0` | **PTRSUB** | `(unique, 0x100012f5, 8)` | `(unique, 0x100012ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x772db0` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x772db0` | **PTRSUB** | `(unique, 0x10001305, 8)` | `(unique, 0x100012fd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x772db0` | **PTRSUB** | `(unique, 0x1000130d, 8)` | `(unique, 0x10001305, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x772db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130d, 8), (unique, 0x100012e1, 4)` | Store value to memory address |
| 410 | `0x772db0` | **CAST** | `(unique, 0x100015b1, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 411 | `0x772db4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100015b9, 8)` | Load value from memory address |
| 412 | `0x772db4` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x772db4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100005ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x772db4` | **PTRSUB** | `(unique, 0x10001315, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x772db4` | **PTRSUB** | `(unique, 0x1000131d, 8)` | `(unique, 0x10001315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x772db4` | **PTRSUB** | `(unique, 0x10001325, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x772db4` | **PTRSUB** | `(unique, 0x1000132d, 8)` | `(unique, 0x10001325, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x772db4` | **LOAD** | `(unique, 0x10001335, 4)` | `(const, 0x1b1, 4), (unique, 0x1000131d, 8)` | Load value from memory address |
| 419 | `0x772db4` | **LOAD** | `(unique, 0x10001339, 4)` | `(const, 0x1b1, 4), (unique, 0x1000132d, 8)` | Load value from memory address |
| 420 | `0x772db4` | **CAST** | `(unique, 0x100015b9, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 421 | `0x772db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015c1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 422 | `0x772db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000134d, 8), (unique, 0x10001335, 4)` | Store value to memory address |
| 423 | `0x772db8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x772db8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x772db8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x772db8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x772db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x772db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x772db8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x772db8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x772db8` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x772db8` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000615, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x772db8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000062d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x772db8` | **PTRSUB** | `(unique, 0x1000133d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x772db8` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(unique, 0x1000133d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x772db8` | **PTRSUB** | `(unique, 0x1000134d, 8)` | `(unique, 0x10001345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x772db8` | **PTRSUB** | `(unique, 0x10001355, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x772db8` | **PTRSUB** | `(unique, 0x1000135d, 8)` | `(unique, 0x10001355, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x772db8` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x1000135d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x772db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001365, 8), (unique, 0x10001339, 4)` | Store value to memory address |
| 441 | `0x772db8` | **CAST** | `(unique, 0x100015c1, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 442 | `0x772dbc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100015c9, 8)` | Load value from memory address |
| 443 | `0x772dbc` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x772dbc` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000064d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x772dbc` | **PTRSUB** | `(unique, 0x1000136d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x772dbc` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(unique, 0x1000136d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x772dbc` | **PTRSUB** | `(unique, 0x1000137d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x772dbc` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0x1000137d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x772dbc` | **LOAD** | `(unique, 0x1000138d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001375, 8)` | Load value from memory address |
| 450 | `0x772dbc` | **LOAD** | `(unique, 0x10001391, 4)` | `(const, 0x1b1, 4), (unique, 0x10001385, 8)` | Load value from memory address |
| 451 | `0x772dbc` | **CAST** | `(unique, 0x100015c9, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 452 | `0x772dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 453 | `0x772dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013a5, 8), (unique, 0x1000138d, 4)` | Store value to memory address |
| 454 | `0x772dc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x772dc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x772dc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x772dc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x772dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x772dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x772dc0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x772dc0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x772dc0` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x772dc0` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x10000675, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x772dc0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000068d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x772dc0` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x772dc0` | **PTRSUB** | `(unique, 0x1000139d, 8)` | `(unique, 0x10001395, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x772dc0` | **PTRSUB** | `(unique, 0x100013a5, 8)` | `(unique, 0x1000139d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x772dc0` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x772dc0` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(unique, 0x100013ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x772dc0` | **PTRSUB** | `(unique, 0x100013bd, 8)` | `(unique, 0x100013b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x772dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013bd, 8), (unique, 0x10001391, 4)` | Store value to memory address |
| 472 | `0x772dc0` | **CAST** | `(unique, 0x100015d1, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 473 | `0x772dc4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100015d9, 8)` | Load value from memory address |
| 474 | `0x772dc4` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x772dc4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100006ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x772dc4` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x772dc4` | **PTRSUB** | `(unique, 0x100013cd, 8)` | `(unique, 0x100013c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x772dc4` | **PTRSUB** | `(unique, 0x100013d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x772dc4` | **PTRSUB** | `(unique, 0x100013dd, 8)` | `(unique, 0x100013d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x772dc4` | **LOAD** | `(unique, 0x100013e5, 4)` | `(const, 0x1b1, 4), (unique, 0x100013cd, 8)` | Load value from memory address |
| 481 | `0x772dc4` | **LOAD** | `(unique, 0x100013e9, 4)` | `(const, 0x1b1, 4), (unique, 0x100013dd, 8)` | Load value from memory address |
| 482 | `0x772dc4` | **CAST** | `(unique, 0x100015d9, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 483 | `0x772dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 484 | `0x772dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013fd, 8), (unique, 0x100013e5, 4)` | Store value to memory address |
| 485 | `0x772dc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x772dc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x772dc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x772dc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x772dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x772dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x772dc8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x772dc8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x772dc8` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x772dc8` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x772dc8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100006e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x772dc8` | **PTRSUB** | `(unique, 0x100013ed, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x772dc8` | **PTRSUB** | `(unique, 0x100013f5, 8)` | `(unique, 0x100013ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x772dc8` | **PTRSUB** | `(unique, 0x100013fd, 8)` | `(unique, 0x100013f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x772dc8` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x772dc8` | **PTRSUB** | `(unique, 0x1000140d, 8)` | `(unique, 0x10001405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x772dc8` | **PTRSUB** | `(unique, 0x10001415, 8)` | `(unique, 0x1000140d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x772dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001415, 8), (unique, 0x100013e9, 4)` | Store value to memory address |
| 503 | `0x772dc8` | **CAST** | `(unique, 0x100015e1, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 504 | `0x772dcc` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 505 | `0x772dcc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4000, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x772dcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x772dcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x772dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x772dcc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x772dd8` | **CALL** | `` | `(ram, 0x32b420, 8), (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Direct function call |
| 511 | `0x772dd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x772dd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x772dd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x772dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x772dd8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x772de8` | **CALL** | `` | `(ram, 0x32c540, 8), (unique, 0x100015e9, 8), (unique, 0x100015f1, 8),...` | Direct function call |
| 517 | `0x772de8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x772de8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x772de8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x772de8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x772de8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x772de8` | **CAST** | `(unique, 0x100015e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 523 | `0x772de8` | **CAST** | `(unique, 0x100015f1, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Type cast without changing bit representation |
| 524 | `0x772dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x772dec` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x772dec` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x772dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x772df8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100011b5, 8)` | Load value from memory address |
| 529 | `0x772df8` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x772df8` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x772df8` | **PTRSUB** | `(unique, 0x10001155, 8)` | `(unique, 0x1000108d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x772df8` | **PTRSUB** | `(unique, 0x100011b5, 8)` | `(unique, 0x10001155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x772e18` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100015f9, 8), (const, 0x80000, 8)` | Bitwise OR |
| 534 | `0x772e18` | **CAST** | `(unique, 0x100015f9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 535 | `0x772e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001425, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 536 | `0x772e1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x772e1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x772e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x772e1c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x772e1c` | **PTRSUB** | `(unique, 0x1000141d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x772e1c` | **PTRSUB** | `(unique, 0x10001425, 8)` | `(unique, 0x1000141d, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x772e1c` | **PTRSUB** | `(unique, 0x1000142d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x772e1c` | **PTRSUB** | `(unique, 0x10001435, 8)` | `(unique, 0x1000142d, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x772e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001435, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 545 | `0x772e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001445, 8), (const, 0x3f7851ec, 4)` | Store value to memory address |
| 546 | `0x772e20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x772e20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x772e20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x772e20` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x772e20` | **PTRSUB** | `(unique, 0x1000143d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x772e20` | **PTRSUB** | `(unique, 0x10001445, 8)` | `(unique, 0x1000143d, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x772e20` | **PTRSUB** | `(unique, 0x1000144d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x772e20` | **PTRSUB** | `(unique, 0x10001455, 8)` | `(unique, 0x1000144d, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x772e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001455, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 555 | `0x772e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dda740f, 4)` | Store value to memory address |
| 556 | `0x772e24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x772e24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x772e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x772e24` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x772e24` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x772e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075d, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x772e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001601, 8)` | Store value to memory address |
| 563 | `0x772e28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x772e28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x772e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x772e28` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x772e28` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x772e28` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x772e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000785, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x772e28` | **CAST** | `(unique, 0x10001601, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 571 | `0x772e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 572 | `0x772e2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x772e2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x772e2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x772e2c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x772e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x772e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x772e30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x772e3c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 580 | `0x772e3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x772e3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x772e3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x772e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x772e3c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x772e40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 586 | `0x772e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x772e4c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10001609, 4), (const, 0xffffff7e, 4)` | Bitwise AND |
| 588 | `0x772e4c` | **CAST** | `(unique, 0x10001609, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 589 | `0x772e50` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x80, 4)` | Bitwise OR |
| 590 | `0x772e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000160d, 4)` | Store value to memory address |
| 591 | `0x772e54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x772e54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x772e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x772e54` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x772e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x772e54` | **CAST** | `(unique, 0x1000160d, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 597 | `0x772e58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 598 | `0x772e58` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x772e58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b5, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x772e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 601 | `0x772e5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x772e5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x772e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x772e5c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x772e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x772e60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 607 | `0x772e60` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x772e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d5, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x772e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 610 | `0x772e64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x772e64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x772e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x772e64` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x772e64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b1, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x772e68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x772e68` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x772e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f5, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x772e6c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x772e6c` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x772e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000080d, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x772e70` | **CALL** | `` | `(ram, 0x321d00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 622 | `0x772e70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x772e70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x772e70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x772e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x772e70` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x772e78` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 628 | `0x772e8c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x15, 2)` | Unsigned integer less-than (<) |
| 629 | `0x772e90` | **CBRANCH** | `` | `(ram, 0x772eb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 630 | `0x772ea0` | **CALLOTHER** | `(unique, 0x10001611, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 631 | `0x772ea0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001611, 4)` | Type cast without changing bit representation |
| 632 | `0x772ea4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x457a0000, 4)` | Floating-point addition |
| 633 | `0x772ea8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 634 | `0x772eac` | **BRANCH** | `` | `(ram, 0x772edc, 1)` | Unconditional jump to target address |
| 635 | `0x772eb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0xb, 2)` | Unsigned integer less-than (<) |
| 636 | `0x772eb8` | **CBRANCH** | `` | `(ram, 0x772ed4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 637 | `0x772ec4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcdc558, 4)` | Zero-extend integer to a larger bit-width |
| 638 | `0x772ec4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 639 | `0x772ec8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x461c4000, 4)` | Floating-point addition |
| 640 | `0x772ecc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 641 | `0x772ed0` | **BRANCH** | `` | `(ram, 0x772edc, 1)` | Unconditional jump to target address |
| 642 | `0x772ed8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e20, 4)` | Integer addition |
| 643 | `0x772edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 644 | `0x772edc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x772edc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x772edc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x772edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x772edc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x22f00, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x772edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b4, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x772ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 651 | `0x772ee0` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x772ee0` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x772ee0` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x1000083d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x772ee0` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x1000084d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x772ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x772ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 657 | `0x772ee4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x772ee4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x772ee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x772ee4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x772ee4` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x772ee4` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x10000875, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x772ee4` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x772ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000895, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x772ee8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 666 | `0x772ee8` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x772ee8` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008ad, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x772ee8` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0x100008bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x772ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x772eec` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x772eec` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x772eec` | **PTRSUB** | `(unique, 0x10001465, 8)` | `(unique, 0x1000145d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x772eec` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(unique, 0x10001465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x772eec` | **PTRSUB** | `(unique, 0x10001475, 8)` | `(unique, 0x1000146d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x772eec` | **PTRSUB** | `(unique, 0x1000147d, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x772eec` | **PTRSUB** | `(unique, 0x10001485, 8)` | `(unique, 0x1000147d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x772eec` | **PTRSUB** | `(unique, 0x1000148d, 8)` | `(unique, 0x10001485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x772eec` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(unique, 0x1000148d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x772eec` | **LOAD** | `(unique, 0x1000149d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001475, 8)` | Load value from memory address |
| 680 | `0x772eec` | **LOAD** | `(unique, 0x100014a1, 4)` | `(const, 0x1b1, 4), (unique, 0x10001495, 8)` | Load value from memory address |
| 681 | `0x772ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014bd, 8), (unique, 0x1000149d, 4)` | Store value to memory address |
| 682 | `0x772ef4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x772ef4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x772ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x772ef4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x772ef4` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x772ef4` | **PTRSUB** | `(unique, 0x100014ad, 8)` | `(unique, 0x100014a5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x772ef4` | **PTRSUB** | `(unique, 0x100014b5, 8)` | `(unique, 0x100014ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x772ef4` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(unique, 0x100014b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x772ef4` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x772ef4` | **PTRSUB** | `(unique, 0x100014cd, 8)` | `(unique, 0x100014c5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x772ef4` | **PTRSUB** | `(unique, 0x100014d5, 8)` | `(unique, 0x100014cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x772ef4` | **PTRSUB** | `(unique, 0x100014dd, 8)` | `(unique, 0x100014d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x772ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014dd, 8), (unique, 0x100014a1, 4)` | Store value to memory address |
| 695 | `0x772ef8` | **CBRANCH** | `` | `(ram, 0x772f0c, 1), (unique, 0x100001d1, 1)` | Conditional branch based on boolean condition |
| 696 | `0x772ef8` | **FLOAT_LESSEQUAL** | `(unique, 0x100001d1, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 697 | `0x772f00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 698 | `0x772f08` | **BRANCH** | `` | `(ram, 0x772f50, 1)` | Unconditional jump to target address |
| 699 | `0x772f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 700 | `0x772f10` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x772f10` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x10000935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x772f10` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x772f10` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x772f10` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000965, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x772f14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 706 | `0x772f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x772f1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 708 | `0x772f1c` | **CBRANCH** | `` | `(ram, 0x772f34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 709 | `0x772f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 710 | `0x772f24` | **CBRANCH** | `` | `(ram, 0x772f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 711 | `0x772f28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer subtraction |
| 712 | `0x772f30` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 713 | `0x772f30` | **CBRANCH** | `` | `(ram, 0x772f40, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 714 | `0x772f38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 715 | `0x772f3c` | **BRANCH** | `` | `(ram, 0x772f50, 1)` | Unconditional jump to target address |
| 716 | `0x772f4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 717 | `0x772f4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3d23d70a, 4)` | Floating-point addition |
| 718 | `0x772f50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001095, 8)` | Load value from memory address |
| 719 | `0x772f50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 720 | `0x772f50` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x772f50` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x772f50` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x772f50` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x772f50` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x772f50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000985, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x772f50` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x1000099d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x772f50` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x100009ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x772f50` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x772f50` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0x100009d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x772f50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x772f50` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x100009f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x772f50` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000a0d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x772f50` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(unique, 0x10000995, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x772f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 735 | `0x772f54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x772f54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x772f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x772f54` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x772f54` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x772f54` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000a25, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x772f54` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x10000a35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x772f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x772f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 744 | `0x772f5c` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x772f5c` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(unique, 0x10000a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x772f5c` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000a6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x772f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a7d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x772f60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 749 | `0x772f64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 750 | `0x772f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000109d, 8), (register, 0x5020, 4)` | Store value to memory address |
| 751 | `0x772f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 752 | `0x772f68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x772f68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x772f68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x772f68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x772f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x772f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x772f68` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x772f68` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x772f68` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x772f68` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x772f68` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x772f68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a95, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x772f68` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000aad, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x772f68` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000ac5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x772f68` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000ad5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x772f68` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x772f6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100010a5, 8)` | Load value from memory address |
| 769 | `0x772f6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 770 | `0x772f6c` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x772f6c` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x772f6c` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x772f6c` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000aed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x772f6c` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x772f6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b15, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x772f6c` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(unique, 0x10000b25, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x772f6c` | **PTRSUB** | `(unique, 0x10000b4d, 8)` | `(unique, 0x10000b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x772f6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b4d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x772f6c` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(unique, 0x10000afd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x772f70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 781 | `0x772f70` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x772f70` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(unique, 0x10000b65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x772f70` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0x10000b75, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x772f70` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(unique, 0x10000b85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x772f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x772f74` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x772f74` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000bad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x772f74` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000bbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x772f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bcd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x772f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x772f7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 792 | `0x772f80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 793 | `0x772f84` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 794 | `0x772f88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 795 | `0x772f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ad, 8), (register, 0x5000, 4)` | Store value to memory address |
| 796 | `0x772f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 797 | `0x772f8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x772f8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x772f8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x772f8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x772f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x772f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x772f8c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x772f8c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x772f8c` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x772f8c` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x772f8c` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x772f8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bed, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x772f8c` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(unique, 0x10000c05, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x772f8c` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000c1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x772f8c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000c2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x772f8c` | **PTRSUB** | `(unique, 0x100010ad, 8)` | `(unique, 0x10000bfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x772f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 814 | `0x772f90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x772f90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x772f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x772f90` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x772f90` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x772f90` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000c45, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x772f90` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(unique, 0x10000c55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x772f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x772f94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 823 | `0x772f94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000154d, 8), (unique, 0x10001555, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x772f94` | **COPY** | `(unique, 0x1000154d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 825 | `0x772f94` | **COPY** | `(unique, 0x10001555, 8)` | `(unique, 0x10001615, 8)` | Direct copy/assignment of a value |
| 826 | `0x772f94` | **CAST** | `(unique, 0x10001615, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 827 | `0x772f98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 828 | `0x772f9c` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x772f9c` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x772f9c` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0x10000c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x772f9c` | **PTRSUB** | `(unique, 0x10000cad, 8)` | `(unique, 0x10000c9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x772f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x772fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000115d, 8)` | Load value from memory address |
| 834 | `0x772fa0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 835 | `0x772fa0` | **PTRSUB** | `(unique, 0x10000cc5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x772fa0` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x772fa0` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(unique, 0x10000ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x772fa0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cdd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x772fa0` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(unique, 0x10000cc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x772fa0` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(unique, 0x100010b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x772fa4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 842 | `0x772fa4` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x772fa4` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0x10000cf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x772fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x772fa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x772fac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 847 | `0x772fb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 848 | `0x772fb0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000153d, 8), (unique, 0x10001545, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x772fb0` | **COPY** | `(unique, 0x1000153d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 850 | `0x772fb0` | **COPY** | `(unique, 0x10001545, 8)` | `(unique, 0x1000161d, 8)` | Direct copy/assignment of a value |
| 851 | `0x772fb0` | **CAST** | `(unique, 0x1000161d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 852 | `0x772fb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001165, 8)` | Load value from memory address |
| 853 | `0x772fb4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 854 | `0x772fb4` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x772fb4` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x772fb4` | **PTRSUB** | `(unique, 0x10000d3d, 8)` | `(unique, 0x10000d2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x772fb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x772fb4` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(unique, 0x10000d25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x772fb4` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(unique, 0x100010bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x772fb8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 861 | `0x772fb8` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x772fb8` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x10000d55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x772fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x772fc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 865 | `0x772fc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 866 | `0x772fc8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 867 | `0x772fd4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001625, 8)` | Direct function call |
| 868 | `0x772fd4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x772fd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x772fd4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x772fd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x772fd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x772fd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x772fd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x772fd4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x772fd4` | **CAST** | `(unique, 0x10001625, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 877 | `0x772fd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 878 | `0x772fdc` | **CBRANCH** | `` | `(ram, 0x772ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 879 | `0x772fe0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer subtraction |
| 880 | `0x772fe4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 881 | `0x772fe8` | **CBRANCH** | `` | `(ram, 0x772ff8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 882 | `0x772ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 883 | `0x773004` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 884 | `0x773004` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 885 | `0x773004` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x773004` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x773008` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 888 | `0x77300c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 889 | `0x773014` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 890 | `0x773014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x773018` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 892 | `0x773024` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 893 | `0x773024` | **CBRANCH** | `` | `(ram, 0x773058, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 894 | `0x773028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 895 | `0x773028` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x773028` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(unique, 0x10000d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x773028` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(unique, 0x10000da5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x773028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000db5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x77302c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100010c5, 8)` | Load value from memory address |
| 900 | `0x77302c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 901 | `0x77302c` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x77302c` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x77302c` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x77302c` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x77302c` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(unique, 0x10000de5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x77302c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000df5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x77302c` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(unique, 0x10000e05, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x77302c` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000e1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x77302c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x77302c` | **PTRSUB** | `(unique, 0x100010c5, 8)` | `(unique, 0x10000ddd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x773030` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 912 | `0x773030` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 913 | `0x773030` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x773030` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x773034` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 916 | `0x773034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x773038` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 918 | `0x77303c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 919 | `0x77303c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 920 | `0x773040` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 921 | `0x773044` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 922 | `0x773044` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 923 | `0x773048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 924 | `0x773048` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 925 | `0x77304c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 926 | `0x77304c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 927 | `0x773050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 928 | `0x773050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 929 | `0x773050` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x773050` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x773050` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x773050` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x773050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x773050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x773050` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x773050` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x773050` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x773050` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x773054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 940 | `0x773054` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x773054` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x773054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x773054` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x773054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x773058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x773058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x773058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x773058` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x773058` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x773058` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x773058` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x77305c` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000162d, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 953 | `0x77305c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 954 | `0x77305c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 955 | `0x77305c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x77305c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x77305c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x77305c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x77305c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x77305c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x77305c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x77305c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x77305c` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 964 | `0x77305c` | **COPY** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 965 | `0x77305c` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 966 | `0x77305c` | **PTRSUB** | `(unique, 0x1000162d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 967 | `0x773060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 968 | `0x773064` | **CBRANCH** | `` | `(ram, 0x773084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 969 | `0x773078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 970 | `0x773078` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x773078` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x773078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x773078` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x773078` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x773078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e75, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x77307c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010cd, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 977 | `0x77307c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x77307c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x77307c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x77307c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x77307c` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x77307c` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x77307c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e8d, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x77307c` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(unique, 0x10000e9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x773080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f7d70a4, 4)` | Store value to memory address |
| 986 | `0x773080` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x773080` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x773080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x773080` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x773080` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x773080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ead, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x773084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 993 | `0x773084` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x773084` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x773084` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x773084` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x773084` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x773084` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000ec5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x773084` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x773084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ee5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x773088` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001635, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1002 | `0x773088` | **CAST** | `(unique, 0x10001635, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1003 | `0x77308c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 1004 | `0x773090` | **CBRANCH** | `` | `(ram, 0x773148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x773098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (unique, 0x10001636, 8)` | Direct function call |
| 1006 | `0x773098` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x773098` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x773098` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x773098` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x773098` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x773098` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x773098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x773098` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x773098` | **CAST** | `(unique, 0x10001636, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1015 | `0x77309c` | **CBRANCH** | `` | `(ram, 0x773148, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x7730a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1017 | `0x7730b8` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x7730b8` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7730b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000efd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7730bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1021 | `0x7730c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x7730c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x7730c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000152d, 8), (unique, 0x10001535, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x7730c4` | **COPY** | `(unique, 0x1000152d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1025 | `0x7730c4` | **COPY** | `(unique, 0x10001535, 8)` | `(unique, 0x1000163e, 8)` | Direct copy/assignment of a value |
| 1026 | `0x7730c4` | **CAST** | `(unique, 0x1000163e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1027 | `0x7730c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x7730cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1029 | `0x7730d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x7730d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000151d, 8), (unique, 0x10001525, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x7730d0` | **COPY** | `(unique, 0x1000151d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1032 | `0x7730d0` | **COPY** | `(unique, 0x10001525, 8)` | `(unique, 0x10001646, 8)` | Direct copy/assignment of a value |
| 1033 | `0x7730d0` | **CAST** | `(unique, 0x10001646, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1034 | `0x7730d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011bd, 8)` | Load value from memory address |
| 1035 | `0x7730d4` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x7730d4` | **PTRSUB** | `(unique, 0x1000116d, 8)` | `(unique, 0x100010d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x7730d4` | **PTRSUB** | `(unique, 0x100011bd, 8)` | `(unique, 0x1000116d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x7730d8` | **PTRSUB** | `(unique, 0x100014e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x7730d8` | **PTRSUB** | `(unique, 0x100014ed, 8)` | `(unique, 0x100014e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x7730d8` | **PTRSUB** | `(unique, 0x100014f5, 8)` | `(unique, 0x100014ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x7730d8` | **PTRSUB** | `(unique, 0x100014fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x7730d8` | **PTRSUB** | `(unique, 0x10001505, 8)` | `(unique, 0x100014fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x7730d8` | **PTRSUB** | `(unique, 0x1000150d, 8)` | `(unique, 0x10001505, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x7730d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100014f5, 8)` | Load value from memory address |
| 1045 | `0x7730d8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000150d, 8)` | Load value from memory address |
| 1046 | `0x7730dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001175, 8)` | Load value from memory address |
| 1047 | `0x7730dc` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x7730dc` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(unique, 0x10000f2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x7730dc` | **PTRSUB** | `(unique, 0x10001175, 8)` | `(unique, 0x10001105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x7730e0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000164e, 8)` | Load value from memory address |
| 1051 | `0x7730e0` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x7730e0` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x10000f35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x7730e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x7730e0` | **CAST** | `(unique, 0x1000164e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1055 | `0x7730e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1056 | `0x7730e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001656, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1057 | `0x7730e8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10001662, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 1058 | `0x7730e8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1059 | `0x7730e8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10001515, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1060 | `0x7730e8` | **INT_RIGHT** | `(unique, 0x10001515, 8)` | `(unique, 0x1000165a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1061 | `0x7730e8` | **CAST** | `(unique, 0x10001656, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1062 | `0x7730e8` | **CAST** | `(unique, 0x1000165a, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1063 | `0x7730e8` | **CAST** | `(unique, 0x10001662, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1064 | `0x7730ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| 1065 | `0x7730ec` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5004, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| 1066 | `0x7730f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff60, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1067 | `0x7730f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1068 | `0x7730f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 1069 | `0x773104` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbf000000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1070 | `0x773104` | **CBRANCH** | `` | `(ram, 0x773148, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1071 | `0x773114` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001666, 8)` | Direct function call |
| 1072 | `0x773114` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000156d, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x773114` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x773114` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10001571, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x773114` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10001575, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x773114` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x773114` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x773114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x773114` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x773114` | **COPY** | `(unique, 0x1000156d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1081 | `0x773114` | **COPY** | `(unique, 0x10001571, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1082 | `0x773114` | **COPY** | `(unique, 0x10001575, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 1083 | `0x773114` | **CAST** | `(unique, 0x10001666, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1084 | `0x77312c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 1085 | `0x773138` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1086 | `0x77313c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1087 | `0x773140` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1088 | `0x773144` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000166e, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1089 | `0x773144` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1090 | `0x773144` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1091 | `0x773144` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x773144` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x773144` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x773144` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x773144` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x773144` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x773144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x773144` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x773144` | **PTRSUB** | `(unique, 0x1000166e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1100 | `0x773148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x773148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x773148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x773148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x773148` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x773148` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x773148` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x773148` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x77314c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1109 | `0x77314c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1110 | `0x77314c` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x77314c` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000f5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x77314c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f6d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x773154` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1114 | `0x773154` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x773154` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000f85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x773154` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(unique, 0x10000f95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x773154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fa5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x773158` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1119 | `0x773160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1120 | `0x773160` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x773160` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x773164` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1123 | `0x773164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x773168` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10001676, 8)` | Direct function call |
| 1125 | `0x773168` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x773168` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x773168` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x773168` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x773168` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x773168` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x773168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x773168` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x773168` | **CAST** | `(unique, 0x10001676, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1134 | `0x773190` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40a8, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1135 | `0x773190` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x773190` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x773190` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x773190` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x773190` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x773190` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x773190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x773190` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x773190` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x773198` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1145 | `0x773198` | **CBRANCH** | `` | `(ram, 0x7731a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1146 | `0x77319c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000167e, 8)` | Store value to memory address |
| 1147 | `0x77319c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x77319c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x77319c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x77319c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x77319c` | **PTRSUB** | `(unique, 0x10000fc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x77319c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fc5, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x77319c` | **CAST** | `(unique, 0x1000167e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1154 | `0x7731a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1155 | `0x7731a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7731a0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x7731a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7731a0` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x7731a0` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x7731a0` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000fdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x7731a0` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0x10000fed, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x7731a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ffd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x7731a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1164 | `0x7731a4` | **CBRANCH** | `` | `(ram, 0x7731b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1165 | `0x7731a4` | **INT_RIGHT** | `(unique, 0x100001cf, 1)` | `(unique, 0x10001686, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1166 | `0x7731a4` | **INT_AND** | `(unique, 0x100001d0, 1)` | `(unique, 0x100001cf, 1), (const, 0x1, 1)` | Bitwise AND |
| 1167 | `0x7731a4` | **CAST** | `(unique, 0x10001686, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1168 | `0x7731a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1169 | `0x7731a8` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x7731a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001015, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x7731ac` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10001687, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 1172 | `0x7731ac` | **CAST** | `(unique, 0x10001687, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1173 | `0x7731b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000168b, 4)` | Store value to memory address |
| 1174 | `0x7731b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7731b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7731b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7731b0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7731b0` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x7731b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000102d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x7731b0` | **CAST** | `(unique, 0x1000168b, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 1181 | `0x7731b4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x7731b4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x7731b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x7731b4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x7731b8` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000168f, 8)` | Direct function call |
| 1186 | `0x7731b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7731b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7731b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7731b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7731b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7731b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7731b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7731b8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7731b8` | **CAST** | `(unique, 0x1000168f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5814 | 6518 | 704 |
| iVar6 | (register, 0x4000, 4) | ? | — | 892 | 903 | 11 |
| bVar5 | (register, 0x4000, 1) | ? | — | 656 | 661 | 5 |
| RVar4 | (unique, 0x100012e1, 4) | ? | — | 6379 | 6386 | 7 |
| RVar4 | (unique, 0x10001339, 4) | ? | — | 6392 | 6399 | 7 |
| RVar4 | (unique, 0x10001391, 4) | ? | — | 6405 | 6412 | 7 |
| RVar4 | (unique, 0x100013e9, 4) | ? | — | 6418 | 6425 | 7 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 6145 | 6472 | 327 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1713 | 6224 | 4511 |
| pCVar3 | (unique, 0x1000151d, 8) | ? | — | 1713 | 6468 | 4755 |
| pCVar3 | (unique, 0x10001525, 8) | ? | — | 1713 | 6469 | 4756 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1719 | 5851 | 4132 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1718 | 6152 | 4434 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1715 | 6461 | 4746 |
| pCVar2 | (unique, 0x1000152d, 8) | ? | — | 1715 | 6470 | 4755 |
| pCVar2 | (unique, 0x10001535, 8) | ? | — | 1715 | 6471 | 4756 |
| pCVar2 | (unique, 0x1000154d, 8) | ? | — | 1718 | 6474 | 4756 |
| pCVar2 | (unique, 0x10001555, 8) | ? | — | 1718 | 6475 | 4757 |
| pCVar2 | (unique, 0x1000155d, 8) | ? | — | 1719 | 6476 | 4757 |
| pCVar2 | (unique, 0x10001565, 8) | ? | — | 1719 | 6477 | 4758 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1717 | 6164 | 4447 |
| pCVar1 | (unique, 0x1000153d, 8) | ? | — | 1717 | 6472 | 4755 |
| pCVar1 | (unique, 0x10001545, 8) | ? | — | 1717 | 6473 | 4756 |
| local_a0 | (unique, 0x1000156d, 4) | ? | — | 4945 | 6478 | 1533 |
| local_a0 | (register, 0x5000, 4) | ? | — | 541 | 4942 | 4401 |
| local_a0 | (register, 0x5000, 4) | ? | — | 994 | 4952 | 3958 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 994 | 4952 | 3958 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4943 | 6457 | 1514 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4943 | 4950 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 766 | 4950 | 4184 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 848 | 4946 | 4098 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4946 | 4950 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4947 | 4950 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4947 | 4948 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4948 | 4949 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4949 | 4949 | 0 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 859 | 1518 | 659 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 610 | 1512 | 902 |
| RVar15 | (unique, 0x100012dd, 4) | ? | — | 1537 | 6378 | 4841 |
| RVar15 | (unique, 0x10001335, 4) | ? | — | 1540 | 6391 | 4851 |
| RVar15 | (unique, 0x1000138d, 4) | ? | — | 1543 | 6404 | 4861 |
| RVar15 | (unique, 0x100013e5, 4) | ? | — | 1546 | 6417 | 4871 |
| RVar15 | (unique, 0x100014a1, 4) | ? | — | 6445 | 6454 | 9 |
| RVar15 | (register, 0x5000, 4) | ? | — | 385 | 4801 | 4416 |
| RVar15 | (register, 0x5000, 4) | ? | — | 359 | 4801 | 4442 |
| RVar15 | (register, 0x5000, 4) | ? | — | 1149 | 4801 | 3652 |
| RVar15 | (register, 0x5000, 4) | ? | — | 1168 | 4801 | 3633 |
| local_48 | (register, 0x4000, 8) | ? | — | 156 | 5147 | 4991 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 73 | 5133 | 5060 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 82 | 5134 | 5052 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5134 | 5135 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5135 | 5136 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5136 | 5143 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5143 | 5162 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5140 | 5141 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5141 | 5142 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5142 | 5162 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5139 | 5162 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5138 | 5163 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5137 | 5163 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5162 | 5163 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5144 | 5162 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5144 | 5145 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 156 | 5146 | 4990 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5146 | 5146 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 191 | 5148 | 4957 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5148 | 6497 | 1349 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5149 | 5150 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5150 | 5151 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5151 | 5152 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5152 | 5153 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5153 | 5160 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5154 | 5160 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5155 | 5156 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5156 | 5160 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5157 | 5160 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5157 | 5158 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5158 | 5159 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5159 | 5159 | 0 |
| fVar14 | (register, 0x5000, 4) | ? | — | 313 | 6502 | 6189 |
| fVar14 | (register, 0x5000, 4) | ? | — | 329 | 4922 | 4593 |
| fVar14 | (register, 0x5000, 4) | ? | — | 408 | 439 | 31 |
| fVar14 | (register, 0x5000, 4) | ? | — | 756 | 6479 | 5723 |
| fVar14 | (register, 0x5020, 4) | ? | — | 373 | 393 | 20 |
| fVar14 | (register, 0x5080, 4) | ? | — | 989 | 1083 | 94 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1038 | 6199 | 5161 |
| pCVar13 | (register, 0x40b8, 8) | ? | — | 869 | 892 | 23 |
| type | (register, 0x4010, 4) | ? | — | 575 | 1249 | 674 |
| index | (register, 0x4008, 4) | ? | — | 125 | 5812 | 5687 |
| ppCVar12 | (register, 0x40b8, 8) | ? | — | 475 | 6061 | 5586 |
| colModelA | (register, 0x40b0, 8) | ? | — | 877 | 892 | 15 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1326 | 5858 | 4532 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 392 | 6118 | 5726 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 963 | 6171 | 5208 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 867 | 892 | 25 |
| CVar10 | (register, 0x4040, 8) | ? | — | 1295 | 6485 | 5190 |
| CVar10 | (register, 0x4040, 8) | ? | — | 199 | 6498 | 6299 |
| pp_Var9 | (register, 0x4040, 8) | ? | — | 2499 | 6306 | 3807 |
| pp_Var9 | (register, 0x4040, 8) | ? | — | 134 | 2499 | 2365 |
| pp_Var9 | (register, 0x4040, 8) | ? | — | 1251 | 2499 | 1248 |
| pp_Var9 | (register, 0x4040, 8) | ? | — | 1307 | 2499 | 1192 |
| pp_Var9 | (register, 0x4068, 8) | ? | — | 204 | 6311 | 6107 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 1209 | 4779 | 3570 |
| uVar8 | (register, 0x4040, 4) | ? | — | 322 | 4779 | 4457 |
| uVar8 | (register, 0x4040, 4) | ? | — | 318 | 4779 | 4461 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1202 | 4779 | 3577 |
| uVar7 | (register, 0x4008, 8) | ? | — | 141 | 2220 | 2079 |
| uVar7 | (register, 0x4008, 8) | ? | — | 135 | 2220 | 2085 |
| uVar7 | (register, 0x4008, 8) | ? | — | 1252 | 2220 | 968 |
| uVar7 | (register, 0x4008, 8) | ? | — | 1308 | 2220 | 912 |
| uVar7 | (register, 0x4040, 8) | ? | — | 2498 | 6482 | 3984 |
| uVar7 | (register, 0x4040, 8) | ? | — | 1266 | 2498 | 1232 |
| uVar7 | (register, 0x4040, 8) | ? | — | 1283 | 2498 | 1215 |
| uVar7 | (register, 0x5060, 8) | ? | — | 747 | 6513 | 5766 |
| colModelB | (register, 0x4000, 8) | ? | — | 879 | 892 | 13 |
| frame | (register, 0x4000, 8) | ? | — | 150 | 6422 | 6272 |
| pRwMat | (register, 0x4000, 8) | ? | — | 119 | 6415 | 6296 |
| this_00 | (register, 0x4000, 8) | ? | — | 97 | 6522 | 6425 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 1040 | 1074 | 34 |
| uVar19 | (register, 0x5044, 4) | ? | — | 6466 | 6514 | 48 |
| uVar18 | (register, 0x5040, 4) | ? | — | 6465 | 6512 | 47 |
| fVar17 | (register, 0x5020, 4) | ? | — | 751 | 6478 | 5727 |
| fVar17 | (register, 0x5040, 4) | ? | — | 420 | 449 | 29 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 1046 | 1069 | 23 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 1076 | 1085 | 9 |
| fVar16 | (register, 0x5004, 4) | ? | — | 757 | 6480 | 5723 |
| fVar16 | (register, 0x5020, 4) | ? | — | 414 | 444 | 30 |
| fVar16 | (register, 0x5040, 4) | ? | — | 379 | 398 | 19 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 1009 | 1085 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| type | typedef uint32 dword | 1 |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAutomobile * | (register, 0x4000, 8) |
| local_48 | RpAtomic * | (register, 0x4000, 8) |
| colModelB | CColModel * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRwMat | RwMatrix * | (register, 0x4000, 8) |
| this_00 | CObject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x7730d0 | PTRSUB@0x7730dc, PTRSUB@0x7730e0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x772cb8 | PTRSUB@0x772cbc, PTRSUB@0x772cbc, PTRSUB@0x772cc0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x772f94 | PTRSUB@0x772fa0, PTRSUB@0x772fa0, PTRSUB@0x772fa4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7730c4 | PTRSUB@0x7730d4, PTRSUB@0x7730d8, PTRSUB@0x7730d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x772fb0 | PTRSUB@0x772fb4, PTRSUB@0x772fb4, PTRSUB@0x772fb8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x773058 | COPY@0x77305c, INDIRECT@0x77305c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x773148 | INDIRECT@0x773168 |
| RVar15 | (register, 0x5000, 4) | 0x772f50 | STORE@0x772f54 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x772d7c | MULTIEQUAL@0x772d84 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x772d84 | INDIRECT@0x772d8c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x773148 | INDIRECT@0x773168 |
| pp_Var9 | (register, 0x4040, 8) | 0x772c28 | PTRADD@0x772c28 |
| uVar8 | (register, 0x4040, 4) | 0x772edc | STORE@0x772edc |
| uVar7 | (register, 0x4008, 8) | 0x772c28 | CALLIND@0x772c30 |
| uVar7 | (register, 0x4040, 8) | 0x772d7c | SUBPIECE@0x772d7c, CAST@0x772d7c |

### SSA Def-Use Graph

Nodes: 129 | Edges: 437

## Decompiler AST

Nodes: 2446 | Edges: 2445

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x772b74 | — |
| block_1 | BlockNode | B1 | 0x772bb0 | — |
| block_2 | BlockNode | B2 | 0x772c38 | — |
| block_3 | BlockNode | B3 | 0x772bbc | — |
| block_4 | BlockNode | B4 | 0x772c38 | — |
| block_5 | BlockNode | B5 | 0x772bd8 | — |
| block_6 | BlockNode | B6 | 0x772c3c | — |
| block_7 | BlockNode | B7 | 0x772c08 | — |
| block_8 | BlockNode | B8 | 0x772c20 | — |
| block_9 | BlockNode | B9 | 0x772c5c | — |
| block_10 | BlockNode | B10 | 0x772cf8 | — |
| block_11 | BlockNode | B11 | 0x772d60 | — |
| block_12 | BlockNode | B12 | 0x772d40 | — |
| block_13 | BlockNode | B13 | 0x772d7c | — |
| block_14 | BlockNode | B14 | 0x772d10 | — |
| block_15 | BlockNode | B15 | 0x772d04 | — |
| block_16 | BlockNode | B16 | 0x772c28 | — |
| block_17 | BlockNode | B17 | 0x772c7c | — |
| block_18 | BlockNode | B18 | 0x772cb8 | — |
| block_19 | BlockNode | B19 | 0x772cb8 | — |
| block_20 | BlockNode | B20 | 0x772d84 | — |
| block_21 | BlockNode | B21 | 0x772eb0 | — |
| block_22 | BlockNode | B22 | 0x772ed4 | — |
| block_23 | BlockNode | B23 | 0x772ebc | — |
| block_24 | BlockNode | B24 | 0x772e94 | — |
| block_25 | BlockNode | B25 | 0x772edc | — |
| block_26 | BlockNode | B26 | 0x772f0c | — |
| block_27 | BlockNode | B27 | 0x772f20 | — |
| block_28 | BlockNode | B28 | 0x772f28 | — |
| block_29 | BlockNode | B29 | 0x772f34 | — |
| block_30 | BlockNode | B30 | 0x772f40 | — |
| block_31 | BlockNode | B31 | 0x772efc | — |
| block_32 | BlockNode | B32 | 0x772f50 | — |
| block_33 | BlockNode | B33 | 0x772f94 | — |
| block_34 | BlockNode | B34 | 0x772f94 | — |
| block_35 | BlockNode | B35 | 0x772fb0 | — |
| block_36 | BlockNode | B36 | 0x772fb0 | — |
| block_37 | BlockNode | B37 | 0x772fe0 | — |
| block_38 | BlockNode | B38 | 0x772ff8 | — |
| block_39 | BlockNode | B39 | 0x773028 | — |
| block_40 | BlockNode | B40 | 0x773058 | — |
| block_41 | BlockNode | B41 | 0x773068 | — |
| block_42 | BlockNode | B42 | 0x773084 | — |
| block_43 | BlockNode | B43 | 0x773094 | — |
| block_44 | BlockNode | B44 | 0x7730a0 | — |
| block_45 | BlockNode | B45 | 0x7730c4 | — |
| block_46 | BlockNode | B46 | 0x7730c4 | — |
| block_47 | BlockNode | B47 | 0x7730d0 | — |
| block_48 | BlockNode | B48 | 0x7730d0 | — |
| block_49 | BlockNode | B49 | 0x773108 | — |
| block_50 | BlockNode | B50 | 0x773148 | — |
| block_51 | BlockNode | B51 | 0x77319c | — |
| block_52 | BlockNode | B52 | 0x7731a0 | — |
| block_53 | BlockNode | B53 | 0x7731a8 | — |
| block_54 | BlockNode | B54 | 0x772c3c | — |
| stmt_0 | StmtNode | assignment | 0x772b74 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x772b74 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x772b74 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x772b74 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x772bac | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (const, 0x95, 2), (ram, 0xd32714, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x772bac | 5 |
| expr_11 | ExprNode | None (ram, 0x772c38, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x772bb0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x772bb0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000255, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | load | 0x772bb4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x772bb4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x772bb4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8), (unique, 0x1000024d, 8), (const,... | — | — |
| stmt_22 | StmtNode | assignment | 0x772bb8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x772bb8 | 12 |
| expr_25 | ExprNode | None (ram, 0x772c38, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x772bbc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x772bc8 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x772bcc | 15 |
| expr_31 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001ed, 8), (reg... | — | — |
| stmt_32 | StmtNode | assignment | 0x772bcc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x772bcc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x772bcc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x4f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x772bcc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x772bcc | 20 |
| expr_41 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x772bcc | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x772bcc | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x772bcc | 23 |
| expr_47 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x772bcc | 24 |
| expr_49 | ExprNode | (unique, 0x100001ed, 8) (const, 0x0, 8), (const, 0x76e4f0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x772bd4 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x772bd4 | 26 |
| expr_53 | ExprNode | None (ram, 0x772c38, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | store | 0x772bec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x772bec | 28 |
| expr_57 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x772bec | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x772bec | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x772bec | 31 |
| expr_63 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x5f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x772bec | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bd0, 8), (const, 0x19, 8) | — | — |
| stmt_66 | StmtNode | call | 0x772bf0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x1f8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x772bf0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x61, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x772bf0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x772bf0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x61, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x772bf0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x61, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x772bf0 | 38 |
| expr_77 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x61, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x772bf0 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x61, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x772bf0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x772bf0 | 41 |
| expr_83 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x61, 4) | — | — |
| stmt_84 | StmtNode | call | 0x772bf8 | 42 |
| expr_85 | ExprNode | None (ram, 0x322180, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x772bf8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x772bf8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x772bf8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x64, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x772bf8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x772bf8 | 47 |
| expr_95 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x772bf8 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x772bf8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x772bf8 | 50 |
| expr_101 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | store | 0x772c00 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x772c00 | 52 |
| expr_105 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x772c00 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x772c00 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x772c00 | 55 |
| expr_111 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x6a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x772c00 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bd0, 8), (const, 0x19, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x772c04 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x772c04 | 58 |
| expr_117 | ExprNode | None (ram, 0x772c3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x772c08 | 59 |
| expr_119 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x772c08 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029d, 8), (unique, 0x10000255, 8), (const... | — | — |
| stmt_122 | StmtNode | load | 0x772c0c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | call | 0x772c10 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x772c10 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x772c10 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x772c10 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x77, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x772c10 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x77, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x772c10 | 67 |
| expr_135 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x77, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x772c10 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x77, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x772c10 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x772c10 | 70 |
| expr_141 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x77, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x772c14 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x12, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x772c1c | 72 |
| expr_145 | ExprNode | None (ram, 0x772c5c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x772c20 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000117d, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x772c20 | 74 |
| expr_149 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x772c20 | 75 |
| expr_151 | ExprNode | (unique, 0x10001045, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x772c20 | 76 |
| expr_153 | ExprNode | (unique, 0x10001115, 8) (unique, 0x10001045, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x772c20 | 77 |
| expr_155 | ExprNode | (unique, 0x1000117d, 8) (unique, 0x10001115, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x772c24 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (const, 0x179, 8) | — | — |
| stmt_158 | StmtNode | load | 0x772c28 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x772c28 | 80 |
| expr_161 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x772c28 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x772c28 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x772c30 | 83 |
| expr_167 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x772c30 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x772c30 | 85 |
| expr_171 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x772c30 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x8d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x772c30 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x772c30 | 88 |
| expr_177 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x8d, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x772c34 | 89 |
| expr_179 | ExprNode | None (ram, 0x772d84, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x772c3c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x772c3c | 91 |
| expr_183 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x772c3c | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x772c3c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x772c3c | 94 |
| expr_189 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x772c3c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x772c3c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x772c3c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | return | 0x772c58 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (unique, 0x10001697, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x772c58 | 99 |
| expr_199 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x772c58 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x772c58 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x772c58 | 102 |
| expr_205 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x772c58 | 103 |
| expr_207 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x772c58 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x772c58 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x772c58 | 106 |
| expr_213 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_214 | StmtNode | return | 0x772c58 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x772c58 | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x772c58 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x772c58 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x772c58 | 111 |
| expr_223 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_224 | StmtNode | return | 0x772c58 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (unique, 0x10001579, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x772c58 | 113 |
| expr_227 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x772c58 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x772c58 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x772c58 | 116 |
| expr_233 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_234 | StmtNode | return | 0x772c58 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x772c58 | 118 |
| expr_237 | ExprNode | (unique, 0x10001579, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x772c58 | 119 |
| expr_239 | ExprNode | (unique, 0x10001697, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x772c78 | 120 |
| expr_241 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_242 | StmtNode | load | 0x772c7c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10001185, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x772c7c | 122 |
| expr_245 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x772c7c | 123 |
| expr_247 | ExprNode | (unique, 0x1000104d, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x772c7c | 124 |
| expr_249 | ExprNode | (unique, 0x1000111d, 8) (unique, 0x1000104d, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x772c7c | 125 |
| expr_251 | ExprNode | (unique, 0x10001185, 8) (unique, 0x1000111d, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x772c88 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x772c88 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x772c8c | 128 |
| expr_257 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x177, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x772c8c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x526, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x772c8c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x526, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x772c8c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x526, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x772c8c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x526, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x772c8c | 133 |
| expr_267 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x526, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x772c8c | 134 |
| expr_269 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x526, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x772c8c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x526, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x772c8c | 136 |
| expr_273 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x526, 4) | — | — |
| stmt_274 | StmtNode | call | 0x772c9c | 137 |
| expr_275 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x772c9c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x52c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x772c9c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x52c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x772c9c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x52c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x772c9c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x52c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x772c9c | 142 |
| expr_285 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x52c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x772c9c | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x52c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x772c9c | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x772c9c | 145 |
| expr_291 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x52c, 4) | — | — |
| stmt_292 | StmtNode | load | 0x772ca0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x772ca0 | 147 |
| expr_295 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x772ca0 | 148 |
| expr_297 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x772ca0 | 149 |
| expr_299 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x772ca0 | 150 |
| expr_301 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x772ca0 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x772ca4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x772ca4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x772ca4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x772ca4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x772ca4 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033d, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x772cb0 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x772cb4 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x772cb8 | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x772cb8 | 160 |
| expr_321 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000155d, 8), (unique, 0x10001565, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x772cb8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000155d, 8) (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x772cb8 | 162 |
| expr_325 | ExprNode | (unique, 0x10001565, 8) (unique, 0x100015a1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x772cb8 | 163 |
| expr_327 | ExprNode | (unique, 0x100015a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | load | 0x772cbc | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10001125, 8) | — | — |
| stmt_330 | StmtNode | load | 0x772cbc | 165 |
| expr_331 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x772cbc | 166 |
| expr_333 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x772cbc | 167 |
| expr_335 | ExprNode | (unique, 0x10000365, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x772cbc | 168 |
| expr_337 | ExprNode | (unique, 0x10000375, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x772cbc | 169 |
| expr_339 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000375, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x772cbc | 170 |
| expr_341 | ExprNode | (unique, 0x10001055, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x772cbc | 171 |
| expr_343 | ExprNode | (unique, 0x10001125, 8) (unique, 0x10001055, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x772cc0 | 172 |
| expr_345 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x772cc0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x772cc0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x772cc0 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039d, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x772cc8 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5040, 4) | — | — |
| stmt_354 | StmtNode | load | 0x772ccc | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003b5, 8) | — | — |
| stmt_356 | StmtNode | load | 0x772ccc | 178 |
| expr_357 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x772ccc | 179 |
| expr_359 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x772ccc | 180 |
| expr_361 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x772cd0 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff94, 4), (register, 0x5080, 4) | — | — |
| stmt_364 | StmtNode | load | 0x772cd4 | 182 |
| expr_365 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x772cd4 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x772cd8 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x772cdc | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x772ce0 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x772ce0 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x772ce4 | 188 |
| expr_377 | ExprNode | (unique, 0x199400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x772ce4 | 189 |
| expr_379 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x772ce4 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | store | 0x772ce8 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000105d, 8), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x772ce8 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5a0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x772ce8 | 193 |
| expr_387 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x5a0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x772ce8 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x772ce8 | 195 |
| expr_391 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x5a0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x772ce8 | 196 |
| expr_393 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x772ce8 | 197 |
| expr_395 | ExprNode | (unique, 0x100003dd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x772ce8 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cd, 8), (const, 0xc8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x772ce8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000105d, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | store | 0x772cec | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000120d, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x772cec | 201 |
| expr_403 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5a4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x772cec | 202 |
| expr_405 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x5a4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x772cec | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x772cec | 204 |
| expr_409 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x5a4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x772cec | 205 |
| expr_411 | ExprNode | (unique, 0x100011f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x772cec | 206 |
| expr_413 | ExprNode | (unique, 0x100011fd, 8) (unique, 0x100011f5, 8), (const, 0xc8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x772cec | 207 |
| expr_415 | ExprNode | (unique, 0x10001205, 8) (unique, 0x100011fd, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x772cec | 208 |
| expr_417 | ExprNode | (unique, 0x1000120d, 8) (unique, 0x10001205, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x772cec | 209 |
| expr_419 | ExprNode | (unique, 0x10001215, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x772cec | 210 |
| expr_421 | ExprNode | (unique, 0x1000121d, 8) (unique, 0x10001215, 8), (const, 0xc8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x772cec | 211 |
| expr_423 | ExprNode | (unique, 0x10001225, 8) (unique, 0x1000121d, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x772cec | 212 |
| expr_425 | ExprNode | (unique, 0x1000122d, 8) (unique, 0x10001225, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | store | 0x772cec | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000122d, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | call | 0x772cf0 | 214 |
| expr_429 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x772cf0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5a6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x772cf0 | 216 |
| expr_433 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5a6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x772cf0 | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x5a6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x772cf0 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x772cf0 | 219 |
| expr_439 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x5a6, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x772cf4 | 220 |
| expr_441 | ExprNode | None (ram, 0x772d84, 1) | — | — |
| stmt_442 | StmtNode | load | 0x772cf8 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000118d, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x772b74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x772b74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x772b74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x772b74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x772bac | (unique, 0x1d00, 1) = int_less((const, 0x95, 2), (ram, 0xd32714, 2)) | (unique, 0x1d00, 1) | (const, 0x95, 2), (ram, 0xd32714, 2) | inferred |
| 5 | 0x772bac | if ((unique, 0x1d00, 1)) goto (ram, 0x772c38, 1) |  | (ram, 0x772c38, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x772bb0 | (unique, 0x1000024d, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x1000024d, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x772bb0 | (unique, 0x10000255, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000255, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x772bb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x772bb4 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 10 | 0x772bb4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000265, 8), (unique, 0x1000024d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8), (unique, 0x1000024d, 8), (const, 0x8, 8) | inferred |
| 11 | 0x772bb8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x772bb8 | if ((unique, 0x31600, 1)) goto (ram, 0x772c38, 1) |  | (ram, 0x772c38, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x772bbc | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x772bc8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 15 | 0x772bcc | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100001ed, 8), (register, 0x4010, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001ed, 8),... | inferred |
| 16 | 0x772bcc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x4f, 4) | inferred |
| 17 | 0x772bcc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x4f, 4) | inferred |
| 18 | 0x772bcc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4f, 4) | inferred |
| 19 | 0x772bcc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4f, 4) | inferred |
| 20 | 0x772bcc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4f, 4) | inferred |
| 21 | 0x772bcc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4f, 4) | inferred |
| 22 | 0x772bcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 23 | 0x772bcc | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x4f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x4f, 4) | inferred |
| 24 | 0x772bcc | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 25 | 0x772bd4 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x772bd4 | if ((unique, 0x31600, 1)) goto (ram, 0x772c38, 1) |  | (ram, 0x772c38, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x772bec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 28 | 0x772bec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5f, 4) | inferred |
| 29 | 0x772bec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x5f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x5f, 4) | inferred |
| 30 | 0x772bec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 31 | 0x772bec | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x5f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x5f, 4) | inferred |
| 32 | 0x772bec | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bd0, 8), (const, 0x19, 8) | inferred |
| 33 | 0x772bf0 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 34 | 0x772bf0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x61, 4) | inferred |
| 35 | 0x772bf0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x61, 4) | inferred |
| 36 | 0x772bf0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x61, 4) | inferred |
| 37 | 0x772bf0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x61, 4) | inferred |
| 38 | 0x772bf0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x61, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x61, 4) | inferred |
| 39 | 0x772bf0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x61, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x61, 4) | inferred |
| 40 | 0x772bf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 41 | 0x772bf0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x61, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x61, 4) | inferred |
| 42 | 0x772bf8 | (ram, 0x322180, 8)((register, 0x4000, 8)) |  | (ram, 0x322180, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x772bf8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x64, 4) | inferred |
| 44 | 0x772bf8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x64, 4) | inferred |
| 45 | 0x772bf8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x64, 4) | inferred |
| 46 | 0x772bf8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x64, 4) | inferred |
| 47 | 0x772bf8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x64, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x64, 4) | inferred |
| 48 | 0x772bf8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x64, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x64, 4) | inferred |
| 49 | 0x772bf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 50 | 0x772bf8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x64, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x64, 4) | inferred |
| 51 | 0x772c00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 52 | 0x772c00 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6a, 4) | inferred |
| 53 | 0x772c00 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6a, 4) | inferred |
| 54 | 0x772c00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 55 | 0x772c00 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x6a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x6a, 4) | inferred |
| 56 | 0x772c00 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bd0, 8), (const, 0x19, 8) | inferred |
| 57 | 0x772c04 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x772c04 | if ((unique, 0x31600, 1)) goto (ram, 0x772c3c, 1) |  | (ram, 0x772c3c, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x772c08 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 60 | 0x772c08 | (unique, 0x23700, 8) = ptradd((unique, 0x1000029d, 8), (unique, 0x10000255, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029d, 8), (unique, 0x10000255, 8), (const, 0x8, 8) | inferred |
| 61 | 0x772c0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 62 | 0x772c10 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x772c10 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x77, 4) | inferred |
| 64 | 0x772c10 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x77, 4) | inferred |
| 65 | 0x772c10 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x77, 4) | inferred |
| 66 | 0x772c10 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x77, 4) | inferred |
| 67 | 0x772c10 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x77, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x77, 4) | inferred |
| 68 | 0x772c10 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x77, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x77, 4) | inferred |
| 69 | 0x772c10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 70 | 0x772c10 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x77, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x77, 4) | inferred |
| 71 | 0x772c14 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x12, 4) | inferred |
| 72 | 0x772c1c | if ((register, 0x108, 1)) goto (ram, 0x772c5c, 1) |  | (ram, 0x772c5c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x772c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000117d, 8) | exact |
| 74 | 0x772c20 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x772c20 | (unique, 0x10001045, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x10001045, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 76 | 0x772c20 | (unique, 0x10001115, 8) = ptrsub((unique, 0x10001045, 8), (const, 0x0, 8)) | (unique, 0x10001115, 8) | (unique, 0x10001045, 8), (const, 0x0, 8) | inferred |
| 77 | 0x772c20 | (unique, 0x1000117d, 8) = ptrsub((unique, 0x10001115, 8), (const, 0x0, 8)) | (unique, 0x1000117d, 8) | (unique, 0x10001115, 8), (const, 0x0, 8) | inferred |
| 78 | 0x772c24 | (register, 0x4008, 8) = copy((const, 0x179, 8)) | (register, 0x4008, 8) | (const, 0x179, 8) | inferred |
| 79 | 0x772c28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x772c28 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x772c28 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 82 | 0x772c28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 83 | 0x772c30 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x772c30 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4) | inferred |
| 85 | 0x772c30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8d, 4) | inferred |
| 86 | 0x772c30 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8d, 4) | inferred |
| 87 | 0x772c30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 88 | 0x772c30 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x8d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x8d, 4) | inferred |
| 89 | 0x772c34 | branch((ram, 0x772d84, 1)) |  | (ram, 0x772d84, 1) | inferred |
| 90 | 0x772c3c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x772c3c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 92 | 0x772c3c | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 93 | 0x772c3c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 94 | 0x772c3c | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 95 | 0x772c3c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x772c3c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x772c3c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x772c58 | return (unique, 0x10001697, 8) |  | (const, 0x0, 8), (unique, 0x10001697, 8) | inferred |
| 99 | 0x772c58 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 100 | 0x772c58 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 101 | 0x772c58 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 102 | 0x772c58 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 103 | 0x772c58 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 104 | 0x772c58 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 105 | 0x772c58 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x772c58 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 107 | 0x772c58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x772c58 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 109 | 0x772c58 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 110 | 0x772c58 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 111 | 0x772c58 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 112 | 0x772c58 | return (unique, 0x10001579, 8) |  | (const, 0x0, 8), (unique, 0x10001579, 8) | inferred |
| 113 | 0x772c58 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 114 | 0x772c58 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 115 | 0x772c58 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 116 | 0x772c58 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 117 | 0x772c58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x772c58 | (unique, 0x10001579, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001579, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 119 | 0x772c58 | (unique, 0x10001697, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001697, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 120 | 0x772c78 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 121 | 0x772c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001185, 8) | exact |
| 122 | 0x772c7c | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x772c7c | (unique, 0x1000104d, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x1000104d, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 124 | 0x772c7c | (unique, 0x1000111d, 8) = ptrsub((unique, 0x1000104d, 8), (const, 0x0, 8)) | (unique, 0x1000111d, 8) | (unique, 0x1000104d, 8), (const, 0x0, 8) | inferred |
| 125 | 0x772c7c | (unique, 0x10001185, 8) = ptrsub((unique, 0x1000111d, 8), (const, 0x0, 8)) | (unique, 0x10001185, 8) | (unique, 0x1000111d, 8), (const, 0x0, 8) | inferred |
| 126 | 0x772c88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x772c88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 128 | 0x772c8c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x177, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x177, 8) | inferred |
| 129 | 0x772c8c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x526, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x526, 4) | inferred |
| 130 | 0x772c8c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x526, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x526, 4) | inferred |
| 131 | 0x772c8c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x526, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x526, 4) | inferred |
| 132 | 0x772c8c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x526, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x526, 4) | inferred |
| 133 | 0x772c8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x526, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x526, 4) | inferred |
| 134 | 0x772c8c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x526, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x526, 4) | inferred |
| 135 | 0x772c8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x526, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x526, 4) | inferred |
| 136 | 0x772c8c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x526, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x526, 4) | inferred |
| 137 | 0x772c9c | (ram, 0x320c40, 8)((register, 0x8, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (register, 0x4000, 8), (con... | inferred |
| 138 | 0x772c9c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x52c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x52c, 4) | inferred |
| 139 | 0x772c9c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x52c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x52c, 4) | inferred |
| 140 | 0x772c9c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x52c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x52c, 4) | inferred |
| 141 | 0x772c9c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x52c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x52c, 4) | inferred |
| 142 | 0x772c9c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x52c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x52c, 4) | inferred |
| 143 | 0x772c9c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x52c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x52c, 4) | inferred |
| 144 | 0x772c9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52c, 4) | inferred |
| 145 | 0x772c9c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x52c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x52c, 4) | inferred |
| 146 | 0x772ca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x772ca0 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x772ca0 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 149 | 0x772ca0 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 150 | 0x772ca0 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 151 | 0x772ca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8), (const, 0x18, 8) | inferred |
| 152 | 0x772ca4 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x772ca4 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 154 | 0x772ca4 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 155 | 0x772ca4 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 156 | 0x772ca4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033d, 8), (const, 0x8, 8) | inferred |
| 157 | 0x772cb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 158 | 0x772cb4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x772cb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 160 | 0x772cb8 | (unique, 0x3b500, 8) = phi((unique, 0x1000155d, 8), (unique, 0x10001565, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000155d, 8), (unique, 0x10001565, 8) | inferred |
| 161 | 0x772cb8 | (unique, 0x1000155d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000155d, 8) | (unique, 0x23700, 8) | inferred |
| 162 | 0x772cb8 | (unique, 0x10001565, 8) = copy((unique, 0x100015a1, 8)) | (unique, 0x10001565, 8) | (unique, 0x100015a1, 8) | inferred |
| 163 | 0x772cb8 | (unique, 0x100015a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100015a1, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x772cbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10001125, 8) | exact |
| 165 | 0x772cbc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 166 | 0x772cbc | (unique, 0x1000035d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x772cbc | (unique, 0x10000365, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 168 | 0x772cbc | (unique, 0x10000375, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 169 | 0x772cbc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000375, 8), (const, 0x4, 8) | inferred |
| 170 | 0x772cbc | (unique, 0x10001055, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10001055, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 171 | 0x772cbc | (unique, 0x10001125, 8) = ptrsub((unique, 0x10001055, 8), (const, 0x0, 8)) | (unique, 0x10001125, 8) | (unique, 0x10001055, 8), (const, 0x0, 8) | inferred |
| 172 | 0x772cc0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x772cc0 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x772cc0 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 175 | 0x772cc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 176 | 0x772cc8 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff90, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5040, 4) | inferred |
| 177 | 0x772ccc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003b5, 8) | exact |
| 178 | 0x772ccc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 179 | 0x772ccc | (unique, 0x100003b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 180 | 0x772ccc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 181 | 0x772cd0 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff94, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x5080, 4) | inferred |
| 182 | 0x772cd4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x772cd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 184 | 0x772cd8 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4) | inferred |
| 185 | 0x772cdc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 186 | 0x772ce0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x772ce0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x772ce4 | (unique, 0x199400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x199400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 189 | 0x772ce4 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 190 | 0x772ce4 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x772ce8 | *((unique, 0x1000105d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000105d, 8), (register, 0x5000, 4) | exact |
| 192 | 0x772ce8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5a0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5a0, 4) | inferred |
| 193 | 0x772ce8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x5a0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x5a0, 4) | inferred |
| 194 | 0x772ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a0, 4) | inferred |
| 195 | 0x772ce8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x5a0, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x5a0, 4) | inferred |
| 196 | 0x772ce8 | (unique, 0x100003cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x772ce8 | (unique, 0x100003dd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x772ce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cd, 8), (const, 0xc8, 8) | inferred |
| 199 | 0x772ce8 | (unique, 0x1000105d, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x1000105d, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 200 | 0x772cec | *((unique, 0x1000120d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000120d, 8), (const, 0x0, 4) | exact |
| 201 | 0x772cec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5a4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5a4, 4) | inferred |
| 202 | 0x772cec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x5a4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x5a4, 4) | inferred |
| 203 | 0x772cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a4, 4) | inferred |
| 204 | 0x772cec | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x5a4, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x5a4, 4) | inferred |
| 205 | 0x772cec | (unique, 0x100011f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100011f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x772cec | (unique, 0x100011fd, 8) = ptrsub((unique, 0x100011f5, 8), (const, 0xc8, 8)) | (unique, 0x100011fd, 8) | (unique, 0x100011f5, 8), (const, 0xc8, 8) | inferred |
| 207 | 0x772cec | (unique, 0x10001205, 8) = ptrsub((unique, 0x100011fd, 8), (const, 0x0, 8)) | (unique, 0x10001205, 8) | (unique, 0x100011fd, 8), (const, 0x0, 8) | inferred |
| 208 | 0x772cec | (unique, 0x1000120d, 8) = ptrsub((unique, 0x10001205, 8), (const, 0x4, 8)) | (unique, 0x1000120d, 8) | (unique, 0x10001205, 8), (const, 0x4, 8) | inferred |
| 209 | 0x772cec | (unique, 0x10001215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x772cec | (unique, 0x1000121d, 8) = ptrsub((unique, 0x10001215, 8), (const, 0xc8, 8)) | (unique, 0x1000121d, 8) | (unique, 0x10001215, 8), (const, 0xc8, 8) | inferred |
| 211 | 0x772cec | (unique, 0x10001225, 8) = ptrsub((unique, 0x1000121d, 8), (const, 0x0, 8)) | (unique, 0x10001225, 8) | (unique, 0x1000121d, 8), (const, 0x0, 8) | inferred |
| 212 | 0x772cec | (unique, 0x1000122d, 8) = ptrsub((unique, 0x10001225, 8), (const, 0x8, 8)) | (unique, 0x1000122d, 8) | (unique, 0x10001225, 8), (const, 0x8, 8) | inferred |
| 213 | 0x772cec | *((unique, 0x1000122d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000122d, 8), (const, 0x0, 4) | exact |
| 214 | 0x772cf0 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 215 | 0x772cf0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5a6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5a6, 4) | inferred |
| 216 | 0x772cf0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5a6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5a6, 4) | inferred |
| 217 | 0x772cf0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x5a6, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x5a6, 4) | inferred |
| 218 | 0x772cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a6, 4) | inferred |
| 219 | 0x772cf0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x5a6, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x5a6, 4) | inferred |
| 220 | 0x772cf4 | branch((ram, 0x772d84, 1)) |  | (ram, 0x772d84, 1) | inferred |
| 221 | 0x772cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000118d, 8) | exact |
| 222 | 0x772cf8 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x772cf8 | (unique, 0x10001065, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x10001065, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 224 | 0x772cf8 | (unique, 0x1000112d, 8) = ptrsub((unique, 0x10001065, 8), (const, 0x0, 8)) | (unique, 0x1000112d, 8) | (unique, 0x10001065, 8), (const, 0x0, 8) | inferred |
| 225 | 0x772cf8 | (unique, 0x1000118d, 8) = ptrsub((unique, 0x1000112d, 8), (const, 0x0, 8)) | (unique, 0x1000118d, 8) | (unique, 0x1000112d, 8), (const, 0x0, 8) | inferred |
| 226 | 0x772cfc | (register, 0x4008, 8) = copy((const, 0x178, 8)) | (register, 0x4008, 8) | (const, 0x178, 8) | inferred |
| 227 | 0x772d00 | branch((ram, 0x772c28, 1)) |  | (ram, 0x772c28, 1) | inferred |
| 228 | 0x772d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001195, 8) | exact |
| 229 | 0x772d04 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x772d04 | (unique, 0x1000106d, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x0, 8)) | (unique, 0x1000106d, 8) | (unique, 0x1000042d, 8), (const, 0x0, 8) | inferred |
| 231 | 0x772d04 | (unique, 0x10001135, 8) = ptrsub((unique, 0x1000106d, 8), (const, 0x0, 8)) | (unique, 0x10001135, 8) | (unique, 0x1000106d, 8), (const, 0x0, 8) | inferred |
| 232 | 0x772d04 | (unique, 0x10001195, 8) = ptrsub((unique, 0x10001135, 8), (const, 0x0, 8)) | (unique, 0x10001195, 8) | (unique, 0x10001135, 8), (const, 0x0, 8) | inferred |
| 233 | 0x772d08 | (register, 0x4008, 8) = copy((const, 0x17b, 8)) | (register, 0x4008, 8) | (const, 0x17b, 8) | inferred |
| 234 | 0x772d0c | branch((ram, 0x772c28, 1)) |  | (ram, 0x772c28, 1) | inferred |
| 235 | 0x772d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000119d, 8) | exact |
| 236 | 0x772d10 | (unique, 0x10000435, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x772d10 | (unique, 0x10001075, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x10001075, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 238 | 0x772d10 | (unique, 0x1000113d, 8) = ptrsub((unique, 0x10001075, 8), (const, 0x0, 8)) | (unique, 0x1000113d, 8) | (unique, 0x10001075, 8), (const, 0x0, 8) | inferred |
| 239 | 0x772d10 | (unique, 0x1000119d, 8) = ptrsub((unique, 0x1000113d, 8), (const, 0x0, 8)) | (unique, 0x1000119d, 8) | (unique, 0x1000113d, 8), (const, 0x0, 8) | inferred |
| 240 | 0x772d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x772d1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 242 | 0x772d20 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x176, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x176, 8) | inferred |
| 243 | 0x772d20 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x50d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x50d, 4) | inferred |
| 244 | 0x772d20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x50d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x50d, 4) | inferred |
| 245 | 0x772d20 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x50d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x50d, 4) | inferred |
| 246 | 0x772d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50d, 4) | inferred |
| 247 | 0x772d20 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x50d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x50d, 4) | inferred |
| 248 | 0x772d24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x772d24 | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x772d24 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x1000043d, 8), (const, 0x0, 8) | inferred |
| 251 | 0x772d24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044d, 8), (const, 0x28, 8) | inferred |
| 252 | 0x772d2c | *((unique, 0x1000124d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000124d, 8), (const, 0x0, 4) | exact |
| 253 | 0x772d2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x512, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x512, 4) | inferred |
| 254 | 0x772d2c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x512, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x512, 4) | inferred |
| 255 | 0x772d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x512, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x512, 4) | inferred |
| 256 | 0x772d2c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x512, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x512, 4) | inferred |
| 257 | 0x772d2c | (unique, 0x10001235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x772d2c | (unique, 0x1000123d, 8) = ptrsub((unique, 0x10001235, 8), (const, 0xc8, 8)) | (unique, 0x1000123d, 8) | (unique, 0x10001235, 8), (const, 0xc8, 8) | inferred |
| 259 | 0x772d2c | (unique, 0x10001245, 8) = ptrsub((unique, 0x1000123d, 8), (const, 0x0, 8)) | (unique, 0x10001245, 8) | (unique, 0x1000123d, 8), (const, 0x0, 8) | inferred |
| 260 | 0x772d2c | (unique, 0x1000124d, 8) = ptrsub((unique, 0x10001245, 8), (const, 0x0, 8)) | (unique, 0x1000124d, 8) | (unique, 0x10001245, 8), (const, 0x0, 8) | inferred |
| 261 | 0x772d2c | (unique, 0x10001255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x772d2c | (unique, 0x1000125d, 8) = ptrsub((unique, 0x10001255, 8), (const, 0xc8, 8)) | (unique, 0x1000125d, 8) | (unique, 0x10001255, 8), (const, 0xc8, 8) | inferred |
| 263 | 0x772d2c | (unique, 0x10001265, 8) = ptrsub((unique, 0x1000125d, 8), (const, 0x0, 8)) | (unique, 0x10001265, 8) | (unique, 0x1000125d, 8), (const, 0x0, 8) | inferred |
| 264 | 0x772d2c | (unique, 0x1000126d, 8) = ptrsub((unique, 0x10001265, 8), (const, 0x4, 8)) | (unique, 0x1000126d, 8) | (unique, 0x10001265, 8), (const, 0x4, 8) | inferred |
| 265 | 0x772d2c | *((unique, 0x1000126d, 8)) = (const, 0xbf000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000126d, 8), (const, 0xbf000000, 4) | exact |
| 266 | 0x772d30 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 267 | 0x772d30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x515, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x515, 4) | inferred |
| 268 | 0x772d30 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x515, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x515, 4) | inferred |
| 269 | 0x772d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x515, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x515, 4) | inferred |
| 270 | 0x772d30 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x515, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x515, 4) | inferred |
| 271 | 0x772d30 | (unique, 0x10000485, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x772d30 | (unique, 0x10000495, 8) = ptrsub((unique, 0x10000485, 8), (const, 0xc8, 8)) | (unique, 0x10000495, 8) | (unique, 0x10000485, 8), (const, 0xc8, 8) | inferred |
| 273 | 0x772d30 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 274 | 0x772d30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a5, 8), (const, 0x8, 8) | inferred |
| 275 | 0x772d34 | (register, 0x4040, 8) = int_or((unique, 0x10001591, 8), (const, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x10001591, 8), (const, 0x4000, 8) | inferred |
| 276 | 0x772d34 | (unique, 0x10001591, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001591, 8) | (register, 0x4040, 8) | inferred |
| 277 | 0x772d38 | *((unique, 0xc200, 8)) = (unique, 0x10001599, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001599, 8) | exact |
| 278 | 0x772d38 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x518, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x518, 4) | inferred |
| 279 | 0x772d38 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x518, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x518, 4) | inferred |
| 280 | 0x772d38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x518, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x518, 4) | inferred |
| 281 | 0x772d38 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x518, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x518, 4) | inferred |
| 282 | 0x772d38 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x772d38 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 284 | 0x772d38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cd, 8), (const, 0x28, 8) | inferred |
| 285 | 0x772d38 | (unique, 0x10001599, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001599, 8) | (register, 0x4040, 8) | inferred |
| 286 | 0x772d3c | branch((ram, 0x772d84, 1)) |  | (ram, 0x772d84, 1) | inferred |
| 287 | 0x772d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100011a5, 8) | exact |
| 288 | 0x772d40 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x772d40 | (unique, 0x1000107d, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x1000107d, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 290 | 0x772d40 | (unique, 0x10001145, 8) = ptrsub((unique, 0x1000107d, 8), (const, 0x0, 8)) | (unique, 0x10001145, 8) | (unique, 0x1000107d, 8), (const, 0x0, 8) | inferred |
| 291 | 0x772d40 | (unique, 0x100011a5, 8) = ptrsub((unique, 0x10001145, 8), (const, 0x0, 8)) | (unique, 0x100011a5, 8) | (unique, 0x10001145, 8), (const, 0x0, 8) | inferred |
| 292 | 0x772d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x772d4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 294 | 0x772d50 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x179, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x179, 8) | inferred |
| 295 | 0x772d50 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x500, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x500, 4) | inferred |
| 296 | 0x772d50 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x500, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x500, 4) | inferred |
| 297 | 0x772d50 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x500, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x500, 4) | inferred |
| 298 | 0x772d50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x500, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x500, 4) | inferred |
| 299 | 0x772d50 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x500, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x500, 4) | inferred |
| 300 | 0x772d58 | (register, 0x4040, 8) = copy((const, 0x3ecccccd00000000, 8)) | (register, 0x4040, 8) | (const, 0x3ecccccd00000000, 8) | inferred |
| 301 | 0x772d5c | branch((ram, 0x772d7c, 1)) |  | (ram, 0x772d7c, 1) | inferred |
| 302 | 0x772d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100011ad, 8) | exact |
| 303 | 0x772d60 | (unique, 0x100004ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x772d60 | (unique, 0x10001085, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x0, 8)) | (unique, 0x10001085, 8) | (unique, 0x100004ed, 8), (const, 0x0, 8) | inferred |
| 305 | 0x772d60 | (unique, 0x1000114d, 8) = ptrsub((unique, 0x10001085, 8), (const, 0x0, 8)) | (unique, 0x1000114d, 8) | (unique, 0x10001085, 8), (const, 0x0, 8) | inferred |
| 306 | 0x772d60 | (unique, 0x100011ad, 8) = ptrsub((unique, 0x1000114d, 8), (const, 0x0, 8)) | (unique, 0x100011ad, 8) | (unique, 0x1000114d, 8), (const, 0x0, 8) | inferred |
| 307 | 0x772d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x772d6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 309 | 0x772d70 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x17a, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x17a, 8) | inferred |
| 310 | 0x772d70 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4ef, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4ef, 4) | inferred |
| 311 | 0x772d70 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4ef, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4ef, 4) | inferred |
| 312 | 0x772d70 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4ef, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4ef, 4) | inferred |
| 313 | 0x772d70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ef, 4) | inferred |
| 314 | 0x772d70 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x4ef, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x4ef, 4) | inferred |
| 315 | 0x772d78 | (register, 0x4040, 8) = copy((const, 0xbe99999a00000000, 8)) | (register, 0x4040, 8) | (const, 0xbe99999a00000000, 8) | inferred |
| 316 | 0x772d7c | *((unique, 0x1000128d, 8)) = (unique, 0x10001589, 4) |  | (const, 0x1b1, 4), (unique, 0x1000128d, 8), (unique, 0x10001589, 4) | exact |
| 317 | 0x772d7c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 318 | 0x772d7c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 319 | 0x772d7c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4f4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4f4, 4) | inferred |
| 320 | 0x772d7c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 321 | 0x772d7c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4f4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4f4, 4) | inferred |
| 322 | 0x772d7c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 323 | 0x772d7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f4, 4) | inferred |
| 324 | 0x772d7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 325 | 0x772d7c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x4f4, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x4f4, 4) | inferred |
| 326 | 0x772d7c | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 327 | 0x772d7c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 328 | 0x772d7c | (register, 0x4044, 4) = subpiece((unique, 0x100012b5, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x100012b5, 8), (const, 0x0, 4) | inferred |
| 329 | 0x772d7c | (unique, 0x10001275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x772d7c | (unique, 0x1000127d, 8) = ptrsub((unique, 0x10001275, 8), (const, 0xc8, 8)) | (unique, 0x1000127d, 8) | (unique, 0x10001275, 8), (const, 0xc8, 8) | inferred |
| 331 | 0x772d7c | (unique, 0x10001285, 8) = ptrsub((unique, 0x1000127d, 8), (const, 0x0, 8)) | (unique, 0x10001285, 8) | (unique, 0x1000127d, 8), (const, 0x0, 8) | inferred |
| 332 | 0x772d7c | (unique, 0x1000128d, 8) = ptrsub((unique, 0x10001285, 8), (const, 0x0, 8)) | (unique, 0x1000128d, 8) | (unique, 0x10001285, 8), (const, 0x0, 8) | inferred |
| 333 | 0x772d7c | (unique, 0x10001295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x772d7c | (unique, 0x1000129d, 8) = ptrsub((unique, 0x10001295, 8), (const, 0xc8, 8)) | (unique, 0x1000129d, 8) | (unique, 0x10001295, 8), (const, 0xc8, 8) | inferred |
| 335 | 0x772d7c | (unique, 0x100012a5, 8) = ptrsub((unique, 0x1000129d, 8), (const, 0x0, 8)) | (unique, 0x100012a5, 8) | (unique, 0x1000129d, 8), (const, 0x0, 8) | inferred |
| 336 | 0x772d7c | (unique, 0x100012ad, 8) = ptrsub((unique, 0x100012a5, 8), (const, 0x4, 8)) | (unique, 0x100012ad, 8) | (unique, 0x100012a5, 8), (const, 0x4, 8) | inferred |
| 337 | 0x772d7c | *((unique, 0x100012ad, 8)) = (unique, 0x1000158d, 4) |  | (const, 0x1b1, 4), (unique, 0x100012ad, 8), (unique, 0x1000158d, 4) | exact |
| 338 | 0x772d7c | (unique, 0x100012b5, 8) = int_right((unique, 0x10001581, 8), (const, 0x20, 4)) | (unique, 0x100012b5, 8) | (unique, 0x10001581, 8), (const, 0x20, 4) | inferred |
| 339 | 0x772d7c | (unique, 0x10001581, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001581, 8) | (register, 0x4040, 8) | inferred |
| 340 | 0x772d7c | (unique, 0x10001589, 4) = cast((register, 0x4040, 4)) | (unique, 0x10001589, 4) | (register, 0x4040, 4) | inferred |
| 341 | 0x772d7c | (unique, 0x1000158d, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000158d, 4) | (register, 0x4044, 4) | inferred |
| 342 | 0x772d80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 343 | 0x772d80 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4f7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4f7, 4) | inferred |
| 344 | 0x772d80 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4f7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4f7, 4) | inferred |
| 345 | 0x772d80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f7, 4) | inferred |
| 346 | 0x772d80 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x4f7, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x4f7, 4) | inferred |
| 347 | 0x772d80 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x772d80 | (unique, 0x10000525, 8) = ptrsub((unique, 0x10000515, 8), (const, 0xc8, 8)) | (unique, 0x10000525, 8) | (unique, 0x10000515, 8), (const, 0xc8, 8) | inferred |
| 349 | 0x772d80 | (unique, 0x10000535, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x10000525, 8), (const, 0x0, 8) | inferred |
| 350 | 0x772d80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000535, 8), (const, 0x8, 8) | inferred |
| 351 | 0x772d84 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 352 | 0x772d84 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 353 | 0x772d84 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 354 | 0x772d84 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 355 | 0x772d84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 356 | 0x772d84 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0... | inferred |
| 357 | 0x772d84 | (unique, 0x1000054d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 358 | 0x772d84 | (unique, 0x1000055d, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0x1000054d, 8), (const, 0x0, 8) | inferred |
| 359 | 0x772d84 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x1000055d, 8), (const, 0x0, 8) | inferred |
| 360 | 0x772d84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000056d, 8), (const, 0x32, 8) | inferred |
| 361 | 0x772d8c | (ram, 0x329aa0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x329aa0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 362 | 0x772d8c | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 363 | 0x772d8c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x94, 4) | inferred |
| 364 | 0x772d8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x94, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x94, 4) | inferred |
| 365 | 0x772d8c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x94, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x94, 4) | inferred |
| 366 | 0x772d8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 367 | 0x772d8c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x94, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x94, 4) | inferred |
| 368 | 0x772d90 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 369 | 0x772d90 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x96, 4) | inferred |
| 370 | 0x772d90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x96, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x96, 4) | inferred |
| 371 | 0x772d90 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x96, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x96, 4) | inferred |
| 372 | 0x772d90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 373 | 0x772d90 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x96, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x96, 4) | inferred |
| 374 | 0x772da0 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((stack, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 375 | 0x772da0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4) | inferred |
| 376 | 0x772da0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9c, 4) | inferred |
| 377 | 0x772da0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9c, 4) | inferred |
| 378 | 0x772da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 379 | 0x772da0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x9c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x9c, 4) | inferred |
| 380 | 0x772da8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100015a9, 8) | exact |
| 381 | 0x772da8 | (unique, 0x1000058d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000058d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 382 | 0x772da8 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x8, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000058d, 8), (const, 0x8, 8) | inferred |
| 383 | 0x772da8 | (unique, 0x100012bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100012bd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 384 | 0x772da8 | (unique, 0x100012c5, 8) = ptrsub((unique, 0x100012bd, 8), (const, 0x0, 8)) | (unique, 0x100012c5, 8) | (unique, 0x100012bd, 8), (const, 0x0, 8) | inferred |
| 385 | 0x772da8 | (unique, 0x100012cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100012cd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 386 | 0x772da8 | (unique, 0x100012d5, 8) = ptrsub((unique, 0x100012cd, 8), (const, 0x4, 8)) | (unique, 0x100012d5, 8) | (unique, 0x100012cd, 8), (const, 0x4, 8) | inferred |
| 387 | 0x772da8 | (unique, 0x100012dd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100012dd, 4) | (const, 0x1b1, 4), (unique, 0x100012c5, 8) | exact |
| 388 | 0x772da8 | (unique, 0x100012e1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100012e1, 4) | (const, 0x1b1, 4), (unique, 0x100012d5, 8) | exact |
| 389 | 0x772da8 | (unique, 0x100015a9, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x100015a9, 8) | (unique, 0x10000113, 8) | inferred |
| 390 | 0x772db0 | *((unique, 0x100015b1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100015b1, 8), (register, 0x5008, 8) | exact |
| 391 | 0x772db0 | *((unique, 0x100012f5, 8)) = (unique, 0x100012dd, 4) |  | (const, 0x1b1, 4), (unique, 0x100012f5, 8), (unique, 0x100012dd, 4) | exact |
| 392 | 0x772db0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x600, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x600, 4) | inferred |
| 393 | 0x772db0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x601, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x601, 4) | inferred |
| 394 | 0x772db0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x600, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x600, 4) | inferred |
| 395 | 0x772db0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x601, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x601, 4) | inferred |
| 396 | 0x772db0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x600, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x600, 4) | inferred |
| 397 | 0x772db0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x601, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x601, 4) | inferred |
| 398 | 0x772db0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x600, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x600, 4) | inferred |
| 399 | 0x772db0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x601, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x601, 4) | inferred |
| 400 | 0x772db0 | (unique, 0x100005b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 401 | 0x772db0 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x30, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100005b5, 8), (const, 0x30, 8) | inferred |
| 402 | 0x772db0 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100005cd, 8), (const, 0x8, 8)) | (unique, 0x10000133, 8) | (unique, 0x100005cd, 8), (const, 0x8, 8) | inferred |
| 403 | 0x772db0 | (unique, 0x100012e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100012e5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 404 | 0x772db0 | (unique, 0x100012ed, 8) = ptrsub((unique, 0x100012e5, 8), (const, 0x30, 8)) | (unique, 0x100012ed, 8) | (unique, 0x100012e5, 8), (const, 0x30, 8) | inferred |
| 405 | 0x772db0 | (unique, 0x100012f5, 8) = ptrsub((unique, 0x100012ed, 8), (const, 0x0, 8)) | (unique, 0x100012f5, 8) | (unique, 0x100012ed, 8), (const, 0x0, 8) | inferred |
| 406 | 0x772db0 | (unique, 0x100012fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100012fd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 407 | 0x772db0 | (unique, 0x10001305, 8) = ptrsub((unique, 0x100012fd, 8), (const, 0x30, 8)) | (unique, 0x10001305, 8) | (unique, 0x100012fd, 8), (const, 0x30, 8) | inferred |
| 408 | 0x772db0 | (unique, 0x1000130d, 8) = ptrsub((unique, 0x10001305, 8), (const, 0x4, 8)) | (unique, 0x1000130d, 8) | (unique, 0x10001305, 8), (const, 0x4, 8) | inferred |
| 409 | 0x772db0 | *((unique, 0x1000130d, 8)) = (unique, 0x100012e1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000130d, 8), (unique, 0x100012e1, 4) | exact |
| 410 | 0x772db0 | (unique, 0x100015b1, 8) = cast((unique, 0x10000133, 8)) | (unique, 0x100015b1, 8) | (unique, 0x10000133, 8) | inferred |
| 411 | 0x772db4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100015b9, 8) | exact |
| 412 | 0x772db4 | (unique, 0x100005ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005ed, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 413 | 0x772db4 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x8, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100005ed, 8), (const, 0x8, 8) | inferred |
| 414 | 0x772db4 | (unique, 0x10001315, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10001315, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 415 | 0x772db4 | (unique, 0x1000131d, 8) = ptrsub((unique, 0x10001315, 8), (const, 0x0, 8)) | (unique, 0x1000131d, 8) | (unique, 0x10001315, 8), (const, 0x0, 8) | inferred |
| 416 | 0x772db4 | (unique, 0x10001325, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10001325, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 417 | 0x772db4 | (unique, 0x1000132d, 8) = ptrsub((unique, 0x10001325, 8), (const, 0x4, 8)) | (unique, 0x1000132d, 8) | (unique, 0x10001325, 8), (const, 0x4, 8) | inferred |
| 418 | 0x772db4 | (unique, 0x10001335, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001335, 4) | (const, 0x1b1, 4), (unique, 0x1000131d, 8) | exact |
| 419 | 0x772db4 | (unique, 0x10001339, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001339, 4) | (const, 0x1b1, 4), (unique, 0x1000132d, 8) | exact |
| 420 | 0x772db4 | (unique, 0x100015b9, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0x100015b9, 8) | (unique, 0x1000011b, 8) | inferred |
| 421 | 0x772db8 | *((unique, 0x100015c1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100015c1, 8), (register, 0x5008, 8) | exact |
| 422 | 0x772db8 | *((unique, 0x1000134d, 8)) = (unique, 0x10001335, 4) |  | (const, 0x1b1, 4), (unique, 0x1000134d, 8), (unique, 0x10001335, 4) | exact |
| 423 | 0x772db8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x603, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x603, 4) | inferred |
| 424 | 0x772db8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x604, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x604, 4) | inferred |
| 425 | 0x772db8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x603, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x603, 4) | inferred |
| 426 | 0x772db8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x604, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x604, 4) | inferred |
| 427 | 0x772db8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x603, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x603, 4) | inferred |
| 428 | 0x772db8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x604, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x604, 4) | inferred |
| 429 | 0x772db8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x603, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x603, 4) | inferred |
| 430 | 0x772db8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x604, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x604, 4) | inferred |
| 431 | 0x772db8 | (unique, 0x10000615, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000615, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 432 | 0x772db8 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x20, 8)) | (unique, 0x1000062d, 8) | (unique, 0x10000615, 8), (const, 0x20, 8) | inferred |
| 433 | 0x772db8 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x8, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000062d, 8), (const, 0x8, 8) | inferred |
| 434 | 0x772db8 | (unique, 0x1000133d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000133d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 435 | 0x772db8 | (unique, 0x10001345, 8) = ptrsub((unique, 0x1000133d, 8), (const, 0x20, 8)) | (unique, 0x10001345, 8) | (unique, 0x1000133d, 8), (const, 0x20, 8) | inferred |
| 436 | 0x772db8 | (unique, 0x1000134d, 8) = ptrsub((unique, 0x10001345, 8), (const, 0x0, 8)) | (unique, 0x1000134d, 8) | (unique, 0x10001345, 8), (const, 0x0, 8) | inferred |
| 437 | 0x772db8 | (unique, 0x10001355, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10001355, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 438 | 0x772db8 | (unique, 0x1000135d, 8) = ptrsub((unique, 0x10001355, 8), (const, 0x20, 8)) | (unique, 0x1000135d, 8) | (unique, 0x10001355, 8), (const, 0x20, 8) | inferred |
| 439 | 0x772db8 | (unique, 0x10001365, 8) = ptrsub((unique, 0x1000135d, 8), (const, 0x4, 8)) | (unique, 0x10001365, 8) | (unique, 0x1000135d, 8), (const, 0x4, 8) | inferred |
| 440 | 0x772db8 | *((unique, 0x10001365, 8)) = (unique, 0x10001339, 4) |  | (const, 0x1b1, 4), (unique, 0x10001365, 8), (unique, 0x10001339, 4) | exact |
| 441 | 0x772db8 | (unique, 0x100015c1, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0x100015c1, 8) | (unique, 0x1000013b, 8) | inferred |
| 442 | 0x772dbc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100015c9, 8) | exact |
| 443 | 0x772dbc | (unique, 0x1000064d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000064d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 444 | 0x772dbc | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x8, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000064d, 8), (const, 0x8, 8) | inferred |
| 445 | 0x772dbc | (unique, 0x1000136d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000136d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 446 | 0x772dbc | (unique, 0x10001375, 8) = ptrsub((unique, 0x1000136d, 8), (const, 0x0, 8)) | (unique, 0x10001375, 8) | (unique, 0x1000136d, 8), (const, 0x0, 8) | inferred |
| 447 | 0x772dbc | (unique, 0x1000137d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000137d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 448 | 0x772dbc | (unique, 0x10001385, 8) = ptrsub((unique, 0x1000137d, 8), (const, 0x4, 8)) | (unique, 0x10001385, 8) | (unique, 0x1000137d, 8), (const, 0x4, 8) | inferred |
| 449 | 0x772dbc | (unique, 0x1000138d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000138d, 4) | (const, 0x1b1, 4), (unique, 0x10001375, 8) | exact |
| 450 | 0x772dbc | (unique, 0x10001391, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001391, 4) | (const, 0x1b1, 4), (unique, 0x10001385, 8) | exact |
| 451 | 0x772dbc | (unique, 0x100015c9, 8) = cast((unique, 0x10000123, 8)) | (unique, 0x100015c9, 8) | (unique, 0x10000123, 8) | inferred |
| 452 | 0x772dc0 | *((unique, 0x100015d1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100015d1, 8), (register, 0x5008, 8) | exact |
| 453 | 0x772dc0 | *((unique, 0x100013a5, 8)) = (unique, 0x1000138d, 4) |  | (const, 0x1b1, 4), (unique, 0x100013a5, 8), (unique, 0x1000138d, 4) | exact |
| 454 | 0x772dc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x606, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x606, 4) | inferred |
| 455 | 0x772dc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x607, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x607, 4) | inferred |
| 456 | 0x772dc0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x606, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x606, 4) | inferred |
| 457 | 0x772dc0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x607, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x607, 4) | inferred |
| 458 | 0x772dc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x606, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x606, 4) | inferred |
| 459 | 0x772dc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x607, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x607, 4) | inferred |
| 460 | 0x772dc0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x606, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x606, 4) | inferred |
| 461 | 0x772dc0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x607, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x607, 4) | inferred |
| 462 | 0x772dc0 | (unique, 0x10000675, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000675, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 463 | 0x772dc0 | (unique, 0x1000068d, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x10, 8)) | (unique, 0x1000068d, 8) | (unique, 0x10000675, 8), (const, 0x10, 8) | inferred |
| 464 | 0x772dc0 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000068d, 8), (const, 0x8, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000068d, 8), (const, 0x8, 8) | inferred |
| 465 | 0x772dc0 | (unique, 0x10001395, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10001395, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 466 | 0x772dc0 | (unique, 0x1000139d, 8) = ptrsub((unique, 0x10001395, 8), (const, 0x10, 8)) | (unique, 0x1000139d, 8) | (unique, 0x10001395, 8), (const, 0x10, 8) | inferred |
| 467 | 0x772dc0 | (unique, 0x100013a5, 8) = ptrsub((unique, 0x1000139d, 8), (const, 0x0, 8)) | (unique, 0x100013a5, 8) | (unique, 0x1000139d, 8), (const, 0x0, 8) | inferred |
| 468 | 0x772dc0 | (unique, 0x100013ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100013ad, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 469 | 0x772dc0 | (unique, 0x100013b5, 8) = ptrsub((unique, 0x100013ad, 8), (const, 0x10, 8)) | (unique, 0x100013b5, 8) | (unique, 0x100013ad, 8), (const, 0x10, 8) | inferred |
| 470 | 0x772dc0 | (unique, 0x100013bd, 8) = ptrsub((unique, 0x100013b5, 8), (const, 0x4, 8)) | (unique, 0x100013bd, 8) | (unique, 0x100013b5, 8), (const, 0x4, 8) | inferred |
| 471 | 0x772dc0 | *((unique, 0x100013bd, 8)) = (unique, 0x10001391, 4) |  | (const, 0x1b1, 4), (unique, 0x100013bd, 8), (unique, 0x10001391, 4) | exact |
| 472 | 0x772dc0 | (unique, 0x100015d1, 8) = cast((unique, 0x10000143, 8)) | (unique, 0x100015d1, 8) | (unique, 0x10000143, 8) | inferred |
| 473 | 0x772dc4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100015d9, 8) | exact |
| 474 | 0x772dc4 | (unique, 0x100006ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x772dc4 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x8, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100006ad, 8), (const, 0x8, 8) | inferred |
| 476 | 0x772dc4 | (unique, 0x100013c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100013c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x772dc4 | (unique, 0x100013cd, 8) = ptrsub((unique, 0x100013c5, 8), (const, 0x0, 8)) | (unique, 0x100013cd, 8) | (unique, 0x100013c5, 8), (const, 0x0, 8) | inferred |
| 478 | 0x772dc4 | (unique, 0x100013d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100013d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x772dc4 | (unique, 0x100013dd, 8) = ptrsub((unique, 0x100013d5, 8), (const, 0x4, 8)) | (unique, 0x100013dd, 8) | (unique, 0x100013d5, 8), (const, 0x4, 8) | inferred |
| 480 | 0x772dc4 | (unique, 0x100013e5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100013e5, 4) | (const, 0x1b1, 4), (unique, 0x100013cd, 8) | exact |
| 481 | 0x772dc4 | (unique, 0x100013e9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100013e9, 4) | (const, 0x1b1, 4), (unique, 0x100013dd, 8) | exact |
| 482 | 0x772dc4 | (unique, 0x100015d9, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0x100015d9, 8) | (unique, 0x1000012b, 8) | inferred |
| 483 | 0x772dc8 | *((unique, 0x100015e1, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100015e1, 8), (register, 0x5008, 8) | exact |
| 484 | 0x772dc8 | *((unique, 0x100013fd, 8)) = (unique, 0x100013e5, 4) |  | (const, 0x1b1, 4), (unique, 0x100013fd, 8), (unique, 0x100013e5, 4) | exact |
| 485 | 0x772dc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x609, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x609, 4) | inferred |
| 486 | 0x772dc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x60a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x60a, 4) | inferred |
| 487 | 0x772dc8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x609, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x609, 4) | inferred |
| 488 | 0x772dc8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x60a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x60a, 4) | inferred |
| 489 | 0x772dc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x609, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x609, 4) | inferred |
| 490 | 0x772dc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60a, 4) | inferred |
| 491 | 0x772dc8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x609, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x609, 4) | inferred |
| 492 | 0x772dc8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x60a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x60a, 4) | inferred |
| 493 | 0x772dc8 | (unique, 0x100006d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006d5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 494 | 0x772dc8 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x100006d5, 8), (const, 0x0, 8) | inferred |
| 495 | 0x772dc8 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x8, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100006e5, 8), (const, 0x8, 8) | inferred |
| 496 | 0x772dc8 | (unique, 0x100013ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100013ed, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 497 | 0x772dc8 | (unique, 0x100013f5, 8) = ptrsub((unique, 0x100013ed, 8), (const, 0x0, 8)) | (unique, 0x100013f5, 8) | (unique, 0x100013ed, 8), (const, 0x0, 8) | inferred |
| 498 | 0x772dc8 | (unique, 0x100013fd, 8) = ptrsub((unique, 0x100013f5, 8), (const, 0x0, 8)) | (unique, 0x100013fd, 8) | (unique, 0x100013f5, 8), (const, 0x0, 8) | inferred |
| 499 | 0x772dc8 | (unique, 0x10001405, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10001405, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x772b74\n0x772bac"]
    BB1["Block 1\n0x772bb0\n0x772bb8"]
    BB2["Block 2\n0x772c38\n0x772c58"]
    BB3["Block 3\n0x772bbc\n0x772bd4"]
    BB4["Block 4\n0x772c38\n0x772c58"]
    BB5["Block 5\n0x772bd8\n0x772c04"]
    BB6["Block 6\n0x772c3c\n0x772c58"]
    BB7["Block 7\n0x772c08\n0x772c1c"]
    BB8["Block 8\n0x772c20\n0x772c24"]
    BB9["Block 9\n0x772c5c\n0x772c78"]
    BB10["Block 10\n0x772cf8\n0x772d00"]
    BB11["Block 11\n0x772d60\n0x772d78"]
    BB12["Block 12\n0x772d40\n0x772d5c"]
    BB13["Block 13\n0x772d7c\n0x772d80"]
    BB14["Block 14\n0x772d10\n0x772d3c"]
    BB15["Block 15\n0x772d04\n0x772d0c"]
    BB16["Block 16\n0x772c28\n0x772c34"]
    BB17["Block 17\n0x772c7c\n0x772cb8"]
    BB18["Block 18\n0x772cb8\n0x772cb8"]
    BB19["Block 19\n0x772cb8\n0x772cf4"]
    BB20["Block 20\n0x772d84\n0x772e90"]
    BB21["Block 21\n0x772eb0\n0x772eb8"]
    BB22["Block 22\n0x772ed4\n0x772ed8"]
    BB23["Block 23\n0x772ebc\n0x772ed0"]
    BB24["Block 24\n0x772e94\n0x772eac"]
    BB25["Block 25\n0x772edc\n0x772ef8"]
    BB26["Block 26\n0x772f0c\n0x772f1c"]
    BB27["Block 27\n0x772f20\n0x772f24"]
    BB28["Block 28\n0x772f28\n0x772f30"]
    BB29["Block 29\n0x772f34\n0x772f3c"]
    BB30["Block 30\n0x772f40\n0x772f4c"]
    BB31["Block 31\n0x772efc\n0x772f08"]
    BB32["Block 32\n0x772f50\n0x772f94"]
    BB33["Block 33\n0x772f94\n0x772f94"]
    BB34["Block 34\n0x772f94\n0x772fb0"]
    BB35["Block 35\n0x772fb0\n0x772fb0"]
    BB36["Block 36\n0x772fb0\n0x772fdc"]
    BB37["Block 37\n0x772fe0\n0x772fe8"]
    BB38["Block 38\n0x772ff8\n0x773024"]
    BB39["Block 39\n0x773028\n0x773054"]
    BB40["Block 40\n0x773058\n0x773064"]
    BB41["Block 41\n0x773068\n0x773080"]
    BB42["Block 42\n0x773084\n0x773090"]
    BB43["Block 43\n0x773094\n0x77309c"]
    BB44["Block 44\n0x7730a0\n0x7730c4"]
    BB45["Block 45\n0x7730c4\n0x7730c4"]
    BB46["Block 46\n0x7730c4\n0x7730d0"]
    BB47["Block 47\n0x7730d0\n0x7730d0"]
    BB48["Block 48\n0x7730d0\n0x773104"]
    BB49["Block 49\n0x773108\n0x773144"]
    BB50["Block 50\n0x773148\n0x773198"]
    BB51["Block 51\n0x77319c\n0x77319c"]
    BB52["Block 52\n0x7731a0\n0x7731a4"]
    BB53["Block 53\n0x7731a8\n0x7731b0"]
    BB54["Block 54\n0x772c3c\n0x7731bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB54
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"switch case"| BB17
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB12
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB50
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x772b74 | 0x772bac | 0 | 2 |
| 1 | 0x772bb0 | 0x772bb8 | 1 | 2 |
| 2 | 0x772c38 | 0x772c58 | 2 | 0 |
| 3 | 0x772bbc | 0x772bd4 | 1 | 2 |
| 4 | 0x772c38 | 0x772c58 | 1 | 0 |
| 5 | 0x772bd8 | 0x772c04 | 1 | 2 |
| 6 | 0x772c3c | 0x772c58 | 1 | 0 |
| 7 | 0x772c08 | 0x772c1c | 1 | 2 |
| 8 | 0x772c20 | 0x772c24 | 1 | 1 |
| 9 | 0x772c5c | 0x772c78 | 1 | 6 |
| 10 | 0x772cf8 | 0x772d00 | 1 | 1 |
| 11 | 0x772d60 | 0x772d78 | 1 | 1 |
| 12 | 0x772d40 | 0x772d5c | 1 | 1 |
| 13 | 0x772d7c | 0x772d80 | 2 | 1 |
| 14 | 0x772d10 | 0x772d3c | 1 | 1 |
| 15 | 0x772d04 | 0x772d0c | 1 | 1 |
| 16 | 0x772c28 | 0x772c34 | 3 | 1 |
| 17 | 0x772c7c | 0x772cb8 | 1 | 2 |
| 18 | 0x772cb8 | 0x772cb8 | 1 | 1 |
| 19 | 0x772cb8 | 0x772cf4 | 2 | 1 |
| 20 | 0x772d84 | 0x772e90 | 4 | 2 |
| 21 | 0x772eb0 | 0x772eb8 | 1 | 2 |
| 22 | 0x772ed4 | 0x772ed8 | 1 | 1 |
| 23 | 0x772ebc | 0x772ed0 | 1 | 1 |
| 24 | 0x772e94 | 0x772eac | 1 | 1 |
| 25 | 0x772edc | 0x772ef8 | 3 | 2 |
| 26 | 0x772f0c | 0x772f1c | 1 | 2 |
| 27 | 0x772f20 | 0x772f24 | 1 | 2 |
| 28 | 0x772f28 | 0x772f30 | 1 | 2 |
| 29 | 0x772f34 | 0x772f3c | 2 | 1 |
| 30 | 0x772f40 | 0x772f4c | 2 | 1 |
| 31 | 0x772efc | 0x772f08 | 1 | 1 |
| 32 | 0x772f50 | 0x772f94 | 3 | 2 |
| 33 | 0x772f94 | 0x772f94 | 1 | 1 |
| 34 | 0x772f94 | 0x772fb0 | 2 | 2 |
| 35 | 0x772fb0 | 0x772fb0 | 1 | 1 |
| 36 | 0x772fb0 | 0x772fdc | 2 | 2 |
| 37 | 0x772fe0 | 0x772fe8 | 1 | 2 |
| 38 | 0x772ff8 | 0x773024 | 2 | 2 |
| 39 | 0x773028 | 0x773054 | 1 | 1 |
| 40 | 0x773058 | 0x773064 | 3 | 2 |
| 41 | 0x773068 | 0x773080 | 1 | 1 |
| 42 | 0x773084 | 0x773090 | 2 | 2 |
| 43 | 0x773094 | 0x77309c | 1 | 2 |
| 44 | 0x7730a0 | 0x7730c4 | 1 | 2 |
| 45 | 0x7730c4 | 0x7730c4 | 1 | 1 |
| 46 | 0x7730c4 | 0x7730d0 | 2 | 2 |
| 47 | 0x7730d0 | 0x7730d0 | 1 | 1 |
| 48 | 0x7730d0 | 0x773104 | 2 | 2 |
| 49 | 0x773108 | 0x773144 | 1 | 1 |
| 50 | 0x773148 | 0x773198 | 4 | 2 |
| 51 | 0x77319c | 0x77319c | 1 | 1 |
| 52 | 0x7731a0 | 0x7731a4 | 2 | 2 |
| 53 | 0x7731a8 | 0x7731b0 | 1 | 1 |
| 54 | 0x772c3c | 0x7731bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x772b74\n0x772baf"]
    BB1["Block 1\n0x772bb0\n0x772bbb"]
    BB2["Block 2\n0x772bbc\n0x772bd7"]
    BB3["Block 3\n0x772bd8\n0x772c07"]
    BB4["Block 4\n0x772c08\n0x772c1f"]
    BB5["Block 5\n0x772c20\n0x772c27"]
    BB6["Block 6\n0x772c28\n0x772c37"]
    BB7["Block 7\n0x772c38\n0x772c3b"]
    BB8["Block 8\n0x772c3c\n0x772c5b"]
    BB9["Block 9\n0x772c5c\n0x772c63"]
    BB10["Block 10\n0x772c64\n0x772c77"]
    BB11["Block 11\n0x772c78\n0x772c7b"]
    BB12["Block 12\n0x772c7c\n0x772cf7"]
    BB13["Block 13\n0x772cf8\n0x772d03"]
    BB14["Block 14\n0x772d04\n0x772d0f"]
    BB15["Block 15\n0x772d10\n0x772d3f"]
    BB16["Block 16\n0x772d40\n0x772d5f"]
    BB17["Block 17\n0x772d60\n0x772d7b"]
    BB18["Block 18\n0x772d7c\n0x772d83"]
    BB19["Block 19\n0x772d84\n0x772e93"]
    BB20["Block 20\n0x772e94\n0x772eaf"]
    BB21["Block 21\n0x772eb0\n0x772ebb"]
    BB22["Block 22\n0x772ebc\n0x772ed3"]
    BB23["Block 23\n0x772ed4\n0x772edb"]
    BB24["Block 24\n0x772edc\n0x772efb"]
    BB25["Block 25\n0x772efc\n0x772f0b"]
    BB26["Block 26\n0x772f0c\n0x772f1f"]
    BB27["Block 27\n0x772f20\n0x772f27"]
    BB28["Block 28\n0x772f28\n0x772f33"]
    BB29["Block 29\n0x772f34\n0x772f3f"]
    BB30["Block 30\n0x772f40\n0x772f4f"]
    BB31["Block 31\n0x772f50\n0x772fdf"]
    BB32["Block 32\n0x772fe0\n0x772feb"]
    BB33["Block 33\n0x772fec\n0x772ff7"]
    BB34["Block 34\n0x772ff8\n0x773027"]
    BB35["Block 35\n0x773028\n0x773057"]
    BB36["Block 36\n0x773058\n0x773067"]
    BB37["Block 37\n0x773068\n0x773083"]
    BB38["Block 38\n0x773084\n0x773093"]
    BB39["Block 39\n0x773094\n0x77309f"]
    BB40["Block 40\n0x7730a0\n0x773107"]
    BB41["Block 41\n0x773108\n0x773147"]
    BB42["Block 42\n0x773148\n0x77319b"]
    BB43["Block 43\n0x77319c\n0x77319f"]
    BB44["Block 44\n0x7731a0\n0x7731a7"]
    BB45["Block 45\n0x7731a8\n0x7731b3"]
    BB46["Block 46\n0x7731b4\n0x7731bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB14
    BB11 -->|"COMPUTED JUMP"| BB15
    BB11 -->|"COMPUTED JUMP"| BB16
    BB11 -->|"COMPUTED JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB6
    BB14 -->|"UNCONDITIONAL JUMP"| BB6
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x772b74 | 0x772baf | 15 |
| 1 | 0x772bb0 | 0x772bbb | 3 |
| 2 | 0x772bbc | 0x772bd7 | 7 |
| 3 | 0x772bd8 | 0x772c07 | 12 |
| 4 | 0x772c08 | 0x772c1f | 6 |
| 5 | 0x772c20 | 0x772c27 | 2 |
| 6 | 0x772c28 | 0x772c37 | 4 |
| 7 | 0x772c38 | 0x772c3b | 1 |
| 8 | 0x772c3c | 0x772c5b | 8 |
| 9 | 0x772c5c | 0x772c63 | 2 |
| 10 | 0x772c64 | 0x772c77 | 5 |
| 11 | 0x772c78 | 0x772c7b | 1 |
| 12 | 0x772c7c | 0x772cf7 | 31 |
| 13 | 0x772cf8 | 0x772d03 | 3 |
| 14 | 0x772d04 | 0x772d0f | 3 |
| 15 | 0x772d10 | 0x772d3f | 12 |
| 16 | 0x772d40 | 0x772d5f | 8 |
| 17 | 0x772d60 | 0x772d7b | 7 |
| 18 | 0x772d7c | 0x772d83 | 2 |
| 19 | 0x772d84 | 0x772e93 | 68 |
| 20 | 0x772e94 | 0x772eaf | 7 |
| 21 | 0x772eb0 | 0x772ebb | 3 |
| 22 | 0x772ebc | 0x772ed3 | 6 |
| 23 | 0x772ed4 | 0x772edb | 2 |
| 24 | 0x772edc | 0x772efb | 8 |
| 25 | 0x772efc | 0x772f0b | 4 |
| 26 | 0x772f0c | 0x772f1f | 5 |
| 27 | 0x772f20 | 0x772f27 | 2 |
| 28 | 0x772f28 | 0x772f33 | 3 |
| 29 | 0x772f34 | 0x772f3f | 3 |
| 30 | 0x772f40 | 0x772f4f | 4 |
| 31 | 0x772f50 | 0x772fdf | 36 |
| 32 | 0x772fe0 | 0x772feb | 3 |
| 33 | 0x772fec | 0x772ff7 | 3 |
| 34 | 0x772ff8 | 0x773027 | 12 |
| 35 | 0x773028 | 0x773057 | 12 |
| 36 | 0x773058 | 0x773067 | 4 |
| 37 | 0x773068 | 0x773083 | 7 |
| 38 | 0x773084 | 0x773093 | 4 |
| 39 | 0x773094 | 0x77309f | 3 |
| 40 | 0x7730a0 | 0x773107 | 26 |
| 41 | 0x773108 | 0x773147 | 16 |
| 42 | 0x773148 | 0x77319b | 21 |
| 43 | 0x77319c | 0x77319f | 1 |
| 44 | 0x7731a0 | 0x7731a7 | 2 |
| 45 | 0x7731a8 | 0x7731b3 | 3 |
| 46 | 0x7731b4 | 0x7731bf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 3 | 5 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 9 | 13 |
| 9 | 14 |
| 9 | 15 |
| 7 | 16 |
| 9 | 17 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 27 | 30 |
| 25 | 31 |
| 25 | 32 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 36 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 48 | 49 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 6 | 0..5 | 17, 15, 14, 12, 11, 10 | out_edges=6 |
| indirect_branch | 9 | 0x772c78 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | type | typedef uint32 dword |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x322180, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10001697 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10001579 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| global_write | addr: (unique, 0x1000105d, 8) |
| global_write | addr: (unique, 0x1000120d, 8) |
| global_write | addr: (unique, 0x1000122d, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000124d, 8) |
| global_write | addr: (unique, 0x1000126d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000128d, 8) |
| global_write | addr: (unique, 0x100012ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329aa0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |

## Call Graph

```mermaid
flowchart LR
    SpawnFlyingComponent["SpawnFlyingComponent"]
    SetBumperDamage_caller["SetBumperDamage"]
    SetBumperDamage_caller --> SpawnFlyingComponent
    RemoveBonnetInPedCollision_caller["RemoveBonnetInPedCollision"]
    RemoveBonnetInPedCollision_caller --> SpawnFlyingComponent
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SpawnFlyingComponent
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> SpawnFlyingComponent
    PopPanel_caller["PopPanel"]
    PopPanel_caller --> SpawnFlyingComponent
    SetPanelDamage_caller["SetPanelDamage"]
    SetPanelDamage_caller --> SpawnFlyingComponent
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> SpawnFlyingComponent
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> SpawnFlyingComponent
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> SpawnFlyingComponent
    PopDoor_caller["PopDoor"]
    PopDoor_caller --> SpawnFlyingComponent
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SpawnFlyingComponent -->|"call"| RwFrameForAllObjects_callee
    operator_new_callee["operator_new"]
    SpawnFlyingComponent -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    SpawnFlyingComponent -->|"call"| CObject_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    SpawnFlyingComponent -->|"call"| RwFrameGetLTM_callee
    None_callee[""]
    SpawnFlyingComponent --->|"indirect"| None_callee
    None_callee[""]
    SpawnFlyingComponent --->|"indirect"| None_callee
    CMatrix_callee["CMatrix"]
    SpawnFlyingComponent -->|"call"| CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    SpawnFlyingComponent -->|"call"| _CMatrix_callee
    None_callee[""]
    SpawnFlyingComponent --->|"indirect"| None_callee
    None_callee[""]
    SpawnFlyingComponent --->|"indirect"| None_callee
    None_callee[""]
    SpawnFlyingComponent --->|"indirect"| None_callee
    RefModelInfo_callee["RefModelInfo"]
    SpawnFlyingComponent -->|"call"| RefModelInfo_callee
    RwFrameCreate_callee["RwFrameCreate"]
    SpawnFlyingComponent -->|"call"| RwFrameCreate_callee
    RpAtomicClone_callee["RpAtomicClone"]
    SpawnFlyingComponent -->|"call"| RpAtomicClone_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    SpawnFlyingComponent -->|"call"| RpAtomicSetFrame_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    SpawnFlyingComponent -->|"call"| SetAtomicRenderCallback_callee
    AttachToRwObject_callee["AttachToRwObject"]
    SpawnFlyingComponent -->|"call"| AttachToRwObject_callee
    None_callee[""]
    SpawnFlyingComponent --->|"indirect"| None_callee
    SetRemapTexture_callee["SetRemapTexture"]
    SpawnFlyingComponent -->|"call"| SetRemapTexture_callee
    None_callee[""]
    SpawnFlyingComponent -->|"call"| None_callee
    Normalise_callee["Normalise"]
    SpawnFlyingComponent -->|"call"| Normalise_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    SpawnFlyingComponent -->|"call"| ApplyMoveForce_callee
    IsVisible_callee["IsVisible"]
    SpawnFlyingComponent -->|"call"| IsVisible_callee
    Normalise_callee["Normalise"]
    SpawnFlyingComponent -->|"call"| Normalise_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    SpawnFlyingComponent -->|"call"| ApplyMoveForce_callee
    GetColModel_callee["GetColModel"]
    SpawnFlyingComponent -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    SpawnFlyingComponent -->|"call"| ProcessColModels_callee
    Add_callee["Add"]
    SpawnFlyingComponent -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` |
| `RemoveBonnetInPedCollision` | `CAutomobile` | `0x779d18` |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x31b890` |
| `PopPanel` | `CAutomobile` | `0x77e2b0` |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |
| `SetDoorDamage` | `CAutomobile` | `0x7733bc` |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |
| `PopDoor` | `CAutomobile` | `0x77e10c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x772bcc` | No | Yes | RwFrameForAllObjects |
| `operator_new` | `CObject` | `0x31d390` | `0x772bf0` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x322180` | `0x772bf8` | No | Yes | CObject |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x772c10` | No | Yes | RwFrameGetLTM |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x772c30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x772c8c` | Yes | No |  |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x772c9c` | No | Yes | CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x772cf0` | No | Yes | ~CMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x772d20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x772d50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x772d70` | Yes | No |  |
| `RefModelInfo` | `CObject` | `0x329aa0` | `0x772d8c` | No | Yes | RefModelInfo |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x772d90` | No | Yes | RwFrameCreate |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x772da0` | No | Yes | RpAtomicClone |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x772dcc` | No | Yes | RpAtomicSetFrame |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x772dd8` | No | Yes | SetAtomicRenderCallback |
| `AttachToRwObject` | `CEntity` | `0x32c540` | `0x772de8` | No | Yes | AttachToRwObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x772e3c` | Yes | No |  |
| `SetRemapTexture` | `CObject` | `0x321d00` | `0x772e70` | No | Yes | SetRemapTexture |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x772ea0` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x772fd4` | No | Yes | Normalise |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x77305c` | No | Yes | ApplyMoveForce |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x773098` | No | Yes | IsVisible |
| `Normalise` | `CVector` | `0x32b8a0` | `0x773114` | No | Yes | Normalise |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x773144` | No | Yes | ApplyMoveForce |
| `GetColModel` | `CEntity` | `0x324040` | `0x773168` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x773190` | No | Yes | ProcessColModels |
| `Add` | `CWorld` | `0x32b1e0` | `0x7731b8` | No | Yes | Add |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ecf8` | — | — | DATA | No | Yes |
| `0x31b89c` | CAutomobile::SpawnFlyingComponent | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884970` | — | — | INDIRECTION | No | Yes |
| `0x902a30` | — | — | DATA | No | Yes |
| `0x772af4` | CAutomobile::SetBumperDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77330c` | CAutomobile::SetPanelDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779bc8` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779d88` | CAutomobile::RemoveBonnetInPedCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d58c` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d96c` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e190` | CAutomobile::PopDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e1b4` | CAutomobile::PopDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e330` | CAutomobile::PopPanel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773664` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773688` | CAutomobile::SetDoorDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
