# Function: `PreRender`

> **Qualified Name:** `CObject::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63de48` |
| **Signature** | `void PreRender(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x63de48` .. `0x63e0ef` |

## Function Metadata

**Comment:**

Object.cpp:965
DWARF DIE: b9f04d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63de48
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void PreRender(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: DoBurnEffect @ 0x63dc2c | CObject
 * CALLEE: StoreShadowToBeRendered @ 0x330420 | CShadows
 * CALLEE: GetClumpAlpha @ 0x3244b0 | CVisibilityPlugins
 * CALLEE: SetClumpAlpha @ 0x320650 | CVisibilityPlugins
 * CALLEE: PreRender @ 0x322d00 | CEntity
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: RwMatrixScale @ 0x31c190 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: RwObject * | RwObject
 * TYPE: RwFrame * | RwFrame
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CObject * | CObject
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Object.cpp:965
   DWARF DIE: b9f04d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CObject * this) */

void __thiscall CObject::PreRender(CObject *this)

{
  RwMatrix *pMatrix;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  short sVar3;
  bool bVar4;
  int32 iVar5;
  RpClump *pClump;
  UInt8 Red;
  CMatrix *pCVar6;
  RwObject *pRVar7;
  RwFrame *frame;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  CColPoint local_60;
  CEntity *pCStack_28;
  
                    /* Unresolved local var: float scale@[???] */
  if ((char)(this->m_nObjectFlags).field_0x2 < '\0') {
                    /* Begin: inline void GetLightingFromCollisionBelow(CObject * this)
                       Unresolved local var: CEntity * pTestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    bVar4 = CWorld::ProcessVerticalLine
                      (&pCVar1->m_translate,-1000.0,&local_60,&pCStack_28,true,false,false,false,
                       true,false,(CStoredCollPoly *)0x0);
    if (bVar4) {
      this->m_storedCollisionLighting = local_60.m_dataB.m_lighting;
    }
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (CTimer::m_snTimeInMilliseconds < (uint)this->m_burnTimer) {
    DoBurnEffect(this);
  }
  sVar3 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  if ((sVar3 == 0x4f1) || (sVar3 == 0x4ce)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar11 = (pCVar1->m_translate).super_RwV3d.y;
    uVar12 = (pCVar1->m_translate).super_RwV3d.z;
    uVar13 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar8 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar9 = (float)uVar11 - (float)uVar13;
    fVar10 = (float)uVar12 - (float)((ulong)uVar13 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if (SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) < 50.0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector Temp@[???] */
      local_60.m_vecPosition.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline Int16 GetShadowStrength(void) */
      local_60.m_vecPosition.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
      local_60.m_vecPosition.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y;
      Red = (UInt8)CTimeCycle::m_CurrentColours.m_nShadowStrength;
      CShadows::StoreShadowToBeRendered
                ('\x01',gpShadowPedTex,&local_60.m_vecPosition,0.6,0.0,0.0,-0.6,
                 CTimeCycle::m_CurrentColours.m_nShadowStrength,Red,Red,Red,20.0,false,1.0,
                 (CRealTimeShadow *)0x0,false);
    }
  }
  if ((this->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0) {
                    /* Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???]
                       Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
    fVar8 = ((float)(this->m_storedCollisionLighting & 0xf) * 0.5) / 15.0;
    (this->super_CPhysical).m_lightingFromCollision =
         (fVar8 - fVar8 * CCustomBuildingDNPipeline::m_fDNBalanceParam) +
         (((float)(this->m_storedCollisionLighting >> 4) * 0.5) / 15.0) *
         CCustomBuildingDNPipeline::m_fDNBalanceParam;
  }
  pClump = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
  if (((pClump != (RpClump *)0x0) && ((pClump->object).type == '\x02')) &&
     (((byte)(this->m_nObjectFlags).field_0x2 >> 6 & 1) != 0)) {
                    /* Begin: lexical_block_9
                       Unresolved local var: int32 alpha@[???] */
    iVar5 = CVisibilityPlugins::GetClumpAlpha(pClump);
    CVisibilityPlugins::SetClumpAlpha
              ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,
               iVar5 - 0x10U & ((int)(iVar5 - 0x10U) >> 0x1f ^ 0xffffffffU));
  }
  CEntity::PreRender((CEntity *)this);
  fVar8 = this->m_fScale;
  if ((fVar8 != 1.0) || (((byte)(this->m_nObjectFlags).field_0x2 >> 1 & 1) != 0)) {
    local_60.m_vecPosition.super_RwV3d.y = fVar8;
    local_60.m_vecPosition.super_RwV3d.x = fVar8;
                    /* Begin: lexical_block_10
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix * pRwMatrix@[???]
                       Unresolved local var: RwV3d scale@[???] */
    pRVar7 = (this->super_CPhysical).super_CEntity.m_pRwObject;
    frame = pRVar7->parent;
    pMatrix = &frame->modelling;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    local_60.m_vecPosition.super_RwV3d.z = fVar8;
    if (pRVar7 != (RwObject *)0x0) {
                    /* Begin: lexical_block_10_0_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar6 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar6,pMatrix);
      }
    }
    RwMatrixScale(pMatrix,(RwV3d *)&local_60,rwCOMBINEPRECONCAT);
    RwFrameUpdateObjects(frame);
    this->m_nObjectFlags = (CObjectFlags)((uint)this->m_nObjectFlags & 0xfffdffff);
  }
  pRVar7 = (this->super_CPhysical).super_CEntity.m_pRwObject;
  if ((pRVar7 != (RwObject *)0x0) && (pRVar7->type == '\x02')) {
    CEntity::UpdateRpHAnim((CEntity *)this);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63de60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x63de60` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63de60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63de64` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100005bc, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 4 | `0x63de64` | **CBRANCH** | `` | `(ram, 0x63deb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x63de64` | **CAST** | `(unique, 0x100005bc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x63de68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x63de68` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63de68` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63de68` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63de68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000420, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63de6c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63de6c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63de6c` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63de6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000430, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63de70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63de74` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63de78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63de7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x63de88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x63de88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005a0, 8), (unique, 0x100005a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x63de88` | **COPY** | `(unique, 0x100005a0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x63de88` | **COPY** | `(unique, 0x100005a8, 8)` | `(unique, 0x100005bd, 8)` | Direct copy/assignment of a value |
| 23 | `0x63de88` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x63dea8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x100005c5, 8), (const, 0xc47a0000, 4), ...` | Direct function call |
| 25 | `0x63dea8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x63dea8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x63dea8` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x63dea8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x63dea8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x63dea8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x63dea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x63dea8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63dea8` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x63deac` | **CBRANCH** | `` | `(ram, 0x63deb8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 35 | `0x63deb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc5, 1)` | Store value to memory address |
| 36 | `0x63deb4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x63deb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x63deb4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x63deb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x63deb4` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x63deb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ad, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63deb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x63deb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x63deb8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x63deb8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x63deb8` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x63deb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x63deb8` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x63debc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x63debc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63decc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x100005cd, 4)` | Unsigned integer less-than (<) |
| 52 | `0x63decc` | **CBRANCH** | `` | `(ram, 0x63ded8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 53 | `0x63decc` | **CAST** | `(unique, 0x100005cd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 54 | `0x63ded4` | **CALL** | `` | `(ram, 0x63dc2c, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x63ded4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x63ded4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x63ded4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x63ded4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x63ded4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x63ded4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x63ded4` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x63ded8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x63ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x63ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x63ded8` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x63ded8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x63ded8` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x63ded8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x63ded8` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x63ded8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x63ded8` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x63ded8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000318, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x63dedc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4f1, 2)` | Integer equality comparison (==) |
| 74 | `0x63dee0` | **CBRANCH** | `` | `(ram, 0x63deec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x63dee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4ce, 2)` | Integer equality comparison (==) |
| 76 | `0x63dee8` | **CBRANCH** | `` | `(ram, 0x63dfc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x63def4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x63def4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63def4` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63def4` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63def4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000448, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x63def8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63def8` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63def8` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x63def8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000458, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x63df00` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63df00` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x63df00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x63df04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x63df08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x63df0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x63df0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000590, 8), (unique, 0x10000598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x63df0c` | **COPY** | `(unique, 0x10000590, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 94 | `0x63df0c` | **COPY** | `(unique, 0x10000598, 8)` | `(unique, 0x100005d1, 8)` | Direct copy/assignment of a value |
| 95 | `0x63df0c` | **CAST** | `(unique, 0x100005d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 96 | `0x63df10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x63df14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x63df18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x63df18` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000580, 8), (unique, 0x10000588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x63df18` | **COPY** | `(unique, 0x10000580, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 101 | `0x63df18` | **COPY** | `(unique, 0x10000588, 8)` | `(unique, 0x100005d9, 8)` | Direct copy/assignment of a value |
| 102 | `0x63df18` | **CAST** | `(unique, 0x100005d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x63df1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8)` | Load value from memory address |
| 104 | `0x63df1c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x63df1c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x63df1c` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x63df20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000470, 8)` | Load value from memory address |
| 108 | `0x63df20` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x63df20` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x63df20` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x63df24` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x63df24` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x63df24` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x63df24` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x63df24` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x63df24` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63df24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000528, 8)` | Load value from memory address |
| 118 | `0x63df24` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000540, 8)` | Load value from memory address |
| 119 | `0x63df28` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 120 | `0x63df28` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63df28` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63df28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000370, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x63df28` | **CAST** | `(unique, 0x100005e1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 124 | `0x63df30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 125 | `0x63df34` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100005e9, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 126 | `0x63df34` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100005f5, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 127 | `0x63df34` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x63df34` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000548, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x63df34` | **INT_RIGHT** | `(unique, 0x10000548, 8)` | `(unique, 0x100005ed, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x63df34` | **CAST** | `(unique, 0x100005e9, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 131 | `0x63df34` | **CAST** | `(unique, 0x100005ed, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 132 | `0x63df34` | **CAST** | `(unique, 0x100005f5, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 133 | `0x63df3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 134 | `0x63df3c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 135 | `0x63df40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 136 | `0x63df40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x63df48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 138 | `0x63df4c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 139 | `0x63df50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| 140 | `0x63df54` | **CBRANCH** | `` | `(ram, 0x63dfc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x63df58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x63df58` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63df58` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63df58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000380, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63df74` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63df74` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x63df74` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x63df74` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x63df74` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x63df74` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000570, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x63df74` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 152 | `0x63df74` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000560, 8)` | Load value from memory address |
| 153 | `0x63df74` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000578, 8)` | Load value from memory address |
| 154 | `0x63df9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x63dfc0` | **CALL** | `` | `(ram, 0x330420, 8), (const, 0x1, 1), (ram, 0xdeb1c8, 8), (unique, 0x1...` | Direct function call |
| 156 | `0x63dfc0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xcd7610, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x63dfc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x63dfc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x63dfc0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x63dfc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x63dfc0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x63dfc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x63dfc0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x63dfc0` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x63dfc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x63dfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x63dfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x63dfc4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x63dfc4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x63dfc4` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x63dfc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x63dfc4` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x63dfc4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x63dfc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x63dfc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 176 | `0x63dfc8` | **CBRANCH** | `` | `(ram, 0x63e010, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x63dfd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x63dfd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ad, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x63dfe0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 180 | `0x63dfe4` | **INT_RIGHT** | `(unique, 0x100000c6, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 181 | `0x63dfe8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000108, 4)` | P-code operation |
| 182 | `0x63dfe8` | **INT_ZEXT** | `(unique, 0x10000108, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x63dfec` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 184 | `0x63dfec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100000c6, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0x63dff0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 186 | `0x63dff4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 187 | `0x63dffc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 188 | `0x63e000` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point division |
| 189 | `0x63e004` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 190 | `0x63e004` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 191 | `0x63e008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 192 | `0x63e008` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x63e00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 194 | `0x63e00c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x63e00c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x63e00c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x63e00c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x63e00c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x63e00c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x63e00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x63e010` | **LOAD** | `(unique, 0x10000601, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x63e010` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x63e010` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x63e010` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x63e010` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x63e010` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x63e010` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x63e010` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x63e010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x63e010` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000601, 8)` | Type cast without changing bit representation |
| 211 | `0x63e014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x63e014` | **CBRANCH** | `` | `(ram, 0x63e044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x63e018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8)` | Load value from memory address |
| 214 | `0x63e018` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x63e018` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x63e01c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 217 | `0x63e020` | **CBRANCH** | `` | `(ram, 0x63e044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x63e024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 219 | `0x63e024` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x63e024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000248, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x63e028` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 222 | `0x63e028` | **CBRANCH** | `` | `(ram, 0x63e044, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 223 | `0x63e028` | **INT_RIGHT** | `(unique, 0x100000d8, 1)` | `(unique, 0x10000609, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x63e028` | **INT_AND** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 225 | `0x63e028` | **CAST** | `(unique, 0x10000609, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 226 | `0x63e02c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3244b0, 8), (register, 0x4000, 8)` | Direct function call |
| 227 | `0x63e02c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x63e02c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x63e02c` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x63e02c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x63e02c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x63e02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x63e02c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x63e030` | **LOAD** | `(unique, 0x1000060a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x63e030` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x63e030` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x63e030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x63e030` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000060a, 8)` | Type cast without changing bit representation |
| 239 | `0x63e034` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer subtraction |
| 240 | `0x63e038` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000612, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 241 | `0x63e038` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 242 | `0x63e038` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 243 | `0x63e038` | **CAST** | `(unique, 0x10000612, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 244 | `0x63e040` | **CALL** | `` | `(ram, 0x320650, 8), (register, 0x4040, 8), (unique, 0x2b900, 4)` | Direct function call |
| 245 | `0x63e040` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x63e040` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x63e040` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x63e040` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x63e040` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x63e040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x63e040` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x63e044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x63e044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x63e044` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x63e044` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x63e044` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x63e044` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x63e044` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x63e048` | **CALL** | `` | `(ram, 0x322d00, 8), (unique, 0x10000616, 8)` | Direct function call |
| 260 | `0x63e048` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x63e048` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x63e048` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x63e048` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x63e048` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x63e048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x63e048` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x63e048` | **CAST** | `(unique, 0x10000616, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 268 | `0x63e04c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x63e04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x63e054` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 271 | `0x63e058` | **CBRANCH** | `` | `(ram, 0x63e064, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 272 | `0x63e05c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x63e05c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x63e05c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000270, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x63e060` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000db, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 276 | `0x63e060` | **CBRANCH** | `` | `(ram, 0x63e0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x63e060` | **INT_RIGHT** | `(unique, 0x100000da, 1)` | `(unique, 0x1000061e, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x63e060` | **INT_AND** | `(unique, 0x100000db, 1)` | `(unique, 0x100000da, 1), (const, 0x1, 1)` | Bitwise AND |
| 279 | `0x63e060` | **CAST** | `(unique, 0x1000061e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 280 | `0x63e064` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 281 | `0x63e064` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 282 | `0x63e064` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 283 | `0x63e06c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x63e06c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x63e06c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x63e06c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x63e070` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x63e070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x63e074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x63e078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x63e078` | **CBRANCH** | `` | `(ram, 0x63e09c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x63e078` | **COPY** | `(unique, 0x100005b8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 293 | `0x63e07c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x63e07c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x63e07c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x63e07c` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x63e07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x63e080` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 299 | `0x63e080` | **CBRANCH** | `` | `(ram, 0x63e090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x63e088` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 301 | `0x63e088` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x63e088` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100005b8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x63e088` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x63e088` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x63e088` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x63e088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x63e088` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x63e08c` | **BRANCH** | `` | `(ram, 0x63e09c, 1)` | Unconditional jump to target address |
| 309 | `0x63e090` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x63e090` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x63e090` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x63e090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x63e098` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 314 | `0x63e098` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x63e098` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100005b8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x63e098` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x63e098` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x63e098` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x63e098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x63e098` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x63e09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x63e09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100005b8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x63e09c` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x63e09c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x63e09c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x63e09c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x63e09c` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x63e09c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x63e0a8` | **CALL** | `` | `(ram, 0x31c190, 8), (unique, 0x23700, 8), (unique, 0x1000061f, 8), (c...` | Direct function call |
| 330 | `0x63e0a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x63e0a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x63e0a8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x63e0a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x63e0a8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x63e0a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x63e0a8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x63e0a8` | **CAST** | `(unique, 0x1000061f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 338 | `0x63e0b0` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a0, 8)` | Direct function call |
| 339 | `0x63e0b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x63e0b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x63e0b0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x63e0b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x63e0b0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x63e0b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x63e0b0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x63e0b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x63e0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x63e0b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000627, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 349 | `0x63e0b8` | **CAST** | `(unique, 0x10000627, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 350 | `0x63e0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000062b, 4)` | Store value to memory address |
| 351 | `0x63e0bc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x63e0bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x63e0bc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x63e0bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x63e0bc` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x63e0bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x63e0bc` | **CAST** | `(unique, 0x1000062b, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 358 | `0x63e0c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x63e0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x63e0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x63e0c0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x63e0c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x63e0c0` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x63e0c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x63e0c0` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x63e0c0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x63e0c0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x63e0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000410, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x63e0c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 370 | `0x63e0c4` | **CBRANCH** | `` | `(ram, 0x63e0dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 371 | `0x63e0c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 372 | `0x63e0c8` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x63e0cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 374 | `0x63e0d0` | **CBRANCH** | `` | `(ram, 0x63e0dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x63e0d8` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x1000062f, 8)` | Direct function call |
| 376 | `0x63e0d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x63e0d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x63e0d8` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x63e0d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x63e0d8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x63e0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x63e0d8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x63e0d8` | **CAST** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 384 | `0x63e0dc` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x63e0dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x63e0dc` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x63e0dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x63e0dc` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x63e0ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 390 | `0x63e0ec` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 391 | `0x63e0ec` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 392 | `0x63e0ec` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 393 | `0x63e0ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 394 | `0x63e0ec` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar12 | (register, 0x5044, 4) | ? | — | 2321 | 2352 | 31 |
| uVar13 | (register, 0x5060, 8) | ? | — | 235 | 2351 | 2116 |
| fVar10 | (register, 0x5024, 4) | ? | — | 246 | 257 | 11 |
| uVar11 | (register, 0x5040, 4) | ? | — | 2320 | 2350 | 30 |
| fVar8 | (register, 0x5000, 4) | ? | — | 240 | 261 | 21 |
| fVar8 | (register, 0x5000, 4) | ? | — | 481 | 2342 | 1861 |
| fVar8 | (register, 0x5040, 4) | ? | — | 420 | 431 | 11 |
| fVar9 | (register, 0x5020, 4) | ? | — | 245 | 256 | 11 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 520 | 2232 | 1712 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 562 | 2243 | 1681 |
| frame | (register, 0x40a0, 8) | ? | — | 522 | 2233 | 1711 |
| local_60 | (register, 0x4040, 8) | ? | — | 1901 | 2329 | 428 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1899 | 1916 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1899 | 1916 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1900 | 1916 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1900 | 1915 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1914 | 1915 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1901 | 1914 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1902 | 1914 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1902 | 1903 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1903 | 1913 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1904 | 1913 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1904 | 1912 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1898 | 1911 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1906 | 1911 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1905 | 1911 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1907 | 1911 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1907 | 1908 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1908 | 1912 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1909 | 1912 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1909 | 1909 | 0 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 538 | 2233 | 1695 |
| this | (register, 0x4000, 8) | ? | — | 127 | 2363 | 2236 |
| Red | (register, 0x4020, 1) | ? | — | 369 | 1018 | 649 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 533 | 538 | 5 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 32 | 2194 | 2162 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 158 | 2206 | 2048 |
| iVar5 | (register, 0x4000, 4) | ? | — | 464 | 467 | 3 |
| pClump | (register, 0x4000, 8) | ? | — | 438 | 2354 | 1916 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 129 | 147 | 18 |
| bVar4 | (register, 0x4000, 1) | ? | — | 92 | 97 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 727 | 2345 | 1618 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 726 | 2316 | 1590 |
| pCVar1 | (unique, 0x10000590, 8) | ? | — | 726 | 2336 | 1610 |
| pCVar1 | (unique, 0x10000598, 8) | ? | — | 726 | 2337 | 1611 |
| pCVar1 | (unique, 0x100005a0, 8) | ? | — | 727 | 2338 | 1611 |
| pCVar1 | (unique, 0x100005a8, 8) | ? | — | 727 | 2339 | 1612 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 724 | 2326 | 1602 |
| pCVar2 | (unique, 0x10000580, 8) | ? | — | 724 | 2334 | 1610 |
| pCVar2 | (unique, 0x10000588, 8) | ? | — | 724 | 2335 | 1611 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x63deb8 | INDIRECT@0x63ded4, MULTIEQUAL@0x63ded8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x63ded8 | MULTIEQUAL@0x63dfc4, MULTIEQUAL@0x63dfc4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x63dfc4 | INDIRECT@0x63e02c, MULTIEQUAL@0x63e044, MULTIEQUAL@0x63e044, MULTIEQUAL@0x63e044 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x63e044 | INDIRECT@0x63e048 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x63e09c | INDIRECT@0x63e0a8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x63e0c0 | INDIRECT@0x63e0d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x63de88 | PTRSUB@0x63dea8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x63df0c | PTRSUB@0x63df1c, PTRSUB@0x63df24, PTRSUB@0x63df24 |
| pCVar2 | (unique, 0x3b500, 8) | 0x63df18 | PTRSUB@0x63df20, PTRSUB@0x63df28, PTRSUB@0x63df58, PTRSUB@0x63df74, PTRSUB@0x63df74 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 157

## Decompiler AST

Nodes: 823 | Edges: 822

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63de48 | — |
| block_1 | BlockNode | B1 | 0x63de68 | — |
| block_2 | BlockNode | B2 | 0x63de88 | — |
| block_3 | BlockNode | B3 | 0x63de88 | — |
| block_4 | BlockNode | B4 | 0x63deb0 | — |
| block_5 | BlockNode | B5 | 0x63deb8 | — |
| block_6 | BlockNode | B6 | 0x63ded0 | — |
| block_7 | BlockNode | B7 | 0x63ded8 | — |
| block_8 | BlockNode | B8 | 0x63dee4 | — |
| block_9 | BlockNode | B9 | 0x63deec | — |
| block_10 | BlockNode | B10 | 0x63df0c | — |
| block_11 | BlockNode | B11 | 0x63df0c | — |
| block_12 | BlockNode | B12 | 0x63df18 | — |
| block_13 | BlockNode | B13 | 0x63df18 | — |
| block_14 | BlockNode | B14 | 0x63df58 | — |
| block_15 | BlockNode | B15 | 0x63dfc4 | — |
| block_16 | BlockNode | B16 | 0x63dfcc | — |
| block_17 | BlockNode | B17 | 0x63e010 | — |
| block_18 | BlockNode | B18 | 0x63e018 | — |
| block_19 | BlockNode | B19 | 0x63e024 | — |
| block_20 | BlockNode | B20 | 0x63e02c | — |
| block_21 | BlockNode | B21 | 0x63e044 | — |
| block_22 | BlockNode | B22 | 0x63e05c | — |
| block_23 | BlockNode | B23 | 0x63e064 | — |
| block_24 | BlockNode | B24 | 0x63e07c | — |
| block_25 | BlockNode | B25 | 0x63e090 | — |
| block_26 | BlockNode | B26 | 0x63e084 | — |
| block_27 | BlockNode | B27 | 0x63e09c | — |
| block_28 | BlockNode | B28 | 0x63e0c0 | — |
| block_29 | BlockNode | B29 | 0x63e0c8 | — |
| block_30 | BlockNode | B30 | 0x63e0d4 | — |
| block_31 | BlockNode | B31 | 0x63e0dc | — |
| stmt_0 | StmtNode | load | 0x63de60 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63de60 | 1 |
| expr_3 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63de60 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63de64 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100005bc, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x63de64 | 4 |
| expr_9 | ExprNode | None (ram, 0x63deb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x63de64 | 5 |
| expr_11 | ExprNode | (unique, 0x100005bc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | load | 0x63de68 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63de68 | 7 |
| expr_15 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63de68 | 8 |
| expr_17 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63de68 | 9 |
| expr_19 | ExprNode | (unique, 0x10000420, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63de68 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000420, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63de6c | 11 |
| expr_23 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63de6c | 12 |
| expr_25 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63de6c | 13 |
| expr_27 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63de6c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000430, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63de70 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63de74 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63de78 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63de7c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x63de88 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x63de88 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005a0, 8), (unique, 0x100005a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63de88 | 21 |
| expr_43 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63de88 | 22 |
| expr_45 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100005bd, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63de88 | 23 |
| expr_47 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | call | 0x63dea8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x100005c5, 8), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x63dea8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63dea8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x5c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x63dea8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc5, 1) (stack, 0xffffffffffffffc5, 1), (const, 0x5c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x63dea8 | 28 |
| expr_57 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x5c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x63dea8 | 29 |
| expr_59 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63dea8 | 30 |
| expr_61 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63dea8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63dea8 | 32 |
| expr_65 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63dea8 | 33 |
| expr_67 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x63deac | 34 |
| expr_69 | ExprNode | None (ram, 0x63deb8, 1), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | store | 0x63deb4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc5, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x63deb4 | 36 |
| expr_73 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x67, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63deb4 | 37 |
| expr_75 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x67, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x63deb4 | 38 |
| expr_77 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x67, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63deb4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63deb4 | 40 |
| expr_81 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63deb4 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1ad, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63deb8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x63deb8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x63deb8 | 44 |
| expr_89 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63deb8 | 45 |
| expr_91 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63deb8 | 46 |
| expr_93 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x63deb8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63deb8 | 48 |
| expr_97 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x63debc | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63debc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63decc | 51 |
| expr_103 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x100005cd, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x63decc | 52 |
| expr_105 | ExprNode | None (ram, 0x63ded8, 1), (unique, 0x2000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x63decc | 53 |
| expr_107 | ExprNode | (unique, 0x100005cd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | call | 0x63ded4 | 54 |
| expr_109 | ExprNode | None (ram, 0x63dc2c, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63ded4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x7f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63ded4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63ded4 | 57 |
| expr_115 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63ded4 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63ded4 | 59 |
| expr_119 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x7f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63ded4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63ded4 | 61 |
| expr_123 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x7f, 4) | — | — |
| stmt_124 | StmtNode | load | 0x63ded8 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x63ded8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x63ded8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x63ded8 | 65 |
| expr_131 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63ded8 | 66 |
| expr_133 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63ded8 | 67 |
| expr_135 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x63ded8 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63ded8 | 69 |
| expr_139 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x63ded8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63ded8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63ded8 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000318, 8), (const, 0x32, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63dedc | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4f1, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x63dee0 | 74 |
| expr_149 | ExprNode | None (ram, 0x63deec, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x63dee4 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4ce, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x63dee8 | 76 |
| expr_153 | ExprNode | None (ram, 0x63dfc4, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x63def4 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63def4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63def4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63def4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63def4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000448, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63def8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63def8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63def8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63def8 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000458, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63df00 | 86 |
| expr_173 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63df00 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63df00 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63df04 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63df08 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x63df0c | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x63df0c | 92 |
| expr_185 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000590, 8), (unique, 0x10000598, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63df0c | 93 |
| expr_187 | ExprNode | (unique, 0x10000590, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63df0c | 94 |
| expr_189 | ExprNode | (unique, 0x10000598, 8) (unique, 0x100005d1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63df0c | 95 |
| expr_191 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63df10 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63df14 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x63df18 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x63df18 | 99 |
| expr_199 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000580, 8), (unique, 0x10000588, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63df18 | 100 |
| expr_201 | ExprNode | (unique, 0x10000580, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63df18 | 101 |
| expr_203 | ExprNode | (unique, 0x10000588, 8) (unique, 0x100005d9, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63df18 | 102 |
| expr_205 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | load | 0x63df1c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004f8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63df1c | 104 |
| expr_209 | ExprNode | (unique, 0x10000350, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63df1c | 105 |
| expr_211 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63df1c | 106 |
| expr_213 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x10000468, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x63df20 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000470, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63df20 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63df20 | 109 |
| expr_219 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63df20 | 110 |
| expr_221 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63df24 | 111 |
| expr_223 | ExprNode | (unique, 0x10000518, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x63df24 | 112 |
| expr_225 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63df24 | 113 |
| expr_227 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63df24 | 114 |
| expr_229 | ExprNode | (unique, 0x10000530, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63df24 | 115 |
| expr_231 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000530, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63df24 | 116 |
| expr_233 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000538, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x63df24 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000528, 8) | — | — |
| stmt_236 | StmtNode | load | 0x63df24 | 118 |
| expr_237 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000540, 8) | — | — |
| stmt_238 | StmtNode | load | 0x63df28 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100005e1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63df28 | 120 |
| expr_241 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63df28 | 121 |
| expr_243 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63df28 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000370, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63df28 | 123 |
| expr_247 | ExprNode | (unique, 0x100005e1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63df30 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x63df34 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (unique, 0x100005e9, 4), (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63df34 | 126 |
| expr_253 | ExprNode | (register, 0x5024, 4) (unique, 0x100005f5, 4), (register, 0x5064, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x63df34 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x63df34 | 128 |
| expr_257 | ExprNode | (register, 0x5064, 4) (unique, 0x10000548, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x63df34 | 129 |
| expr_259 | ExprNode | (unique, 0x10000548, 8) (unique, 0x100005ed, 8), (const, 0x20, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x63df34 | 130 |
| expr_261 | ExprNode | (unique, 0x100005e9, 4) (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x63df34 | 131 |
| expr_263 | ExprNode | (unique, 0x100005ed, 8) (register, 0x5060, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63df34 | 132 |
| expr_265 | ExprNode | (unique, 0x100005f5, 4) (register, 0x5044, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x63df3c | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x63df3c | 134 |
| expr_269 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x63df40 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x63df40 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x63df48 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63df4c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x63df50 | 139 |
| expr_279 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x63df54 | 140 |
| expr_281 | ExprNode | None (ram, 0x63dfc4, 1), (register, 0x100, 1) | — | — |
| stmt_282 | StmtNode | load | 0x63df58 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63df58 | 142 |
| expr_285 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63df58 | 143 |
| expr_287 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63df58 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000380, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63df74 | 145 |
| expr_291 | ExprNode | (unique, 0x10000550, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x63df74 | 146 |
| expr_293 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000550, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63df74 | 147 |
| expr_295 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000558, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63df74 | 148 |
| expr_297 | ExprNode | (unique, 0x10000568, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63df74 | 149 |
| expr_299 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000568, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x63df74 | 150 |
| expr_301 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000570, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x63df74 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_304 | StmtNode | load | 0x63df74 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000560, 8) | — | — |
| stmt_306 | StmtNode | load | 0x63df74 | 153 |
| expr_307 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000578, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63df9c | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_310 | StmtNode | call | 0x63dfc0 | 155 |
| expr_311 | ExprNode | None (ram, 0x330420, 8), (const, 0x1, 1), (ram, 0xdeb1c8, 8), (unique, 0x1000... | — | — |
| stmt_312 | StmtNode | assignment | 0x63dfc0 | 156 |
| expr_313 | ExprNode | (register, 0x4020, 1) (ram, 0xcd7610, 2), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x63dfc0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (const, 0x171, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x63dfc0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x171, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x63dfc0 | 159 |
| expr_319 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x171, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x63dfc0 | 160 |
| expr_321 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x171, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x63dfc0 | 161 |
| expr_323 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x171, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x63dfc0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x171, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x63dfc0 | 163 |
| expr_327 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x171, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63dfc0 | 164 |
| expr_329 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | load | 0x63dfc4 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x63dfc4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x63dfc4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x63dfc4 | 168 |
| expr_337 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x63dfc4 | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x63dfc4 | 170 |
| expr_341 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x63dfc4 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x63dfc4 | 172 |
| expr_345 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x63dfc4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x63dfc4 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x150, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x63dfc8 | 175 |
| expr_351 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x63dfc8 | 176 |
| expr_353 | ExprNode | None (ram, 0x63e010, 1), (unique, 0x31400, 1) | — | — |
| stmt_354 | StmtNode | load | 0x63dfd0 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x63dfd0 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1ad, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x63dfe0 | 179 |
| expr_359 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x63dfe4 | 180 |
| expr_361 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x63dfe8 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (unique, 0x10000108, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x63dfe8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000108, 4) (unique, 0x24300, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x63dfec | 183 |
| expr_367 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x63dfec | 184 |
| expr_369 | ExprNode | (register, 0x4040, 4) (unique, 0x100000c6, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x63dff0 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x63dff4 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63dffc | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x41700000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x63e000 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x63e004 | 189 |
| expr_379 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x63e004 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x63e008 | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x63e008 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | store | 0x63e00c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x63e00c | 194 |
| expr_389 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x1b3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x63e00c | 195 |
| expr_391 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x63e00c | 196 |
| expr_393 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x1b3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x63e00c | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x63e00c | 198 |
| expr_397 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x1b3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x63e00c | 199 |
| expr_399 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63e00c | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0x188, 8) | — | — |
| stmt_402 | StmtNode | load | 0x63e010 | 201 |
| expr_403 | ExprNode | (unique, 0x10000601, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x63e010 | 202 |
| expr_405 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x63e010 | 203 |
| expr_407 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x63e010 | 204 |
| expr_409 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x63e010 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x63e010 | 206 |
| expr_413 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x63e010 | 207 |
| expr_415 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x63e010 | 208 |
| expr_417 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x63e010 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a8, 8), (const, 0x20, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x63e010 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (unique, 0x10000601, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x63e014 | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x63e014 | 212 |
| expr_425 | ExprNode | None (ram, 0x63e044, 1), (unique, 0x31600, 1) | — | — |
| stmt_426 | StmtNode | load | 0x63e018 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003b8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x63e018 | 214 |
| expr_429 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x63e018 | 215 |
| expr_431 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x63e01c | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x63e020 | 217 |
| expr_435 | ExprNode | None (ram, 0x63e044, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | load | 0x63e024 | 218 |
| expr_437 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x63e024 | 219 |
| expr_439 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x63e024 | 220 |
| expr_441 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000248, 8), (const, 0x2, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x63e028 | 221 |
| expr_443 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d9, 1), (const, 0x0, 1) | — | — |
| stmt_444 | StmtNode | branch | 0x63e028 | 222 |
| expr_445 | ExprNode | None (ram, 0x63e044, 1), (unique, 0x30c00, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x63e028 | 223 |
| expr_447 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x10000609, 1), (const, 0x6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x63e028 | 224 |
| expr_449 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000d8, 1), (const, 0x1, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x63e028 | 225 |
| expr_451 | ExprNode | (unique, 0x10000609, 1) (unique, 0x4a100, 1) | — | — |
| stmt_452 | StmtNode | call | 0x63e02c | 226 |
| expr_453 | ExprNode | (register, 0x4000, 4) (ram, 0x3244b0, 8), (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x63e02c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1d0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x63e02c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1d0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x63e02c | 229 |
| expr_459 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x1d0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x63e02c | 230 |
| expr_461 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x63e02c | 231 |
| expr_463 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x1d0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x63e02c | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x63e02c | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63de60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x63de60 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 2 | 0x63de60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8), (const, 0x2, 8) | inferred |
| 3 | 0x63de64 | (unique, 0x30c00, 1) = int_sless((unique, 0x100005bc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100005bc, 1), (const, 0x0, 1) | inferred |
| 4 | 0x63de64 | if ((unique, 0x30c00, 1)) goto (ram, 0x63deb8, 1) |  | (ram, 0x63deb8, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x63de64 | (unique, 0x100005bc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005bc, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x63de68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x63de68 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63de68 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63de68 | (unique, 0x10000420, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x63de68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000420, 8), (const, 0x18, 8) | inferred |
| 11 | 0x63de6c | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x63de6c | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 13 | 0x63de6c | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 14 | 0x63de6c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000430, 8), (const, 0x8, 8) | inferred |
| 15 | 0x63de70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 16 | 0x63de74 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 17 | 0x63de78 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x63de7c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63de88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x63de88 | (unique, 0x3b500, 8) = phi((unique, 0x100005a0, 8), (unique, 0x100005a8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005a0, 8), (unique, 0x100005a8, 8) | inferred |
| 21 | 0x63de88 | (unique, 0x100005a0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005a0, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x63de88 | (unique, 0x100005a8, 8) = copy((unique, 0x100005bd, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100005bd, 8) | inferred |
| 23 | 0x63de88 | (unique, 0x100005bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005bd, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x63dea8 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x100005c5, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x100005c5, 8), (const, 0xc47a0000, 4)... | inferred |
| 25 | 0x63dea8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5c, 4) | inferred |
| 26 | 0x63dea8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5c, 4) | inferred |
| 27 | 0x63dea8 | (stack, 0xffffffffffffffc5, 1) = indirect((stack, 0xffffffffffffffc5, 1), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc5, 1) | (stack, 0xffffffffffffffc5, 1), (const, 0x5c, 4) | inferred |
| 28 | 0x63dea8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x5c, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x5c, 4) | inferred |
| 29 | 0x63dea8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5c, 4) | inferred |
| 30 | 0x63dea8 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x5c, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x5c, 4) | inferred |
| 31 | 0x63dea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 32 | 0x63dea8 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x5c, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x5c, 4) | inferred |
| 33 | 0x63dea8 | (unique, 0x100005c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100005c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 34 | 0x63deac | if ((register, 0x4000, 1)) goto (ram, 0x63deb8, 1) |  | (ram, 0x63deb8, 1), (register, 0x4000, 1) | inferred |
| 35 | 0x63deb4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffc5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc5, 1) | exact |
| 36 | 0x63deb4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x67, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x67, 4) | inferred |
| 37 | 0x63deb4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x67, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x67, 4) | inferred |
| 38 | 0x63deb4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x67, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x67, 4) | inferred |
| 39 | 0x63deb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 40 | 0x63deb4 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x67, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x67, 4) | inferred |
| 41 | 0x63deb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ad, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1ad, 8) | inferred |
| 42 | 0x63deb8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 43 | 0x63deb8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 44 | 0x63deb8 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 45 | 0x63deb8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 46 | 0x63deb8 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 47 | 0x63deb8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x63deb8 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 49 | 0x63debc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x63debc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 51 | 0x63decc | (unique, 0x2000, 1) = int_less((ram, 0xcdc558, 4), (unique, 0x100005cd, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x100005cd, 4) | inferred |
| 52 | 0x63decc | if ((unique, 0x2000, 1)) goto (ram, 0x63ded8, 1) |  | (ram, 0x63ded8, 1), (unique, 0x2000, 1) | inferred |
| 53 | 0x63decc | (unique, 0x100005cd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005cd, 4) | (unique, 0x48f00, 4) | inferred |
| 54 | 0x63ded4 | (ram, 0x63dc2c, 8)((register, 0x4000, 8)) |  | (ram, 0x63dc2c, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x63ded4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x7f, 4) | inferred |
| 56 | 0x63ded4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7f, 4) | inferred |
| 57 | 0x63ded4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x7f, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x7f, 4) | inferred |
| 58 | 0x63ded4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7f, 4) | inferred |
| 59 | 0x63ded4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x7f, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x7f, 4) | inferred |
| 60 | 0x63ded4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 61 | 0x63ded4 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x7f, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x7f, 4) | inferred |
| 62 | 0x63ded8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x63ded8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 64 | 0x63ded8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 65 | 0x63ded8 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 66 | 0x63ded8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 67 | 0x63ded8 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 68 | 0x63ded8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 69 | 0x63ded8 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 70 | 0x63ded8 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x63ded8 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 72 | 0x63ded8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000318, 8), (const, 0x32, 8) | inferred |
| 73 | 0x63dedc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4f1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4f1, 2) | inferred |
| 74 | 0x63dee0 | if ((register, 0x108, 1)) goto (ram, 0x63deec, 1) |  | (ram, 0x63deec, 1), (register, 0x108, 1) | inferred |
| 75 | 0x63dee4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4ce, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4ce, 2) | inferred |
| 76 | 0x63dee8 | if ((register, 0x108, 1)) goto (ram, 0x63dfc4, 1) |  | (ram, 0x63dfc4, 1), (register, 0x108, 1) | inferred |
| 77 | 0x63def4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x63def4 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x63def4 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 80 | 0x63def4 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 81 | 0x63def4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000448, 8), (const, 0x18, 8) | inferred |
| 82 | 0x63def8 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x63def8 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 84 | 0x63def8 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 85 | 0x63def8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000458, 8), (const, 0x8, 8) | inferred |
| 86 | 0x63df00 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 87 | 0x63df00 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 88 | 0x63df00 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 89 | 0x63df04 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x63df08 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 91 | 0x63df0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 92 | 0x63df0c | (unique, 0x3b500, 8) = phi((unique, 0x10000590, 8), (unique, 0x10000598, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000590, 8), (unique, 0x10000598, 8) | inferred |
| 93 | 0x63df0c | (unique, 0x10000590, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000590, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x63df0c | (unique, 0x10000598, 8) = copy((unique, 0x100005d1, 8)) | (unique, 0x10000598, 8) | (unique, 0x100005d1, 8) | inferred |
| 95 | 0x63df0c | (unique, 0x100005d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d1, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x63df10 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 97 | 0x63df14 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 98 | 0x63df18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x63df18 | (unique, 0x3b500, 8) = phi((unique, 0x10000580, 8), (unique, 0x10000588, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000580, 8), (unique, 0x10000588, 8) | inferred |
| 100 | 0x63df18 | (unique, 0x10000580, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000580, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x63df18 | (unique, 0x10000588, 8) = copy((unique, 0x100005d9, 8)) | (unique, 0x10000588, 8) | (unique, 0x100005d9, 8) | inferred |
| 102 | 0x63df18 | (unique, 0x100005d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d9, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x63df1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004f8, 8) | exact |
| 104 | 0x63df1c | (unique, 0x10000350, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x63df1c | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 106 | 0x63df1c | (unique, 0x100004f8, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 107 | 0x63df20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000470, 8) | exact |
| 108 | 0x63df20 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 109 | 0x63df20 | (unique, 0x10000358, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 110 | 0x63df20 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 111 | 0x63df24 | (unique, 0x10000518, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 112 | 0x63df24 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 113 | 0x63df24 | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x4, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x4, 8) | inferred |
| 114 | 0x63df24 | (unique, 0x10000530, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x63df24 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 116 | 0x63df24 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x8, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x8, 8) | inferred |
| 117 | 0x63df24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000528, 8) | exact |
| 118 | 0x63df24 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000540, 8) | exact |
| 119 | 0x63df28 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100005e1, 8) | exact |
| 120 | 0x63df28 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 121 | 0x63df28 | (unique, 0x10000370, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 122 | 0x63df28 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000370, 8), (const, 0x4, 8) | inferred |
| 123 | 0x63df28 | (unique, 0x100005e1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005e1, 8) | (unique, 0xcb00, 8) | inferred |
| 124 | 0x63df30 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x63df34 | (register, 0x5020, 4) = float_sub((unique, 0x100005e9, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x100005e9, 4), (register, 0x5060, 4) | inferred |
| 126 | 0x63df34 | (register, 0x5024, 4) = float_sub((unique, 0x100005f5, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100005f5, 4), (register, 0x5064, 4) | inferred |
| 127 | 0x63df34 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 128 | 0x63df34 | (register, 0x5064, 4) = subpiece((unique, 0x10000548, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000548, 8), (const, 0x0, 4) | inferred |
| 129 | 0x63df34 | (unique, 0x10000548, 8) = int_right((unique, 0x100005ed, 8), (const, 0x20, 4)) | (unique, 0x10000548, 8) | (unique, 0x100005ed, 8), (const, 0x20, 4) | inferred |
| 130 | 0x63df34 | (unique, 0x100005e9, 4) = cast((register, 0x5040, 4)) | (unique, 0x100005e9, 4) | (register, 0x5040, 4) | inferred |
| 131 | 0x63df34 | (unique, 0x100005ed, 8) = cast((register, 0x5060, 8)) | (unique, 0x100005ed, 8) | (register, 0x5060, 8) | inferred |
| 132 | 0x63df34 | (unique, 0x100005f5, 4) = cast((register, 0x5044, 4)) | (unique, 0x100005f5, 4) | (register, 0x5044, 4) | inferred |
| 133 | 0x63df3c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x63df3c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 135 | 0x63df40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x63df40 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x63df48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 138 | 0x63df4c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 139 | 0x63df50 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 140 | 0x63df54 | if ((register, 0x100, 1)) goto (ram, 0x63dfc4, 1) |  | (ram, 0x63dfc4, 1), (register, 0x100, 1) | inferred |
| 141 | 0x63df58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x63df58 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x63df58 | (unique, 0x10000380, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 144 | 0x63df58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000380, 8), (const, 0x8, 8) | inferred |
| 145 | 0x63df74 | (unique, 0x10000550, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 146 | 0x63df74 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (const, 0x0, 8) | inferred |
| 147 | 0x63df74 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 148 | 0x63df74 | (unique, 0x10000568, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x63df74 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000568, 8), (const, 0x0, 8) | inferred |
| 150 | 0x63df74 | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x4, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000570, 8), (const, 0x4, 8) | inferred |
| 151 | 0x63df74 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 152 | 0x63df74 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000560, 8) | exact |
| 153 | 0x63df74 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000578, 8) | exact |
| 154 | 0x63df9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 155 | 0x63dfc0 | (ram, 0x330420, 8)((const, 0x1, 1), (ram, 0xdeb1c8, 8), (unique, 0x100005f9, 8), (const, 0x3f19999a, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0xbf19999a, 4), (ram, 0xcd7610, 2), (register, 0x4020, 1), (register, 0x4020, 1), (register, 0x4020, 1), (const, 0x41a00000, 4), (const, 0x0, 1), (const, 0x3f800000, 4), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x330420, 8), (const, 0x1, 1), (ram, 0xdeb1c8, 8), (unique, 0... | inferred |
| 156 | 0x63dfc0 | (register, 0x4020, 1) = subpiece((ram, 0xcd7610, 2), (const, 0x0, 4)) | (register, 0x4020, 1) | (ram, 0xcd7610, 2), (const, 0x0, 4) | inferred |
| 157 | 0x63dfc0 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4040, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (const, 0x171, 4) | inferred |
| 158 | 0x63dfc0 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x171, 4) | inferred |
| 159 | 0x63dfc0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x171, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x171, 4) | inferred |
| 160 | 0x63dfc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x171, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x171, 4) | inferred |
| 161 | 0x63dfc0 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x171, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x171, 4) | inferred |
| 162 | 0x63dfc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 163 | 0x63dfc0 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x171, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x171, 4) | inferred |
| 164 | 0x63dfc0 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005f9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 165 | 0x63dfc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x63dfc4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 167 | 0x63dfc4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 168 | 0x63dfc4 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 169 | 0x63dfc4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 170 | 0x63dfc4 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 171 | 0x63dfc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 172 | 0x63dfc4 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 173 | 0x63dfc4 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x63dfc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x150, 8) | inferred |
| 175 | 0x63dfc8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x63dfc8 | if ((unique, 0x31400, 1)) goto (ram, 0x63e010, 1) |  | (ram, 0x63e010, 1), (unique, 0x31400, 1) | inferred |
| 177 | 0x63dfd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x63dfd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ad, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1ad, 8) | inferred |
| 179 | 0x63dfe0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 180 | 0x63dfe4 | (unique, 0x100000c6, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000c6, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 181 | 0x63dfe8 | (register, 0x5040, 4) = int2float((unique, 0x10000108, 4)) | (register, 0x5040, 4) | (unique, 0x10000108, 4) | inferred |
| 182 | 0x63dfe8 | (unique, 0x10000108, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x10000108, 4) | (unique, 0x24300, 1) | inferred |
| 183 | 0x63dfec | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 184 | 0x63dfec | (register, 0x4040, 4) = int_zext((unique, 0x100000c6, 1)) | (register, 0x4040, 4) | (unique, 0x100000c6, 1) | inferred |
| 185 | 0x63dff0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 186 | 0x63dff4 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 187 | 0x63dffc | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x41700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41700000, 4) | inferred |
| 188 | 0x63e000 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 189 | 0x63e004 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (ram, 0x95ebbc, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (ram, 0x95ebbc, 4) | inferred |
| 190 | 0x63e004 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 191 | 0x63e008 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0x95ebbc, 4) | inferred |
| 192 | 0x63e008 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x63e00c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 194 | 0x63e00c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1b3, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1b3, 4) | inferred |
| 195 | 0x63e00c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b3, 4) | inferred |
| 196 | 0x63e00c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1b3, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1b3, 4) | inferred |
| 197 | 0x63e00c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b3, 4) | inferred |
| 198 | 0x63e00c | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1b3, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1b3, 4) | inferred |
| 199 | 0x63e00c | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x63e00c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x188, 8) | inferred |
| 201 | 0x63e010 | (unique, 0x10000601, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000601, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x63e010 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 203 | 0x63e010 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 204 | 0x63e010 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 205 | 0x63e010 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 206 | 0x63e010 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 207 | 0x63e010 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x63e010 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 209 | 0x63e010 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a8, 8), (const, 0x20, 8) | inferred |
| 210 | 0x63e010 | (register, 0x4000, 8) = cast((unique, 0x10000601, 8)) | (register, 0x4000, 8) | (unique, 0x10000601, 8) | inferred |
| 211 | 0x63e014 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x63e014 | if ((unique, 0x31600, 1)) goto (ram, 0x63e044, 1) |  | (ram, 0x63e044, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x63e018 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003b8, 8) | exact |
| 214 | 0x63e018 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x63e018 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 216 | 0x63e01c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 217 | 0x63e020 | if ((register, 0x108, 1)) goto (ram, 0x63e044, 1) |  | (ram, 0x63e044, 1), (register, 0x108, 1) | inferred |
| 218 | 0x63e024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 219 | 0x63e024 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 220 | 0x63e024 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000248, 8), (const, 0x2, 8) | inferred |
| 221 | 0x63e028 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000d9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d9, 1), (const, 0x0, 1) | inferred |
| 222 | 0x63e028 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e044, 1) |  | (ram, 0x63e044, 1), (unique, 0x30c00, 1) | inferred |
| 223 | 0x63e028 | (unique, 0x100000d8, 1) = int_right((unique, 0x10000609, 1), (const, 0x6, 4)) | (unique, 0x100000d8, 1) | (unique, 0x10000609, 1), (const, 0x6, 4) | inferred |
| 224 | 0x63e028 | (unique, 0x100000d9, 1) = int_and((unique, 0x100000d8, 1), (const, 0x1, 1)) | (unique, 0x100000d9, 1) | (unique, 0x100000d8, 1), (const, 0x1, 1) | inferred |
| 225 | 0x63e028 | (unique, 0x10000609, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000609, 1) | (unique, 0x4a100, 1) | inferred |
| 226 | 0x63e02c | (register, 0x4000, 4) = (ram, 0x3244b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3244b0, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x63e02c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1d0, 4) | inferred |
| 228 | 0x63e02c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1d0, 4) | inferred |
| 229 | 0x63e02c | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1d0, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1d0, 4) | inferred |
| 230 | 0x63e02c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d0, 4) | inferred |
| 231 | 0x63e02c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1d0, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1d0, 4) | inferred |
| 232 | 0x63e02c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d0, 4) | inferred |
| 233 | 0x63e02c | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1d0, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1d0, 4) | inferred |
| 234 | 0x63e030 | (unique, 0x1000060a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000060a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x63e030 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x63e030 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 237 | 0x63e030 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c8, 8), (const, 0x20, 8) | inferred |
| 238 | 0x63e030 | (register, 0x4040, 8) = cast((unique, 0x1000060a, 8)) | (register, 0x4040, 8) | (unique, 0x1000060a, 8) | inferred |
| 239 | 0x63e034 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | exact |
| 240 | 0x63e038 | (unique, 0x8100, 4) = int_sright((unique, 0x10000612, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000612, 4), (const, 0x1f, 4) | inferred |
| 241 | 0x63e038 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 242 | 0x63e038 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 243 | 0x63e038 | (unique, 0x10000612, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000612, 4) | (unique, 0x78c00, 4) | inferred |
| 244 | 0x63e040 | (ram, 0x320650, 8)((register, 0x4040, 8), (unique, 0x2b900, 4)) |  | (ram, 0x320650, 8), (register, 0x4040, 8), (unique, 0x2b900, 4) | inferred |
| 245 | 0x63e040 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1dc, 4) | inferred |
| 246 | 0x63e040 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4) | inferred |
| 247 | 0x63e040 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1dc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1dc, 4) | inferred |
| 248 | 0x63e040 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1dc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1dc, 4) | inferred |
| 249 | 0x63e040 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1dc, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1dc, 4) | inferred |
| 250 | 0x63e040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 251 | 0x63e040 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1dc, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1dc, 4) | inferred |
| 252 | 0x63e044 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 253 | 0x63e044 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 254 | 0x63e044 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0... | inferred |
| 255 | 0x63e044 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 256 | 0x63e044 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0... | inferred |
| 257 | 0x63e044 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 258 | 0x63e044 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0... | inferred |
| 259 | 0x63e048 | (ram, 0x322d00, 8)((unique, 0x10000616, 8)) |  | (ram, 0x322d00, 8), (unique, 0x10000616, 8) | inferred |
| 260 | 0x63e048 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1df, 4) | inferred |
| 261 | 0x63e048 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1df, 4) | inferred |
| 262 | 0x63e048 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x1df, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x1df, 4) | inferred |
| 263 | 0x63e048 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1df, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1df, 4) | inferred |
| 264 | 0x63e048 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1df, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1df, 4) | inferred |
| 265 | 0x63e048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1df, 4) | inferred |
| 266 | 0x63e048 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1df, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1df, 4) | inferred |
| 267 | 0x63e048 | (unique, 0x10000616, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000616, 8) | (register, 0x4000, 8) | inferred |
| 268 | 0x63e04c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x63e04c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 270 | 0x63e054 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 271 | 0x63e058 | if ((register, 0x101, 1)) goto (ram, 0x63e064, 1) |  | (ram, 0x63e064, 1), (register, 0x101, 1) | inferred |
| 272 | 0x63e05c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x63e05c | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 274 | 0x63e05c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000270, 8), (const, 0x2, 8) | inferred |
| 275 | 0x63e060 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000db, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000db, 1), (const, 0x0, 1) | inferred |
| 276 | 0x63e060 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e0c0, 1) |  | (ram, 0x63e0c0, 1), (unique, 0x30c00, 1) | inferred |
| 277 | 0x63e060 | (unique, 0x100000da, 1) = int_right((unique, 0x1000061e, 1), (const, 0x1, 4)) | (unique, 0x100000da, 1) | (unique, 0x1000061e, 1), (const, 0x1, 4) | inferred |
| 278 | 0x63e060 | (unique, 0x100000db, 1) = int_and((unique, 0x100000da, 1), (const, 0x1, 1)) | (unique, 0x100000db, 1) | (unique, 0x100000da, 1), (const, 0x1, 1) | inferred |
| 279 | 0x63e060 | (unique, 0x1000061e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000061e, 1) | (unique, 0x4a100, 1) | inferred |
| 280 | 0x63e064 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 281 | 0x63e064 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4) | inferred |
| 282 | 0x63e064 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 283 | 0x63e06c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x63e06c | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x63e06c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 286 | 0x63e06c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x20, 8) | inferred |
| 287 | 0x63e070 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x63e070 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 289 | 0x63e074 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 290 | 0x63e078 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 291 | 0x63e078 | if ((unique, 0x31600, 1)) goto (ram, 0x63e09c, 1) |  | (ram, 0x63e09c, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x63e078 | (unique, 0x100005b8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005b8, 4) | (register, 0x5000, 4) | inferred |
| 293 | 0x63e07c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x63e07c | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x63e07c | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 296 | 0x63e07c | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 297 | 0x63e07c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b0, 8), (const, 0x18, 8) | inferred |
| 298 | 0x63e080 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x63e080 | if ((unique, 0x31600, 1)) goto (ram, 0x63e090, 1) |  | (ram, 0x63e090, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x63e088 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 301 | 0x63e088 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x21a, 4) | inferred |
| 302 | 0x63e088 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100005b8, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100005b8, 4), (const, 0x21a, 4) | inferred |
| 303 | 0x63e088 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x21a, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x21a, 4) | inferred |
| 304 | 0x63e088 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21a, 4) | inferred |
| 305 | 0x63e088 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x21a, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x21a, 4) | inferred |
| 306 | 0x63e088 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21a, 4) | inferred |
| 307 | 0x63e088 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x21a, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x21a, 4) | inferred |
| 308 | 0x63e08c | branch((ram, 0x63e09c, 1)) |  | (ram, 0x63e09c, 1) | inferred |
| 309 | 0x63e090 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x63e090 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 311 | 0x63e090 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 312 | 0x63e090 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c0, 8), (const, 0x8, 8) | inferred |
| 313 | 0x63e098 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 314 | 0x63e098 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x267, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x267, 4) | inferred |
| 315 | 0x63e098 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100005b8, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100005b8, 4), (const, 0x267, 4) | inferred |
| 316 | 0x63e098 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x267, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x267, 4) | inferred |
| 317 | 0x63e098 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x267, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x267, 4) | inferred |
| 318 | 0x63e098 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x267, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x267, 4) | inferred |
| 319 | 0x63e098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x267, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x267, 4) | inferred |
| 320 | 0x63e098 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x267, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x267, 4) | inferred |
| 321 | 0x63e09c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 322 | 0x63e09c | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x100005b8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100005b8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0x... | inferred |
| 323 | 0x63e09c | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 324 | 0x63e09c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 325 | 0x63e09c | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 326 | 0x63e09c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 327 | 0x63e09c | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 328 | 0x63e09c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 329 | 0x63e0a8 | (ram, 0x31c190, 8)((unique, 0x23700, 8), (unique, 0x1000061f, 8), (const, 0x1, 4)) |  | (ram, 0x31c190, 8), (unique, 0x23700, 8), (unique, 0x1000061f, 8), ... | inferred |
| 330 | 0x63e0a8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x226, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x226, 4) | inferred |
| 331 | 0x63e0a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x226, 4) | inferred |
| 332 | 0x63e0a8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x226, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x226, 4) | inferred |
| 333 | 0x63e0a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x226, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x226, 4) | inferred |
| 334 | 0x63e0a8 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x226, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x226, 4) | inferred |
| 335 | 0x63e0a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x226, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x226, 4) | inferred |
| 336 | 0x63e0a8 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x226, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x226, 4) | inferred |
| 337 | 0x63e0a8 | (unique, 0x1000061f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061f, 8) | (unique, 0x23700, 8) | inferred |
| 338 | 0x63e0b0 | (ram, 0x321f90, 8)((register, 0x40a0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a0, 8) | inferred |
| 339 | 0x63e0b0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x229, 4) | inferred |
| 340 | 0x63e0b0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x229, 4) | inferred |
| 341 | 0x63e0b0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x229, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x229, 4) | inferred |
| 342 | 0x63e0b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x229, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x229, 4) | inferred |
| 343 | 0x63e0b0 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x229, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x229, 4) | inferred |
| 344 | 0x63e0b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x229, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x229, 4) | inferred |
| 345 | 0x63e0b0 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x229, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x229, 4) | inferred |
| 346 | 0x63e0b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x63e0b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 348 | 0x63e0b8 | (unique, 0x24300, 4) = int_and((unique, 0x10000627, 4), (const, 0xfffdffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000627, 4), (const, 0xfffdffff, 4) | inferred |
| 349 | 0x63e0b8 | (unique, 0x10000627, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000627, 4) | (unique, 0x48f00, 4) | inferred |
| 350 | 0x63e0bc | *((unique, 0xc000, 8)) = (unique, 0x1000062b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000062b, 4) | exact |
| 351 | 0x63e0bc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x230, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x230, 4) | inferred |
| 352 | 0x63e0bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x230, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x230, 4) | inferred |
| 353 | 0x63e0bc | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x230, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x230, 4) | inferred |
| 354 | 0x63e0bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x230, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x230, 4) | inferred |
| 355 | 0x63e0bc | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x230, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x230, 4) | inferred |
| 356 | 0x63e0bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 357 | 0x63e0bc | (unique, 0x1000062b, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000062b, 4) | (unique, 0x24300, 4) | inferred |
| 358 | 0x63e0c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x63e0c0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 360 | 0x63e0c0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 361 | 0x63e0c0 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 362 | 0x63e0c0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 363 | 0x63e0c0 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 364 | 0x63e0c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 365 | 0x63e0c0 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 366 | 0x63e0c0 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x63e0c0 | (unique, 0x10000410, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 368 | 0x63e0c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000410, 8), (const, 0x20, 8) | inferred |
| 369 | 0x63e0c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 370 | 0x63e0c4 | if ((unique, 0x31600, 1)) goto (ram, 0x63e0dc, 1) |  | (ram, 0x63e0dc, 1), (unique, 0x31600, 1) | inferred |
| 371 | 0x63e0c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 372 | 0x63e0c8 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 373 | 0x63e0cc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 374 | 0x63e0d0 | if ((register, 0x108, 1)) goto (ram, 0x63e0dc, 1) |  | (ram, 0x63e0dc, 1), (register, 0x108, 1) | inferred |
| 375 | 0x63e0d8 | (ram, 0x31fad0, 8)((unique, 0x1000062f, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x1000062f, 8) | inferred |
| 376 | 0x63e0d8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x246, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x246, 4) | inferred |
| 377 | 0x63e0d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x246, 4) | inferred |
| 378 | 0x63e0d8 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x246, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x246, 4) | inferred |
| 379 | 0x63e0d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x246, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x246, 4) | inferred |
| 380 | 0x63e0d8 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x246, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x246, 4) | inferred |
| 381 | 0x63e0d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x246, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x246, 4) | inferred |
| 382 | 0x63e0d8 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x246, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x246, 4) | inferred |
| 383 | 0x63e0d8 | (unique, 0x1000062f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000062f, 8) | (register, 0x4000, 8) | inferred |
| 384 | 0x63e0dc | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 385 | 0x63e0dc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 386 | 0x63e0dc | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 387 | 0x63e0dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 388 | 0x63e0dc | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 389 | 0x63e0ec | return  |  | (const, 0x0, 8) | inferred |
| 390 | 0x63e0ec | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 391 | 0x63e0ec | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 392 | 0x63e0ec | (ram, 0xcd7610, 2) = copy((ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2) | inferred |
| 393 | 0x63e0ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 394 | 0x63e0ec | (ram, 0xdeb1c8, 8) = copy((ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -59 | local_3b | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x63de48\n0x63de64"]
    BB1["Block 1\n0x63de68\n0x63de88"]
    BB2["Block 2\n0x63de88\n0x63de88"]
    BB3["Block 3\n0x63de88\n0x63deac"]
    BB4["Block 4\n0x63deb0\n0x63deb4"]
    BB5["Block 5\n0x63deb8\n0x63decc"]
    BB6["Block 6\n0x63ded0\n0x63ded4"]
    BB7["Block 7\n0x63ded8\n0x63dee0"]
    BB8["Block 8\n0x63dee4\n0x63dee8"]
    BB9["Block 9\n0x63deec\n0x63df0c"]
    BB10["Block 10\n0x63df0c\n0x63df0c"]
    BB11["Block 11\n0x63df0c\n0x63df18"]
    BB12["Block 12\n0x63df18\n0x63df18"]
    BB13["Block 13\n0x63df18\n0x63df54"]
    BB14["Block 14\n0x63df58\n0x63dfc0"]
    BB15["Block 15\n0x63dfc4\n0x63dfc8"]
    BB16["Block 16\n0x63dfcc\n0x63e00c"]
    BB17["Block 17\n0x63e010\n0x63e014"]
    BB18["Block 18\n0x63e018\n0x63e020"]
    BB19["Block 19\n0x63e024\n0x63e028"]
    BB20["Block 20\n0x63e02c\n0x63e040"]
    BB21["Block 21\n0x63e044\n0x63e058"]
    BB22["Block 22\n0x63e05c\n0x63e060"]
    BB23["Block 23\n0x63e064\n0x63e078"]
    BB24["Block 24\n0x63e07c\n0x63e080"]
    BB25["Block 25\n0x63e090\n0x63e098"]
    BB26["Block 26\n0x63e084\n0x63e08c"]
    BB27["Block 27\n0x63e09c\n0x63e0bc"]
    BB28["Block 28\n0x63e0c0\n0x63e0c4"]
    BB29["Block 29\n0x63e0c8\n0x63e0d0"]
    BB30["Block 30\n0x63e0d4\n0x63e0d8"]
    BB31["Block 31\n0x63e0dc\n0x63e0ec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63de48 | 0x63de64 | 0 | 2 |
| 1 | 0x63de68 | 0x63de88 | 1 | 2 |
| 2 | 0x63de88 | 0x63de88 | 1 | 1 |
| 3 | 0x63de88 | 0x63deac | 2 | 2 |
| 4 | 0x63deb0 | 0x63deb4 | 1 | 1 |
| 5 | 0x63deb8 | 0x63decc | 3 | 2 |
| 6 | 0x63ded0 | 0x63ded4 | 1 | 1 |
| 7 | 0x63ded8 | 0x63dee0 | 2 | 2 |
| 8 | 0x63dee4 | 0x63dee8 | 1 | 2 |
| 9 | 0x63deec | 0x63df0c | 2 | 2 |
| 10 | 0x63df0c | 0x63df0c | 1 | 1 |
| 11 | 0x63df0c | 0x63df18 | 2 | 2 |
| 12 | 0x63df18 | 0x63df18 | 1 | 1 |
| 13 | 0x63df18 | 0x63df54 | 2 | 2 |
| 14 | 0x63df58 | 0x63dfc0 | 1 | 1 |
| 15 | 0x63dfc4 | 0x63dfc8 | 3 | 2 |
| 16 | 0x63dfcc | 0x63e00c | 1 | 1 |
| 17 | 0x63e010 | 0x63e014 | 2 | 2 |
| 18 | 0x63e018 | 0x63e020 | 1 | 2 |
| 19 | 0x63e024 | 0x63e028 | 1 | 2 |
| 20 | 0x63e02c | 0x63e040 | 1 | 1 |
| 21 | 0x63e044 | 0x63e058 | 4 | 2 |
| 22 | 0x63e05c | 0x63e060 | 1 | 2 |
| 23 | 0x63e064 | 0x63e078 | 2 | 2 |
| 24 | 0x63e07c | 0x63e080 | 1 | 2 |
| 25 | 0x63e090 | 0x63e098 | 1 | 1 |
| 26 | 0x63e084 | 0x63e08c | 1 | 1 |
| 27 | 0x63e09c | 0x63e0bc | 3 | 1 |
| 28 | 0x63e0c0 | 0x63e0c4 | 2 | 2 |
| 29 | 0x63e0c8 | 0x63e0d0 | 1 | 2 |
| 30 | 0x63e0d4 | 0x63e0d8 | 1 | 1 |
| 31 | 0x63e0dc | 0x63e0ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x63de48\n0x63de67"]
    BB1["Block 1\n0x63de68\n0x63deaf"]
    BB2["Block 2\n0x63deb0\n0x63deb7"]
    BB3["Block 3\n0x63deb8\n0x63decf"]
    BB4["Block 4\n0x63ded0\n0x63ded7"]
    BB5["Block 5\n0x63ded8\n0x63dee3"]
    BB6["Block 6\n0x63dee4\n0x63deeb"]
    BB7["Block 7\n0x63deec\n0x63df57"]
    BB8["Block 8\n0x63df58\n0x63dfc3"]
    BB9["Block 9\n0x63dfc4\n0x63dfcb"]
    BB10["Block 10\n0x63dfcc\n0x63e00f"]
    BB11["Block 11\n0x63e010\n0x63e017"]
    BB12["Block 12\n0x63e018\n0x63e023"]
    BB13["Block 13\n0x63e024\n0x63e02b"]
    BB14["Block 14\n0x63e02c\n0x63e043"]
    BB15["Block 15\n0x63e044\n0x63e05b"]
    BB16["Block 16\n0x63e05c\n0x63e063"]
    BB17["Block 17\n0x63e064\n0x63e07b"]
    BB18["Block 18\n0x63e07c\n0x63e083"]
    BB19["Block 19\n0x63e084\n0x63e08f"]
    BB20["Block 20\n0x63e090\n0x63e09b"]
    BB21["Block 21\n0x63e09c\n0x63e0bf"]
    BB22["Block 22\n0x63e0c0\n0x63e0c7"]
    BB23["Block 23\n0x63e0c8\n0x63e0d3"]
    BB24["Block 24\n0x63e0d4\n0x63e0db"]
    BB25["Block 25\n0x63e0dc\n0x63e0ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63de48 | 0x63de67 | 8 |
| 1 | 0x63de68 | 0x63deaf | 18 |
| 2 | 0x63deb0 | 0x63deb7 | 2 |
| 3 | 0x63deb8 | 0x63decf | 6 |
| 4 | 0x63ded0 | 0x63ded7 | 2 |
| 5 | 0x63ded8 | 0x63dee3 | 3 |
| 6 | 0x63dee4 | 0x63deeb | 2 |
| 7 | 0x63deec | 0x63df57 | 27 |
| 8 | 0x63df58 | 0x63dfc3 | 27 |
| 9 | 0x63dfc4 | 0x63dfcb | 2 |
| 10 | 0x63dfcc | 0x63e00f | 17 |
| 11 | 0x63e010 | 0x63e017 | 2 |
| 12 | 0x63e018 | 0x63e023 | 3 |
| 13 | 0x63e024 | 0x63e02b | 2 |
| 14 | 0x63e02c | 0x63e043 | 6 |
| 15 | 0x63e044 | 0x63e05b | 6 |
| 16 | 0x63e05c | 0x63e063 | 2 |
| 17 | 0x63e064 | 0x63e07b | 6 |
| 18 | 0x63e07c | 0x63e083 | 2 |
| 19 | 0x63e084 | 0x63e08f | 3 |
| 20 | 0x63e090 | 0x63e09b | 3 |
| 21 | 0x63e09c | 0x63e0bf | 9 |
| 22 | 0x63e0c0 | 0x63e0c7 | 2 |
| 23 | 0x63e0c8 | 0x63e0d3 | 3 |
| 24 | 0x63e0d4 | 0x63e0db | 2 |
| 25 | 0x63e0dc | 0x63e0ef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 13 | 14 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 21 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x63dc2c, 8) |
| call_arg | callee: (ram, 0x330420, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3244b0, 8) |
| call_arg | callee: (ram, 0x320650, 8) |
| call_arg | callee: (ram, 0x322d00, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x31c190, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    PreRender -->|"call"| ProcessVerticalLine_callee
    DoBurnEffect_callee["DoBurnEffect"]
    PreRender -->|"call"| DoBurnEffect_callee
    StoreShadowToBeRendered_callee["StoreShadowToBeRendered"]
    PreRender -->|"call"| StoreShadowToBeRendered_callee
    GetClumpAlpha_callee["GetClumpAlpha"]
    PreRender -->|"call"| GetClumpAlpha_callee
    SetClumpAlpha_callee["SetClumpAlpha"]
    PreRender -->|"call"| SetClumpAlpha_callee
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    PreRender -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    PreRender -->|"call"| UpdateRwMatrix_callee
    RwMatrixScale_callee["RwMatrixScale"]
    PreRender -->|"call"| RwMatrixScale_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    PreRender -->|"call"| RwFrameUpdateObjects_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    PreRender -->|"call"| UpdateRpHAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x63dea8` | No | Yes | ProcessVerticalLine |
| `DoBurnEffect` | `CObject` | `0x63dc2c` | `0x63ded4` | No | No |  |
| `StoreShadowToBeRendered` | `CShadows` | `0x330420` | `0x63dfc0` | No | Yes | StoreShadowToBeRendered |
| `GetClumpAlpha` | `CVisibilityPlugins` | `0x3244b0` | `0x63e02c` | No | Yes | GetClumpAlpha |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` | `0x63e040` | No | Yes | SetClumpAlpha |
| `PreRender` | `CEntity` | `0x322d00` | `0x63e048` | No | Yes | PreRender |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x63e088` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x63e098` | No | Yes | UpdateRwMatrix |
| `RwMatrixScale` | `—` | `0x31c190` | `0x63e0a8` | No | Yes | RwMatrixScale |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x63e0b0` | No | Yes | RwFrameUpdateObjects |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x63e0d8` | No | Yes | UpdateRpHAnim |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87add0` | — | — | INDIRECTION | No | Yes |
| `0x8da200` | — | — | DATA | No | Yes |
| `0x930440` | — | — | DATA | No | Yes |
| `0x930510` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
