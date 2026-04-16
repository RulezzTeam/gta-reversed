# Function: `AttachEntityToEntity`

> **Qualified Name:** `CPhysical::AttachEntityToEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eab18` |
| **Signature** | `CEntity * AttachEntityToEntity(CPhysical * this, CEntity * pEnt, CVector * pVecPos, RtQuat * pQuat)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x5eab18` .. `0x5ead73` |

## Function Metadata

**Comment:**

Physical.cpp:5577
DWARF DIE: a31332
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * AttachEntityToEntity(CPhysical * this, CEntity * pEnt, CVector * pVecPos, RtQuat * pQuat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eab18
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: CEntity * AttachEntityToEntity(CPhysical * this, CEntity * pEnt, CVector * pVecPos, RtQuat * pQuat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: UpdateMatrix @ 0x31eca0 | CMatrix
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: CopyToRwMatrix @ 0x327150 | CMatrix
 * CALLEE: RtQuatConvertFromMatrix @ 0x31dbf0 | (global)
 * CALLEE: PositionAttachedEntity @ 0x5ea028 | CPhysical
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: CVector * | CVector
 * TYPE: CPhysical * | CPhysical
 * TYPE: CEntity * | CEntity
 * TYPE: RtQuat * | RtQuat
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:5577
   DWARF DIE: a31332
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * AttachEntityToEntity(CPhysical * this, CEntity * pEnt,
   CVector * pVecPos, RtQuat * pQuat) */

CEntity * __thiscall
CPhysical::AttachEntityToEntity(CPhysical *this,CEntity *pEnt,CVector *pVecPos,RtQuat *pQuat)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwFrame *frame;
  RwMatrix *pMatrix;
  CMatrix *pCVar5;
  CPhysicalFlags CVar6;
  CMatrix CStack_130;
  CMatrix local_e0;
  CMatrix CStack_90;
  
                    /* Unresolved local var: CMatrix sourceMatrix@[???] */
  if (pEnt == (CEntity *)0x0) {
    return (CEntity *)0x0;
  }
  this->m_pAttachToEntity = pEnt;
  CEntity::RegisterReference(pEnt,&this->m_pAttachToEntity);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar5 = (pEnt->super_CPlaceable).m_pMat;
  if (pCVar5 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEnt->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEnt->super_CPlaceable).m_transform,(pEnt->super_CPlaceable).m_pMat);
    pCVar5 = (pEnt->super_CPlaceable).m_pMat;
  }
  CMatrix::CMatrix(&local_e0,pCVar5);
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  if (((((byte)(this->super_CEntity).m_info & 7) == 4) && (pEnt->m_nModelIndex == 0x212)) &&
     (frame = (RwFrame *)pEnt[0x17].super_CPlaceable._vptr_CPlaceable, frame != (RwFrame *)0x0)) {
    pMatrix = RwFrameGetLTM(frame);
    CMatrix::UpdateMatrix(&local_e0,pMatrix);
  }
  if (pVecPos == (CVector *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector vecOffset@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    pCVar2 = &(this->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    local_e0.tx = (pCVar2->m_translate).super_RwV3d.x - local_e0.tx;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    local_e0.ty = (pCVar2->m_translate).super_RwV3d.y - local_e0.ty;
    local_e0.tz = (pCVar2->m_translate).super_RwV3d.z - local_e0.tz;
    (this->m_vecAttachPosnOffset).super_RwV3d.x =
         local_e0.ty * local_e0.yx + local_e0.xx * local_e0.tx + local_e0.zx * local_e0.tz;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    (this->m_vecAttachPosnOffset).super_RwV3d.y =
         local_e0.ty * local_e0.yy + local_e0.xy * local_e0.tx + local_e0.zy * local_e0.tz;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    (this->m_vecAttachPosnOffset).super_RwV3d.z =
         local_e0.ty * local_e0.yz + local_e0.xz * local_e0.tx + local_e0.zz * local_e0.tz;
    if (pQuat != (RtQuat *)0x0) goto LAB_005eabc8;
LAB_005eacac:
                    /* Begin: lexical_block_4
                       Unresolved local var: CMatrix matAB@[???]
                       Unresolved local var: RwMatrix rwMatrixAB@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
    CStack_130.m_pRwMat = (RwMatrix *)0x0;
    CStack_130.m_owner = 0;
    Invert(&local_e0,&CStack_130);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
    operator*(&CStack_90,&CStack_130,(this->super_CEntity).super_CPlaceable.m_pMat);
    CMatrix::operator=(&CStack_130,&CStack_90);
    CMatrix::~CMatrix(&CStack_90);
    CMatrix::CopyToRwMatrix(&CStack_130,(RwMatrix *)&CStack_90);
    RtQuatConvertFromMatrix(&this->m_AttachQuat,(RwMatrix *)&CStack_90);
    CMatrix::~CMatrix(&CStack_130);
    CVar6 = this->m_nPhysicalFlags;
    if (((uint)CVar6 >> 2 & 1) == 0) goto LAB_005eabd8;
LAB_005ead0c:
    CVar6 = (CPhysicalFlags)((uint)CVar6 & 0xfffffff7);
    this->m_nPhysicalFlags = CVar6;
  }
  else {
    (this->m_vecAttachPosnOffset).super_RwV3d.z = (pVecPos->super_RwV3d).z;
    RVar3 = (pVecPos->super_RwV3d).y;
    (this->m_vecAttachPosnOffset).super_RwV3d.x = (pVecPos->super_RwV3d).x;
    (this->m_vecAttachPosnOffset).super_RwV3d.y = RVar3;
    if (pQuat == (RtQuat *)0x0) goto LAB_005eacac;
LAB_005eabc8:
    RVar3 = (pQuat->imag).x;
    RVar4 = (pQuat->imag).y;
    *(undefined8 *)&(this->m_AttachQuat).imag.z = *(undefined8 *)&(pQuat->imag).z;
    (this->m_AttachQuat).imag.x = RVar3;
    (this->m_AttachQuat).imag.y = RVar4;
    CVar6 = this->m_nPhysicalFlags;
    if (((uint)CVar6 >> 2 & 1) != 0) goto LAB_005ead0c;
LAB_005eabd8:
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((((byte)(((byte)pEnt->m_info & 7) - 2) < 3) &&
        ((*(byte *)((long)&pEnt[1].super_CPlaceable._vptr_CPlaceable + 4) >> 2 & 1) != 0)) &&
       ((((uint)CVar6 >> 6 & 1) == 0 && (((byte)(this->super_CEntity).m_info & 7) == 4)))) {
      this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar6 | 4);
      this->m_fMass = 99999.9;
      this->m_fTurnMass = 99999.9;
      uVar1 = (uint)CVar6 & 0x40;
      goto joined_r0x005ead14;
    }
  }
  uVar1 = (uint)CVar6 >> 6 & 1;
joined_r0x005ead14:
  if (uVar1 != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar2 = &(this->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    (this->m_vecAttachTiltOffset).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
    RVar3 = (pCVar2->m_translate).super_RwV3d.y;
    (this->m_vecAttachTiltOffset).super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
    (this->m_vecAttachTiltOffset).super_RwV3d.y = RVar3;
  }
  this->m_pNOCollisionVehicle = this->m_pAttachToEntity;
  PositionAttachedEntity(this);
  CMatrix::~CMatrix(&local_e0);
  return pEnt;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eab18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5eab18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eab18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5eab18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5eab18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5eab40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x5eab40` | **CBRANCH** | `` | `(ram, 0x5ead58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5eab44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5eab4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x5eab4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5eab50` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5eab50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5eab54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x5eab54` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5eab54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5eab58` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x5eab58` | **CBRANCH** | `` | `(ram, 0x5eab74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5eab60` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006d9, 8)` | Direct function call |
| 31 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5eab60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5eab60` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x5eab64` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5eab64` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5eab64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5eab68` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5eab68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5eab6c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5eab6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5eab70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x5eab70` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5eab70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5eab74` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5eab74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5eab74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5eab78` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 86 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5eab78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5eab7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x5eab7c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5eab7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000188, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5eab80` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006e1, 1), (const, 0x7, 1)` | Bitwise AND |
| 104 | `0x5eab80` | **CAST** | `(unique, 0x100006e1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 105 | `0x5eab84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 106 | `0x5eab88` | **CBRANCH** | `` | `(ram, 0x5eabb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5eab8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x5eab8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5eab90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 110 | `0x5eab94` | **CBRANCH** | `` | `(ram, 0x5eabb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5eab98` | **LOAD** | `(unique, 0x100006e2, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8)` | Load value from memory address |
| 112 | `0x5eab98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x17, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5eab98` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5eab98` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5eab98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006e2, 8)` | Type cast without changing bit representation |
| 116 | `0x5eab9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x5eab9c` | **CBRANCH** | `` | `(ram, 0x5eabb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5eaba0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5eaba0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5eaba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5eabac` | **CALL** | `` | `(ram, 0x31eca0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5eabac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5eabb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 150 | `0x5eabb0` | **CBRANCH** | `` | `(ram, 0x5eac30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5eabb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5eabb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x5eabb4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5eabb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5eabb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 169 | `0x5eabb8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5eabb8` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5eabb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5eabbc` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5eabbc` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5eabbc` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5eabbc` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100005a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5eabbc` | **LOAD** | `(unique, 0x100005b1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000599, 8)` | Load value from memory address |
| 177 | `0x5eabbc` | **LOAD** | `(unique, 0x100005b5, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a9, 8)` | Load value from memory address |
| 178 | `0x5eabc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8), (unique, 0x100005b1, 4)` | Store value to memory address |
| 179 | `0x5eabc0` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5eabc0` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5eabc0` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5eabc0` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5eabc0` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5eabc0` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100005d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5eabc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8), (unique, 0x100005b5, 4)` | Store value to memory address |
| 186 | `0x5eabc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 187 | `0x5eabc4` | **CBRANCH** | `` | `(ram, 0x5eacac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5eabc8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f2, 8)` | Load value from memory address |
| 189 | `0x5eabc8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5eabc8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5eabc8` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5eabc8` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5eabc8` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5eabc8` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100005f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5eabc8` | **LOAD** | `(unique, 0x10000609, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8)` | Load value from memory address |
| 196 | `0x5eabc8` | **LOAD** | `(unique, 0x1000060d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000601, 8)` | Load value from memory address |
| 197 | `0x5eabc8` | **CAST** | `(unique, 0x100006f2, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 198 | `0x5eabcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 199 | `0x5eabcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000621, 8), (unique, 0x10000609, 4)` | Store value to memory address |
| 200 | `0x5eabcc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5eabcc` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5eabcc` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000425, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5eabcc` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5eabcc` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5eabcc` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5eabcc` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5eabcc` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5eabcc` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000631, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5eabcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000639, 8), (unique, 0x1000060d, 4)` | Store value to memory address |
| 210 | `0x5eabcc` | **CAST** | `(unique, 0x100006fa, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 211 | `0x5eabd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x5eabd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5eabd4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000702, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 214 | `0x5eabd4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 215 | `0x5eabd4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x5eabd4` | **CBRANCH** | `` | `(ram, 0x5ead0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5eabd4` | **CAST** | `(unique, 0x10000702, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 218 | `0x5eabd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 219 | `0x5eabd8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5eabd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5eabd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5eabd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5eabdc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000722, 1), (const, 0x7, 1)` | Bitwise AND |
| 224 | `0x5eabdc` | **CAST** | `(unique, 0x10000722, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 225 | `0x5eabe0` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 226 | `0x5eabec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000723, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 227 | `0x5eabec` | **CBRANCH** | `` | `(ram, 0x5ead14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x5eabec` | **CAST** | `(unique, 0x10000723, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 229 | `0x5eabf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 230 | `0x5eabf0` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x5eabf0` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5eabf0` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5eabf0` | **INT_ADD** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000724, 8), (const, 0x4, 8)` | Integer addition |
| 234 | `0x5eabf0` | **CAST** | `(unique, 0x10000724, 8)` | `(unique, 0x10000435, 8)` | Type cast without changing bit representation |
| 235 | `0x5eabf0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000072c, 8)` | Type cast without changing bit representation |
| 236 | `0x5eabf4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ec, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 237 | `0x5eabf4` | **CBRANCH** | `` | `(ram, 0x5ead14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5eabf4` | **INT_RIGHT** | `(unique, 0x100000eb, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x5eabf4` | **INT_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000eb, 1), (const, 0x1, 1)` | Bitwise AND |
| 240 | `0x5eabf8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000734, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x5eabf8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 242 | `0x5eabf8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 243 | `0x5eabf8` | **CBRANCH** | `` | `(ram, 0x5ead14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5eabf8` | **CAST** | `(unique, 0x10000734, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 245 | `0x5eabfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x5eabfc` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5eabfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000250, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5eac00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000738, 1), (const, 0x7, 1)` | Bitwise AND |
| 249 | `0x5eac00` | **CAST** | `(unique, 0x10000738, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 250 | `0x5eac04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 251 | `0x5eac08` | **CBRANCH** | `` | `(ram, 0x5ead14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x5eac18` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000073d, 4), (const, 0x4, 4)` | Bitwise OR |
| 253 | `0x5eac18` | **CAST** | `(unique, 0x1000073d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 254 | `0x5eac20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000741, 4)` | Store value to memory address |
| 255 | `0x5eac20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5eac20` | **CAST** | `(unique, 0x10000741, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 257 | `0x5eac24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000641, 8), (const, 0x47c34ff3, 4)` | Store value to memory address |
| 258 | `0x5eac24` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5eac24` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5eac24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000649, 8), (const, 0x47c34ff3, 4)` | Store value to memory address |
| 261 | `0x5eac28` | **INT_AND** | `(unique, 0x100000f5, 4)` | `(unique, 0x10000745, 4), (const, 0x40, 4)` | Bitwise AND |
| 262 | `0x5eac28` | **CAST** | `(unique, 0x10000745, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 263 | `0x5eac30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x5eac30` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5eac30` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5eac30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5eac34` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5eac34` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5eac34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5eac40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5eac44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x5eac48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5eac48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006c9, 8), (unique, 0x100006d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5eac48` | **COPY** | `(unique, 0x100006c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 275 | `0x5eac48` | **COPY** | `(unique, 0x100006d1, 8)` | `(unique, 0x100006ea, 8)` | Direct copy/assignment of a value |
| 276 | `0x5eac48` | **CAST** | `(unique, 0x100006ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 277 | `0x5eac4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000539, 8)` | Load value from memory address |
| 278 | `0x5eac4c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 279 | `0x5eac4c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5eac4c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5eac4c` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5eac4c` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5eac4c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5eac4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000475, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5eac50` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x5eac50` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5eac50` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5eac50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000485, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5eac54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point subtraction |
| 290 | `0x5eac5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point subtraction |
| 291 | `0x5eac64` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 292 | `0x5eac68` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 293 | `0x5eac6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 294 | `0x5eac6c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 295 | `0x5eac70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 296 | `0x5eac70` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 297 | `0x5eac74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000495, 8), (register, 0x5060, 4)` | Store value to memory address |
| 298 | `0x5eac74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5eac74` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5eac74` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5eac80` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 302 | `0x5eac84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 303 | `0x5eac84` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 304 | `0x5eac88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 305 | `0x5eac88` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 306 | `0x5eac8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 307 | `0x5eac8c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5eac8c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5eac8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5eac98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 311 | `0x5eac9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 312 | `0x5eac9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 313 | `0x5eaca0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 314 | `0x5eaca0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 315 | `0x5eaca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 316 | `0x5eaca4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5eaca4` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5eaca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5eaca8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 320 | `0x5eaca8` | **CBRANCH** | `` | `(ram, 0x5eabc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 321 | `0x5eacac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5eacb4` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 323 | `0x5eacb8` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 324 | `0x5eacbc` | **CALL** | `` | `(ram, 0x328dc0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 325 | `0x5eacbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5eacbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5eacc0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 328 | `0x5eacc0` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5eacc0` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5eacc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5eacc4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5eaccc` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 333 | `0x5eaccc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5eaccc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5eacd4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5eacd8` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 337 | `0x5eacd8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5eacd8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5eacdc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5eace0` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 341 | `0x5eace0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5eace0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5eace8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5eacec` | **CALL** | `` | `(ram, 0x327150, 8), (register, 0x8, 8), (unique, 0x10000706, 8)` | Direct function call |
| 345 | `0x5eacec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5eacec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5eacec` | **CAST** | `(unique, 0x10000706, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 348 | `0x5eacf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5eacf4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5eacf8` | **CALL** | `` | `(ram, 0x31dbf0, 8), (unique, 0x23700, 8), (unique, 0x1000070e, 8)` | Direct function call |
| 351 | `0x5eacf8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5eacf8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5eacf8` | **CAST** | `(unique, 0x1000070e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 354 | `0x5ead00` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 355 | `0x5ead00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5ead00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5ead04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x5ead04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5ead08` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000716, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 360 | `0x5ead08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 361 | `0x5ead08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 362 | `0x5ead08` | **CBRANCH** | `` | `(ram, 0x5eabd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5ead08` | **CAST** | `(unique, 0x10000716, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 364 | `0x5ead0c` | **INT_AND** | `(unique, 0x1000071e, 4)` | `(unique, 0x1000071a, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 365 | `0x5ead0c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5ead0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5ead0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5ead0c` | **CAST** | `(unique, 0x1000071a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 369 | `0x5ead0c` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x1000071e, 4)` | Type cast without changing bit representation |
| 370 | `0x5ead10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 371 | `0x5ead10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5ead14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000739, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 373 | `0x5ead14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 374 | `0x5ead14` | **INT_NOTEQUAL** | `(unique, 0x100003c0, 1)` | `(unique, 0x100003d1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 375 | `0x5ead14` | **CBRANCH** | `` | `(ram, 0x5ead40, 1), (unique, 0x100003c0, 1)` | Conditional branch based on boolean condition |
| 376 | `0x5ead14` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5ead14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5ead14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5ead14` | **MULTIEQUAL** | `(unique, 0x100003c1, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5ead14` | **MULTIEQUAL** | `(unique, 0x100003c9, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5ead14` | **MULTIEQUAL** | `(unique, 0x100003d1, 4)` | `(unique, 0x30a00, 4), (unique, 0x100000f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5ead14` | **CAST** | `(unique, 0x10000739, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 383 | `0x5ead18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x5ead18` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5ead18` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5ead18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5ead1c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5ead1c` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5ead1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5ead20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5ead24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 392 | `0x5ead28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x5ead28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006b9, 8), (unique, 0x100006c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5ead28` | **COPY** | `(unique, 0x100006b9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 395 | `0x5ead28` | **COPY** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000749, 8)` | Direct copy/assignment of a value |
| 396 | `0x5ead28` | **CAST** | `(unique, 0x10000749, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 397 | `0x5ead2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x5ead2c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5ead2c` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5ead2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5ead30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 402 | `0x5ead30` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5ead30` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5ead30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5ead34` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5ead34` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5ead34` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5ead34` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5ead34` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5ead34` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000671, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5ead34` | **LOAD** | `(unique, 0x10000681, 4)` | `(const, 0x1b1, 4), (unique, 0x10000661, 8)` | Load value from memory address |
| 412 | `0x5ead34` | **LOAD** | `(unique, 0x10000685, 4)` | `(const, 0x1b1, 4), (unique, 0x10000679, 8)` | Load value from memory address |
| 413 | `0x5ead3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000699, 8), (unique, 0x10000681, 4)` | Store value to memory address |
| 414 | `0x5ead3c` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5ead3c` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5ead3c` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5ead3c` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5ead3c` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x100006a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5ead3c` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x100006a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5ead3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8), (unique, 0x10000685, 4)` | Store value to memory address |
| 421 | `0x5ead40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x5ead40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5ead48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 424 | `0x5ead48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5ead4c` | **CALL** | `` | `(ram, 0x5ea028, 8), (register, 0x4000, 8)` | Direct function call |
| 426 | `0x5ead4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100003c1, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5ead4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100003c9, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5ead50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5ead54` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 430 | `0x5ead54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5ead54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5ead58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 433 | `0x5ead58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 434 | `0x5ead70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 435 | `0x5ead70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_130 | (unique, 0x100003c1, 8) | ? | — | 2152 | 2734 | 582 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2139 | 2139 | 0 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2139 | 2161 | 22 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2140 | 2141 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2141 | 2161 | 20 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2142 | 2161 | 19 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2142 | 2154 | 12 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2143 | 2144 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2144 | 2154 | 10 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2154 | 2157 | 3 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2157 | 2734 | 577 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 332 | 2145 | 1813 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2145 | 2146 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2146 | 2147 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2147 | 2148 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2148 | 2149 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2149 | 2150 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2150 | 2151 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2151 | 2157 | 6 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2156 | 2158 | 2 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2158 | 2734 | 576 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2152 | 2153 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2153 | 2153 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 755 | 2699 | 1944 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 753 | 2841 | 2088 |
| pCVar2 | (unique, 0x100006b9, 8) | ? | — | 753 | 2853 | 2100 |
| pCVar2 | (unique, 0x100006c1, 8) | ? | — | 753 | 2854 | 2101 |
| pCVar2 | (unique, 0x100006c9, 8) | ? | — | 755 | 2855 | 2100 |
| pCVar2 | (unique, 0x100006d1, 8) | ? | — | 755 | 2856 | 2101 |
| RVar3 | (unique, 0x100005b5, 4) | ? | — | 2814 | 2821 | 7 |
| RVar3 | (unique, 0x10000609, 4) | ? | — | 581 | 2826 | 2245 |
| RVar3 | (unique, 0x10000685, 4) | ? | — | 2845 | 2852 | 7 |
| uVar1 | (unique, 0x30a00, 4) | ? | — | 314 | 2740 | 2426 |
| uVar1 | (unique, 0x100000f5, 4) | ? | — | 2137 | 2740 | 603 |
| uVar1 | (unique, 0x100003d1, 4) | ? | — | 315 | 2740 | 2425 |
| pVecPos | (register, 0x4010, 8) | ? | — | 123 | 2811 | 2688 |
| this | (register, 0x4000, 8) | ? | — | 227 | 2849 | 2622 |
| pEnt | (register, 0x4008, 8) | ? | — | 32 | 2857 | 2825 |
| pQuat | (register, 0x4018, 8) | ? | — | 134 | 2824 | 2690 |
| local_e0 | (register, 0x5000, 4) | ? | — | 442 | 538 | 96 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2392 | 2392 | 0 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2392 | 2414 | 22 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2393 | 2394 | 1 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2394 | 2414 | 20 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2395 | 2414 | 19 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2395 | 2407 | 12 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2396 | 2397 | 1 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2397 | 2407 | 10 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 442 | 2407 | 1965 |
| pMatrix | (register, 0x4000, 8) | ? | — | 112 | 122 | 10 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 74 | 1073 | 999 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 47 | 1073 | 1026 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 65 | 1073 | 1008 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 377 | 2695 | 2318 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 268 | 2722 | 2454 |
| RVar4 | (unique, 0x1000060d, 4) | ? | — | 2827 | 2834 | 7 |
| frame | (register, 0x4000, 8) | ? | — | 109 | 2859 | 2750 |
| CVar6 | (unique, 0x24300, 4) | ? | — | 321 | 2868 | 2547 |
| CVar6 | (unique, 0x48f00, 4) | ? | — | 143 | 2863 | 2720 |
| CVar6 | (unique, 0x48f00, 4) | ? | — | 369 | 2866 | 2497 |
| CVar6 | (register, 0x4040, 4) | ? | — | 2109 | 2875 | 766 |
| CVar6 | (register, 0x4040, 4) | ? | — | 2107 | 2867 | 760 |
| CVar6 | (register, 0x4040, 4) | ? | — | 2106 | 2878 | 772 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecPos | CVector * | 1 |
| this | CPhysical * | 1 |
| pEnt | CEntity * | 1 |
| pQuat | RtQuat * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPhysical * | (register, 0x4000, 8) |
| pMatrix | RwMatrix * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_130 | (unique, 0x100003c1, 8) | 0x5ead14 | INDIRECT@0x5ead4c |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5eab74 | INDIRECT@0x5eab78 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5eabb0 | MULTIEQUAL@0x5ead0c, MULTIEQUAL@0x5eabd8 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5eabd8 | MULTIEQUAL@0x5ead14, MULTIEQUAL@0x5ead14, MULTIEQUAL@0x5ead14, MULTIEQUAL@0x5ead14, MUL... |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5ead0c | MULTIEQUAL@0x5ead14 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x5ead14 | MULTIEQUAL@0x5ead14 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5eac48 | PTRSUB@0x5eac4c, PTRSUB@0x5eac4c, PTRSUB@0x5eac50 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5ead28 | PTRSUB@0x5ead2c, PTRSUB@0x5ead34, PTRSUB@0x5ead34 |
| uVar1 | (unique, 0x100003d1, 4) | 0x5ead14 | INT_NOTEQUAL@0x5ead14 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | 0x5eab74 | INDIRECT@0x5eab78 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | 0x5eabb0 | FLOAT_SUB@0x5eac54 |
| pCVar5 | (register, 0x4008, 8) | 0x5eab74 | CALL@0x5eab78 |
| CVar6 | (register, 0x4040, 4) | 0x5ead14 | CAST@0x5ead14 |
| CVar6 | (register, 0x4040, 4) | 0x5ead0c | CAST@0x5ead0c |
| CVar6 | (register, 0x4040, 4) | 0x5eabd8 | CAST@0x5eabf8, MULTIEQUAL@0x5ead14, MULTIEQUAL@0x5ead14, MULTIEQUAL@0x5ead14, MULTIEQUA... |

### SSA Def-Use Graph

Nodes: 63 | Edges: 203

## Decompiler AST

Nodes: 900 | Edges: 899

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eab18 | — |
| block_1 | BlockNode | B1 | 0x5ead58 | — |
| block_2 | BlockNode | B2 | 0x5eab44 | — |
| block_3 | BlockNode | B3 | 0x5eab5c | — |
| block_4 | BlockNode | B4 | 0x5eab74 | — |
| block_5 | BlockNode | B5 | 0x5eab8c | — |
| block_6 | BlockNode | B6 | 0x5eab98 | — |
| block_7 | BlockNode | B7 | 0x5eaba0 | — |
| block_8 | BlockNode | B8 | 0x5eabb0 | — |
| block_9 | BlockNode | B9 | 0x5eac30 | — |
| block_10 | BlockNode | B10 | 0x5eac48 | — |
| block_11 | BlockNode | B11 | 0x5eac48 | — |
| block_12 | BlockNode | B12 | 0x5eabb4 | — |
| block_13 | BlockNode | B13 | 0x5eabc8 | — |
| block_14 | BlockNode | B14 | 0x5eacac | — |
| block_15 | BlockNode | B15 | 0x5ead0c | — |
| block_16 | BlockNode | B16 | 0x5eabd8 | — |
| block_17 | BlockNode | B17 | 0x5eabf0 | — |
| block_18 | BlockNode | B18 | 0x5eabf8 | — |
| block_19 | BlockNode | B19 | 0x5eabfc | — |
| block_20 | BlockNode | B20 | 0x5ead14 | — |
| block_21 | BlockNode | B21 | 0x5eac0c | — |
| block_22 | BlockNode | B22 | 0x5ead14 | — |
| block_23 | BlockNode | B23 | 0x5ead18 | — |
| block_24 | BlockNode | B24 | 0x5ead28 | — |
| block_25 | BlockNode | B25 | 0x5ead28 | — |
| block_26 | BlockNode | B26 | 0x5ead40 | — |
| stmt_0 | StmtNode | assignment | 0x5eab18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eab18 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eab18 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eab18 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5eab18 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eab40 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5eab40 | 6 |
| expr_13 | ExprNode | None (ram, 0x5ead58, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eab44 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5eab4c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eab4c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5eab50 | 10 |
| expr_21 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eab50 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eab50 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x2d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5eab50 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eab50 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eab50 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5eab50 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eab50 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5eab50 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5eab50 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eab50 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5eab50 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eab50 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5eab50 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x2d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eab50 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x2d, 4) | — | — |
| stmt_50 | StmtNode | load | 0x5eab54 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eab54 | 26 |
| expr_53 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eab54 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5eab58 | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5eab58 | 29 |
| expr_59 | ExprNode | None (ram, 0x5eab74, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5eab60 | 30 |
| expr_61 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100006d9, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5eab60 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eab60 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eab60 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x34, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5eab60 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x34, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eab60 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x34, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5eab60 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x34, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5eab60 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x34, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5eab60 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x34, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5eab60 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x34, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5eab60 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x34, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5eab60 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x34, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5eab60 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x34, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5eab60 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x34, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5eab60 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x34, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5eab60 | 45 |
| expr_91 | ExprNode | (unique, 0x100006d9, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5eab64 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5eab64 | 47 |
| expr_95 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5eab64 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5eab68 | 49 |
| expr_99 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5eab68 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x5eab6c | 51 |
| expr_103 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5eab6c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x3f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5eab6c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x3f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5eab6c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x3f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5eab6c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x3f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5eab6c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x3f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5eab6c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x3f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5eab6c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x3f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5eab6c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x3f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5eab6c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x3f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5eab6c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x3f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5eab6c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5eab6c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5eab6c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5eab6c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3f, 4) | — | — |
| stmt_132 | StmtNode | load | 0x5eab70 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5eab70 | 67 |
| expr_135 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5eab70 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5eab74 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5eab74 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x5eab74 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x5eab74 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x5eab74 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x5eab74 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x5eab74 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x5eab74 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x5eab74 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x5eab74 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x5eab74 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x5eab74 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x5eab74 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x5eab74 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x5eab74 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x5eab74 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_170 | StmtNode | call | 0x5eab78 | 85 |
| expr_171 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5eab78 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x4a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5eab78 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x4a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5eab78 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x4a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5eab78 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x4a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5eab78 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5eab78 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x4a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5eab78 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x4a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5eab78 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5eab78 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x4a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5eab78 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x4a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5eab78 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5eab78 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5eab78 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5eab78 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4a, 4) | — | — |
| stmt_200 | StmtNode | load | 0x5eab7c | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5eab7c | 101 |
| expr_203 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5eab7c | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000188, 8), (const, 0x5a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5eab80 | 103 |
| expr_207 | ExprNode | (unique, 0x24300, 1) (unique, 0x100006e1, 1), (const, 0x7, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5eab80 | 104 |
| expr_209 | ExprNode | (unique, 0x100006e1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5eab84 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x5eab88 | 106 |
| expr_213 | ExprNode | None (ram, 0x5eabb0, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x5eab8c | 107 |
| expr_215 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5eab8c | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5eab90 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x212, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x5eab94 | 110 |
| expr_221 | ExprNode | None (ram, 0x5eabb0, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | load | 0x5eab98 | 111 |
| expr_223 | ExprNode | (unique, 0x100006e2, 8) (const, 0x1b1, 4), (unique, 0x100003fd, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5eab98 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x17, 8), (const, 0x60, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5eab98 | 113 |
| expr_227 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5eab98 | 114 |
| expr_229 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5eab98 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (unique, 0x100006e2, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5eab9c | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x5eab9c | 117 |
| expr_235 | ExprNode | None (ram, 0x5eabb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | call | 0x5eaba0 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5eaba0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x70, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5eaba0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x70, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5eaba0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x70, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5eaba0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x70, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5eaba0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x70, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5eaba0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x70, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5eaba0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x70, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5eaba0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x70, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5eaba0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x70, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5eaba0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x70, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5eaba0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x70, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5eaba0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x70, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5eaba0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x70, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5eaba0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x70, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5eaba8 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_268 | StmtNode | call | 0x5eabac | 134 |
| expr_269 | ExprNode | None (ram, 0x31eca0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5eabac | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x7a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5eabac | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x7a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5eabac | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x7a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5eabac | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x7a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5eabac | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x7a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5eabac | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x7a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5eabac | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x7a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5eabac | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x7a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5eabac | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x7a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5eabac | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x7a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5eabac | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x7a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5eabac | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x7a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5eabac | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x7a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5eabac | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5eabb0 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x5eabb0 | 150 |
| expr_301 | ExprNode | None (ram, 0x5eac30, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5eabb0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x5eabb0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x5eabb0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x5eabb0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x5eabb0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x5eabb0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x5eabb0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x5eabb0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x5eabb0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x5eabb0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x5eabb0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x5eabb0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x5eabb0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x5eabb0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | load | 0x5eabb4 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5eabb4 | 166 |
| expr_333 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5eabb4 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | store | 0x5eabb8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5eabb8 | 169 |
| expr_339 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5eabb8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5eabb8 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040d, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5eabbc | 172 |
| expr_345 | ExprNode | (unique, 0x10000591, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5eabbc | 173 |
| expr_347 | ExprNode | (unique, 0x10000599, 8) (unique, 0x10000591, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5eabbc | 174 |
| expr_349 | ExprNode | (unique, 0x100005a1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5eabbc | 175 |
| expr_351 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100005a1, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5eabbc | 176 |
| expr_353 | ExprNode | (unique, 0x100005b1, 4) (const, 0x1b1, 4), (unique, 0x10000599, 8) | — | — |
| stmt_354 | StmtNode | load | 0x5eabbc | 177 |
| expr_355 | ExprNode | (unique, 0x100005b5, 4) (const, 0x1b1, 4), (unique, 0x100005a9, 8) | — | — |
| stmt_356 | StmtNode | store | 0x5eabc0 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c9, 8), (unique, 0x100005b1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5eabc0 | 179 |
| expr_359 | ExprNode | (unique, 0x100005b9, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5eabc0 | 180 |
| expr_361 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100005b9, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5eabc0 | 181 |
| expr_363 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x100005c1, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5eabc0 | 182 |
| expr_365 | ExprNode | (unique, 0x100005d1, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5eabc0 | 183 |
| expr_367 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x100005d1, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5eabc0 | 184 |
| expr_369 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x100005d9, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x5eabc0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e1, 8), (unique, 0x100005b5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5eabc4 | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x5eabc4 | 187 |
| expr_375 | ExprNode | None (ram, 0x5eacac, 1), (unique, 0x31600, 1) | — | — |
| stmt_376 | StmtNode | load | 0x5eabc8 | 188 |
| expr_377 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100006f2, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5eabc8 | 189 |
| expr_379 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5eabc8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000087, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5eabc8 | 191 |
| expr_383 | ExprNode | (unique, 0x100005e9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5eabc8 | 192 |
| expr_385 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x100005e9, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5eabc8 | 193 |
| expr_387 | ExprNode | (unique, 0x100005f9, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5eabc8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000601, 8) (unique, 0x100005f9, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | load | 0x5eabc8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000609, 4) (const, 0x1b1, 4), (unique, 0x100005f1, 8) | — | — |
| stmt_392 | StmtNode | load | 0x5eabc8 | 196 |
| expr_393 | ExprNode | (unique, 0x1000060d, 4) (const, 0x1b1, 4), (unique, 0x10000601, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5eabc8 | 197 |
| expr_395 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x10000087, 8) | — | — |
| stmt_396 | StmtNode | store | 0x5eabcc | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fa, 8), (register, 0x5008, 8) | — | — |
| stmt_398 | StmtNode | store | 0x5eabcc | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000621, 8), (unique, 0x10000609, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5eabcc | 200 |
| expr_401 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5eabcc | 201 |
| expr_403 | ExprNode | (unique, 0x10000425, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5eabcc | 202 |
| expr_405 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000425, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5eabcc | 203 |
| expr_407 | ExprNode | (unique, 0x10000611, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5eabcc | 204 |
| expr_409 | ExprNode | (unique, 0x10000619, 8) (unique, 0x10000611, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5eabcc | 205 |
| expr_411 | ExprNode | (unique, 0x10000621, 8) (unique, 0x10000619, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5eabcc | 206 |
| expr_413 | ExprNode | (unique, 0x10000629, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5eabcc | 207 |
| expr_415 | ExprNode | (unique, 0x10000631, 8) (unique, 0x10000629, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5eabcc | 208 |
| expr_417 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000631, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | store | 0x5eabcc | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000639, 8), (unique, 0x1000060d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5eabcc | 210 |
| expr_421 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_422 | StmtNode | load | 0x5eabd0 | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5eabd0 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5eabd4 | 213 |
| expr_427 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000702, 4), (const, 0x2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5eabd4 | 214 |
| expr_429 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5eabd4 | 215 |
| expr_431 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x5eabd4 | 216 |
| expr_433 | ExprNode | None (ram, 0x5ead0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5eabd4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000702, 4) (unique, 0x48f00, 4) | — | — |
| stmt_436 | StmtNode | load | 0x5eabd8 | 218 |
| expr_437 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5eabd8 | 219 |
| expr_439 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5eabd8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x5eabd8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x5eabd8 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5eabdc | 223 |
| expr_447 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000722, 1), (const, 0x7, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x5eabdc | 224 |
| expr_449 | ExprNode | (unique, 0x10000722, 1) (unique, 0x4a100, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x5eabe0 | 225 |
| expr_451 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x5eabec | 226 |
| expr_453 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000723, 1), (const, 0x3, 1) | — | — |
| stmt_454 | StmtNode | branch | 0x5eabec | 227 |
| expr_455 | ExprNode | None (ram, 0x5ead14, 1), (unique, 0x1d00, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x5eabec | 228 |
| expr_457 | ExprNode | (unique, 0x10000723, 1) (unique, 0x78c00, 1) | — | — |
| stmt_458 | StmtNode | load | 0x5eabf0 | 229 |
| expr_459 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5eabf0 | 230 |
| expr_461 | ExprNode | (unique, 0x10000238, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5eabf0 | 231 |
| expr_463 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5eabf0 | 232 |
| expr_465 | ExprNode | (unique, 0x10000435, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5eabf0 | 233 |
| expr_467 | ExprNode | (unique, 0x1000072c, 8) (unique, 0x10000724, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5eabf0 | 234 |
| expr_469 | ExprNode | (unique, 0x10000724, 8) (unique, 0x10000435, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5eabf0 | 235 |
| expr_471 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000072c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eab18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 1 | 0x5eab18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 2 | 0x5eab18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 3 | 0x5eab18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 4 | 0x5eab18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 5 | 0x5eab40 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5eab40 | if ((unique, 0x31600, 1)) goto (ram, 0x5ead58, 1) |  | (ram, 0x5ead58, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x5eab44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 8 | 0x5eab4c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 9 | 0x5eab4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 10 | 0x5eab50 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x5eab50 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x2d, 4) | inferred |
| 12 | 0x5eab50 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x2d, 4) | inferred |
| 13 | 0x5eab50 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x5eab50 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x5eab50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x2d, 4) | inferred |
| 16 | 0x5eab50 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x5eab50 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x5eab50 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2d, 4) | inferred |
| 19 | 0x5eab50 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2d, 4) | inferred |
| 20 | 0x5eab50 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2d, 4) | inferred |
| 21 | 0x5eab50 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2d, 4) | inferred |
| 22 | 0x5eab50 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2d, 4) | inferred |
| 23 | 0x5eab50 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2d, 4) | inferred |
| 24 | 0x5eab50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2d, 4) | inferred |
| 25 | 0x5eab54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x5eab54 | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5eab54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8), (const, 0x18, 8) | inferred |
| 28 | 0x5eab58 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5eab58 | if ((unique, 0x31400, 1)) goto (ram, 0x5eab74, 1) |  | (ram, 0x5eab74, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x5eab60 | (ram, 0x325610, 8)((unique, 0x100006d9, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006d9, 8) | inferred |
| 31 | 0x5eab60 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x34, 4) | inferred |
| 32 | 0x5eab60 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x34, 4) | inferred |
| 33 | 0x5eab60 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x34, 4) | inferred |
| 34 | 0x5eab60 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x34, 4) | inferred |
| 35 | 0x5eab60 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x34, 4) | inferred |
| 36 | 0x5eab60 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x34, 4) | inferred |
| 37 | 0x5eab60 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x34, 4) | inferred |
| 38 | 0x5eab60 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x34, 4) | inferred |
| 39 | 0x5eab60 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x34, 4) | inferred |
| 40 | 0x5eab60 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x34, 4) | inferred |
| 41 | 0x5eab60 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x34, 4) | inferred |
| 42 | 0x5eab60 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x34, 4) | inferred |
| 43 | 0x5eab60 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x34, 4) | inferred |
| 44 | 0x5eab60 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x34, 4) | inferred |
| 45 | 0x5eab60 | (unique, 0x100006d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100006d9, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 46 | 0x5eab64 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5eab64 | (unique, 0x10000150, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5eab64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8), (const, 0x18, 8) | inferred |
| 49 | 0x5eab68 | (unique, 0x10000160, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5eab68 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5eab6c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x5eab6c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x3f, 4) | inferred |
| 53 | 0x5eab6c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3f, 4) | inferred |
| 54 | 0x5eab6c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x3f, 4) | inferred |
| 55 | 0x5eab6c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x3f, 4) | inferred |
| 56 | 0x5eab6c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3f, 4) | inferred |
| 57 | 0x5eab6c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3f, 4) | inferred |
| 58 | 0x5eab6c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3f, 4) | inferred |
| 59 | 0x5eab6c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3f, 4) | inferred |
| 60 | 0x5eab6c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3f, 4) | inferred |
| 61 | 0x5eab6c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3f, 4) | inferred |
| 62 | 0x5eab6c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3f, 4) | inferred |
| 63 | 0x5eab6c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3f, 4) | inferred |
| 64 | 0x5eab6c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3f, 4) | inferred |
| 65 | 0x5eab6c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3f, 4) | inferred |
| 66 | 0x5eab70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x5eab70 | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5eab70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x18, 8) | inferred |
| 69 | 0x5eab74 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x5eab74 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 71 | 0x5eab74 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 72 | 0x5eab74 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 73 | 0x5eab74 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 74 | 0x5eab74 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 75 | 0x5eab74 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 76 | 0x5eab74 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 77 | 0x5eab74 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 78 | 0x5eab74 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 79 | 0x5eab74 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 80 | 0x5eab74 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 81 | 0x5eab74 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 82 | 0x5eab74 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 83 | 0x5eab74 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 84 | 0x5eab74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 85 | 0x5eab78 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x5eab78 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x4a, 4) | inferred |
| 87 | 0x5eab78 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4a, 4) | inferred |
| 88 | 0x5eab78 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4a, 4) | inferred |
| 89 | 0x5eab78 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x4a, 4) | inferred |
| 90 | 0x5eab78 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4a, 4) | inferred |
| 91 | 0x5eab78 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x4a, 4) | inferred |
| 92 | 0x5eab78 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x4a, 4) | inferred |
| 93 | 0x5eab78 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4a, 4) | inferred |
| 94 | 0x5eab78 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4a, 4) | inferred |
| 95 | 0x5eab78 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4a, 4) | inferred |
| 96 | 0x5eab78 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4a, 4) | inferred |
| 97 | 0x5eab78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4a, 4) | inferred |
| 98 | 0x5eab78 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4a, 4) | inferred |
| 99 | 0x5eab78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4a, 4) | inferred |
| 100 | 0x5eab7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x5eab7c | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5eab7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000188, 8), (const, 0x5a, 8) | inferred |
| 103 | 0x5eab80 | (unique, 0x24300, 1) = int_and((unique, 0x100006e1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100006e1, 1), (const, 0x7, 1) | inferred |
| 104 | 0x5eab80 | (unique, 0x100006e1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006e1, 1) | (unique, 0x4a100, 1) | inferred |
| 105 | 0x5eab84 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 106 | 0x5eab88 | if ((register, 0x108, 1)) goto (ram, 0x5eabb0, 1) |  | (ram, 0x5eabb0, 1), (register, 0x108, 1) | inferred |
| 107 | 0x5eab8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x5eab8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 109 | 0x5eab90 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x212, 2) | inferred |
| 110 | 0x5eab94 | if ((register, 0x108, 1)) goto (ram, 0x5eabb0, 1) |  | (ram, 0x5eabb0, 1), (register, 0x108, 1) | inferred |
| 111 | 0x5eab98 | (unique, 0x100006e2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006e2, 8) | (const, 0x1b1, 4), (unique, 0x100003fd, 8) | exact |
| 112 | 0x5eab98 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x17, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x17, 8), (const, 0x60, 8) | inferred |
| 113 | 0x5eab98 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5eab98 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5eab98 | (register, 0x4000, 8) = cast((unique, 0x100006e2, 8)) | (register, 0x4000, 8) | (unique, 0x100006e2, 8) | inferred |
| 116 | 0x5eab9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5eab9c | if ((unique, 0x31600, 1)) goto (ram, 0x5eabb0, 1) |  | (ram, 0x5eabb0, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x5eaba0 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x5eaba0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x70, 4) | inferred |
| 120 | 0x5eaba0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x70, 4) | inferred |
| 121 | 0x5eaba0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x70, 4) | inferred |
| 122 | 0x5eaba0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x70, 4) | inferred |
| 123 | 0x5eaba0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x70, 4) | inferred |
| 124 | 0x5eaba0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x70, 4) | inferred |
| 125 | 0x5eaba0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x70, 4) | inferred |
| 126 | 0x5eaba0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x70, 4) | inferred |
| 127 | 0x5eaba0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x70, 4) | inferred |
| 128 | 0x5eaba0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x70, 4) | inferred |
| 129 | 0x5eaba0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x70, 4) | inferred |
| 130 | 0x5eaba0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x70, 4) | inferred |
| 131 | 0x5eaba0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x70, 4) | inferred |
| 132 | 0x5eaba0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x70, 4) | inferred |
| 133 | 0x5eaba8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 134 | 0x5eabac | (ram, 0x31eca0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x31eca0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x5eabac | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x7a, 4) | inferred |
| 136 | 0x5eabac | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x7a, 4) | inferred |
| 137 | 0x5eabac | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x7a, 4) | inferred |
| 138 | 0x5eabac | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x7a, 4) | inferred |
| 139 | 0x5eabac | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7a, 4) | inferred |
| 140 | 0x5eabac | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x7a, 4) | inferred |
| 141 | 0x5eabac | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x7a, 4) | inferred |
| 142 | 0x5eabac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7a, 4) | inferred |
| 143 | 0x5eabac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x7a, 4) | inferred |
| 144 | 0x5eabac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x7a, 4) | inferred |
| 145 | 0x5eabac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7a, 4) | inferred |
| 146 | 0x5eabac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x7a, 4) | inferred |
| 147 | 0x5eabac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x7a, 4) | inferred |
| 148 | 0x5eabac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7a, 4) | inferred |
| 149 | 0x5eabb0 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5eabb0 | if ((unique, 0x31600, 1)) goto (ram, 0x5eac30, 1) |  | (ram, 0x5eac30, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x5eabb0 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 152 | 0x5eabb0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 153 | 0x5eabb0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 154 | 0x5eabb0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 155 | 0x5eabb0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 156 | 0x5eabb0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 157 | 0x5eabb0 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 158 | 0x5eabb0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 159 | 0x5eabb0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 160 | 0x5eabb0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 161 | 0x5eabb0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 162 | 0x5eabb0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 163 | 0x5eabb0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 164 | 0x5eabb0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 165 | 0x5eabb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x5eabb4 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5eabb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 168 | 0x5eabb8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 169 | 0x5eabb8 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 170 | 0x5eabb8 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5eabb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040d, 8), (const, 0x8, 8) | inferred |
| 172 | 0x5eabbc | (unique, 0x10000591, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5eabbc | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5eabbc | (unique, 0x100005a1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5eabbc | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x4, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100005a1, 8), (const, 0x4, 8) | inferred |
| 176 | 0x5eabbc | (unique, 0x100005b1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005b1, 4) | (const, 0x1b1, 4), (unique, 0x10000599, 8) | exact |
| 177 | 0x5eabbc | (unique, 0x100005b5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005b5, 4) | (const, 0x1b1, 4), (unique, 0x100005a9, 8) | exact |
| 178 | 0x5eabc0 | *((unique, 0x100005c9, 8)) = (unique, 0x100005b1, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c9, 8), (unique, 0x100005b1, 4) | exact |
| 179 | 0x5eabc0 | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 180 | 0x5eabc0 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5eabc0 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100005c1, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5eabc0 | (unique, 0x100005d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x100005d1, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 183 | 0x5eabc0 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100005d1, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5eabc0 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x4, 8)) | (unique, 0x100005e1, 8) | (unique, 0x100005d9, 8), (const, 0x4, 8) | inferred |
| 185 | 0x5eabc0 | *((unique, 0x100005e1, 8)) = (unique, 0x100005b5, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e1, 8), (unique, 0x100005b5, 4) | exact |
| 186 | 0x5eabc4 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5eabc4 | if ((unique, 0x31600, 1)) goto (ram, 0x5eacac, 1) |  | (ram, 0x5eacac, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x5eabc8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100006f2, 8) | exact |
| 189 | 0x5eabc8 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5eabc8 | (unique, 0x10000087, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x8, 8)) | (unique, 0x10000087, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | inferred |
| 191 | 0x5eabc8 | (unique, 0x100005e9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5eabc8 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5eabc8 | (unique, 0x100005f9, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5eabc8 | (unique, 0x10000601, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x4, 8)) | (unique, 0x10000601, 8) | (unique, 0x100005f9, 8), (const, 0x4, 8) | inferred |
| 195 | 0x5eabc8 | (unique, 0x10000609, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000609, 4) | (const, 0x1b1, 4), (unique, 0x100005f1, 8) | exact |
| 196 | 0x5eabc8 | (unique, 0x1000060d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000060d, 4) | (const, 0x1b1, 4), (unique, 0x10000601, 8) | exact |
| 197 | 0x5eabc8 | (unique, 0x100006f2, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x100006f2, 8) | (unique, 0x10000087, 8) | inferred |
| 198 | 0x5eabcc | *((unique, 0x100006fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100006fa, 8), (register, 0x5008, 8) | exact |
| 199 | 0x5eabcc | *((unique, 0x10000621, 8)) = (unique, 0x10000609, 4) |  | (const, 0x1b1, 4), (unique, 0x10000621, 8), (unique, 0x10000609, 4) | exact |
| 200 | 0x5eabcc | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 201 | 0x5eabcc | (unique, 0x10000425, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5eabcc | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x8, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000425, 8), (const, 0x8, 8) | inferred |
| 203 | 0x5eabcc | (unique, 0x10000611, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000611, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 204 | 0x5eabcc | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000611, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5eabcc | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000619, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5eabcc | (unique, 0x10000629, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000629, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 207 | 0x5eabcc | (unique, 0x10000631, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000629, 8), (const, 0x0, 8) | inferred |
| 208 | 0x5eabcc | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x4, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000631, 8), (const, 0x4, 8) | inferred |
| 209 | 0x5eabcc | *((unique, 0x10000639, 8)) = (unique, 0x1000060d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000639, 8), (unique, 0x1000060d, 4) | exact |
| 210 | 0x5eabcc | (unique, 0x100006fa, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x100006fa, 8) | (unique, 0x1000008f, 8) | inferred |
| 211 | 0x5eabd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x5eabd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 213 | 0x5eabd4 | (unique, 0x30900, 4) = int_right((unique, 0x10000702, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x10000702, 4), (const, 0x2, 4) | inferred |
| 214 | 0x5eabd4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 215 | 0x5eabd4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 216 | 0x5eabd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ead0c, 1) |  | (ram, 0x5ead0c, 1), (unique, 0x30c00, 1) | inferred |
| 217 | 0x5eabd4 | (unique, 0x10000702, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000702, 4) | (unique, 0x48f00, 4) | inferred |
| 218 | 0x5eabd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 219 | 0x5eabd8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 220 | 0x5eabd8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 221 | 0x5eabd8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 222 | 0x5eabd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 223 | 0x5eabdc | (unique, 0x24300, 1) = int_and((unique, 0x10000722, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000722, 1), (const, 0x7, 1) | inferred |
| 224 | 0x5eabdc | (unique, 0x10000722, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000722, 1) | (unique, 0x4a100, 1) | inferred |
| 225 | 0x5eabe0 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 226 | 0x5eabec | (unique, 0x1d00, 1) = int_less((unique, 0x10000723, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000723, 1), (const, 0x3, 1) | inferred |
| 227 | 0x5eabec | if ((unique, 0x1d00, 1)) goto (ram, 0x5ead14, 1) |  | (ram, 0x5ead14, 1), (unique, 0x1d00, 1) | inferred |
| 228 | 0x5eabec | (unique, 0x10000723, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000723, 1) | (unique, 0x78c00, 1) | inferred |
| 229 | 0x5eabf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 230 | 0x5eabf0 | (unique, 0x10000238, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 231 | 0x5eabf0 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5eabf0 | (unique, 0x10000435, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 233 | 0x5eabf0 | (unique, 0x1000072c, 8) = (unique, 0x10000724, 8) + (const, 0x4, 8) | (unique, 0x1000072c, 8) | (unique, 0x10000724, 8), (const, 0x4, 8) | exact |
| 234 | 0x5eabf0 | (unique, 0x10000724, 8) = cast((unique, 0x10000435, 8)) | (unique, 0x10000724, 8) | (unique, 0x10000435, 8) | inferred |
| 235 | 0x5eabf0 | (unique, 0xbc00, 8) = cast((unique, 0x1000072c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000072c, 8) | inferred |
| 236 | 0x5eabf4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ec, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ec, 1), (const, 0x0, 1) | inferred |
| 237 | 0x5eabf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ead14, 1) |  | (ram, 0x5ead14, 1), (unique, 0x30c00, 1) | inferred |
| 238 | 0x5eabf4 | (unique, 0x100000eb, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000eb, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 239 | 0x5eabf4 | (unique, 0x100000ec, 1) = int_and((unique, 0x100000eb, 1), (const, 0x1, 1)) | (unique, 0x100000ec, 1) | (unique, 0x100000eb, 1), (const, 0x1, 1) | inferred |
| 240 | 0x5eabf8 | (unique, 0x30900, 4) = int_right((unique, 0x10000734, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x10000734, 4), (const, 0x6, 4) | inferred |
| 241 | 0x5eabf8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 242 | 0x5eabf8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 243 | 0x5eabf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ead14, 1) |  | (ram, 0x5ead14, 1), (unique, 0x30c00, 1) | inferred |
| 244 | 0x5eabf8 | (unique, 0x10000734, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000734, 4) | (register, 0x4040, 4) | inferred |
| 245 | 0x5eabfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x5eabfc | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5eabfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000250, 8), (const, 0x5a, 8) | inferred |
| 248 | 0x5eac00 | (unique, 0x24300, 1) = int_and((unique, 0x10000738, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000738, 1), (const, 0x7, 1) | inferred |
| 249 | 0x5eac00 | (unique, 0x10000738, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000738, 1) | (unique, 0x4a100, 1) | inferred |
| 250 | 0x5eac04 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 251 | 0x5eac08 | if ((register, 0x108, 1)) goto (ram, 0x5ead14, 1) |  | (ram, 0x5ead14, 1), (register, 0x108, 1) | inferred |
| 252 | 0x5eac18 | (unique, 0x59b00, 4) = int_or((unique, 0x1000073d, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000073d, 4), (const, 0x4, 4) | inferred |
| 253 | 0x5eac18 | (unique, 0x1000073d, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000073d, 4) | (register, 0x4040, 4) | inferred |
| 254 | 0x5eac20 | *((unique, 0xc000, 8)) = (unique, 0x10000741, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000741, 4) | exact |
| 255 | 0x5eac20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 256 | 0x5eac20 | (unique, 0x10000741, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000741, 4) | (unique, 0x59b00, 4) | inferred |
| 257 | 0x5eac24 | *((unique, 0x10000641, 8)) = (const, 0x47c34ff3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000641, 8), (const, 0x47c34ff3, 4) | exact |
| 258 | 0x5eac24 | (unique, 0x10000641, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000641, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 259 | 0x5eac24 | (unique, 0x10000649, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0x10000649, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 260 | 0x5eac24 | *((unique, 0x10000649, 8)) = (const, 0x47c34ff3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000649, 8), (const, 0x47c34ff3, 4) | exact |
| 261 | 0x5eac28 | (unique, 0x100000f5, 4) = int_and((unique, 0x10000745, 4), (const, 0x40, 4)) | (unique, 0x100000f5, 4) | (unique, 0x10000745, 4), (const, 0x40, 4) | inferred |
| 262 | 0x5eac28 | (unique, 0x10000745, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000745, 4) | (register, 0x4040, 4) | inferred |
| 263 | 0x5eac30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x5eac30 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x5eac30 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5eac30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044d, 8), (const, 0x18, 8) | inferred |
| 267 | 0x5eac34 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5eac34 | (unique, 0x1000045d, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5eac34 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045d, 8), (const, 0x8, 8) | inferred |
| 270 | 0x5eac40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 271 | 0x5eac44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5eac48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 273 | 0x5eac48 | (unique, 0x3b500, 8) = phi((unique, 0x100006c9, 8), (unique, 0x100006d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006c9, 8), (unique, 0x100006d1, 8) | inferred |
| 274 | 0x5eac48 | (unique, 0x100006c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006c9, 8) | (unique, 0x23700, 8) | inferred |
| 275 | 0x5eac48 | (unique, 0x100006d1, 8) = copy((unique, 0x100006ea, 8)) | (unique, 0x100006d1, 8) | (unique, 0x100006ea, 8) | inferred |
| 276 | 0x5eac48 | (unique, 0x100006ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006ea, 8) | (unique, 0x23700, 8) | inferred |
| 277 | 0x5eac4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000539, 8) | exact |
| 278 | 0x5eac4c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 279 | 0x5eac4c | (unique, 0x10000298, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5eac4c | (unique, 0x100002a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5eac4c | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5eac4c | (unique, 0x10000475, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5eac4c | (unique, 0x10000539, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x1000046d, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5eac4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000475, 8), (const, 0x4, 8) | inferred |
| 285 | 0x5eac50 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x5eac50 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5eac50 | (unique, 0x10000485, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5eac50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000485, 8), (const, 0x8, 8) | inferred |
| 289 | 0x5eac54 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (stack, 0xffffffffffffff50, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 290 | 0x5eac5c | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 291 | 0x5eac64 | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 292 | 0x5eac68 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff24, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 293 | 0x5eac6c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff20, 4), (register, 0x5000, 4) | inferred |
| 294 | 0x5eac6c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 295 | 0x5eac70 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff28, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff28, 4), (register, 0x5040, 4) | inferred |
| 296 | 0x5eac70 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 297 | 0x5eac74 | *((unique, 0x10000495, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000495, 8), (register, 0x5060, 4) | exact |
| 298 | 0x5eac74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 299 | 0x5eac74 | (unique, 0x100002c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x5eac74 | (unique, 0x10000495, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5eac80 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 302 | 0x5eac84 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff30, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff30, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x5eac84 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 304 | 0x5eac88 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff38, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x5040, 4) | inferred |
| 305 | 0x5eac88 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 306 | 0x5eac8c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 307 | 0x5eac8c | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 308 | 0x5eac8c | (unique, 0x1000049d, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 309 | 0x5eac8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049d, 8), (const, 0x4, 8) | inferred |
| 310 | 0x5eac98 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 311 | 0x5eac9c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4) | inferred |
| 312 | 0x5eac9c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 313 | 0x5eaca0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5040, 4) | inferred |
| 314 | 0x5eaca0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 315 | 0x5eaca4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 316 | 0x5eaca4 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 317 | 0x5eaca4 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5eaca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ad, 8), (const, 0x8, 8) | inferred |
| 319 | 0x5eaca8 | (unique, 0x31400, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5eaca8 | if ((unique, 0x31400, 1)) goto (ram, 0x5eabc8, 1) |  | (ram, 0x5eabc8, 1), (unique, 0x31400, 1) | inferred |
| 321 | 0x5eacac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 322 | 0x5eacb4 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 323 | 0x5eacb8 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 324 | 0x5eacbc | (ram, 0x328dc0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x328dc0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 325 | 0x5eacbc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x151, 4) | inferred |
| 326 | 0x5eacbc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x151, 4) | inferred |
| 327 | 0x5eacc0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 328 | 0x5eacc0 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5eacc0 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 330 | 0x5eacc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bd, 8), (const, 0x18, 8) | inferred |
| 331 | 0x5eacc4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 332 | 0x5eaccc | (ram, 0x325af0, 8)((register, 0x4040, 8), (register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x325af0, 8), (register, 0x4040, 8), (register, 0x8, 8), (reg... | inferred |
| 333 | 0x5eaccc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x157, 4) | inferred |
| 334 | 0x5eaccc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x157, 4) | inferred |
| 335 | 0x5eacd4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 336 | 0x5eacd8 | (ram, 0x323730, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 337 | 0x5eacd8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x15b, 4) | inferred |
| 338 | 0x5eacd8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x15b, 4) | inferred |
| 339 | 0x5eacdc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 340 | 0x5eace0 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 341 | 0x5eace0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x15e, 4) | inferred |
| 342 | 0x5eace0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x15e, 4) | inferred |
| 343 | 0x5eace8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 344 | 0x5eacec | (ram, 0x327150, 8)((register, 0x8, 8), (unique, 0x10000706, 8)) |  | (ram, 0x327150, 8), (register, 0x8, 8), (unique, 0x10000706, 8) | inferred |
| 345 | 0x5eacec | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x162, 4) | inferred |
| 346 | 0x5eacec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x162, 4) | inferred |
| 347 | 0x5eacec | (unique, 0x10000706, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000706, 8) | (register, 0x4008, 8) | inferred |
| 348 | 0x5eacf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 349 | 0x5eacf4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 350 | 0x5eacf8 | (ram, 0x31dbf0, 8)((unique, 0x23700, 8), (unique, 0x1000070e, 8)) |  | (ram, 0x31dbf0, 8), (unique, 0x23700, 8), (unique, 0x1000070e, 8) | inferred |
| 351 | 0x5eacf8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x16c, 4) | inferred |
| 352 | 0x5eacf8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x16c, 4) | inferred |
| 353 | 0x5eacf8 | (unique, 0x1000070e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000070e, 8) | (register, 0x4008, 8) | inferred |
| 354 | 0x5ead00 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 355 | 0x5ead00 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x16f, 4) | inferred |
| 356 | 0x5ead00 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x16f, 4) | inferred |
| 357 | 0x5ead04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x5ead04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 359 | 0x5ead08 | (unique, 0x30900, 4) = int_right((unique, 0x10000716, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x10000716, 4), (const, 0x2, 4) | inferred |
| 360 | 0x5ead08 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 361 | 0x5ead08 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 362 | 0x5ead08 | if ((unique, 0x30c00, 1)) goto (ram, 0x5eabd8, 1) |  | (ram, 0x5eabd8, 1), (unique, 0x30c00, 1) | inferred |
| 363 | 0x5ead08 | (unique, 0x10000716, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000716, 4) | (unique, 0x48f00, 4) | inferred |
| 364 | 0x5ead0c | (unique, 0x1000071e, 4) = int_and((unique, 0x1000071a, 4), (const, 0xfffffff7, 4)) | (unique, 0x1000071e, 4) | (unique, 0x1000071a, 4), (const, 0xfffffff7, 4) | inferred |
| 365 | 0x5ead0c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 366 | 0x5ead0c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 367 | 0x5ead0c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 368 | 0x5ead0c | (unique, 0x1000071a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000071a, 4) | (register, 0x4040, 4) | inferred |
| 369 | 0x5ead0c | (unique, 0x24300, 4) = cast((unique, 0x1000071e, 4)) | (unique, 0x24300, 4) | (unique, 0x1000071e, 4) | inferred |
| 370 | 0x5ead10 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 371 | 0x5ead10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 372 | 0x5ead14 | (unique, 0x30900, 4) = int_right((unique, 0x10000739, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x10000739, 4), (const, 0x6, 4) | inferred |
| 373 | 0x5ead14 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 374 | 0x5ead14 | (unique, 0x100003c0, 1) = int_notequal((unique, 0x100003d1, 4), (const, 0x0, 4)) | (unique, 0x100003c0, 1) | (unique, 0x100003d1, 4), (const, 0x0, 4) | inferred |
| 375 | 0x5ead14 | if ((unique, 0x100003c0, 1)) goto (ram, 0x5ead40, 1) |  | (ram, 0x5ead40, 1), (unique, 0x100003c0, 1) | inferred |
| 376 | 0x5ead14 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 377 | 0x5ead14 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 378 | 0x5ead14 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 379 | 0x5ead14 | (unique, 0x100003c1, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (unique, 0x100003c1, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 380 | 0x5ead14 | (unique, 0x100003c9, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (unique, 0x100003c9, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 381 | 0x5ead14 | (unique, 0x100003d1, 4) = phi((unique, 0x30a00, 4), (unique, 0x100000f5, 4)) | (unique, 0x100003d1, 4) | (unique, 0x30a00, 4), (unique, 0x100000f5, 4) | inferred |
| 382 | 0x5ead14 | (unique, 0x10000739, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000739, 4) | (register, 0x4040, 4) | inferred |
| 383 | 0x5ead18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x5ead18 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5ead18 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 386 | 0x5ead18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cd, 8), (const, 0x18, 8) | inferred |
| 387 | 0x5ead1c | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5ead1c | (unique, 0x100004dd, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5ead1c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004dd, 8), (const, 0x8, 8) | inferred |
| 390 | 0x5ead20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 391 | 0x5ead24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 392 | 0x5ead28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 393 | 0x5ead28 | (unique, 0x3b500, 8) = phi((unique, 0x100006b9, 8), (unique, 0x100006c1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006b9, 8), (unique, 0x100006c1, 8) | inferred |
| 394 | 0x5ead28 | (unique, 0x100006b9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006b9, 8) | (unique, 0x23700, 8) | inferred |
| 395 | 0x5ead28 | (unique, 0x100006c1, 8) = copy((unique, 0x10000749, 8)) | (unique, 0x100006c1, 8) | (unique, 0x10000749, 8) | inferred |
| 396 | 0x5ead28 | (unique, 0x10000749, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000749, 8) | (unique, 0x23700, 8) | inferred |
| 397 | 0x5ead2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x5ead2c | (unique, 0x10000370, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5ead2c | (unique, 0x100004ed, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x100004ed, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5ead2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ed, 8), (const, 0x8, 8) | inferred |
| 401 | 0x5ead30 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 402 | 0x5ead30 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 403 | 0x5ead30 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5ead30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fd, 8), (const, 0x8, 8) | inferred |
| 405 | 0x5ead34 | (unique, 0x10000651, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 406 | 0x5ead34 | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 407 | 0x5ead34 | (unique, 0x10000661, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 408 | 0x5ead34 | (unique, 0x10000669, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 409 | 0x5ead34 | (unique, 0x10000671, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000669, 8), (const, 0x0, 8) | inferred |
| 410 | 0x5ead34 | (unique, 0x10000679, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x4, 8)) | (unique, 0x10000679, 8) | (unique, 0x10000671, 8), (const, 0x4, 8) | inferred |
| 411 | 0x5ead34 | (unique, 0x10000681, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000681, 4) | (const, 0x1b1, 4), (unique, 0x10000661, 8) | exact |
| 412 | 0x5ead34 | (unique, 0x10000685, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000685, 4) | (const, 0x1b1, 4), (unique, 0x10000679, 8) | exact |
| 413 | 0x5ead3c | *((unique, 0x10000699, 8)) = (unique, 0x10000681, 4) |  | (const, 0x1b1, 4), (unique, 0x10000699, 8), (unique, 0x10000681, 4) | exact |
| 414 | 0x5ead3c | (unique, 0x10000689, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000689, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 415 | 0x5ead3c | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000689, 8), (const, 0x0, 8) | inferred |
| 416 | 0x5ead3c | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000691, 8), (const, 0x0, 8) | inferred |
| 417 | 0x5ead3c | (unique, 0x100006a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x100006a1, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 418 | 0x5ead3c | (unique, 0x100006a9, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x100006a1, 8), (const, 0x0, 8) | inferred |
| 419 | 0x5ead3c | (unique, 0x100006b1, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x4, 8)) | (unique, 0x100006b1, 8) | (unique, 0x100006a9, 8), (const, 0x4, 8) | inferred |
| 420 | 0x5ead3c | *((unique, 0x100006b1, 8)) = (unique, 0x10000685, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b1, 8), (unique, 0x10000685, 4) | exact |
| 421 | 0x5ead40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x5ead40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 423 | 0x5ead48 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 424 | 0x5ead48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 425 | 0x5ead4c | (ram, 0x5ea028, 8)((register, 0x4000, 8)) |  | (ram, 0x5ea028, 8), (register, 0x4000, 8) | inferred |
| 426 | 0x5ead4c | (stack, 0xffffffffffffff10, 8) = indirect((unique, 0x100003c1, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff10, 8) | (unique, 0x100003c1, 8), (const, 0xe3, 4) | inferred |
| 427 | 0x5ead4c | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x100003c9, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x100003c9, 4), (const, 0xe3, 4) | inferred |
| 428 | 0x5ead50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 429 | 0x5ead54 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 430 | 0x5ead54 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xec, 4) | inferred |
| 431 | 0x5ead54 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xec, 4) | inferred |
| 432 | 0x5ead58 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 433 | 0x5ead58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 434 | 0x5ead70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 435 | 0x5ead70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5eab18\n0x5eab40"]
    BB1["Block 1\n0x5ead58\n0x5ead70"]
    BB2["Block 2\n0x5eab44\n0x5eab58"]
    BB3["Block 3\n0x5eab5c\n0x5eab70"]
    BB4["Block 4\n0x5eab74\n0x5eab88"]
    BB5["Block 5\n0x5eab8c\n0x5eab94"]
    BB6["Block 6\n0x5eab98\n0x5eab9c"]
    BB7["Block 7\n0x5eaba0\n0x5eabac"]
    BB8["Block 8\n0x5eabb0\n0x5eabb0"]
    BB9["Block 9\n0x5eac30\n0x5eac48"]
    BB10["Block 10\n0x5eac48\n0x5eac48"]
    BB11["Block 11\n0x5eac48\n0x5eaca8"]
    BB12["Block 12\n0x5eabb4\n0x5eabc4"]
    BB13["Block 13\n0x5eabc8\n0x5eabd4"]
    BB14["Block 14\n0x5eacac\n0x5ead08"]
    BB15["Block 15\n0x5ead0c\n0x5ead10"]
    BB16["Block 16\n0x5eabd8\n0x5eabec"]
    BB17["Block 17\n0x5eabf0\n0x5eabf4"]
    BB18["Block 18\n0x5eabf8\n0x5eabf8"]
    BB19["Block 19\n0x5eabfc\n0x5eac08"]
    BB20["Block 20\n0x5ead14\n0x5ead14"]
    BB21["Block 21\n0x5eac0c\n0x5eac28"]
    BB22["Block 22\n0x5ead14\n0x5ead14"]
    BB23["Block 23\n0x5ead18\n0x5ead28"]
    BB24["Block 24\n0x5ead28\n0x5ead28"]
    BB25["Block 25\n0x5ead28\n0x5ead3c"]
    BB26["Block 26\n0x5ead40\n0x5ead70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eab18 | 0x5eab40 | 0 | 2 |
| 1 | 0x5ead58 | 0x5ead70 | 1 | 0 |
| 2 | 0x5eab44 | 0x5eab58 | 1 | 2 |
| 3 | 0x5eab5c | 0x5eab70 | 1 | 1 |
| 4 | 0x5eab74 | 0x5eab88 | 2 | 2 |
| 5 | 0x5eab8c | 0x5eab94 | 1 | 2 |
| 6 | 0x5eab98 | 0x5eab9c | 1 | 2 |
| 7 | 0x5eaba0 | 0x5eabac | 1 | 1 |
| 8 | 0x5eabb0 | 0x5eabb0 | 4 | 2 |
| 9 | 0x5eac30 | 0x5eac48 | 1 | 2 |
| 10 | 0x5eac48 | 0x5eac48 | 1 | 1 |
| 11 | 0x5eac48 | 0x5eaca8 | 2 | 2 |
| 12 | 0x5eabb4 | 0x5eabc4 | 1 | 2 |
| 13 | 0x5eabc8 | 0x5eabd4 | 2 | 2 |
| 14 | 0x5eacac | 0x5ead08 | 2 | 2 |
| 15 | 0x5ead0c | 0x5ead10 | 2 | 1 |
| 16 | 0x5eabd8 | 0x5eabec | 2 | 2 |
| 17 | 0x5eabf0 | 0x5eabf4 | 1 | 2 |
| 18 | 0x5eabf8 | 0x5eabf8 | 1 | 2 |
| 19 | 0x5eabfc | 0x5eac08 | 1 | 2 |
| 20 | 0x5ead14 | 0x5ead14 | 5 | 1 |
| 21 | 0x5eac0c | 0x5eac28 | 1 | 1 |
| 22 | 0x5ead14 | 0x5ead14 | 2 | 2 |
| 23 | 0x5ead18 | 0x5ead28 | 1 | 2 |
| 24 | 0x5ead28 | 0x5ead28 | 1 | 1 |
| 25 | 0x5ead28 | 0x5ead3c | 2 | 1 |
| 26 | 0x5ead40 | 0x5ead70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5eab18\n0x5eab43"]
    BB1["Block 1\n0x5eab44\n0x5eab5b"]
    BB2["Block 2\n0x5eab5c\n0x5eab73"]
    BB3["Block 3\n0x5eab74\n0x5eab8b"]
    BB4["Block 4\n0x5eab8c\n0x5eab97"]
    BB5["Block 5\n0x5eab98\n0x5eab9f"]
    BB6["Block 6\n0x5eaba0\n0x5eabaf"]
    BB7["Block 7\n0x5eabb0\n0x5eabb3"]
    BB8["Block 8\n0x5eabb4\n0x5eabc7"]
    BB9["Block 9\n0x5eabc8\n0x5eabd7"]
    BB10["Block 10\n0x5eabd8\n0x5eabef"]
    BB11["Block 11\n0x5eabf0\n0x5eabf7"]
    BB12["Block 12\n0x5eabf8\n0x5eabfb"]
    BB13["Block 13\n0x5eabfc\n0x5eac0b"]
    BB14["Block 14\n0x5eac0c\n0x5eac2b"]
    BB15["Block 15\n0x5eac2c\n0x5eac2f"]
    BB16["Block 16\n0x5eac30\n0x5eacab"]
    BB17["Block 17\n0x5eacac\n0x5ead0b"]
    BB18["Block 18\n0x5ead0c\n0x5ead13"]
    BB19["Block 19\n0x5ead14\n0x5ead17"]
    BB20["Block 20\n0x5ead18\n0x5ead3f"]
    BB21["Block 21\n0x5ead40\n0x5ead57"]
    BB22["Block 22\n0x5ead58\n0x5ead73"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eab18 | 0x5eab43 | 11 |
| 1 | 0x5eab44 | 0x5eab5b | 6 |
| 2 | 0x5eab5c | 0x5eab73 | 6 |
| 3 | 0x5eab74 | 0x5eab8b | 6 |
| 4 | 0x5eab8c | 0x5eab97 | 3 |
| 5 | 0x5eab98 | 0x5eab9f | 2 |
| 6 | 0x5eaba0 | 0x5eabaf | 4 |
| 7 | 0x5eabb0 | 0x5eabb3 | 1 |
| 8 | 0x5eabb4 | 0x5eabc7 | 5 |
| 9 | 0x5eabc8 | 0x5eabd7 | 4 |
| 10 | 0x5eabd8 | 0x5eabef | 6 |
| 11 | 0x5eabf0 | 0x5eabf7 | 2 |
| 12 | 0x5eabf8 | 0x5eabfb | 1 |
| 13 | 0x5eabfc | 0x5eac0b | 4 |
| 14 | 0x5eac0c | 0x5eac2b | 8 |
| 15 | 0x5eac2c | 0x5eac2f | 1 |
| 16 | 0x5eac30 | 0x5eacab | 31 |
| 17 | 0x5eacac | 0x5ead0b | 24 |
| 18 | 0x5ead0c | 0x5ead13 | 2 |
| 19 | 0x5ead14 | 0x5ead17 | 1 |
| 20 | 0x5ead18 | 0x5ead3f | 10 |
| 21 | 0x5ead40 | 0x5ead57 | 6 |
| 22 | 0x5ead58 | 0x5ead73 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 12 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 21 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecPos | CVector * |
| parameter | this | CPhysical * |
| parameter | pEnt | CEntity * |
| parameter | pQuat | RtQuat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x31eca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005c9, 8) |
| global_write | addr: (unique, 0x100005e1, 8) |
| global_write | addr: (unique, 0x100006fa, 8) |
| global_write | addr: (unique, 0x10000621, 8) |
| global_write | addr: (unique, 0x10000639, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000641, 8) |
| global_write | addr: (unique, 0x10000649, 8) |
| global_write | addr: (unique, 0x10000495, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x327150, 8) |
| call_arg | callee: (ram, 0x31dbf0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000699, 8) |
| global_write | addr: (unique, 0x100006b1, 8) |

## Call Graph

```mermaid
flowchart LR
    AttachEntityToEntity["AttachEntityToEntity"]
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> AttachEntityToEntity
    RegisterReference_callee["RegisterReference"]
    AttachEntityToEntity -->|"call"| RegisterReference_callee
    AllocateMatrix_callee["AllocateMatrix"]
    AttachEntityToEntity -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AttachEntityToEntity -->|"call"| UpdateMatrix_callee
    CMatrix_callee["CMatrix"]
    AttachEntityToEntity -->|"call"| CMatrix_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    AttachEntityToEntity -->|"call"| RwFrameGetLTM_callee
    UpdateMatrix_callee["UpdateMatrix"]
    AttachEntityToEntity -->|"call"| UpdateMatrix_callee
    Invert_callee["Invert"]
    AttachEntityToEntity -->|"call"| Invert_callee
    operator__callee["operator*"]
    AttachEntityToEntity -->|"call"| operator__callee
    operator__callee["operator="]
    AttachEntityToEntity -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    AttachEntityToEntity -->|"call"| _CMatrix_callee
    CopyToRwMatrix_callee["CopyToRwMatrix"]
    AttachEntityToEntity -->|"call"| CopyToRwMatrix_callee
    RtQuatConvertFromMatrix_callee["RtQuatConvertFromMatrix"]
    AttachEntityToEntity -->|"call"| RtQuatConvertFromMatrix_callee
    _CMatrix_callee["~CMatrix"]
    AttachEntityToEntity -->|"call"| _CMatrix_callee
    PositionAttachedEntity_callee["PositionAttachedEntity"]
    AttachEntityToEntity -->|"call"| PositionAttachedEntity_callee
    _CMatrix_callee["~CMatrix"]
    AttachEntityToEntity -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachEntityToEntity` | `CPhysical` | `0x32f050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5eab50` | No | Yes | RegisterReference |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5eab60` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5eab6c` | No | Yes | UpdateMatrix |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x5eab78` | No | Yes | CMatrix |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x5eaba0` | No | Yes | RwFrameGetLTM |
| `UpdateMatrix` | `CMatrix` | `0x31eca0` | `0x5eabac` | No | Yes | UpdateMatrix |
| `Invert` | `—` | `0x328dc0` | `0x5eacbc` | No | Yes | Invert |
| `operator*` | `—` | `0x325af0` | `0x5eaccc` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x5eacd8` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5eace0` | No | Yes | ~CMatrix |
| `CopyToRwMatrix` | `CMatrix` | `0x327150` | `0x5eacec` | No | Yes | CopyToRwMatrix |
| `RtQuatConvertFromMatrix` | `—` | `0x31dbf0` | `0x5eacf8` | No | Yes | RtQuatConvertFromMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5ead00` | No | Yes | ~CMatrix |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` | `0x5ead4c` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5ead54` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9488d8` | — | — | DATA | No | Yes |
| `0x32f05c` | CPhysical::AttachEntityToEntity | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878f08` | — | — | INDIRECTION | No | Yes |
| `0x8d1ec8` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
