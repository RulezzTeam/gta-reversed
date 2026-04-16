# Function: `AddObject`

> **Qualified Name:** `ProcSurfaceInfo_c::AddObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f8d4` |
| **Signature** | `EntityItem_c * AddObject(ProcSurfaceInfo_c * this, CVector pos, CVector normal, uint8 lighting)` |
| **Return Type** | `EntityItem_c *` |
| **Namespace** | `ProcSurfaceInfo_c` |
| **Class** | `ProcSurfaceInfo_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 363 |
| **Body Range** | `0x63f8d4` .. `0x63fe7f` |

## Function Metadata

**Comment:**

ProcObjects.cpp:146
DWARF DIE: bb6ec8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: EntityItem_c * AddObject(ProcSurfaceInfo_c * this, CVector pos, CVector normal, uint8 lighting)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f8d4
 * Qualified namespace: ProcSurfaceInfo_c
 * Class / struct (namespace): ProcSurfaceInfo_c
 * Signature: EntityItem_c * AddObject(ProcSurfaceInfo_c * this, CVector pos, CVector normal, uint8 lighting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveHead @ 0x31fa60 | List_c
 * CALLEE: DebugLog @ 0x327320 | CDebug
 * CALLEE: operator_new @ 0x330010 | CBuilding
 * CALLEE: CBuilding @ 0x32a140 | CBuilding
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: IsWater @ 0x322020 | SurfaceInfos_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AllocateStaticMatrix @ 0x31aa50 | CPlaceable
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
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
 * TYPE: float | float
 * TYPE: ProcSurfaceInfo_c * | ProcSurfaceInfo_c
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
 * TYPE: int | int
 * TYPE: EntityItem_c * | EntityItem_c
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CObject * | CObject
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: RwObject * | RwObject
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: short | short
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* ProcObjects.cpp:146
   DWARF DIE: bb6ec8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: EntityItem_c * AddObject(ProcSurfaceInfo_c * this, CVector pos, CVector
   normal, uint8 lighting) */

EntityItem_c * __thiscall
ProcSurfaceInfo_c::AddObject(ProcSurfaceInfo_c *this,CVector pos,CVector normal,uint8 lighting)

{
  RwMatrix *pMatrix;
  short sVar1;
  CPlaceable *pCVar2;
  bool8 bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  EntityItem_c *item;
  CObject *this_00;
  CMatrix *pCVar7;
  CEntity *pCVar8;
  CObjectPool *pCVar9;
  RwObject *pRVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  CVector CVar22;
  CVector local_130;
  CVector local_120;
  CVector local_110;
  CMatrix local_100;
  CVector local_b0;
  
  fVar17 = normal.super_RwV3d.z;
  local_b0.super_RwV3d.y = normal.super_RwV3d.y;
  local_b0.super_RwV3d.x = normal.super_RwV3d.x;
                    /* Unresolved local var: EntityItem_c * pEntityItem@[???] */
  fVar16 = pos.super_RwV3d.y;
  fVar15 = pos.super_RwV3d.x;
  local_b0.super_RwV3d.z = fVar17;
                    /* Begin: inline EntityItem_c * GetEntityFromPool(ProcObjectMan_c * this) */
  item = (EntityItem_c *)List_c::RemoveHead(&g_procObjMan.m_entityPool);
  if (item == (EntityItem_c *)0x0) {
    return (EntityItem_c *)0x0;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: float zRot@[???]
                       Unresolved local var: float zOff@[???]
                       Unresolved local var: CVector bbMin@[???]
                       Unresolved local var: float scale@[???]
                       Unresolved local var: float scaleZ@[???]
                       Unresolved local var: bool8 isDynamic@[???] */
  if (((this->m_alignObj != '\0') && (fVar17 < 0.95)) && (199 < g_procObjMan.m_numAllocatedMatrices)
     ) {
    CDebug::DebugLog("Cannot create procedural object aligned to surface - no matrices left\n");
    return (EntityItem_c *)0x0;
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsDynamic(CBaseModelInfo * this) */
  sVar1 = CModelInfo::ms_modelInfoPtrs[this->m_modelIndex]->m_dynamicIndex;
  if (sVar1 == -1) {
                    /* Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline void SetCanDealWithNoMemory(CPool<CBuilding,_CBuilding> * this,
                       bool b) */
    CPools::ms_pBuildingPool->m_bDealWithNoMemory = true;
    pCVar8 = CBuilding::operator_new(0x60);
    CBuilding::CBuilding((CBuilding *)pCVar8);
    item->pData = pCVar8;
    pCVar9 = (CObjectPool *)CPools::ms_pBuildingPool;
    if (pCVar8 == (CEntity *)0x0) goto LAB_0063fc48;
    (*(((CEntity *)&pCVar8->super_CPlaceable)->super_CPlaceable)._vptr_CPlaceable[7])
              (pCVar8,(ulong)(uint)this->m_modelIndex);
                    /* Begin: inline void SetCanDealWithNoMemory(CPool<CBuilding,_CBuilding> * this,
                       bool b) */
    CPools::ms_pBuildingPool->m_bDealWithNoMemory = false;
  }
  else {
    if (0x95 < CObject::nNoTempObjects) {
      return (EntityItem_c *)0x0;
    }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline void SetCanDealWithNoMemory(CPool<CObject,_CCutsceneObject> *
                       this, bool b) */
    CPools::ms_pObjectPool->m_bDealWithNoMemory = true;
    this_00 = CObject::operator_new(0x1f8);
    CObject::CObject(this_00,this->m_modelIndex,false);
    item->pData = (CEntity *)this_00;
    pCVar9 = CPools::ms_pObjectPool;
    if (this_00 == (CObject *)0x0) {
LAB_0063fc48:
                    /* Begin: inline void SetCanDealWithNoMemory(CPool<CObject,_CCutsceneObject> *
                       this, bool b) */
      pCVar9->m_bDealWithNoMemory = false;
      return (EntityItem_c *)0x0;
    }
    this_00->ObjectCreatedBy = '\x05';
    pCVar8 = item->pData;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
    pCVar8[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x = 0.0;
    pCVar2 = &pCVar8[1].super_CPlaceable;
    (pCVar2->m_transform).m_translate.super_RwV3d.y = 0.0;
    (pCVar2->m_transform).m_translate.super_RwV3d.z = 0.0;
    CPools::ms_pObjectPool->m_bDealWithNoMemory = false;
    CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
  }
  bVar3 = SurfaceInfos_c::IsWater(&g_surfaceInfos,(uint)this->m_surfaceId);
  if (bVar3 != '\0') {
    item->pData->m_nFlags = (CFlags)((ulong)item->pData->m_nFlags | 0x100000);
  }
  item->pData->m_nFlags = (CFlags)((ulong)item->pData->m_nFlags | 0x4000000);
  fVar11 = this->m_minScale;
  fVar12 = this->m_maxScale;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar4 = rand();
  fVar13 = this->m_minScaleZ;
  fVar14 = this->m_maxScaleZ;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar5 = rand();
  fVar18 = this->m_minRot;
  fVar19 = this->m_maxRot;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar6 = rand();
  fVar21 = this->m_zOffMin;
  fVar20 = this->m_zOffMax;
  fVar18 = fVar18 + (float)iVar6 * 4.656613e-10 * (fVar19 - fVar18);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar6 = rand();
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  fVar21 = fVar21 + (float)iVar6 * 4.656613e-10 * (fVar20 - fVar21);
  fVar19 = (CModelInfo::ms_modelInfoPtrs[this->m_modelIndex]->m_pColModel->super_CBoundingBox).
           m_boxBound.m_vecMin.super_RwV3d.z;
  if ((this->m_alignObj == '\0') || (0.95 <= fVar17)) {
    pCVar8 = item->pData;
    fVar21 = fVar21 + (pos.super_RwV3d.z - fVar19);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar7 = (pCVar8->super_CPlaceable).m_pMat;
    if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pCVar8->super_CPlaceable).m_transform.m_translate.super_RwV3d.x = fVar15;
      (pCVar8->super_CPlaceable).m_transform.m_translate.super_RwV3d.y = fVar16;
      (pCVar8->super_CPlaceable).m_transform.m_translate.super_RwV3d.z = fVar21;
    }
    else {
      pCVar7->tx = fVar15;
      ((pCVar8->super_CPlaceable).m_pMat)->ty = fVar16;
      ((pCVar8->super_CPlaceable).m_pMat)->tz = fVar21;
    }
    pCVar8 = item->pData;
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    pCVar7 = (pCVar8->super_CPlaceable).m_pMat;
    if (pCVar7 == (CMatrix *)0x0) {
      (pCVar8->super_CPlaceable).m_transform.m_heading = fVar18;
    }
    else {
                    /* Begin: lexical_block_1_21_0
                       Unresolved local var: CVector vec@[???] */
      fVar15 = pCVar7->tx;
      fVar16 = pCVar7->ty;
      fVar17 = pCVar7->tz;
      CMatrix::SetRotate(pCVar7,0.0,0.0,fVar18);
      pCVar7 = (pCVar8->super_CPlaceable).m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar7->tx = fVar15 + pCVar7->tx;
      pCVar7->ty = fVar16 + pCVar7->ty;
      pCVar7->tz = fVar17 + pCVar7->tz;
    }
    item->m_allocatedMatrix = '\0';
  }
  else {
                    /* Begin: lexical_block_1_19 - Disjoint
                       Unresolved local var: CVector xVec@[???]
                       Unresolved local var: CVector yAxis@[???]
                       Unresolved local var: CVector xAxis@[???]
                       Unresolved local var: CMatrix objMat@[???]
                       Begin: inline float Cos(float f) */
                    /* Begin: inline void CMatrix(CMatrix * this) */
    local_100.m_pRwMat = (RwMatrix *)0x0;
    local_100.m_owner = 0;
    local_110.super_RwV3d.x = cosf(fVar18);
                    /* Begin: inline float Sin(float f) */
    local_110.super_RwV3d.y = sinf(fVar18);
    local_110.super_RwV3d.z = 0.0;
    CVar22 = CrossProduct(&local_b0,&local_110);
    local_120.super_RwV3d.z = CVar22.super_RwV3d.z;
    local_120.super_RwV3d.y = CVar22.super_RwV3d.y;
    local_120.super_RwV3d.x = CVar22.super_RwV3d.x;
    CVector::Normalise(&local_120);
    CVar22 = CrossProduct(&local_120,&local_b0);
    local_130.super_RwV3d.z = CVar22.super_RwV3d.z;
    local_130.super_RwV3d.y = CVar22.super_RwV3d.y;
    local_130.super_RwV3d.x = CVar22.super_RwV3d.x;
    CVector::Normalise(&local_130);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_100.xx = local_130.super_RwV3d.x;
    local_100.yx = local_130.super_RwV3d.y;
    fVar21 = fVar21 - fVar19;
    local_100.tx = fVar15 + local_b0.super_RwV3d.x * fVar21;
    local_100.xy = local_120.super_RwV3d.x;
    local_100.ty = fVar16 + local_b0.super_RwV3d.y * fVar21;
    local_100.tz = pos.super_RwV3d.z + local_b0.super_RwV3d.z * fVar21;
    local_100.zx = local_130.super_RwV3d.z;
    local_100.yy = local_120.super_RwV3d.y;
    local_100.xz = local_b0.super_RwV3d.x;
    local_100.yz = local_b0.super_RwV3d.y;
    local_100.zz = local_b0.super_RwV3d.z;
    local_100.zy = local_120.super_RwV3d.z;
    CPlaceable::AllocateStaticMatrix(&item->pData->super_CPlaceable);
    CPlaceable::SetMatrix(&item->pData->super_CPlaceable,&local_100);
    item->m_allocatedMatrix = '\x01';
    g_procObjMan.m_numAllocatedMatrices = g_procObjMan.m_numAllocatedMatrices + 1;
    CMatrix::~CMatrix(&local_100);
  }
  item->pData->m_areaCode = (uint8)CGame::currArea;
  (*(item->pData->super_CPlaceable)._vptr_CPlaceable[5])(item->pData,1);
  (*(item->pData->super_CPlaceable)._vptr_CPlaceable[8])();
  pCVar8 = item->pData;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  if (pCVar8->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_1_23_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar7 = (pCVar8->super_CPlaceable).m_pMat;
    pMatrix = (RwMatrix *)((long)pCVar8->m_pRwObject->parent + 0x20);
    if (pCVar7 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix(&(pCVar8->super_CPlaceable).m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar7,pMatrix);
    }
  }
  CEntity::UpdateRwFrame(item->pData);
  CWorld::Add(item->pData);
  List_c::AddItem(&this->m_entityList,(ListItem_c *)item);
  if (sVar1 == -1) {
    fVar11 = fVar11 + (float)iVar4 * 4.656613e-10 * (fVar12 - fVar11);
    fVar13 = fVar13 + (float)iVar5 * 4.656613e-10 * (fVar14 - fVar13);
                    /* Begin: lexical_block_1_24
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    if (((fVar11 != 1.0) || (fVar13 != 1.0)) &&
       (pRVar10 = item->pData->m_pRwObject, pRVar10 != (RwObject *)0x0)) {
                    /* Begin: lexical_block_1_24_1
                       Unresolved local var: CMatrix objMat@[???]
                       Unresolved local var: float zOffset@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      CMatrix::CMatrix(&local_100,(RwMatrix *)((long)pRVar10->parent + 0x20),false);
                    /* Begin: inline void Scale(CMatrix * this, float sx, float sy, float sz) */
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      local_100.xx = fVar11 * local_100.xx;
      local_100.yx = fVar11 * local_100.yx;
      local_100.zx = fVar13 * local_100.zx;
      local_100.xy = fVar11 * local_100.xy;
      local_100.yy = fVar11 * local_100.yy;
      local_100.zy = fVar13 * local_100.zy;
      local_100.xz = fVar11 * local_100.xz;
      local_100.yz = fVar11 * local_100.yz;
      local_100.zz = fVar13 * local_100.zz;
      local_100.tx = local_100.tx + 0.0;
      local_100.ty = local_100.ty + 0.0;
      local_100.tz = local_100.tz - (fVar13 * fVar19 - fVar19);
      CMatrix::UpdateRW(&local_100);
      CEntity::UpdateRwFrame(item->pData);
      CMatrix::~CMatrix(&local_100);
    }
  }
  return item;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f8d4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x63f8d4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x63f8d4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x63f8d4` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x63f8d4` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x63f8d4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x63f930` | **CALL** | `(unique, 0x100007e4, 8)` | `(ram, 0x31fa60, 8), (unique, 0x100001ce, 8)` | Direct function call |
| 7 | `0x63f930` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x63f930` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x63f930` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x63f930` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x63f930` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x63f930` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x63f930` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x63f930` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x63f930` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5080, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x63f930` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100007e0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63f930` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x63f930` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x63f930` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x63f930` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x63f930` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x63f930` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63f930` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63f930` | **COPY** | `(unique, 0x100007e0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 41 | `0x63f930` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007e4, 8)` | Type cast without changing bit representation |
| 42 | `0x63f938` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x63f938` | **CBRANCH** | `` | `(ram, 0x63fe4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x63f93c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x63f93c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63f940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x63f940` | **CBRANCH** | `` | `(ram, 0x63f974, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x63f94c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x3f733333, 4)` | Floating-point less-than |
| 49 | `0x63f950` | **CBRANCH** | `` | `(ram, 0x63f974, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x63f95c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xc7, 4), (ram, 0xd36618, 4)` | Signed integer less-than (<) |
| 51 | `0x63f95c` | **CBRANCH** | `` | `(ram, 0x63f974, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x63f968` | **CALL** | `` | `(ram, 0x327320, 8), (unique, 0x100001a6, 8)` | Direct function call |
| 53 | `0x63f968` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x63f968` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x63f968` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x63f968` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x63f968` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x63f968` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x63f968` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x63f968` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x63f968` | **COPY** | `(unique, 0x100001a6, 8)` | `(const, 0x854c40, 8)` | Direct copy/assignment of a value |
| 62 | `0x63f978` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x63f978` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x63f978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63f980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x63f980` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x63f980` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x63f984` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x63f984` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x63f98c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 71 | `0x63f990` | **CBRANCH** | `` | `(ram, 0x63f9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x63f9a4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x95, 2), (ram, 0xd32714, 2)` | Unsigned integer less-than (<) |
| 73 | `0x63f9a4` | **CBRANCH** | `` | `(ram, 0x63f9fc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 74 | `0x63f9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 75 | `0x63f9c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x63f9c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x63f9c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x63f9c4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x63f9c4` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x63f9c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63f9c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330010, 8), (const, 0x60, 8)` | Direct function call |
| 82 | `0x63f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x63f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x63f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x63f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x63f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x63f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x63f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x63f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x63f9c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x63f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x63f9c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x63f9c8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x63f9c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x63f9c8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x63f9c8` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x63f9d0` | **CALL** | `` | `(ram, 0x32a140, 8), (unique, 0x100007ec, 8)` | Direct function call |
| 114 | `0x63f9d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x63f9d0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x63f9d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x63f9d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x63f9d0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x63f9d0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x63f9d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x63f9d0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x63f9d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x63f9d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x63f9d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x63f9d0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x63f9d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x63f9d0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x63f9d0` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x63f9d0` | **CAST** | `(unique, 0x100007ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 146 | `0x63f9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 147 | `0x63f9d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x63f9d4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x63f9d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x63f9d4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x63f9d4` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x63f9d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x63f9d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 154 | `0x63f9d8` | **CBRANCH** | `` | `(ram, 0x63fc3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x63f9d8` | **COPY** | `(unique, 0x100007d8, 8)` | `(unique, 0x100007f4, 8)` | Direct copy/assignment of a value |
| 156 | `0x63f9d8` | **CAST** | `(unique, 0x100007f4, 8)` | `(ram, 0xcc3bc8, 8)` | Type cast without changing bit representation |
| 157 | `0x63f9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000740, 8)` | Load value from memory address |
| 158 | `0x63f9dc` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63f9dc` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63f9dc` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63f9dc` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x100007fc, 8)` | Type cast without changing bit representation |
| 162 | `0x63f9e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x63f9e0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000804, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x63f9e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x63f9e0` | **CAST** | `(unique, 0x10000804, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 166 | `0x63f9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x63f9e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x63f9ec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 169 | `0x63f9ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x63f9ec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x63f9ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x63f9ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x63f9ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x63f9ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x63f9ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x63f9ec` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x63f9ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x63f9ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x63f9ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x63f9ec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x63f9ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x63f9ec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x63f9ec` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x63f9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 201 | `0x63f9f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x63f9f4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x63f9f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x63f9f4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x63f9f4` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x63f9f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x63f9f8` | **BRANCH** | `` | `(ram, 0x63fa58, 1)` | Unconditional jump to target address |
| 208 | `0x63fa10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 209 | `0x63fa10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x63fa10` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x63fa10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x63fa10` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x63fa10` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x63fa10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x63fa14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 216 | `0x63fa14` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x63fa14` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x63fa14` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x63fa14` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x63fa14` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x63fa14` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x63fa14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x63fa14` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x63fa14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x63fa14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x63fa14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x63fa14` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x63fa14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x63fa14` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x63fa14` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x63fa18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x63fa18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x63fa24` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 250 | `0x63fa24` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x63fa24` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x63fa24` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x63fa24` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x63fa24` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x63fa24` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x63fa24` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x63fa24` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x63fa24` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x63fa24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x63fa24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x63fa24` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x63fa24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x63fa24` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x63fa24` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x63fa28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000808, 8)` | Store value to memory address |
| 282 | `0x63fa28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x63fa28` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x63fa28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x63fa28` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x63fa28` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x63fa28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x63fa28` | **CAST** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 289 | `0x63fa2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 290 | `0x63fa2c` | **CBRANCH** | `` | `(ram, 0x63fc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x63fa2c` | **COPY** | `(unique, 0x100007d0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 292 | `0x63fa34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 293 | `0x63fa34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x63fa34` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x63fa34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x63fa34` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x63fa34` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x63fa34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x63fa38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x63fa38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x63fa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x0, 4)` | Store value to memory address |
| 302 | `0x63fa3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x63fa3c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x63fa3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x63fa3c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x63fa3c` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x63fa3c` | **PTRADD** | `(unique, 0x10000456, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x63fa3c` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x63fa3c` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x63fa3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x63fa3c` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x63fa3c` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x63fa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 314 | `0x63fa40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x63fa40` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x63fa40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x63fa40` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x63fa40` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x63fa40` | **PTRADD** | `(unique, 0x1000047e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x63fa40` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x63fa40` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000486, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x63fa40` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x63fa40` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x63fa40` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x100007a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x63fa40` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x10000486, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x63fa40` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x100007b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x63fa40` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x100007b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x63fa40` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x63fa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 330 | `0x63fa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 331 | `0x63fa48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x63fa48` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x63fa48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x63fa48` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x63fa48` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x63fa48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x63fa50` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 338 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x63fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x63fa58` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x63fa58` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x63fa58` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x63fa58` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(unique, 0x22f00, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x63fa58` | **MULTIEQUAL** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (ram, 0xd36618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x63fa60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 370 | `0x63fa60` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x63fa68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322020, 8), (unique, 0x100001be, 8), (register, 0x4008, 4)` | Direct function call |
| 372 | `0x63fa68` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 373 | `0x63fa68` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x63fa68` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x63fa68` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x63fa68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x63fa68` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x63fa68` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x63fa68` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x63fa68` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x63fa68` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x63fa68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x63fa68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x63fa68` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x63fa68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x63fa68` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x63fa68` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x63fa68` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x63fa70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 406 | `0x63fa70` | **CBRANCH** | `` | `(ram, 0x63fa84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 407 | `0x63fa74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x63fa74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x63fa78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 410 | `0x63fa78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x63fa7c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000810, 8), (const, 0x100000, 8)` | Bitwise OR |
| 412 | `0x63fa7c` | **CAST** | `(unique, 0x10000810, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 413 | `0x63fa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000818, 8)` | Store value to memory address |
| 414 | `0x63fa80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x63fa80` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x63fa80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x63fa80` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x63fa80` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x63fa80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x63fa80` | **CAST** | `(unique, 0x10000818, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 421 | `0x63fa84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x63fa84` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x63fa84` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x63fa84` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x63fa84` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x63fa84` | **MULTIEQUAL** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (ram, 0xd36618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x63fa84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x63fa88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x63fa88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x63fa8c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000820, 8), (const, 0x4000000, 8)` | Bitwise OR |
| 431 | `0x63fa8c` | **CAST** | `(unique, 0x10000820, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 432 | `0x63fa90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000828, 8)` | Store value to memory address |
| 433 | `0x63fa90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x63fa90` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x63fa90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x63fa90` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x63fa90` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x63fa90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x63fa90` | **CAST** | `(unique, 0x10000828, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 440 | `0x63fa94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x63fa94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x63fa9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 443 | `0x63fa9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x63faa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 445 | `0x63faa4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x63faa4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x63faa4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x63faa4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x63faa4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x63faa4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x63faa4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x63faa4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x63faa4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x63faa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x63faa4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x63faa4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x63faa4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x63faa4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x63faa4` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x63faa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 477 | `0x63faa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x63fabc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 479 | `0x63fabc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x63fac4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 481 | `0x63fac4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x63fac4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x63fac4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x63fac4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x63fac4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x63fac4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x63fac4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x63fac4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x63fac4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x63fac4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x63fac4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x63fac4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x63fac4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x63fac4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x63fac4` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x63fac8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 513 | `0x63fac8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 514 | `0x63fac8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x63fac8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x63fad0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 517 | `0x63fad0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x63fad0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x63fad0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x63fad0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x63fad0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x63fad0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x63fad0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x63fad0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x63fad0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x63fad0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x63fad0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x63fad0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x63fad0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x63fad0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x63fad0` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x63fad4` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 549 | `0x63fad4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 550 | `0x63fad4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x63fad4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x63fad8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 553 | `0x63fadc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 554 | `0x63fae0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 555 | `0x63fae4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 556 | `0x63fae4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 557 | `0x63fae8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 558 | `0x63fae8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x63fae8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x63fae8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x63fae8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x63fae8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x63fae8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x63fae8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x63fae8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x63fae8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x63fae8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x63fae8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x63fae8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x63fae8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x63fae8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x63fae8` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x63faec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 590 | `0x63faec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 591 | `0x63faec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x63faf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 593 | `0x63faf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x63faf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 595 | `0x63faf8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 596 | `0x63fafc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 597 | `0x63fafc` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x63fafc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x63fb00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 600 | `0x63fb04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 601 | `0x63fb04` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 602 | `0x63fb08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x63fb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x63fb0c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x63fb0c` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x63fb0c` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x63fb0c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x10000506, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x63fb0c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x63fb0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000526, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x63fb14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 611 | `0x63fb14` | **CBRANCH** | `` | `(ram, 0x63fc0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 612 | `0x63fb20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f733333, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 613 | `0x63fb24` | **CBRANCH** | `` | `(ram, 0x63fc0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 614 | `0x63fb2c` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 615 | `0x63fb30` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 616 | `0x63fb34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5180, 4)` | Direct function call |
| 617 | `0x63fb34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x63fb34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x63fb34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x63fb34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x63fb34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x63fb34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x63fb34` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x63fb34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x63fb34` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x63fb34` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x63fb40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5180, 4)` | Direct function call |
| 628 | `0x63fb40` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x63fb40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x63fb40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x63fb40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x63fb40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x63fb40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x63fb40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x63fb40` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x63fb40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x63fb40` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x63fb40` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x63fb44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x63fb48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x63fb50` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 642 | `0x63fb54` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 643 | `0x63fb54` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 644 | `0x63fb54` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 645 | `0x63fb54` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x63fb54` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x63fb54` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x63fb54` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x63fb54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x63fb54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x63fb54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x63fb54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x63fb54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x63fb54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x63fb54` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x63fb54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x63fb54` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x63fb54` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x63fb58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x63fb64` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 661 | `0x63fb64` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x63fb64` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x5020, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x63fb64` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5040, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x63fb64` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x63fb64` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x63fb64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x63fb64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x63fb64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x63fb64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x63fb64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x63fb64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x63fb64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x63fb64` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x63fb64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x63fb64` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x63fb64` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x63fb68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x63fb6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x63fb70` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 680 | `0x63fb70` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 681 | `0x63fb70` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 682 | `0x63fb70` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 683 | `0x63fb70` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x63fb70` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x63fb70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x63fb70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x63fb70` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x63fb70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x63fb70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x63fb70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x63fb70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x63fb70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x63fb70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x63fb70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x63fb70` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x63fb70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x63fb70` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x63fb70` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x63fb74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x63fb80` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 701 | `0x63fb80` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5000, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x63fb80` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5020, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x63fb80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5040, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x63fb80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x63fb80` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x63fb80` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x63fb80` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x63fb80` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x63fb80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x63fb80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x63fb80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x63fb80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x63fb80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x63fb80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x63fb80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x63fb80` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x63fb80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x63fb80` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x63fb80` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x63fb94` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 721 | `0x63fb94` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 722 | `0x63fba0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 723 | `0x63fba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 724 | `0x63fba4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 725 | `0x63fba8` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| 726 | `0x63fbb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 727 | `0x63fbb0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 728 | `0x63fbb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 729 | `0x63fbb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 730 | `0x63fbb8` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| 731 | `0x63fbbc` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| 732 | `0x63fbc4` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 733 | `0x63fbc4` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 734 | `0x63fbc8` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 735 | `0x63fbd0` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 736 | `0x63fbd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 737 | `0x63fbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x63fbdc` | **CALL** | `` | `(ram, 0x31aa50, 8), (unique, 0x10000830, 8)` | Direct function call |
| 739 | `0x63fbdc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x63fbdc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x63fbdc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x63fbdc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x63fbdc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x63fbdc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x63fbdc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x63fbdc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x63fbdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5080, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x50a0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x63fbdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x63fbdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x63fbdc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x63fbdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x63fbdc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x63fbdc` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x63fbdc` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 771 | `0x63fbe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 772 | `0x63fbe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x63fbe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x63fbe8` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x10000838, 8), (unique, 0x23700, 8)` | Direct function call |
| 775 | `0x63fbe8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x63fbe8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x63fbe8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x63fbe8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x63fbe8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x63fbe8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x63fbe8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x63fbe8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x63fbe8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x63fbe8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x63fbe8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x63fbe8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x63fbe8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x63fbe8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x63fbe8` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x63fbe8` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 807 | `0x63fbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 808 | `0x63fbf0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x63fbf0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x63fbf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x63fbf0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x63fbf0` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x63fbf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x63fbf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x63fbfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd36618, 4), (const, 0x1, 4)` | Integer addition |
| 816 | `0x63fc04` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 817 | `0x63fc04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x63fc04` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x63fc04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x63fc04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x63fc04` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x63fc04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x63fc04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x63fc04` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x63fc04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x63fc04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x63fc04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x63fc04` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x63fc04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x63fc04` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x63fc04` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(unique, 0x22f00, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x63fc08` | **BRANCH** | `` | `(ram, 0x63fcb0, 1)` | Unconditional jump to target address |
| 849 | `0x63fc0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 850 | `0x63fc0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x63fc10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 852 | `0x63fc14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 853 | `0x63fc18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 854 | `0x63fc18` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x63fc18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x63fc1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 857 | `0x63fc1c` | **CBRANCH** | `` | `(ram, 0x63fc54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 858 | `0x63fc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 859 | `0x63fc20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x63fc20` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x63fc20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x63fc20` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x63fc20` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x63fc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x63fc24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 866 | `0x63fc24` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x63fc24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x63fc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 869 | `0x63fc2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x63fc2c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x63fc2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x63fc2c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x63fc2c` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x63fc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x63fc30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 876 | `0x63fc30` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x63fc30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000057e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x63fc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 879 | `0x63fc34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x63fc34` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x63fc34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x63fc34` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x63fc34` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x63fc34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x63fc38` | **BRANCH** | `` | `(ram, 0x63fc60, 1)` | Unconditional jump to target address |
| 886 | `0x63fc48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100007d8, 8), (unique, 0x100007d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x63fc48` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x63fc48` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x63fc48` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x63fc48` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x63fc48` | **MULTIEQUAL** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (ram, 0xd36618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x63fc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 893 | `0x63fc4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x63fc4c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x63fc4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x63fc4c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x63fc4c` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x63fc4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x63fc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000778, 8), (register, 0x5000, 4)` | Store value to memory address |
| 900 | `0x63fc54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x63fc54` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x63fc54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x63fc54` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x63fc54` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x63fc54` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x63fc54` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x63fc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x63fc54` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x63fc54` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x63fc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 911 | `0x63fc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 912 | `0x63fc5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x63fc5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x63fc5c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x63fc5c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x63fc5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x63fc5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x63fc5c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x63fc5c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x63fc5c` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x63fc5c` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x63fc5c` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x63fc5c` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x63fc5c` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100005be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x63fc5c` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x63fc5c` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x63fc5c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x63fc5c` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x100005fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x63fc5c` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x63fc5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000061e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x63fc5c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000062e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x63fc60` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 933 | `0x63fc60` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x63fc60` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x63fc60` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x63fc60` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x63fc60` | **MULTIEQUAL** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (ram, 0xd36618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x63fc60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x63fc64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 940 | `0x63fc64` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x63fc64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x63fc68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 943 | `0x63fc68` | **CBRANCH** | `` | `(ram, 0x63fca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 944 | `0x63fc6c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 945 | `0x63fc6c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 946 | `0x63fc6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x63fc6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x63fc70` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 949 | `0x63fc70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x63fc80` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 951 | `0x63fc80` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x63fc80` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x63fc80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x63fc80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x63fc80` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x63fc80` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x63fc80` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x63fc80` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x63fc80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x63fc80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x63fc80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x63fc80` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x63fc80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x63fc80` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x63fc80` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x63fc84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 983 | `0x63fc84` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x63fc84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000666, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x63fc88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 986 | `0x63fc88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 987 | `0x63fc88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x63fc88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x63fc8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 990 | `0x63fc8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x63fc90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 992 | `0x63fc94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 993 | `0x63fc98` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 994 | `0x63fc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 995 | `0x63fc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 996 | `0x63fc9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x63fc9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x63fc9c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x63fc9c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x63fc9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x63fc9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x63fc9c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x63fc9c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x63fc9c` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x63fc9c` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x63fc9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x63fc9c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x63fca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1009 | `0x63fca0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x63fca0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x63fca0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x63fca0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x63fca0` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x63fca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x63fca4` | **BRANCH** | `` | `(ram, 0x63fcac, 1)` | Unconditional jump to target address |
| 1016 | `0x63fca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 1017 | `0x63fca8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x63fca8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x63fca8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x63fca8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x63fca8` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x63fca8` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x63fca8` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100006ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x63fca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006be, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x63fcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1026 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x63fcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x63fcac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x63fcac` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x63fcac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x63fcac` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x63fcac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x63fcac` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x63fcac` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x63fcac` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x63fcac` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x63fcac` | **MULTIEQUAL** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (ram, 0xd36618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x63fcac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x63fcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x63fcb0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x63fcb0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x63fcb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x63fcb0` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x63fcb0` | **MULTIEQUAL** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (ram, 0xd36618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x63fcb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1095 | `0x63fcb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x63fcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1097 | `0x63fcc4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1098 | `0x63fcc4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x63fcc4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x63fcc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x63fcc4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x63fcc4` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x63fcc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x63fcc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1105 | `0x63fcc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x63fccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000758, 8)` | Load value from memory address |
| 1107 | `0x63fccc` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x63fccc` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x63fcd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1110 | `0x63fcd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1111 | `0x63fcd4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 1112 | `0x63fcd4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x63fcd4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x63fcd4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x63fcd4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x63fcd4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x63fcd4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x63fcd4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x63fcd4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x63fcd4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x63fcd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x63fcd4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x63fcd4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x63fcd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x63fcd4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x63fcd4` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x63fcd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1144 | `0x63fcd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x63fcdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000760, 8)` | Load value from memory address |
| 1146 | `0x63fcdc` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x63fcdc` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x63fce0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1149 | `0x63fce0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x63fce4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1151 | `0x63fce4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x63fce4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x63fce4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x63fce4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x63fce4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x63fce4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x63fce4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x63fce4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x63fce4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x63fce4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x63fce4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x63fce4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x63fce4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x63fce4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x63fce4` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x63fce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1183 | `0x63fce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x63fcec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1185 | `0x63fcec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x63fcf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1187 | `0x63fcf0` | **CBRANCH** | `` | `(ram, 0x63fd14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x63fcf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1189 | `0x63fcf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x63fcf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1191 | `0x63fcf8` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x63fcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x63fcfc` | **INT_ADD** | `(unique, 0x10000848, 8)` | `(unique, 0x10000840, 8), (const, 0x20, 8)` | Integer addition |
| 1194 | `0x63fcfc` | **CAST** | `(unique, 0x10000840, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1195 | `0x63fcfc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000848, 8)` | Type cast without changing bit representation |
| 1196 | `0x63fd00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1197 | `0x63fd00` | **CBRANCH** | `` | `(ram, 0x63fd0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x63fd04` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1199 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x63fd04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x63fd04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x63fd04` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x63fd04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x63fd04` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x63fd04` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x63fd08` | **BRANCH** | `` | `(ram, 0x63fd14, 1)` | Unconditional jump to target address |
| 1231 | `0x63fd0c` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x63fd0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000716, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x63fd10` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1234 | `0x63fd10` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x63fd10` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x63fd10` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x63fd10` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x63fd10` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x63fd10` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x63fd10` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x63fd10` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x63fd10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x63fd10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x63fd10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x63fd10` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x63fd10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x63fd10` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x63fd10` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x63fd14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1266 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x63fd14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x63fd14` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x63fd14` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x63fd14` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x63fd14` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x63fd14` | **MULTIEQUAL** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (ram, 0xd36618, 4), (ram, 0xd36618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x63fd14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x63fd18` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 1299 | `0x63fd18` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x63fd18` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x63fd18` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x63fd18` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x63fd18` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x63fd18` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x63fd18` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x63fd18` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x63fd18` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x63fd18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x63fd18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x63fd18` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x63fd18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x63fd18` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x63fd18` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x63fd1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1331 | `0x63fd1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x63fd20` | **CALL** | `` | `(ram, 0x32b1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1333 | `0x63fd20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x63fd20` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x63fd20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x63fd20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x63fd20` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x63fd20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x63fd20` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x63fd20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x63fd20` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x63fd20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x63fd20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x63fd20` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x63fd20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x63fd20` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x63fd20` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x63fd24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x63fd2c` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000850, 8)` | Direct function call |
| 1366 | `0x63fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x63fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x63fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x63fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x63fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x63fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x63fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x63fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x63fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x63fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x63fd2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x63fd2c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x63fd2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x63fd2c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x63fd2c` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x63fd2c` | **CAST** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1398 | `0x63fd34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1399 | `0x63fd38` | **CBRANCH** | `` | `(ram, 0x63fe4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1400 | `0x63fd48` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1401 | `0x63fd4c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1402 | `0x63fd50` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1403 | `0x63fd54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1404 | `0x63fd58` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1405 | `0x63fd5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1406 | `0x63fd60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1407 | `0x63fd60` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1408 | `0x63fd68` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 1409 | `0x63fd6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1410 | `0x63fd6c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1411 | `0x63fd70` | **CBRANCH** | `` | `(ram, 0x63fd7c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1412 | `0x63fd74` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 1413 | `0x63fd78` | **CBRANCH** | `` | `(ram, 0x63fe4c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1414 | `0x63fd7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1415 | `0x63fd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x63fd80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1417 | `0x63fd80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x63fd84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1419 | `0x63fd84` | **CBRANCH** | `` | `(ram, 0x63fe4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1420 | `0x63fd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1421 | `0x63fd88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x63fd8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x63fd94` | **INT_ADD** | `(unique, 0x10000860, 8)` | `(unique, 0x10000858, 8), (const, 0x20, 8)` | Integer addition |
| 1424 | `0x63fd94` | **CAST** | `(unique, 0x10000858, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1425 | `0x63fd94` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000860, 8)` | Type cast without changing bit representation |
| 1426 | `0x63fd98` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1427 | `0x63fd98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x63fd98` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x63fd98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x63fd98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x63fd98` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x63fd98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x63fd98` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x63fd98` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x63fd98` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x63fd98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x63fd98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x63fd98` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x63fd98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x63fd98` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x63fd98` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x63fda4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x63fda8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 1460 | `0x63fdb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 1461 | `0x63fdc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 1462 | `0x63fdcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 1463 | `0x63fdd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 1464 | `0x63fde4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point multiplication |
| 1465 | `0x63fdf0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 1466 | `0x63fdfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 1467 | `0x63fe08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 1468 | `0x63fe14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Floating-point addition |
| 1469 | `0x63fe20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Floating-point addition |
| 1470 | `0x63fe2c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5100, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1471 | `0x63fe2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 1472 | `0x63fe30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1473 | `0x63fe38` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1474 | `0x63fe38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x63fe38` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x63fe38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x63fe38` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x63fe38` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x63fe38` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x63fe38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x63fe38` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x63fe38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x63fe38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x63fe38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x63fe38` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x63fe38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x63fe38` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x63fe38` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x63fe3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1506 | `0x63fe3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x63fe40` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 1508 | `0x63fe40` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x63fe40` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x63fe40` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x63fe40` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x63fe40` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x63fe40` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x63fe40` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x63fe40` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x63fe40` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x63fe40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x63fe40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x63fe40` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x63fe40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x63fe40` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x63fe40` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x63fe44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x63fe48` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1541 | `0x63fe48` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x63fe48` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x63fe48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x63fe48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x63fe48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x63fe48` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x63fe48` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x63fe48` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x63fe48` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x63fe48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x63fe48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x63fe48` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x63fe48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x63fe48` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x63fe48` | **INDIRECT** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x63fe4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1573 | `0x63fe4c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x63fe4c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x63fe4c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x63fe4c` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x63fe4c` | **MULTIEQUAL** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4), (ram, 0xd36618, 4), (ram, 0xd36618, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x63fe4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1579 | `0x63fe4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1580 | `0x63fe4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1581 | `0x63fe4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1582 | `0x63fe7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1583 | `0x63fe7c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1584 | `0x63fe7c` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1585 | `0x63fe7c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1586 | `0x63fe7c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 1587 | `0x63fe7c` | **COPY** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4)` | Direct copy/assignment of a value |
| 1588 | `0x63fe7c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1589 | `0x63fe7c` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1590 | `0x63fe7c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1591 | `0x63fe7c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 1592 | `0x63fe7c` | **COPY** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4)` | Direct copy/assignment of a value |
| 1593 | `0x63fe7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1594 | `0x63fe7c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1595 | `0x63fe7c` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1596 | `0x63fe7c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1597 | `0x63fe7c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 1598 | `0x63fe7c` | **COPY** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4)` | Direct copy/assignment of a value |
| 1599 | `0x63fe7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1600 | `0x63fe7c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1601 | `0x63fe7c` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1602 | `0x63fe7c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1603 | `0x63fe7c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 1604 | `0x63fe7c` | **COPY** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4)` | Direct copy/assignment of a value |
| 1605 | `0x63fe7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1606 | `0x63fe7c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1607 | `0x63fe7c` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1608 | `0x63fe7c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1609 | `0x63fe7c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 1610 | `0x63fe7c` | **COPY** | `(ram, 0xd36618, 4)` | `(ram, 0xd36618, 4)` | Direct copy/assignment of a value |
| 1611 | `0x63fe7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_120 | (register, 0x5000, 4) | ? | — | 1390 | 5426 | 4036 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5411 | 5411 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5411 | 5415 | 4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5412 | 5413 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5413 | 5414 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5414 | 5449 | 35 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5415 | 5416 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5416 | 5449 | 33 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5417 | 5449 | 32 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5417 | 5418 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5418 | 5419 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5419 | 5420 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5420 | 5421 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5421 | 5446 | 25 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5426 | 5427 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5427 | 5428 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 648 | 5429 | 4781 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5429 | 5430 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5430 | 5431 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5431 | 5447 | 16 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5422 | 5446 | 24 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5446 | 5447 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5432 | 5447 | 15 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5432 | 5433 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5433 | 5445 | 12 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5435 | 5445 | 10 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5434 | 5445 | 11 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5436 | 5445 | 9 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5436 | 5437 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5437 | 5438 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5438 | 5439 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5439 | 5440 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5440 | 5441 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5441 | 5442 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 5442 | 5442 | 0 |
| local_130 | (register, 0x5000, 4) | ? | — | 1394 | 5311 | 3917 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5294 | 5294 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5294 | 5298 | 4 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5295 | 5296 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5296 | 5297 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5297 | 5332 | 35 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5298 | 5299 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5299 | 5332 | 33 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5300 | 5332 | 32 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5300 | 5301 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5301 | 5302 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5302 | 5303 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5303 | 5304 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5304 | 5329 | 25 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 631 | 5312 | 4681 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5312 | 5313 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5313 | 5314 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5314 | 5330 | 16 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5305 | 5329 | 24 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5329 | 5330 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5315 | 5330 | 15 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5315 | 5316 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5316 | 5328 | 12 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5318 | 5328 | 10 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5317 | 5328 | 11 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5319 | 5328 | 9 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5319 | 5320 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5320 | 5321 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5321 | 5322 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5322 | 5323 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5323 | 5324 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5324 | 5325 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 5325 | 5325 | 0 |
| local_110 | (register, 0x5000, 4) | ? | — | 521 | 5541 | 5020 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5528 | 5528 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5528 | 5532 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5529 | 5530 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5530 | 5531 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5531 | 5566 | 35 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5532 | 5533 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5533 | 5566 | 33 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5534 | 5566 | 32 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5534 | 5535 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5535 | 5536 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5536 | 5537 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5537 | 5538 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5538 | 5563 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5541 | 5542 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5542 | 5543 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5543 | 5544 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5544 | 5545 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5545 | 5546 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5546 | 5547 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5547 | 5548 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5548 | 5564 | 16 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5539 | 5563 | 24 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5563 | 5564 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5549 | 5564 | 15 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5549 | 5550 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5550 | 5562 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5552 | 5562 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5551 | 5562 | 11 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5553 | 5562 | 9 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5553 | 5554 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5554 | 5555 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5555 | 5556 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5556 | 5557 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5557 | 5558 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5558 | 5559 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 5559 | 5559 | 0 |
| fVar18 | (register, 0x5180, 4) | ? | — | 447 | 1244 | 797 |
| fVar18 | (register, 0x5180, 4) | ? | — | 405 | 447 | 42 |
| this | (register, 0x4000, 8) | ? | — | 7488 | 7557 | 69 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 411 | 441 | 30 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 481 | 1125 | 644 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 426 | 471 | 45 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1130 | 1256 | 126 |
| fVar21 | (register, 0x5000, 4) | ? | — | 640 | 654 | 14 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 477 | 1130 | 653 |
| fVar21 | (register, 0x51e0, 4) | ? | — | 420 | 477 | 57 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6113 | 6113 | 0 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6113 | 6117 | 4 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6114 | 6115 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6115 | 6116 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6116 | 6151 | 35 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6117 | 6118 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6118 | 6151 | 33 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6119 | 6151 | 32 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6119 | 6120 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6120 | 6121 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6121 | 6122 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6122 | 6123 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6123 | 6148 | 25 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 516 | 6125 | 5609 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6125 | 6126 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6126 | 6127 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6127 | 6128 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6128 | 6129 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6129 | 6130 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6130 | 6131 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6131 | 6132 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6132 | 6133 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6133 | 6149 | 16 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6124 | 6148 | 24 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6148 | 6149 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6134 | 6149 | 15 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6134 | 6135 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6135 | 6147 | 12 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6137 | 6147 | 10 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6136 | 6147 | 11 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6138 | 6147 | 9 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6138 | 6139 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6139 | 6140 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6140 | 6141 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6141 | 6142 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6142 | 6143 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6143 | 6144 | 1 |
| local_100 | (stack, 0xffffffffffffff40, 8) | ? | — | 6144 | 6144 | 0 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 549 | 1390 | 841 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 580 | 1394 | 814 |
| local_b0 | (unique, 0x100007e0, 4) | ? | — | 6269 | 7735 | 1466 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6269 | 6301 | 32 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6301 | 6301 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6270 | 6271 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6271 | 6272 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6272 | 6307 | 35 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6273 | 6274 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6274 | 6307 | 33 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6275 | 6307 | 32 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6275 | 6276 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6276 | 6277 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6277 | 6278 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6278 | 6279 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6279 | 6305 | 26 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6281 | 6282 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6282 | 6283 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6283 | 6284 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6284 | 6285 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6285 | 6286 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 654 | 6287 | 5633 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6287 | 6288 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6288 | 6289 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6289 | 6304 | 15 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6280 | 6305 | 25 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6304 | 6305 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6290 | 6304 | 14 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6290 | 6291 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6291 | 6303 | 12 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6293 | 6303 | 10 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6292 | 6303 | 11 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6294 | 6303 | 9 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6294 | 6295 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6295 | 6296 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6296 | 6297 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6297 | 6298 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6298 | 6299 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6299 | 6300 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 6300 | 6300 | 0 |
| iVar4 | (register, 0x4000, 4) | ? | — | 377 | 832 | 455 |
| iVar5 | (register, 0x4000, 4) | ? | — | 403 | 837 | 434 |
| iVar6 | (register, 0x4000, 4) | ? | — | 418 | 431 | 13 |
| iVar6 | (register, 0x4000, 4) | ? | — | 449 | 456 | 7 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 1383 | 1386 | 3 |
| item | (register, 0x4000, 8) | ? | — | 89 | 7750 | 7661 |
| lighting | (register, 0x4008, 1) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 287 | 7741 | 7454 |
| normal | (VARIABLE, 0x10, 12) | ? | — | 1395 | 1398 | 3 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1159 | 7542 | 6383 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 757 | 768 | 11 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1198 | 7641 | 6443 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 1136 | 7599 | 6463 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1278 | 7737 | 6459 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 305 | 7572 | 7267 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1124 | 7614 | 6490 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 749 | 7655 | 6906 |
| pCVar8 | (register, 0x40c0, 8) | ? | — | 1157 | 7642 | 6485 |
| pCVar9 | (unique, 0x100007d0, 8) | ? | — | 2183 | 7733 | 5550 |
| pCVar9 | (unique, 0x100007d8, 8) | ? | — | 2183 | 7734 | 5551 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 2183 | 7537 | 5354 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 901 | 7659 | 6758 |
| fVar11 | (register, 0x5000, 4) | ? | — | 361 | 863 | 502 |
| fVar11 | (register, 0x5120, 4) | ? | — | 863 | 5076 | 4213 |
| fVar12 | (register, 0x5000, 4) | ? | — | 369 | 842 | 473 |
| fVar13 | (register, 0x5000, 4) | ? | — | 379 | 882 | 503 |
| fVar13 | (register, 0x5100, 4) | ? | — | 882 | 5086 | 4204 |
| fVar14 | (register, 0x5000, 4) | ? | — | 395 | 852 | 457 |
| fVar15 | (register, 0x5000, 4) | ? | — | 646 | 1386 | 740 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1163 | 1217 | 54 |
| fVar16 | (register, 0x5020, 4) | ? | — | 653 | 1385 | 732 |
| fVar16 | (register, 0x5120, 4) | ? | — | 1169 | 1222 | 53 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 1395 | 7735 | 6340 |
| fVar17 | (register, 0x5140, 4) | ? | — | 1175 | 1227 | 52 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 768 | 7749 | 6981 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 238 | 795 | 557 |
| pCVar2 | (unique, 0x10000486, 8) | ? | — | 7573 | 7728 | 155 |
| bVar3 | (register, 0x4000, 1) | ? | — | 341 | 344 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcSurfaceInfo_c * | 1 |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| lighting | typedef uint8 uchar | 1 |
| normal | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | ProcSurfaceInfo_c * | (register, 0x4000, 8) |
| item | EntityItem_c * | (register, 0x4000, 8) |
| this_00 | CObject * | (register, 0x4000, 8) |
| pCVar7 | CMatrix * | (register, 0x4000, 8) |
| pCVar7 | CMatrix * | (register, 0x4000, 8) |
| pCVar8 | CEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x63fa58 | INDIRECT@0x63fa68 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x63fcac | MULTIEQUAL@0x63fcb0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x63fcb0 | INDIRECT@0x63fcd4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x63fd14 | INDIRECT@0x63fd18 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x63fa58 | INDIRECT@0x63fa68 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x63fcac | MULTIEQUAL@0x63fcb0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x63fcb0 | INDIRECT@0x63fcd4 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x63fd14 | INDIRECT@0x63fd18 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x63fa58 | INDIRECT@0x63fa68 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x63fcac | MULTIEQUAL@0x63fcb0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x63fcb0 | INDIRECT@0x63fcd4 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x63fd14 | INDIRECT@0x63fd18 |
| local_100 | (stack, 0xffffffffffffff40, 8) | 0x63fa58 | INDIRECT@0x63fa68 |
| local_100 | (stack, 0xffffffffffffff40, 8) | 0x63fcac | MULTIEQUAL@0x63fcb0 |
| local_100 | (stack, 0xffffffffffffff40, 8) | 0x63fcb0 | INDIRECT@0x63fcd4 |
| local_100 | (stack, 0xffffffffffffff40, 8) | 0x63fd14 | INDIRECT@0x63fd18 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x63fa58 | INDIRECT@0x63fa68 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x63fcac | MULTIEQUAL@0x63fcb0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x63fcb0 | INDIRECT@0x63fcd4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x63fd14 | INDIRECT@0x63fd18 |
| pCVar9 | (register, 0x4040, 8) | 0x63fc48 | PTRSUB@0x63fc4c |

### SSA Def-Use Graph

Nodes: 231 | Edges: 579

## Decompiler AST

Nodes: 3261 | Edges: 3260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f8d4 | — |
| block_1 | BlockNode | B1 | 0x63fe4c | — |
| block_2 | BlockNode | B2 | 0x63f93c | — |
| block_3 | BlockNode | B3 | 0x63f944 | — |
| block_4 | BlockNode | B4 | 0x63f954 | — |
| block_5 | BlockNode | B5 | 0x63f960 | — |
| block_6 | BlockNode | B6 | 0x63f974 | — |
| block_7 | BlockNode | B7 | 0x63f9b0 | — |
| block_8 | BlockNode | B8 | 0x63f9dc | — |
| block_9 | BlockNode | B9 | 0x63f994 | — |
| block_10 | BlockNode | B10 | 0x63f9a8 | — |
| block_11 | BlockNode | B11 | 0x63f9fc | — |
| block_12 | BlockNode | B12 | 0x63fc48 | — |
| block_13 | BlockNode | B13 | 0x63fa30 | — |
| block_14 | BlockNode | B14 | 0x63fa58 | — |
| block_15 | BlockNode | B15 | 0x63fa74 | — |
| block_16 | BlockNode | B16 | 0x63fa84 | — |
| block_17 | BlockNode | B17 | 0x63fb18 | — |
| block_18 | BlockNode | B18 | 0x63fc0c | — |
| block_19 | BlockNode | B19 | 0x63fc54 | — |
| block_20 | BlockNode | B20 | 0x63fc20 | — |
| block_21 | BlockNode | B21 | 0x63fc60 | — |
| block_22 | BlockNode | B22 | 0x63fca8 | — |
| block_23 | BlockNode | B23 | 0x63fc6c | — |
| block_24 | BlockNode | B24 | 0x63fcac | — |
| block_25 | BlockNode | B25 | 0x63fb28 | — |
| block_26 | BlockNode | B26 | 0x63fcb0 | — |
| block_27 | BlockNode | B27 | 0x63fcf4 | — |
| block_28 | BlockNode | B28 | 0x63fd0c | — |
| block_29 | BlockNode | B29 | 0x63fd04 | — |
| block_30 | BlockNode | B30 | 0x63fd14 | — |
| block_31 | BlockNode | B31 | 0x63fd3c | — |
| block_32 | BlockNode | B32 | 0x63fd74 | — |
| block_33 | BlockNode | B33 | 0x63fd7c | — |
| block_34 | BlockNode | B34 | 0x63fd88 | — |
| block_35 | BlockNode | B35 | 0x63fe4c | — |
| stmt_0 | StmtNode | assignment | 0x63f8d4 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x63f8d4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f8d4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f8d4 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x63f8d4 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x63f8d4 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x63f930 | 6 |
| expr_13 | ExprNode | (unique, 0x100007e4, 8) (ram, 0x31fa60, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63f930 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x57, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63f930 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x57, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63f930 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x57, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63f930 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x57, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63f930 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x57, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63f930 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x57, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63f930 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x57, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63f930 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x57, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x63f930 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x57, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63f930 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x57, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x63f930 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x57, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63f930 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x57, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63f930 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x57, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63f930 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x57, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63f930 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x57, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63f930 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63f930 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63f930 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63f930 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63f930 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x63f930 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x63f930 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x63f930 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63f930 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5060, 4), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63f930 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5080, 4), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63f930 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x100007e0, 4), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63f930 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63f930 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x57, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x63f930 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x57, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x63f930 | 36 |
| expr_73 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63f930 | 37 |
| expr_75 | ExprNode | (ram, 0xd36618, 4) (ram, 0xd36618, 4), (const, 0x57, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x63f930 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c6, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63f930 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x7c08, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63f930 | 40 |
| expr_81 | ExprNode | (unique, 0x100007e0, 4) (register, 0x50a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63f930 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x100007e4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63f938 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x63f938 | 43 |
| expr_87 | ExprNode | None (ram, 0x63fe4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x63f93c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63f93c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63f940 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x63f940 | 47 |
| expr_95 | ExprNode | None (ram, 0x63f974, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x63f94c | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (const, 0x3f733333, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x63f950 | 49 |
| expr_99 | ExprNode | None (ram, 0x63f974, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x63f95c | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (const, 0xc7, 4), (ram, 0xd36618, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x63f95c | 51 |
| expr_103 | ExprNode | None (ram, 0x63f974, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | call | 0x63f968 | 52 |
| expr_105 | ExprNode | None (ram, 0x327320, 8), (unique, 0x100001a6, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63f968 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x8d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x63f968 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x8d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x63f968 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63f968 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x8d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63f968 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x8d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63f968 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x8d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63f968 | 59 |
| expr_119 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x8d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63f968 | 60 |
| expr_121 | ExprNode | (ram, 0xd36618, 4) (ram, 0xd36618, 4), (const, 0x8d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63f968 | 61 |
| expr_123 | ExprNode | (unique, 0x100001a6, 8) (const, 0x854c40, 8) | — | — |
| stmt_124 | StmtNode | load | 0x63f978 | 62 |
| expr_125 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x63f978 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63f978 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x63f980 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63f980 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ae, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63f980 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | load | 0x63f984 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63f984 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2a, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63f98c | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x63f990 | 71 |
| expr_143 | ExprNode | None (ram, 0x63f9b0, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x63f9a4 | 72 |
| expr_145 | ExprNode | (unique, 0x2000, 1) (const, 0x95, 2), (ram, 0xd32714, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x63f9a4 | 73 |
| expr_147 | ExprNode | None (ram, 0x63f9fc, 1), (unique, 0x2000, 1) | — | — |
| stmt_148 | StmtNode | store | 0x63f9c4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x63f9c4 | 75 |
| expr_151 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4fc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x63f9c4 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x4fc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63f9c4 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4fc, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x63f9c4 | 78 |
| expr_157 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x4fc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x63f9c4 | 79 |
| expr_159 | ExprNode | (ram, 0xd36618, 4) (ram, 0xd36618, 4), (const, 0x4fc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x63f9c4 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bc8, 8), (const, 0x19, 8) | — | — |
| stmt_162 | StmtNode | call | 0x63f9c8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x330010, 8), (const, 0x60, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63f9c8 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x4fe, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63f9c8 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x4fe, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x63f9c8 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x4fe, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63f9c8 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x4fe, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63f9c8 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x4fe, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63f9c8 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x4fe, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x63f9c8 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x4fe, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63f9c8 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x4fe, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x63f9c8 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x4fe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63f9c8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4fe, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63f9c8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x4fe, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x63f9c8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x4fe, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x63f9c8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x4fe, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x63f9c8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x4fe, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63f9c8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x4fe, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x63f9c8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x4fe, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63f9c8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x4fe, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63f9c8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4fe, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x63f9c8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x4fe, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x63f9c8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x4fe, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63f9c8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4fe, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x63f9c8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4fe, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x63f9c8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4fe, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x63f9c8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4fe, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63f9c8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4fe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63f9c8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4fe, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x63f9c8 | 108 |
| expr_217 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4fe, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63f9c8 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x4fe, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63f9c8 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4fe, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x63f9c8 | 111 |
| expr_223 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x4fe, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x63f9c8 | 112 |
| expr_225 | ExprNode | (ram, 0xd36618, 4) (ram, 0xd36618, 4), (const, 0x4fe, 4) | — | — |
| stmt_226 | StmtNode | call | 0x63f9d0 | 113 |
| expr_227 | ExprNode | None (ram, 0x32a140, 8), (unique, 0x100007ec, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63f9d0 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x501, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x63f9d0 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x501, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x63f9d0 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x501, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x63f9d0 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x501, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x63f9d0 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x501, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x63f9d0 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x501, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x63f9d0 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x501, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x63f9d0 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x501, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x63f9d0 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x501, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x63f9d0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x501, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x63f9d0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x501, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x63f9d0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x501, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63f9d0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x501, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x63f9d0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x501, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x63f9d0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x501, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x63f9d0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x501, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x63f9d0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x501, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x63f9d0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x501, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x63f9d0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x501, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x63f9d0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x501, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x63f9d0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x501, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x63f9d0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x501, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x63f9d0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x501, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x63f9d0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x501, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63f9d0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x501, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x63f9d0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x501, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x63f9d0 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x501, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x63f9d0 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x501, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x63f9d0 | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x501, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x63f9d0 | 143 |
| expr_287 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x501, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x63f9d0 | 144 |
| expr_289 | ExprNode | (ram, 0xd36618, 4) (ram, 0xd36618, 4), (const, 0x501, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x63f9d0 | 145 |
| expr_291 | ExprNode | (unique, 0x100007ec, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | store | 0x63f9d4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63f9d4 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x503, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x63f9d4 | 148 |
| expr_297 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x503, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x63f9d4 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x503, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63f9d4 | 150 |
| expr_301 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x503, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x63f9d4 | 151 |
| expr_303 | ExprNode | (ram, 0xd36618, 4) (ram, 0xd36618, 4), (const, 0x503, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x63f9d4 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x63f9d8 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x63f9d8 | 154 |
| expr_309 | ExprNode | None (ram, 0x63fc3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x63f9d8 | 155 |
| expr_311 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x100007f4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x63f9d8 | 156 |
| expr_313 | ExprNode | (unique, 0x100007f4, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x63f9dc | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000740, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63f9dc | 158 |
| expr_317 | ExprNode | (unique, 0x100007fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x63f9dc | 159 |
| expr_319 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63f9dc | 160 |
| expr_321 | ExprNode | (unique, 0x10000740, 8) (unique, 0x1000044e, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63f9dc | 161 |
| expr_323 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100007fc, 8) | — | — |
| stmt_324 | StmtNode | load | 0x63f9e0 | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x63f9e0 | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (unique, 0x10000804, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63f9e0 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63f9e0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000804, 4) (unique, 0x48f00, 4) | — | — |
| stmt_332 | StmtNode | load | 0x63f9e8 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x63f9e8 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x63f9ec | 168 |
| expr_337 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x63f9ec | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x510, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x63f9ec | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x510, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x63f9ec | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x510, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x63f9ec | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x510, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x63f9ec | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x510, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x63f9ec | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x510, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x63f9ec | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x510, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x63f9ec | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x510, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x63f9ec | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x510, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x63f9ec | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x510, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x63f9ec | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x510, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x63f9ec | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x510, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x63f9ec | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x510, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x63f9ec | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x510, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x63f9ec | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x510, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x63f9ec | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x510, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x63f9ec | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x510, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x63f9ec | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x510, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63f9ec | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x510, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x63f9ec | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x510, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x63f9ec | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x510, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x63f9ec | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x510, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x63f9ec | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x510, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x63f9ec | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x510, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x63f9ec | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x510, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x63f9ec | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x510, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x63f9ec | 195 |
| expr_391 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x510, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x63f9ec | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x510, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x63f9ec | 197 |
| expr_395 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x510, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x63f9ec | 198 |
| expr_397 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x510, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x63f9ec | 199 |
| expr_399 | ExprNode | (ram, 0xd36618, 4) (ram, 0xd36618, 4), (const, 0x510, 4) | — | — |
| stmt_400 | StmtNode | store | 0x63f9f4 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x63f9f4 | 201 |
| expr_403 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x516, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x63f9f4 | 202 |
| expr_405 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x516, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x63f9f4 | 203 |
| expr_407 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x516, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x63f9f4 | 204 |
| expr_409 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x516, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x63f9f4 | 205 |
| expr_411 | ExprNode | (ram, 0xd36618, 4) (ram, 0xd36618, 4), (const, 0x516, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x63f9f4 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bc8, 8), (const, 0x19, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x63f9f8 | 207 |
| expr_415 | ExprNode | None (ram, 0x63fa58, 1) | — | — |
| stmt_416 | StmtNode | store | 0x63fa10 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x63fa10 | 209 |
| expr_419 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x11d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x63fa10 | 210 |
| expr_421 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x11d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x63fa10 | 211 |
| expr_423 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x11d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x63fa10 | 212 |
| expr_425 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x11d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x63fa10 | 213 |
| expr_427 | ExprNode | (ram, 0xd36618, 4) (ram, 0xd36618, 4), (const, 0x11d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x63fa10 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3bd0, 8), (const, 0x19, 8) | — | — |
| stmt_430 | StmtNode | call | 0x63fa14 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x1f8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x63fa14 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x11f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x63fa14 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x11f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x63fa14 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x11f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x63fa14 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x11f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x63fa14 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x11f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x63fa14 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x11f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x63fa14 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x11f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x63fa14 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x11f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x63fa14 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x11f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x63fa14 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x11f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x63fa14 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x11f, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x63fa14 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x11f, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x63fa14 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x11f, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x63fa14 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x11f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x63fa14 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x11f, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x63fa14 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f8d4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x63f8d4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x63f8d4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x63f8d4 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x63f8d4 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x63f8d4 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x63f930 | (unique, 0x100007e4, 8) = (ram, 0x31fa60, 8)((unique, 0x100001ce, 8)) | (unique, 0x100007e4, 8) | (ram, 0x31fa60, 8), (unique, 0x100001ce, 8) | inferred |
| 7 | 0x63f930 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x57, 4) | inferred |
| 8 | 0x63f930 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x57, 4) | inferred |
| 9 | 0x63f930 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x57, 4) | inferred |
| 10 | 0x63f930 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x57, 4) | inferred |
| 11 | 0x63f930 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x57, 4) | inferred |
| 12 | 0x63f930 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x57, 4) | inferred |
| 13 | 0x63f930 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x57, 4) | inferred |
| 14 | 0x63f930 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x57, 4) | inferred |
| 15 | 0x63f930 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x57, 4) | inferred |
| 16 | 0x63f930 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x57, 4) | inferred |
| 17 | 0x63f930 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x57, 4) | inferred |
| 18 | 0x63f930 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x57, 4) | inferred |
| 19 | 0x63f930 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x57, 4) | inferred |
| 20 | 0x63f930 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x57, 4) | inferred |
| 21 | 0x63f930 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x57, 4) | inferred |
| 22 | 0x63f930 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x57, 4) | inferred |
| 23 | 0x63f930 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x57, 4) | inferred |
| 24 | 0x63f930 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x57, 4) | inferred |
| 25 | 0x63f930 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x57, 4) | inferred |
| 26 | 0x63f930 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x57, 4) | inferred |
| 27 | 0x63f930 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x57, 4) | inferred |
| 28 | 0x63f930 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x57, 4) | inferred |
| 29 | 0x63f930 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x57, 4) | inferred |
| 30 | 0x63f930 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5060, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5060, 4), (const, 0x57, 4) | inferred |
| 31 | 0x63f930 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5080, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5080, 4), (const, 0x57, 4) | inferred |
| 32 | 0x63f930 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100007e0, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100007e0, 4), (const, 0x57, 4) | inferred |
| 33 | 0x63f930 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x57, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x57, 4) | inferred |
| 34 | 0x63f930 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x57, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x57, 4) | inferred |
| 35 | 0x63f930 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x57, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x57, 4) | inferred |
| 36 | 0x63f930 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x57, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x57, 4) | inferred |
| 37 | 0x63f930 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x57, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x57, 4) | inferred |
| 38 | 0x63f930 | (unique, 0x100001c6, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x100001c6, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 39 | 0x63f930 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x7c08, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x7c08, 8) | inferred |
| 40 | 0x63f930 | (unique, 0x100007e0, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007e0, 4) | (register, 0x50a0, 4) | inferred |
| 41 | 0x63f930 | (register, 0x4000, 8) = cast((unique, 0x100007e4, 8)) | (register, 0x4000, 8) | (unique, 0x100007e4, 8) | inferred |
| 42 | 0x63f938 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x63f938 | if ((unique, 0x31600, 1)) goto (ram, 0x63fe4c, 1) |  | (ram, 0x63fe4c, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x63f93c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x63f93c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 46 | 0x63f940 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x63f940 | if ((unique, 0x31500, 1)) goto (ram, 0x63f974, 1) |  | (ram, 0x63f974, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x63f94c | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (const, 0x3f733333, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (const, 0x3f733333, 4) | inferred |
| 49 | 0x63f950 | if ((register, 0x100, 1)) goto (ram, 0x63f974, 1) |  | (ram, 0x63f974, 1), (register, 0x100, 1) | inferred |
| 50 | 0x63f95c | (unique, 0x2400, 1) = int_sless((const, 0xc7, 4), (ram, 0xd36618, 4)) | (unique, 0x2400, 1) | (const, 0xc7, 4), (ram, 0xd36618, 4) | inferred |
| 51 | 0x63f95c | if ((unique, 0x2400, 1)) goto (ram, 0x63f974, 1) |  | (ram, 0x63f974, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x63f968 | (ram, 0x327320, 8)((unique, 0x100001a6, 8)) |  | (ram, 0x327320, 8), (unique, 0x100001a6, 8) | inferred |
| 53 | 0x63f968 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x8d, 4) | inferred |
| 54 | 0x63f968 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x8d, 4) | inferred |
| 55 | 0x63f968 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8d, 4) | inferred |
| 56 | 0x63f968 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8d, 4) | inferred |
| 57 | 0x63f968 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x8d, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x8d, 4) | inferred |
| 58 | 0x63f968 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8d, 4) | inferred |
| 59 | 0x63f968 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x8d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x8d, 4) | inferred |
| 60 | 0x63f968 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x8d, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x8d, 4) | inferred |
| 61 | 0x63f968 | (unique, 0x100001a6, 8) = copy((const, 0x854c40, 8)) | (unique, 0x100001a6, 8) | (const, 0x854c40, 8) | inferred |
| 62 | 0x63f978 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x63f978 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 64 | 0x63f978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 65 | 0x63f980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x63f980 | (unique, 0x100001ae, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001ae, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 67 | 0x63f980 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ae, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 68 | 0x63f984 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x63f984 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 70 | 0x63f98c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 71 | 0x63f990 | if ((register, 0x108, 1)) goto (ram, 0x63f9b0, 1) |  | (ram, 0x63f9b0, 1), (register, 0x108, 1) | inferred |
| 72 | 0x63f9a4 | (unique, 0x2000, 1) = int_less((const, 0x95, 2), (ram, 0xd32714, 2)) | (unique, 0x2000, 1) | (const, 0x95, 2), (ram, 0xd32714, 2) | inferred |
| 73 | 0x63f9a4 | if ((unique, 0x2000, 1)) goto (ram, 0x63f9fc, 1) |  | (ram, 0x63f9fc, 1), (unique, 0x2000, 1) | inferred |
| 74 | 0x63f9c4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 75 | 0x63f9c4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4fc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4fc, 4) | inferred |
| 76 | 0x63f9c4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x4fc, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x4fc, 4) | inferred |
| 77 | 0x63f9c4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4fc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4fc, 4) | inferred |
| 78 | 0x63f9c4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x4fc, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x4fc, 4) | inferred |
| 79 | 0x63f9c4 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x4fc, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x4fc, 4) | inferred |
| 80 | 0x63f9c4 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bc8, 8), (const, 0x19, 8) | inferred |
| 81 | 0x63f9c8 | (register, 0x4000, 8) = (ram, 0x330010, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x330010, 8), (const, 0x60, 8) | inferred |
| 82 | 0x63f9c8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x4fe, 4) | inferred |
| 83 | 0x63f9c8 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x4fe, 4) | inferred |
| 84 | 0x63f9c8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x4fe, 4) | inferred |
| 85 | 0x63f9c8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x4fe, 4) | inferred |
| 86 | 0x63f9c8 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x4fe, 4) | inferred |
| 87 | 0x63f9c8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x4fe, 4) | inferred |
| 88 | 0x63f9c8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x4fe, 4) | inferred |
| 89 | 0x63f9c8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x4fe, 4) | inferred |
| 90 | 0x63f9c8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x4fe, 4) | inferred |
| 91 | 0x63f9c8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4fe, 4) | inferred |
| 92 | 0x63f9c8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x4fe, 4) | inferred |
| 93 | 0x63f9c8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x4fe, 4) | inferred |
| 94 | 0x63f9c8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4fe, 4) | inferred |
| 95 | 0x63f9c8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x4fe, 4) | inferred |
| 96 | 0x63f9c8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4fe, 4) | inferred |
| 97 | 0x63f9c8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4fe, 4) | inferred |
| 98 | 0x63f9c8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x4fe, 4) | inferred |
| 99 | 0x63f9c8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4fe, 4) | inferred |
| 100 | 0x63f9c8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x4fe, 4) | inferred |
| 101 | 0x63f9c8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x4fe, 4) | inferred |
| 102 | 0x63f9c8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4fe, 4) | inferred |
| 103 | 0x63f9c8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4fe, 4) | inferred |
| 104 | 0x63f9c8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4fe, 4) | inferred |
| 105 | 0x63f9c8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4fe, 4) | inferred |
| 106 | 0x63f9c8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4fe, 4) | inferred |
| 107 | 0x63f9c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4fe, 4) | inferred |
| 108 | 0x63f9c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4fe, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4fe, 4) | inferred |
| 109 | 0x63f9c8 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x4fe, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x4fe, 4) | inferred |
| 110 | 0x63f9c8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4fe, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4fe, 4) | inferred |
| 111 | 0x63f9c8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x4fe, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x4fe, 4) | inferred |
| 112 | 0x63f9c8 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x4fe, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x4fe, 4) | inferred |
| 113 | 0x63f9d0 | (ram, 0x32a140, 8)((unique, 0x100007ec, 8)) |  | (ram, 0x32a140, 8), (unique, 0x100007ec, 8) | inferred |
| 114 | 0x63f9d0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x501, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x501, 4) | inferred |
| 115 | 0x63f9d0 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x501, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x501, 4) | inferred |
| 116 | 0x63f9d0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x501, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x501, 4) | inferred |
| 117 | 0x63f9d0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x501, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x501, 4) | inferred |
| 118 | 0x63f9d0 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x501, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x501, 4) | inferred |
| 119 | 0x63f9d0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x501, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x501, 4) | inferred |
| 120 | 0x63f9d0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x501, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x501, 4) | inferred |
| 121 | 0x63f9d0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x501, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x501, 4) | inferred |
| 122 | 0x63f9d0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x501, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x501, 4) | inferred |
| 123 | 0x63f9d0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x501, 4) | inferred |
| 124 | 0x63f9d0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x501, 4) | inferred |
| 125 | 0x63f9d0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x501, 4) | inferred |
| 126 | 0x63f9d0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x501, 4) | inferred |
| 127 | 0x63f9d0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x501, 4) | inferred |
| 128 | 0x63f9d0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x501, 4) | inferred |
| 129 | 0x63f9d0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x501, 4) | inferred |
| 130 | 0x63f9d0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x501, 4) | inferred |
| 131 | 0x63f9d0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x501, 4) | inferred |
| 132 | 0x63f9d0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x501, 4) | inferred |
| 133 | 0x63f9d0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x501, 4) | inferred |
| 134 | 0x63f9d0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x501, 4) | inferred |
| 135 | 0x63f9d0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x501, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x501, 4) | inferred |
| 136 | 0x63f9d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x501, 4) | inferred |
| 137 | 0x63f9d0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x501, 4) | inferred |
| 138 | 0x63f9d0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x501, 4) | inferred |
| 139 | 0x63f9d0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x501, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x501, 4) | inferred |
| 140 | 0x63f9d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x501, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x501, 4) | inferred |
| 141 | 0x63f9d0 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x501, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x501, 4) | inferred |
| 142 | 0x63f9d0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x501, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x501, 4) | inferred |
| 143 | 0x63f9d0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x501, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x501, 4) | inferred |
| 144 | 0x63f9d0 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x501, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x501, 4) | inferred |
| 145 | 0x63f9d0 | (unique, 0x100007ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007ec, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x63f9d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 147 | 0x63f9d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x503, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x503, 4) | inferred |
| 148 | 0x63f9d4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x503, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x503, 4) | inferred |
| 149 | 0x63f9d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x503, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x503, 4) | inferred |
| 150 | 0x63f9d4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x503, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x503, 4) | inferred |
| 151 | 0x63f9d4 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x503, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x503, 4) | inferred |
| 152 | 0x63f9d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 153 | 0x63f9d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x63f9d8 | if ((unique, 0x31600, 1)) goto (ram, 0x63fc3c, 1) |  | (ram, 0x63fc3c, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x63f9d8 | (unique, 0x100007d8, 8) = copy((unique, 0x100007f4, 8)) | (unique, 0x100007d8, 8) | (unique, 0x100007f4, 8) | inferred |
| 156 | 0x63f9d8 | (unique, 0x100007f4, 8) = cast((ram, 0xcc3bc8, 8)) | (unique, 0x100007f4, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 157 | 0x63f9dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000740, 8) | exact |
| 158 | 0x63f9dc | (unique, 0x100007fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x63f9dc | (unique, 0x1000044e, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 160 | 0x63f9dc | (unique, 0x10000740, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 161 | 0x63f9dc | (unique, 0x1000020e, 8) = cast((unique, 0x100007fc, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100007fc, 8) | inferred |
| 162 | 0x63f9e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x63f9e0 | (register, 0x4008, 8) = int_zext((unique, 0x10000804, 4)) | (register, 0x4008, 8) | (unique, 0x10000804, 4) | inferred |
| 164 | 0x63f9e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 165 | 0x63f9e0 | (unique, 0x10000804, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000804, 4) | (unique, 0x48f00, 4) | inferred |
| 166 | 0x63f9e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x63f9e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 168 | 0x63f9ec | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 169 | 0x63f9ec | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x510, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x510, 4) | inferred |
| 170 | 0x63f9ec | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x510, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x510, 4) | inferred |
| 171 | 0x63f9ec | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x510, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x510, 4) | inferred |
| 172 | 0x63f9ec | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x510, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x510, 4) | inferred |
| 173 | 0x63f9ec | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x510, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x510, 4) | inferred |
| 174 | 0x63f9ec | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x510, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x510, 4) | inferred |
| 175 | 0x63f9ec | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x510, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x510, 4) | inferred |
| 176 | 0x63f9ec | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x510, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x510, 4) | inferred |
| 177 | 0x63f9ec | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x510, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x510, 4) | inferred |
| 178 | 0x63f9ec | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x510, 4) | inferred |
| 179 | 0x63f9ec | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x510, 4) | inferred |
| 180 | 0x63f9ec | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x510, 4) | inferred |
| 181 | 0x63f9ec | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x510, 4) | inferred |
| 182 | 0x63f9ec | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x510, 4) | inferred |
| 183 | 0x63f9ec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x510, 4) | inferred |
| 184 | 0x63f9ec | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x510, 4) | inferred |
| 185 | 0x63f9ec | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x510, 4) | inferred |
| 186 | 0x63f9ec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x510, 4) | inferred |
| 187 | 0x63f9ec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x510, 4) | inferred |
| 188 | 0x63f9ec | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x510, 4) | inferred |
| 189 | 0x63f9ec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x510, 4) | inferred |
| 190 | 0x63f9ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x510, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x510, 4) | inferred |
| 191 | 0x63f9ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x510, 4) | inferred |
| 192 | 0x63f9ec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x510, 4) | inferred |
| 193 | 0x63f9ec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x510, 4) | inferred |
| 194 | 0x63f9ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x510, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x510, 4) | inferred |
| 195 | 0x63f9ec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x510, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x510, 4) | inferred |
| 196 | 0x63f9ec | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x510, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x510, 4) | inferred |
| 197 | 0x63f9ec | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x510, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x510, 4) | inferred |
| 198 | 0x63f9ec | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x510, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x510, 4) | inferred |
| 199 | 0x63f9ec | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x510, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x510, 4) | inferred |
| 200 | 0x63f9f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 201 | 0x63f9f4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x516, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x516, 4) | inferred |
| 202 | 0x63f9f4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x516, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x516, 4) | inferred |
| 203 | 0x63f9f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x516, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x516, 4) | inferred |
| 204 | 0x63f9f4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x516, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x516, 4) | inferred |
| 205 | 0x63f9f4 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x516, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x516, 4) | inferred |
| 206 | 0x63f9f4 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bc8, 8), (const, 0x19, 8) | inferred |
| 207 | 0x63f9f8 | branch((ram, 0x63fa58, 1)) |  | (ram, 0x63fa58, 1) | inferred |
| 208 | 0x63fa10 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 209 | 0x63fa10 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11d, 4) | inferred |
| 210 | 0x63fa10 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x11d, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x11d, 4) | inferred |
| 211 | 0x63fa10 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x11d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x11d, 4) | inferred |
| 212 | 0x63fa10 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x11d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x11d, 4) | inferred |
| 213 | 0x63fa10 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x11d, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x11d, 4) | inferred |
| 214 | 0x63fa10 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bd0, 8), (const, 0x19, 8) | inferred |
| 215 | 0x63fa14 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 216 | 0x63fa14 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x11f, 4) | inferred |
| 217 | 0x63fa14 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x11f, 4) | inferred |
| 218 | 0x63fa14 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x11f, 4) | inferred |
| 219 | 0x63fa14 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x11f, 4) | inferred |
| 220 | 0x63fa14 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x11f, 4) | inferred |
| 221 | 0x63fa14 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x11f, 4) | inferred |
| 222 | 0x63fa14 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x11f, 4) | inferred |
| 223 | 0x63fa14 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x11f, 4) | inferred |
| 224 | 0x63fa14 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x11f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x11f, 4) | inferred |
| 225 | 0x63fa14 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x11f, 4) | inferred |
| 226 | 0x63fa14 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x11f, 4) | inferred |
| 227 | 0x63fa14 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x11f, 4) | inferred |
| 228 | 0x63fa14 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x11f, 4) | inferred |
| 229 | 0x63fa14 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x11f, 4) | inferred |
| 230 | 0x63fa14 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x11f, 4) | inferred |
| 231 | 0x63fa14 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x11f, 4) | inferred |
| 232 | 0x63fa14 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x11f, 4) | inferred |
| 233 | 0x63fa14 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x11f, 4) | inferred |
| 234 | 0x63fa14 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x11f, 4) | inferred |
| 235 | 0x63fa14 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x11f, 4) | inferred |
| 236 | 0x63fa14 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x11f, 4) | inferred |
| 237 | 0x63fa14 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x11f, 4) | inferred |
| 238 | 0x63fa14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x11f, 4) | inferred |
| 239 | 0x63fa14 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11f, 4) | inferred |
| 240 | 0x63fa14 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11f, 4) | inferred |
| 241 | 0x63fa14 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11f, 4) | inferred |
| 242 | 0x63fa14 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x11f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x11f, 4) | inferred |
| 243 | 0x63fa14 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x11f, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x11f, 4) | inferred |
| 244 | 0x63fa14 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x11f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x11f, 4) | inferred |
| 245 | 0x63fa14 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x11f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x11f, 4) | inferred |
| 246 | 0x63fa14 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x11f, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x11f, 4) | inferred |
| 247 | 0x63fa18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x63fa18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 249 | 0x63fa24 | (ram, 0x3249c0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 250 | 0x63fa24 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x127, 4) | inferred |
| 251 | 0x63fa24 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x127, 4) | inferred |
| 252 | 0x63fa24 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x127, 4) | inferred |
| 253 | 0x63fa24 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x127, 4) | inferred |
| 254 | 0x63fa24 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x127, 4) | inferred |
| 255 | 0x63fa24 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x127, 4) | inferred |
| 256 | 0x63fa24 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x127, 4) | inferred |
| 257 | 0x63fa24 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x127, 4) | inferred |
| 258 | 0x63fa24 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x127, 4) | inferred |
| 259 | 0x63fa24 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x127, 4) | inferred |
| 260 | 0x63fa24 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x127, 4) | inferred |
| 261 | 0x63fa24 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x127, 4) | inferred |
| 262 | 0x63fa24 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x127, 4) | inferred |
| 263 | 0x63fa24 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x127, 4) | inferred |
| 264 | 0x63fa24 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x127, 4) | inferred |
| 265 | 0x63fa24 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x127, 4) | inferred |
| 266 | 0x63fa24 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x127, 4) | inferred |
| 267 | 0x63fa24 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x127, 4) | inferred |
| 268 | 0x63fa24 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x127, 4) | inferred |
| 269 | 0x63fa24 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x127, 4) | inferred |
| 270 | 0x63fa24 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x127, 4) | inferred |
| 271 | 0x63fa24 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x127, 4) | inferred |
| 272 | 0x63fa24 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x127, 4) | inferred |
| 273 | 0x63fa24 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x127, 4) | inferred |
| 274 | 0x63fa24 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x127, 4) | inferred |
| 275 | 0x63fa24 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x127, 4) | inferred |
| 276 | 0x63fa24 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x127, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x127, 4) | inferred |
| 277 | 0x63fa24 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x127, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x127, 4) | inferred |
| 278 | 0x63fa24 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x127, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x127, 4) | inferred |
| 279 | 0x63fa24 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x127, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x127, 4) | inferred |
| 280 | 0x63fa24 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x127, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x127, 4) | inferred |
| 281 | 0x63fa28 | *((unique, 0xc200, 8)) = (unique, 0x10000808, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000808, 8) | exact |
| 282 | 0x63fa28 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x129, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x129, 4) | inferred |
| 283 | 0x63fa28 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x129, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x129, 4) | inferred |
| 284 | 0x63fa28 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x129, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x129, 4) | inferred |
| 285 | 0x63fa28 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x129, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x129, 4) | inferred |
| 286 | 0x63fa28 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x129, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x129, 4) | inferred |
| 287 | 0x63fa28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 288 | 0x63fa28 | (unique, 0x10000808, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000808, 8) | (register, 0x4000, 8) | inferred |
| 289 | 0x63fa2c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x63fa2c | if ((unique, 0x31600, 1)) goto (ram, 0x63fc44, 1) |  | (ram, 0x63fc44, 1), (unique, 0x31600, 1) | inferred |
| 291 | 0x63fa2c | (unique, 0x100007d0, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x100007d0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 292 | 0x63fa34 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 293 | 0x63fa34 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12f, 4) | inferred |
| 294 | 0x63fa34 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x12f, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x12f, 4) | inferred |
| 295 | 0x63fa34 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x12f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x12f, 4) | inferred |
| 296 | 0x63fa34 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x12f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x12f, 4) | inferred |
| 297 | 0x63fa34 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x12f, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x12f, 4) | inferred |
| 298 | 0x63fa34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 299 | 0x63fa38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x63fa38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 301 | 0x63fa3c | *((unique, 0x10000770, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x0, 4) | exact |
| 302 | 0x63fa3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x134, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x134, 4) | inferred |
| 303 | 0x63fa3c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x134, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x134, 4) | inferred |
| 304 | 0x63fa3c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x134, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x134, 4) | inferred |
| 305 | 0x63fa3c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x134, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x134, 4) | inferred |
| 306 | 0x63fa3c | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x134, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x134, 4) | inferred |
| 307 | 0x63fa3c | (unique, 0x10000456, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000456, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 308 | 0x63fa3c | (unique, 0x1000045e, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 309 | 0x63fa3c | (unique, 0x1000046e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x63fa3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045e, 8), (const, 0x8, 8) | inferred |
| 311 | 0x63fa3c | (unique, 0x10000748, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x10000748, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 312 | 0x63fa3c | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000748, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000748, 8), (const, 0x0, 8) | inferred |
| 313 | 0x63fa40 | *((unique, 0x100007a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a8, 8), (const, 0x0, 4) | exact |
| 314 | 0x63fa40 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x138, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x138, 4) | inferred |
| 315 | 0x63fa40 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x138, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x138, 4) | inferred |
| 316 | 0x63fa40 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x138, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x138, 4) | inferred |
| 317 | 0x63fa40 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x138, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x138, 4) | inferred |
| 318 | 0x63fa40 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x138, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x138, 4) | inferred |
| 319 | 0x63fa40 | (unique, 0x1000047e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000047e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 320 | 0x63fa40 | (unique, 0x10000486, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 321 | 0x63fa40 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x8, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000486, 8), (const, 0x8, 8) | inferred |
| 322 | 0x63fa40 | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000790, 8), (const, 0x0, 8) | inferred |
| 323 | 0x63fa40 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000798, 8), (const, 0x0, 8) | inferred |
| 324 | 0x63fa40 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x4, 8)) | (unique, 0x100007a8, 8) | (unique, 0x100007a0, 8), (const, 0x4, 8) | inferred |
| 325 | 0x63fa40 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x8, 8)) | (unique, 0x100007b0, 8) | (unique, 0x10000486, 8), (const, 0x8, 8) | inferred |
| 326 | 0x63fa40 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x100007b0, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x100007b0, 8), (const, 0x0, 8) | inferred |
| 327 | 0x63fa40 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x100007b8, 8), (const, 0x0, 8) | inferred |
| 328 | 0x63fa40 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x8, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007c0, 8), (const, 0x8, 8) | inferred |
| 329 | 0x63fa40 | *((unique, 0x100007c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c8, 8), (const, 0x0, 4) | exact |
| 330 | 0x63fa48 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 331 | 0x63fa48 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13e, 4) | inferred |
| 332 | 0x63fa48 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x13e, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x13e, 4) | inferred |
| 333 | 0x63fa48 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x13e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x13e, 4) | inferred |
| 334 | 0x63fa48 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x13e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x13e, 4) | inferred |
| 335 | 0x63fa48 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x13e, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x13e, 4) | inferred |
| 336 | 0x63fa48 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bd0, 8), (const, 0x19, 8) | inferred |
| 337 | 0x63fa50 | (unique, 0x22f00, 2) = (ram, 0xd32714, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 338 | 0x63fa58 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 339 | 0x63fa58 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 340 | 0x63fa58 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 341 | 0x63fa58 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 342 | 0x63fa58 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 343 | 0x63fa58 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 344 | 0x63fa58 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 345 | 0x63fa58 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 346 | 0x63fa58 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 347 | 0x63fa58 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 348 | 0x63fa58 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 349 | 0x63fa58 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 350 | 0x63fa58 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 351 | 0x63fa58 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 352 | 0x63fa58 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 353 | 0x63fa58 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 354 | 0x63fa58 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 355 | 0x63fa58 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 356 | 0x63fa58 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 357 | 0x63fa58 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 358 | 0x63fa58 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 359 | 0x63fa58 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 360 | 0x63fa58 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 361 | 0x63fa58 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 362 | 0x63fa58 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 363 | 0x63fa58 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 364 | 0x63fa58 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 365 | 0x63fa58 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 366 | 0x63fa58 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 367 | 0x63fa58 | (ram, 0xd32714, 2) = phi((unique, 0x22f00, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (unique, 0x22f00, 2), (ram, 0xd32714, 2) | inferred |
| 368 | 0x63fa58 | (ram, 0xd36618, 4) = phi((ram, 0xd36618, 4), (ram, 0xd36618, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (ram, 0xd36618, 4) | inferred |
| 369 | 0x63fa60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 370 | 0x63fa60 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x63fa68 | (register, 0x4000, 1) = (ram, 0x322020, 8)((unique, 0x100001be, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x322020, 8), (unique, 0x100001be, 8), (register, 0x4008, 4) | inferred |
| 372 | 0x63fa68 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 373 | 0x63fa68 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x155, 4) | inferred |
| 374 | 0x63fa68 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x155, 4) | inferred |
| 375 | 0x63fa68 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x155, 4) | inferred |
| 376 | 0x63fa68 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x155, 4) | inferred |
| 377 | 0x63fa68 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x155, 4) | inferred |
| 378 | 0x63fa68 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x155, 4) | inferred |
| 379 | 0x63fa68 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x155, 4) | inferred |
| 380 | 0x63fa68 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x155, 4) | inferred |
| 381 | 0x63fa68 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x155, 4) | inferred |
| 382 | 0x63fa68 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x155, 4) | inferred |
| 383 | 0x63fa68 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x155, 4) | inferred |
| 384 | 0x63fa68 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x155, 4) | inferred |
| 385 | 0x63fa68 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x155, 4) | inferred |
| 386 | 0x63fa68 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x155, 4) | inferred |
| 387 | 0x63fa68 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x155, 4) | inferred |
| 388 | 0x63fa68 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x155, 4) | inferred |
| 389 | 0x63fa68 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x155, 4) | inferred |
| 390 | 0x63fa68 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x155, 4) | inferred |
| 391 | 0x63fa68 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x155, 4) | inferred |
| 392 | 0x63fa68 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x155, 4) | inferred |
| 393 | 0x63fa68 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x155, 4) | inferred |
| 394 | 0x63fa68 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x155, 4) | inferred |
| 395 | 0x63fa68 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x155, 4) | inferred |
| 396 | 0x63fa68 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x155, 4) | inferred |
| 397 | 0x63fa68 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x155, 4) | inferred |
| 398 | 0x63fa68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x155, 4) | inferred |
| 399 | 0x63fa68 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x155, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x155, 4) | inferred |
| 400 | 0x63fa68 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x155, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x155, 4) | inferred |
| 401 | 0x63fa68 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x155, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x155, 4) | inferred |
| 402 | 0x63fa68 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x155, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x155, 4) | inferred |
| 403 | 0x63fa68 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x155, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x155, 4) | inferred |
| 404 | 0x63fa68 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 405 | 0x63fa70 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 406 | 0x63fa70 | if ((unique, 0x31500, 1)) goto (ram, 0x63fa84, 1) |  | (ram, 0x63fa84, 1), (unique, 0x31500, 1) | inferred |
| 407 | 0x63fa74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x63fa74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 409 | 0x63fa78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 410 | 0x63fa78 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 411 | 0x63fa7c | (register, 0x4048, 8) = int_or((unique, 0x10000810, 8), (const, 0x100000, 8)) | (register, 0x4048, 8) | (unique, 0x10000810, 8), (const, 0x100000, 8) | inferred |
| 412 | 0x63fa7c | (unique, 0x10000810, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000810, 8) | (register, 0x4048, 8) | inferred |
| 413 | 0x63fa80 | *((unique, 0xc200, 8)) = (unique, 0x10000818, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000818, 8) | exact |
| 414 | 0x63fa80 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x160, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x160, 4) | inferred |
| 415 | 0x63fa80 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x160, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x160, 4) | inferred |
| 416 | 0x63fa80 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x160, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x160, 4) | inferred |
| 417 | 0x63fa80 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x160, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x160, 4) | inferred |
| 418 | 0x63fa80 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x160, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x160, 4) | inferred |
| 419 | 0x63fa80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 420 | 0x63fa80 | (unique, 0x10000818, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000818, 8) | (register, 0x4048, 8) | inferred |
| 421 | 0x63fa84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x63fa84 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 423 | 0x63fa84 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 424 | 0x63fa84 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 425 | 0x63fa84 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 426 | 0x63fa84 | (ram, 0xd36618, 4) = phi((ram, 0xd36618, 4), (ram, 0xd36618, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (ram, 0xd36618, 4) | inferred |
| 427 | 0x63fa84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 428 | 0x63fa88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x63fa88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 430 | 0x63fa8c | (register, 0x4048, 8) = int_or((unique, 0x10000820, 8), (const, 0x4000000, 8)) | (register, 0x4048, 8) | (unique, 0x10000820, 8), (const, 0x4000000, 8) | inferred |
| 431 | 0x63fa8c | (unique, 0x10000820, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000820, 8) | (register, 0x4048, 8) | inferred |
| 432 | 0x63fa90 | *((unique, 0xc200, 8)) = (unique, 0x10000828, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000828, 8) | exact |
| 433 | 0x63fa90 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x167, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x167, 4) | inferred |
| 434 | 0x63fa90 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x167, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x167, 4) | inferred |
| 435 | 0x63fa90 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x167, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x167, 4) | inferred |
| 436 | 0x63fa90 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x167, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x167, 4) | inferred |
| 437 | 0x63fa90 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x167, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x167, 4) | inferred |
| 438 | 0x63fa90 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 439 | 0x63fa90 | (unique, 0x10000828, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000828, 8) | (register, 0x4048, 8) | inferred |
| 440 | 0x63fa94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x63fa94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 442 | 0x63fa9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 443 | 0x63fa9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 444 | 0x63faa4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 445 | 0x63faa4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x179, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x179, 4) | inferred |
| 446 | 0x63faa4 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x179, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x179, 4) | inferred |
| 447 | 0x63faa4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x179, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x179, 4) | inferred |
| 448 | 0x63faa4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x179, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x179, 4) | inferred |
| 449 | 0x63faa4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x179, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x179, 4) | inferred |
| 450 | 0x63faa4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x179, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x179, 4) | inferred |
| 451 | 0x63faa4 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x179, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x179, 4) | inferred |
| 452 | 0x63faa4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x179, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x179, 4) | inferred |
| 453 | 0x63faa4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x179, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x179, 4) | inferred |
| 454 | 0x63faa4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x179, 4) | inferred |
| 455 | 0x63faa4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x179, 4) | inferred |
| 456 | 0x63faa4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x179, 4) | inferred |
| 457 | 0x63faa4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x179, 4) | inferred |
| 458 | 0x63faa4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x179, 4) | inferred |
| 459 | 0x63faa4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x179, 4) | inferred |
| 460 | 0x63faa4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x179, 4) | inferred |
| 461 | 0x63faa4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x179, 4) | inferred |
| 462 | 0x63faa4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x179, 4) | inferred |
| 463 | 0x63faa4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x179, 4) | inferred |
| 464 | 0x63faa4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x179, 4) | inferred |
| 465 | 0x63faa4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x179, 4) | inferred |
| 466 | 0x63faa4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x179, 4) | inferred |
| 467 | 0x63faa4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x179, 4) | inferred |
| 468 | 0x63faa4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x179, 4) | inferred |
| 469 | 0x63faa4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x179, 4) | inferred |
| 470 | 0x63faa4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x179, 4) | inferred |
| 471 | 0x63faa4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x179, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x179, 4) | inferred |
| 472 | 0x63faa4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x179, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x179, 4) | inferred |
| 473 | 0x63faa4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x179, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x179, 4) | inferred |
| 474 | 0x63faa4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x179, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x179, 4) | inferred |
| 475 | 0x63faa4 | (ram, 0xd36618, 4) = indirect((ram, 0xd36618, 4), (const, 0x179, 4)) | (ram, 0xd36618, 4) | (ram, 0xd36618, 4), (const, 0x179, 4) | inferred |
| 476 | 0x63faa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 477 | 0x63faa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 478 | 0x63fabc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 479 | 0x63fabc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 480 | 0x63fac4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 481 | 0x63fac4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x193, 4) | inferred |
| 482 | 0x63fac4 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x193, 4) | inferred |
| 483 | 0x63fac4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x193, 4) | inferred |
| 484 | 0x63fac4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x193, 4) | inferred |
| 485 | 0x63fac4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x193, 4) | inferred |
| 486 | 0x63fac4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x193, 4) | inferred |
| 487 | 0x63fac4 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x193, 4) | inferred |
| 488 | 0x63fac4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x193, 4) | inferred |
| 489 | 0x63fac4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x193, 4) | inferred |
| 490 | 0x63fac4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x193, 4) | inferred |
| 491 | 0x63fac4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x193, 4) | inferred |
| 492 | 0x63fac4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x193, 4) | inferred |
| 493 | 0x63fac4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x193, 4) | inferred |
| 494 | 0x63fac4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x193, 4) | inferred |
| 495 | 0x63fac4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x193, 4) | inferred |
| 496 | 0x63fac4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x193, 4) | inferred |
| 497 | 0x63fac4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x193, 4) | inferred |
| 498 | 0x63fac4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x193, 4) | inferred |
| 499 | 0x63fac4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x193, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x63f8d4\n0x63f938"]
    BB1["Block 1\n0x63fe4c\n0x63fe7c"]
    BB2["Block 2\n0x63f93c\n0x63f940"]
    BB3["Block 3\n0x63f944\n0x63f950"]
    BB4["Block 4\n0x63f954\n0x63f95c"]
    BB5["Block 5\n0x63f960\n0x63fe7c"]
    BB6["Block 6\n0x63f974\n0x63f990"]
    BB7["Block 7\n0x63f9b0\n0x63f9d8"]
    BB8["Block 8\n0x63f9dc\n0x63f9f8"]
    BB9["Block 9\n0x63f994\n0x63f9a4"]
    BB10["Block 10\n0x63f9a8\n0x63fe7c"]
    BB11["Block 11\n0x63f9fc\n0x63fa2c"]
    BB12["Block 12\n0x63fc48\n0x63fe7c"]
    BB13["Block 13\n0x63fa30\n0x63fa54"]
    BB14["Block 14\n0x63fa58\n0x63fa70"]
    BB15["Block 15\n0x63fa74\n0x63fa80"]
    BB16["Block 16\n0x63fa84\n0x63fb14"]
    BB17["Block 17\n0x63fb18\n0x63fb24"]
    BB18["Block 18\n0x63fc0c\n0x63fc1c"]
    BB19["Block 19\n0x63fc54\n0x63fc5c"]
    BB20["Block 20\n0x63fc20\n0x63fc38"]
    BB21["Block 21\n0x63fc60\n0x63fc68"]
    BB22["Block 22\n0x63fca8\n0x63fca8"]
    BB23["Block 23\n0x63fc6c\n0x63fca4"]
    BB24["Block 24\n0x63fcac\n0x63fcac"]
    BB25["Block 25\n0x63fb28\n0x63fc08"]
    BB26["Block 26\n0x63fcb0\n0x63fcf0"]
    BB27["Block 27\n0x63fcf4\n0x63fd00"]
    BB28["Block 28\n0x63fd0c\n0x63fd10"]
    BB29["Block 29\n0x63fd04\n0x63fd08"]
    BB30["Block 30\n0x63fd14\n0x63fd38"]
    BB31["Block 31\n0x63fd3c\n0x63fd70"]
    BB32["Block 32\n0x63fd74\n0x63fd78"]
    BB33["Block 33\n0x63fd7c\n0x63fd84"]
    BB34["Block 34\n0x63fd88\n0x63fe48"]
    BB35["Block 35\n0x63fe4c\n0x63fe7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB35
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f8d4 | 0x63f938 | 0 | 2 |
| 1 | 0x63fe4c | 0x63fe7c | 1 | 0 |
| 2 | 0x63f93c | 0x63f940 | 1 | 2 |
| 3 | 0x63f944 | 0x63f950 | 1 | 2 |
| 4 | 0x63f954 | 0x63f95c | 1 | 2 |
| 5 | 0x63f960 | 0x63fe7c | 1 | 0 |
| 6 | 0x63f974 | 0x63f990 | 3 | 2 |
| 7 | 0x63f9b0 | 0x63f9d8 | 1 | 2 |
| 8 | 0x63f9dc | 0x63f9f8 | 1 | 1 |
| 9 | 0x63f994 | 0x63f9a4 | 1 | 2 |
| 10 | 0x63f9a8 | 0x63fe7c | 1 | 0 |
| 11 | 0x63f9fc | 0x63fa2c | 1 | 2 |
| 12 | 0x63fc48 | 0x63fe7c | 2 | 0 |
| 13 | 0x63fa30 | 0x63fa54 | 1 | 1 |
| 14 | 0x63fa58 | 0x63fa70 | 2 | 2 |
| 15 | 0x63fa74 | 0x63fa80 | 1 | 1 |
| 16 | 0x63fa84 | 0x63fb14 | 2 | 2 |
| 17 | 0x63fb18 | 0x63fb24 | 1 | 2 |
| 18 | 0x63fc0c | 0x63fc1c | 2 | 2 |
| 19 | 0x63fc54 | 0x63fc5c | 1 | 1 |
| 20 | 0x63fc20 | 0x63fc38 | 1 | 1 |
| 21 | 0x63fc60 | 0x63fc68 | 2 | 2 |
| 22 | 0x63fca8 | 0x63fca8 | 1 | 1 |
| 23 | 0x63fc6c | 0x63fca4 | 1 | 1 |
| 24 | 0x63fcac | 0x63fcac | 2 | 1 |
| 25 | 0x63fb28 | 0x63fc08 | 1 | 1 |
| 26 | 0x63fcb0 | 0x63fcf0 | 2 | 2 |
| 27 | 0x63fcf4 | 0x63fd00 | 1 | 2 |
| 28 | 0x63fd0c | 0x63fd10 | 1 | 1 |
| 29 | 0x63fd04 | 0x63fd08 | 1 | 1 |
| 30 | 0x63fd14 | 0x63fd38 | 3 | 2 |
| 31 | 0x63fd3c | 0x63fd70 | 1 | 2 |
| 32 | 0x63fd74 | 0x63fd78 | 1 | 2 |
| 33 | 0x63fd7c | 0x63fd84 | 2 | 2 |
| 34 | 0x63fd88 | 0x63fe48 | 1 | 1 |
| 35 | 0x63fe4c | 0x63fe7c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x63f8d4\n0x63f93b"]
    BB1["Block 1\n0x63f93c\n0x63f943"]
    BB2["Block 2\n0x63f944\n0x63f953"]
    BB3["Block 3\n0x63f954\n0x63f95f"]
    BB4["Block 4\n0x63f960\n0x63f973"]
    BB5["Block 5\n0x63f974\n0x63f993"]
    BB6["Block 6\n0x63f994\n0x63f9a7"]
    BB7["Block 7\n0x63f9a8\n0x63f9af"]
    BB8["Block 8\n0x63f9b0\n0x63f9db"]
    BB9["Block 9\n0x63f9dc\n0x63f9fb"]
    BB10["Block 10\n0x63f9fc\n0x63fa2f"]
    BB11["Block 11\n0x63fa30\n0x63fa57"]
    BB12["Block 12\n0x63fa58\n0x63fa73"]
    BB13["Block 13\n0x63fa74\n0x63fa83"]
    BB14["Block 14\n0x63fa84\n0x63fb17"]
    BB15["Block 15\n0x63fb18\n0x63fb27"]
    BB16["Block 16\n0x63fb28\n0x63fc0b"]
    BB17["Block 17\n0x63fc0c\n0x63fc1f"]
    BB18["Block 18\n0x63fc20\n0x63fc3b"]
    BB19["Block 19\n0x63fc3c\n0x63fc43"]
    BB20["Block 20\n0x63fc44\n0x63fc47"]
    BB21["Block 21\n0x63fc48\n0x63fc53"]
    BB22["Block 22\n0x63fc54\n0x63fc5f"]
    BB23["Block 23\n0x63fc60\n0x63fc6b"]
    BB24["Block 24\n0x63fc6c\n0x63fca7"]
    BB25["Block 25\n0x63fca8\n0x63fcab"]
    BB26["Block 26\n0x63fcac\n0x63fcaf"]
    BB27["Block 27\n0x63fcb0\n0x63fcf3"]
    BB28["Block 28\n0x63fcf4\n0x63fd03"]
    BB29["Block 29\n0x63fd04\n0x63fd0b"]
    BB30["Block 30\n0x63fd0c\n0x63fd13"]
    BB31["Block 31\n0x63fd14\n0x63fd3b"]
    BB32["Block 32\n0x63fd3c\n0x63fd73"]
    BB33["Block 33\n0x63fd74\n0x63fd7b"]
    BB34["Block 34\n0x63fd7c\n0x63fd87"]
    BB35["Block 35\n0x63fd88\n0x63fe4b"]
    BB36["Block 36\n0x63fe4c\n0x63fe7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB36
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB36
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB27
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f8d4 | 0x63f93b | 26 |
| 1 | 0x63f93c | 0x63f943 | 2 |
| 2 | 0x63f944 | 0x63f953 | 4 |
| 3 | 0x63f954 | 0x63f95f | 3 |
| 4 | 0x63f960 | 0x63f973 | 5 |
| 5 | 0x63f974 | 0x63f993 | 8 |
| 6 | 0x63f994 | 0x63f9a7 | 5 |
| 7 | 0x63f9a8 | 0x63f9af | 2 |
| 8 | 0x63f9b0 | 0x63f9db | 11 |
| 9 | 0x63f9dc | 0x63f9fb | 8 |
| 10 | 0x63f9fc | 0x63fa2f | 13 |
| 11 | 0x63fa30 | 0x63fa57 | 10 |
| 12 | 0x63fa58 | 0x63fa73 | 7 |
| 13 | 0x63fa74 | 0x63fa83 | 4 |
| 14 | 0x63fa84 | 0x63fb17 | 37 |
| 15 | 0x63fb18 | 0x63fb27 | 4 |
| 16 | 0x63fb28 | 0x63fc0b | 57 |
| 17 | 0x63fc0c | 0x63fc1f | 5 |
| 18 | 0x63fc20 | 0x63fc3b | 7 |
| 19 | 0x63fc3c | 0x63fc43 | 2 |
| 20 | 0x63fc44 | 0x63fc47 | 1 |
| 21 | 0x63fc48 | 0x63fc53 | 3 |
| 22 | 0x63fc54 | 0x63fc5f | 3 |
| 23 | 0x63fc60 | 0x63fc6b | 3 |
| 24 | 0x63fc6c | 0x63fca7 | 15 |
| 25 | 0x63fca8 | 0x63fcab | 1 |
| 26 | 0x63fcac | 0x63fcaf | 1 |
| 27 | 0x63fcb0 | 0x63fcf3 | 17 |
| 28 | 0x63fcf4 | 0x63fd03 | 4 |
| 29 | 0x63fd04 | 0x63fd0b | 2 |
| 30 | 0x63fd0c | 0x63fd13 | 2 |
| 31 | 0x63fd14 | 0x63fd3b | 10 |
| 32 | 0x63fd3c | 0x63fd73 | 14 |
| 33 | 0x63fd74 | 0x63fd7b | 2 |
| 34 | 0x63fd7c | 0x63fd87 | 3 |
| 35 | 0x63fd88 | 0x63fe4b | 49 |
| 36 | 0x63fe4c | 0x63fe7f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |
| 11 | 13 |
| 6 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 17 | 25 |
| 16 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 0 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcSurfaceInfo_c * |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | lighting | typedef uint8 uchar |
| parameter | normal | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fa60, 8) |
| call_arg | callee: (ram, 0x327320, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330010, 8) |
| call_arg | callee: (ram, 0x32a140, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000770, 8) |
| global_write | addr: (unique, 0x100007a8, 8) |
| global_write | addr: (unique, 0x100007c8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    AddObject["AddObject"]
    AddObjects_caller["AddObjects"]
    AddObjects_caller --> AddObject
    RemoveHead_callee["RemoveHead"]
    AddObject -->|"call"| RemoveHead_callee
    DebugLog_callee["DebugLog"]
    AddObject -->|"call"| DebugLog_callee
    operator_new_callee["operator_new"]
    AddObject -->|"call"| operator_new_callee
    CBuilding_callee["CBuilding"]
    AddObject -->|"call"| CBuilding_callee
    None_callee[""]
    AddObject --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    AddObject -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    AddObject -->|"call"| CObject_callee
    IsWater_callee["IsWater"]
    AddObject -->|"call"| IsWater_callee
    rand_callee["rand"]
    AddObject -->|"call"| rand_callee
    rand_callee["rand"]
    AddObject -->|"call"| rand_callee
    rand_callee["rand"]
    AddObject -->|"call"| rand_callee
    rand_callee["rand"]
    AddObject -->|"call"| rand_callee
    cosf_callee["cosf"]
    AddObject -->|"call"| cosf_callee
    sinf_callee["sinf"]
    AddObject -->|"call"| sinf_callee
    CrossProduct_callee["CrossProduct"]
    AddObject -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    AddObject -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    AddObject -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    AddObject -->|"call"| Normalise_callee
    AllocateStaticMatrix_callee["AllocateStaticMatrix"]
    AddObject -->|"call"| AllocateStaticMatrix_callee
    SetMatrix_callee["SetMatrix"]
    AddObject -->|"call"| SetMatrix_callee
    _CMatrix_callee["~CMatrix"]
    AddObject -->|"call"| _CMatrix_callee
    SetRotate_callee["SetRotate"]
    AddObject -->|"call"| SetRotate_callee
    None_callee[""]
    AddObject --->|"indirect"| None_callee
    None_callee[""]
    AddObject --->|"indirect"| None_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    AddObject -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    AddObject -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    AddObject -->|"call"| UpdateRwFrame_callee
    Add_callee["Add"]
    AddObject -->|"call"| Add_callee
    AddItem_callee["AddItem"]
    AddObject -->|"call"| AddItem_callee
    CMatrix_callee["CMatrix"]
    AddObject -->|"call"| CMatrix_callee
    UpdateRW_callee["UpdateRW"]
    AddObject -->|"call"| UpdateRW_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    AddObject -->|"call"| UpdateRwFrame_callee
    _CMatrix_callee["~CMatrix"]
    AddObject -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddObjects` | `ProcSurfaceInfo_c` | `0x63ff24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x63f930` | No | Yes | RemoveHead |
| `DebugLog` | `CDebug` | `0x327320` | `0x63f968` | No | Yes | DebugLog |
| `operator_new` | `CBuilding` | `0x330010` | `0x63f9c8` | No | Yes | operator_new |
| `CBuilding` | `CBuilding` | `0x32a140` | `0x63f9d0` | No | Yes | CBuilding |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63f9ec` | Yes | No |  |
| `operator_new` | `CObject` | `0x31d390` | `0x63fa14` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x63fa24` | No | Yes | CObject |
| `IsWater` | `SurfaceInfos_c` | `0x322020` | `0x63fa68` | No | Yes | IsWater |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63faa4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63fac4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63fad0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63fae8` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x63fb34` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x63fb40` | No | Yes | sinf |
| `CrossProduct` | `—` | `0x31aad0` | `0x63fb54` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x63fb64` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x63fb70` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x63fb80` | No | Yes | Normalise |
| `AllocateStaticMatrix` | `CPlaceable` | `0x31aa50` | `0x63fbdc` | No | Yes | AllocateStaticMatrix |
| `SetMatrix` | `CPlaceable` | `0x31e300` | `0x63fbe8` | No | Yes | SetMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x63fc04` | No | Yes | ~CMatrix |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x63fc80` | No | Yes | SetRotate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63fcd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63fce4` | Yes | No |  |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x63fd04` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x63fd10` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x63fd18` | No | Yes | UpdateRwFrame |
| `Add` | `CWorld` | `0x32b1e0` | `0x63fd20` | No | Yes | Add |
| `AddItem` | `List_c` | `0x324fa0` | `0x63fd2c` | No | Yes | AddItem |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x63fd98` | No | Yes | CMatrix |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x63fe38` | No | Yes | UpdateRW |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x63fe40` | No | Yes | UpdateRwFrame |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x63fe48` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aed0` | — | — | INDIRECTION | No | Yes |
| `0x8da658` | — | — | DATA | No | Yes |
| `0x64019c` | ProcSurfaceInfo_c::AddObjects | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640314` | ProcSurfaceInfo_c::AddObjects | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `ProcSurfaceInfo_c`

```mermaid
classDiagram
    class ProcSurfaceInfo_c {
        uint8 m_surfaceId
        int32 m_modelIndex
        float m_spacing
        float m_density
        float m_minDistSq
        ProcSurfaceInfo_c()
        ~ProcSurfaceInfo_c()
        Init()
        Exit()
        AddObject()
    }
    note "No inheritance relations found"
```

