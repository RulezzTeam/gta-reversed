# Function: `GiveUsAPickUpObject`

> **Qualified Name:** `CPickup::GiveUsAPickUpObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e46d4` |
| **Signature** | `void GiveUsAPickUpObject(CPickup * this, CObject * * ppObject, Int32 ForcedObjectIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CPickup` |
| **Class** | `CPickup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 211 |
| **Body Range** | `0x4e46d4` .. `0x4e4a1f` |

## Function Metadata

**Comment:**

pickups.cpp:3994
DWARF DIE: 5bb9cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GiveUsAPickUpObject(CPickup * this, CObject * * ppObject, Int32 ForcedObjectIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e46d4
 * Qualified namespace: CPickup
 * Class / struct (namespace): CPickup
 * Signature: void GiveUsAPickUpObject(CPickup * this, CObject * * ppObject, Int32 ForcedObjectIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: MakeSureSlotInObjectPoolIsEmpty @ 0x31a3f0 | CPools
 * CALLEE: operator_new @ 0x31a4a0 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: Create @ 0x32a380 | CObject
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: PickUpShouldBeInvisible @ 0x4e73e4 | CPickup
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CObject * * | CObject
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPickup * | CPickup
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: RwObject * | RwObject
 * TYPE: /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPic | /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPickUp   ""
   0   uint32:1(1)   1   bNoPickUpEffects   ""
   0   uint32:1(2)   1   bPickUpCostsMoney   ""
   0   uint32:1(3)   1   bPickUpOutOfStock   ""
   0   uint32:1(4)   1   bGlassShattered   ""
   0   uint32:1(5)   1   bGlassBrokenAltogether   ""
   0   uint32:1(6)   1   bHasExploded   ""
   0   uint32:1(7)   1   bParentIsACar   ""
   1   uint32:1(0)   1   bLampPostCollision   ""
   1   uint32:1(1)   1   bCanBeTargettedByPlayer   ""
   1   uint32:1(2)   1   bHasBeenShattered   ""
   1   uint32:1(3)   1   bTrainNearby   ""
   1   uint32:1(4)   1   bHasBeenPhotographed   ""
   1   uint32:1(5)   1   bIsStealable   ""
   1   uint32:1(6)   1   bWasDoorLocked   ""
   1   uint32:1(7)   1   bDoorOpenedEnough   ""
   2   uint32:1(0)   1   bReferencedCollision   ""
   2   uint32:1(1)   1   bScaled   ""
   2   uint32:1(2)   1   bWinchCanPickMeUp   ""
   2   uint32:1(3)   1   bLandedOnMovingCol   ""
   2   uint32:2(4)   1   ScriptBrainStatus   ""
   2   uint32:1(6)   1   bFadeOut   ""
   2   uint32:1(7)   1   bCalculateLighting   ""
   3   uint32:1(0)   1   bEnableDisabledAttractors   ""
   3   uint32:1(1)   1   bDoPreRenderButDontRender   ""
}
Length: 4 Alignment: 4
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:3994
   DWARF DIE: 5bb9cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GiveUsAPickUpObject(CPickup * this, CObject * * ppObject, Int32
   ForcedObjectIndex) */

void __thiscall
CPickup::GiveUsAPickUpObject(CPickup *this,CObject **ppObject,Int32 ForcedObjectIndex)

{
  RwMatrix *pMatrix;
  CObjectFlags CVar1;
  bool bVar2;
  uint uVar3;
  UInt8 UVar4;
  CMatrix *pCVar5;
  RwObject *pRVar6;
  CObject *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: int16 MI2@[???] */
  *ppObject = (CObject *)0x0;
                    /* Begin: inline bool IsCutsceneLoaded(void) */
  if (CCutsceneMgr::ms_cutsceneLoadStatus == 2) {
    return;
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar3 = (*CModelInfo::ms_modelInfoPtrs[this->MI]->_vptr_CBaseModelInfo[5])();
  if ((uVar3 & 0xff) == 4) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CWeaponInfo::GetWeaponInfo(CModelInfo::ms_modelInfoPtrs[this->MI][1].m_hashKey,'\x01');
  }
  if (ForcedObjectIndex < 0) {
    pCVar7 = CObject::Create((uint)this->MI,false);
    *ppObject = pCVar7;
  }
  else {
    CPools::MakeSureSlotInObjectPoolIsEmpty(ForcedObjectIndex);
    pCVar7 = *ppObject;
    if (pCVar7 != (CObject *)0x0) goto LAB_004e47a0;
    pCVar7 = CObject::operator_new(0x1f8,ForcedObjectIndex << 8);
    CObject::CObject(pCVar7,(uint)this->MI,false);
    *ppObject = pCVar7;
  }
  if (pCVar7 == (CObject *)0x0) {
    return;
  }
LAB_004e47a0:
  pCVar7->ObjectCreatedBy = '\x05';
  pCVar7 = *ppObject;
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar5 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar10 = (float)(int)this->CoorsX * 0.125;
  fVar9 = (float)(int)this->CoorsY * 0.125;
  fVar8 = (float)(int)this->CoorsZ * 0.125;
  if (pCVar5 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
         fVar10;
    (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
         fVar9;
    (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
         fVar8;
  }
  else {
    pCVar5->tx = fVar10;
    ((pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar9;
    ((pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar8;
  }
  pCVar7 = *ppObject;
  if ((int)(pCVar7->super_CPhysical).super_CEntity.m_nModelIndex == (uint)MI_OYSTER) {
    (pCVar7->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pCVar7->super_CPhysical).super_CEntity.m_nFlags | 0x100000);
    pCVar7 = *ppObject;
  }
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
  pCVar5 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar5 == (CMatrix *)0x0) {
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
    (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = -1.5707964;
  }
  else {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: CVector vec@[???] */
    fVar9 = pCVar5->tx;
    fVar10 = pCVar5->ty;
    fVar8 = pCVar5->tz;
    CMatrix::SetRotate(pCVar5,0.0,0.0,-1.5707964);
    pCVar5 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    pCVar5->tx = fVar9 + pCVar5->tx;
    pCVar5->ty = fVar10 + pCVar5->ty;
    pCVar5->tz = fVar8 + pCVar5->tz;
  }
  pCVar7 = *ppObject;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  pRVar6 = (pCVar7->super_CPhysical).super_CEntity.m_pRwObject;
  if (pRVar6 != (RwObject *)0x0) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar5 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pMatrix = (RwMatrix *)((long)pRVar6->parent + 0x20);
    if (pCVar5 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix
                (&(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar5,pMatrix);
    }
  }
  CEntity::UpdateRwFrame((CEntity *)*ppObject);
  ((*ppObject)->super_CPhysical).m_nPhysicalFlags =
       (CPhysicalFlags)((uint)((*ppObject)->super_CPhysical).m_nPhysicalFlags & 0xfffffffd);
                    /* Begin: inline void SetIgnoresExplosions(CPhysical * this, bool bIgnore) */
  ((*ppObject)->super_CPhysical).m_nPhysicalFlags =
       (CPhysicalFlags)((uint)((*ppObject)->super_CPhysical).m_nPhysicalFlags | 0x800000);
  ((*ppObject)->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)((*ppObject)->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
  (*ppObject)->m_nObjectFlags = (CObjectFlags)((uint)(*ppObject)->m_nObjectFlags | 1);
  CVar1 = (*ppObject)->m_nObjectFlags;
  (*ppObject)->m_nObjectFlags =
       (CObjectFlags)
       ((uint)CVar1 & 0xfffffffc | (uint)CVar1 & 1 | ((byte)this->field_0x21 >> 1 & 1) << 1);
  ((*ppObject)->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)((*ppObject)->super_CPhysical).super_CEntity.m_nFlags | 0x200000);
  bVar2 = PickUpShouldBeInvisible(this);
  CVar1 = (*ppObject)->m_nObjectFlags;
  (*ppObject)->m_nObjectFlags =
       (CObjectFlags)((uint)CVar1 & 0xfc000000 | (uint)CVar1 & 0x1ffffff | (uint)bVar2 << 0x19);
  ((*ppObject)->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)((*ppObject)->super_CPhysical).super_CEntity.m_nFlags | 0x80000000);
  CEntity::RegisterReference((CEntity *)*ppObject,(CEntity **)ppObject);
  if ((this->MI == MI_PICKUP_BONUS) || (this->MI == MI_PICKUP_CLOTHES)) {
    UVar4 = (UInt8)this->MonetaryValue;
  }
  else {
    UVar4 = '\0';
  }
  (*ppObject)->ObjectMessage = UVar4;
  if (this->Type == '\x12') {
    (*ppObject)->m_nObjectFlags = (CObjectFlags)((uint)(*ppObject)->m_nObjectFlags | 4);
    (*ppObject)->ObjectMessageAmount =
         (short)(uint)((ulong)((long)this->MonetaryValue * 0x66666667) >> 0x21) -
         (short)(this->MonetaryValue >> 0x1f);
  }
  else if (this->Type == '\a') {
    (*ppObject)->m_nObjectFlags = (CObjectFlags)((uint)(*ppObject)->m_nObjectFlags | 8);
    ((*ppObject)->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)((*ppObject)->super_CPhysical).m_nPhysicalFlags | 0x20000000);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e46f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x4e46f0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4e46f0` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4e46f0` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4e46f0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4e4708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xca8920, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 6 | `0x4e470c` | **CBRANCH** | `` | `(ram, 0x4e4a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4e4714` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x4e4714` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4e4714` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e471c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x4e471c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e471c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4e4720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007eb, 8)` | Load value from memory address |
| 14 | `0x4e4720` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4e4724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4e4724` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4e4728` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x4e4728` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4e4728` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4e4728` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4e4728` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4e472c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 23 | `0x4e4730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 24 | `0x4e4734` | **CBRANCH** | `` | `(ram, 0x4e474c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4e4738` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x4e4738` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4e4738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e4740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x4e4740` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4e4740` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000190, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4e4744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4e4744` | **PTRADD** | `(unique, 0x100007f3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4e4744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e4748` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 35 | `0x4e4748` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4e4748` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4e4748` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4e4748` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4e474c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 40 | `0x4e474c` | **CBRANCH** | `` | `(ram, 0x4e4788, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4e474c` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4e474c` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4e474c` | **MULTIEQUAL** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (ram, 0x986300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4e474c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4e4754` | **CALL** | `` | `(ram, 0x31a3f0, 8), (register, 0x4010, 4)` | Direct function call |
| 46 | `0x4e4754` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4e4754` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4e4754` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4e4754` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4e4758` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 51 | `0x4e475c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x4e475c` | **CBRANCH** | `` | `(ram, 0x4e47a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4e4760` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Left bit shift |
| 54 | `0x4e4768` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a4a0, 8), (const, 0x1f8, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 55 | `0x4e4768` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4e4768` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4e4768` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4e4768` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4e476c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x4e476c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4e4778` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 62 | `0x4e4778` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x4e4778` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4e4778` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4e4778` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4e4778` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4e477c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 68 | `0x4e477c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4e477c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4e477c` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4e477c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4e4788` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x4e4788` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4e4790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a380, 8), (register, 0x4000, 4), (const, 0x0, 1)` | Direct function call |
| 75 | `0x4e4790` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x4e4790` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4e4790` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4e4790` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4e4790` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4e4798` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 81 | `0x4e4798` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4e4798` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4e4798` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4e4798` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4e479c` | **INT_EQUAL** | `(unique, 0x100007d8, 1)` | `(unique, 0x100007d9, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x4e479c` | **CBRANCH** | `` | `(ram, 0x4e4a08, 1), (unique, 0x100007d8, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4e479c` | **MULTIEQUAL** | `(unique, 0x100007d9, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4e479c` | **MULTIEQUAL** | `(unique, 0x100007e1, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4e479c` | **MULTIEQUAL** | `(unique, 0x100007e3, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4e479c` | **MULTIEQUAL** | `(unique, 0x100007e5, 2)` | `(ram, 0x986300, 2), (ram, 0x986300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4e479c` | **MULTIEQUAL** | `(unique, 0x100007e7, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4e47a0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x100007d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4e47a0` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (unique, 0x100007e1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4e47a0` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (unique, 0x100007e3, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4e47a0` | **MULTIEQUAL** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (unique, 0x100007e5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4e47a0` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (unique, 0x100007e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4e47a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 98 | `0x4e47a4` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4e47a4` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4e47a4` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4e47a4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4e47a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4e47a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 104 | `0x4e47ac` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 105 | `0x4e47ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4e47b0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 107 | `0x4e47b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4e47b4` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 109 | `0x4e47b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4e47b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x4e47b8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4e47b8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4e47b8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4e47b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4e47cc` | **INT2FLOAT** | `(unique, 0x10000098, 4)` | `(unique, 0x1000006c, 4)` | P-code operation |
| 116 | `0x4e47cc` | **INT_SEXT** | `(unique, 0x1000006c, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x4e47d0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x100000b2, 4)` | P-code operation |
| 118 | `0x4e47d0` | **INT_SEXT** | `(unique, 0x100000b2, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x4e47d4` | **INT2FLOAT** | `(unique, 0x10000108, 4)` | `(unique, 0x100000f0, 4)` | P-code operation |
| 120 | `0x4e47d4` | **INT_SEXT** | `(unique, 0x100000f0, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 121 | `0x4e47d8` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x10000098, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 122 | `0x4e47dc` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 123 | `0x4e47e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000108, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 124 | `0x4e47e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 125 | `0x4e47e4` | **CBRANCH** | `` | `(ram, 0x4e4800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4e47e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000da, 4)` | Store value to memory address |
| 127 | `0x4e47e8` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4e47e8` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4e47e8` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4e47e8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4e47e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4e47ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x4e47ec` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4e47ec` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4e47ec` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4e47ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4e47f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000009c, 4)` | Store value to memory address |
| 138 | `0x4e47f0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4e47f0` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4e47f0` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4e47f0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4e47f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4e47f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x4e47f4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4e47f4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4e47f4` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4e47f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000288, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4e47f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 149 | `0x4e47f8` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4e47f8` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4e47f8` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4e47f8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4e47f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4e47fc` | **BRANCH** | `` | `(ram, 0x4e4808, 1)` | Unconditional jump to target address |
| 155 | `0x4e4800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000814, 8), (unique, 0x100000da, 4)` | Store value to memory address |
| 156 | `0x4e4800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000009c, 4)` | Store value to memory address |
| 157 | `0x4e4800` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4e4800` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4e4800` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4e4800` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4e4800` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4e4800` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4e4800` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4e4800` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4e4800` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4e4800` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4e4800` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4e4800` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4e4800` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4e4800` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4e4800` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4e4800` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4e4800` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4e4800` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4e4800` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4e4800` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000338, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4e4800` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4e4800` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x10000803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4e4804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 180 | `0x4e4804` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4e4804` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4e4804` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4e4804` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4e4804` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4e4804` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4e4804` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4e4804` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000370, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4e4804` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4e4804` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4e4804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4e4808` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4e4808` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4e4808` | **MULTIEQUAL** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (ram, 0x986300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4e4808` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4e480c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 196 | `0x4e4814` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 197 | `0x4e4814` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4e4814` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4e4814` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4e481c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 201 | `0x4e481c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986300, 2)` | Zero-extend integer to a larger bit-width |
| 202 | `0x4e481c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 203 | `0x4e4820` | **CBRANCH** | `` | `(ram, 0x4e4834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4e4824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x4e4824` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4e4824` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4e4824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4e4828` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000829, 8), (const, 0x100000, 8)` | Bitwise OR |
| 209 | `0x4e4828` | **CAST** | `(unique, 0x10000829, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 210 | `0x4e482c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000831, 8)` | Store value to memory address |
| 211 | `0x4e482c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4e482c` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4e482c` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4e482c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4e482c` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4e482c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4e482c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000418, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4e482c` | **CAST** | `(unique, 0x10000831, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 219 | `0x4e4830` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 220 | `0x4e4834` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x4e4834` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4e4834` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4e4834` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4e4834` | **MULTIEQUAL** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (ram, 0x986300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4e4834` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4e4834` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4e4834` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4e4834` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4e4834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000450, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4e4838` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 231 | `0x4e4838` | **CBRANCH** | `` | `(ram, 0x4e487c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 232 | `0x4e4844` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 233 | `0x4e4844` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 234 | `0x4e4844` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4e4844` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4e4848` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x4e4848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4e4854` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 239 | `0x4e4854` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4e4854` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4e4854` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4e4854` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4e4858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x4e4858` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4e4858` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4e4858` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4e4858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4e485c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 249 | `0x4e485c` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 250 | `0x4e485c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4e485c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4e4860` | **LOAD** | `(unique, 0x100000e2, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x4e4860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4e4864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 255 | `0x4e4868` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x5120, 4), (unique, 0x100000a4, 4)` | Floating-point addition |
| 256 | `0x4e486c` | **FLOAT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x5140, 4), (unique, 0x100000e2, 4)` | Floating-point addition |
| 257 | `0x4e4870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 258 | `0x4e4870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000a8, 4)` | Store value to memory address |
| 259 | `0x4e4870` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4e4870` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4e4870` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4e4870` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4e4870` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4e4870` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4e4870` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4e4870` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4e4870` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4e4870` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4e4874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e6, 4)` | Store value to memory address |
| 270 | `0x4e4874` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4e4874` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4e4874` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4e4874` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4e4874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4e4878` | **BRANCH** | `` | `(ram, 0x4e4888, 1)` | Unconditional jump to target address |
| 276 | `0x4e4884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbfc90fdb, 4)` | Store value to memory address |
| 277 | `0x4e4884` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4e4884` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4e4884` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4e4884` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4e4884` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4e4884` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4e4884` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4e4884` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000508, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4e4884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000518, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4e4888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 287 | `0x4e4888` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4e4888` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4e4888` | **MULTIEQUAL** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (ram, 0x986300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4e4888` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4e488c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x4e488c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4e488c` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4e488c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000540, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4e4890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 296 | `0x4e4890` | **CBRANCH** | `` | `(ram, 0x4e48b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 297 | `0x4e4894` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x4e4894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4e4898` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x4e4898` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4e4898` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4e4898` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4e4898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000580, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4e489c` | **INT_ADD** | `(unique, 0x10000841, 8)` | `(unique, 0x10000839, 8), (const, 0x20, 8)` | Integer addition |
| 305 | `0x4e489c` | **CAST** | `(unique, 0x10000839, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 306 | `0x4e489c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000841, 8)` | Type cast without changing bit representation |
| 307 | `0x4e48a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 308 | `0x4e48a0` | **CBRANCH** | `` | `(ram, 0x4e48ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 309 | `0x4e48a4` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 310 | `0x4e48a4` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4e48a4` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4e48a4` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4e48a4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4e48a8` | **BRANCH** | `` | `(ram, 0x4e48b4, 1)` | Unconditional jump to target address |
| 315 | `0x4e48ac` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4e48ac` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4e48ac` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4e48ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4e48b0` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 320 | `0x4e48b0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4e48b0` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4e48b0` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4e48b0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4e48b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 325 | `0x4e48b4` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4e48b4` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4e48b4` | **MULTIEQUAL** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x986300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4e48b4` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4e48b8` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000849, 8)` | Direct function call |
| 330 | `0x4e48b8` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4e48b8` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4e48b8` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4e48b8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4e48b8` | **CAST** | `(unique, 0x10000849, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 335 | `0x4e48bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 336 | `0x4e48c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x4e48c4` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4e48c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4e48c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000851, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 340 | `0x4e48c8` | **CAST** | `(unique, 0x10000851, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 341 | `0x4e48cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000855, 4)` | Store value to memory address |
| 342 | `0x4e48cc` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4e48cc` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4e48cc` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4e48cc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4e48cc` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4e48cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4e48cc` | **CAST** | `(unique, 0x10000855, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 349 | `0x4e48d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 350 | `0x4e48d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x4e48d4` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4e48d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000600, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4e48d8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000859, 4), (const, 0x800000, 4)` | Bitwise OR |
| 354 | `0x4e48d8` | **CAST** | `(unique, 0x10000859, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 355 | `0x4e48dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000085d, 4)` | Store value to memory address |
| 356 | `0x4e48dc` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4e48dc` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4e48dc` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4e48dc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4e48dc` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4e48dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000618, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4e48dc` | **CAST** | `(unique, 0x1000085d, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 363 | `0x4e48e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 364 | `0x4e48e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x4e48e4` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4e48e4` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4e48e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000640, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4e48e8` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000861, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 369 | `0x4e48e8` | **CAST** | `(unique, 0x10000861, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 370 | `0x4e48ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000869, 8)` | Store value to memory address |
| 371 | `0x4e48ec` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4e48ec` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4e48ec` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4e48ec` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4e48ec` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4e48ec` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4e48ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000668, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4e48ec` | **CAST** | `(unique, 0x10000869, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 379 | `0x4e48f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 380 | `0x4e48f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 381 | `0x4e48f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4e48f8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000871, 4), (const, 0x1, 4)` | Bitwise OR |
| 383 | `0x4e48f8` | **CAST** | `(unique, 0x10000871, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 384 | `0x4e48fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000875, 4)` | Store value to memory address |
| 385 | `0x4e48fc` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4e48fc` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4e48fc` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4e48fc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4e48fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4e48fc` | **CAST** | `(unique, 0x10000875, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 391 | `0x4e4900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 392 | `0x4e4904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 393 | `0x4e4904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4e4908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x4e4908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4e490c` | **INT_RIGHT** | `(unique, 0x10000156, 1)` | `(unique, 0x10000879, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 397 | `0x4e490c` | **CAST** | `(unique, 0x10000879, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 398 | `0x4e4910` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x1000016b, 4), (const, 0x1, 4)` | Left bit shift |
| 399 | `0x4e4910` | **INT_AND** | `(unique, 0x28600, 4)` | `(unique, 0x1000087a, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 400 | `0x4e4910` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000157, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 401 | `0x4e4910` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 402 | `0x4e4910` | **INT_ZEXT** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000156, 1)` | Zero-extend integer to a larger bit-width |
| 403 | `0x4e4910` | **INT_AND** | `(unique, 0x10000157, 4)` | `(unique, 0x1000087e, 4), (const, 0x1, 4)` | Bitwise AND |
| 404 | `0x4e4910` | **INT_AND** | `(unique, 0x1000016b, 4)` | `(unique, 0x1000012a, 4), (const, 0x1, 4)` | Bitwise AND |
| 405 | `0x4e4910` | **CAST** | `(unique, 0x1000087a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 406 | `0x4e4910` | **CAST** | `(unique, 0x1000087e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 407 | `0x4e4914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000882, 4)` | Store value to memory address |
| 408 | `0x4e4914` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4e4914` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4e4914` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4e4914` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4e4914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4e4914` | **CAST** | `(unique, 0x10000882, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 414 | `0x4e4918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 415 | `0x4e491c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x4e491c` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4e491c` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4e491c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4e4920` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000886, 8), (const, 0x200000, 8)` | Bitwise OR |
| 420 | `0x4e4920` | **CAST** | `(unique, 0x10000886, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 421 | `0x4e4924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000088e, 8)` | Store value to memory address |
| 422 | `0x4e4924` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4e4924` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4e4924` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4e4924` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4e4924` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4e4924` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4e4924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4e4924` | **CAST** | `(unique, 0x1000088e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 430 | `0x4e4928` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4e73e4, 8), (register, 0x4000, 8)` | Direct function call |
| 431 | `0x4e4928` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4e4928` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4e4928` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4e4928` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4e492c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 436 | `0x4e4938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x4e4938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4e493c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x19, 4)` | Left bit shift |
| 439 | `0x4e493c` | **INT_AND** | `(unique, 0x28600, 4)` | `(unique, 0x10000896, 4), (const, 0xfc000000, 4)` | Bitwise AND |
| 440 | `0x4e493c` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x1000015f, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 441 | `0x4e493c` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 442 | `0x4e493c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 443 | `0x4e493c` | **INT_AND** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000089a, 4), (const, 0x1ffffff, 4)` | Bitwise AND |
| 444 | `0x4e493c` | **CAST** | `(unique, 0x10000896, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 445 | `0x4e493c` | **CAST** | `(unique, 0x1000089a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 446 | `0x4e4940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000089e, 4)` | Store value to memory address |
| 447 | `0x4e4940` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4e4940` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4e4940` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4e4940` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4e4940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4e4940` | **CAST** | `(unique, 0x1000089e, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 453 | `0x4e4944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 454 | `0x4e4948` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x4e4948` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4e4948` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000708, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4e4948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000718, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4e494c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100008a2, 8), (const, 0x80000000, 8)` | Bitwise OR |
| 459 | `0x4e494c` | **CAST** | `(unique, 0x100008a2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 460 | `0x4e4950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008aa, 8)` | Store value to memory address |
| 461 | `0x4e4950` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4e4950` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4e4950` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4e4950` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4e4950` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4e4950` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000730, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4e4950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000740, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4e4950` | **CAST** | `(unique, 0x100008aa, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 469 | `0x4e4954` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 470 | `0x4e4958` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100008b2, 8), (unique, 0x100008ba, 8)` | Direct function call |
| 471 | `0x4e4958` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4e4958` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4e4958` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4e4958` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4e4958` | **CAST** | `(unique, 0x100008b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 476 | `0x4e4958` | **CAST** | `(unique, 0x100008ba, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 477 | `0x4e4960` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 478 | `0x4e4960` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4e496c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0x98622c, 2)` | Integer equality comparison (==) |
| 480 | `0x4e4970` | **CBRANCH** | `` | `(ram, 0x4e4990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 481 | `0x4e4980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0x98623e, 2)` | Integer equality comparison (==) |
| 482 | `0x4e4984` | **CBRANCH** | `` | `(ram, 0x4e4990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 483 | `0x4e4988` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 484 | `0x4e498c` | **BRANCH** | `` | `(ram, 0x4e4994, 1)` | Unconditional jump to target address |
| 485 | `0x4e4990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 486 | `0x4e4990` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 487 | `0x4e4990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4e4994` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 489 | `0x4e4994` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x48f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4e4998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 491 | `0x4e4998` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4e4998` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4e4998` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4e4998` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4e4998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1a1, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4e499c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 497 | `0x4e499c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4e49a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| 499 | `0x4e49a4` | **CBRANCH** | `` | `(ram, 0x4e49d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 500 | `0x4e49a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 501 | `0x4e49ac` | **CBRANCH** | `` | `(ram, 0x4e4a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x4e49b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 503 | `0x4e49b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 504 | `0x4e49b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x4e49b8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100008d2, 4), (const, 0x8, 4)` | Bitwise OR |
| 506 | `0x4e49b8` | **CAST** | `(unique, 0x100008d2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 507 | `0x4e49bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100008d6, 4)` | Store value to memory address |
| 508 | `0x4e49bc` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4e49bc` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4e49bc` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4e49bc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4e49bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4e49bc` | **CAST** | `(unique, 0x100008d6, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 514 | `0x4e49c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 515 | `0x4e49c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 516 | `0x4e49c4` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4e49c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000788, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4e49c8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100008da, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 519 | `0x4e49c8` | **CAST** | `(unique, 0x100008da, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 520 | `0x4e49cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100008de, 4)` | Store value to memory address |
| 521 | `0x4e49cc` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4e49cc` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4e49cc` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4e49cc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4e49cc` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4e49cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4e49cc` | **CAST** | `(unique, 0x100008de, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 528 | `0x4e49d0` | **BRANCH** | `` | `(ram, 0x4e4a08, 1)` | Unconditional jump to target address |
| 529 | `0x4e49d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 530 | `0x4e49d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x4e49d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4e49dc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100008c2, 4), (const, 0x4, 4)` | Bitwise OR |
| 533 | `0x4e49dc` | **CAST** | `(unique, 0x100008c2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 534 | `0x4e49e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100008c6, 4)` | Store value to memory address |
| 535 | `0x4e49e0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4e49e0` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4e49e0` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4e49e0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4e49e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4e49e0` | **CAST** | `(unique, 0x100008c6, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 541 | `0x4e49e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 542 | `0x4e49e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 543 | `0x4e49e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x4e49f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 545 | `0x4e49f4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 546 | `0x4e4a00` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x10000177, 2), (unique, 0x1000017b, 2)` | Integer subtraction |
| 547 | `0x4e4a00` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x1000081d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 548 | `0x4e4a00` | **INT_RIGHT** | `(unique, 0x1000081d, 8)` | `(unique, 0x100008ca, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 549 | `0x4e4a00` | **CAST** | `(unique, 0x100008ca, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 550 | `0x4e4a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 551 | `0x4e4a04` | **SUBPIECE** | `(unique, 0x10000177, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 552 | `0x4e4a04` | **SUBPIECE** | `(unique, 0x1000017b, 2)` | `(unique, 0x10000825, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 553 | `0x4e4a04` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4e4a04` | **INDIRECT** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4e4a04` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4e4a04` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4e4a04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1a2, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4e4a04` | **INT_SRIGHT** | `(unique, 0x10000825, 4)` | `(unique, 0x4cd00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 559 | `0x4e4a08` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4e4a08` | **MULTIEQUAL** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x4e4a08` | **MULTIEQUAL** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x986300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4e4a08` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x4e4a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 564 | `0x4e4a1c` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 565 | `0x4e4a1c` | **COPY** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2)` | Direct copy/assignment of a value |
| 566 | `0x4e4a1c` | **COPY** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2)` | Direct copy/assignment of a value |
| 567 | `0x4e4a1c` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 568 | `0x4e4a1c` | **COPY** | `(ram, 0x98622c, 2)` | `(unique, 0x100007e1, 2)` | Direct copy/assignment of a value |
| 569 | `0x4e4a1c` | **COPY** | `(ram, 0x98623e, 2)` | `(unique, 0x100007e3, 2)` | Direct copy/assignment of a value |
| 570 | `0x4e4a1c` | **COPY** | `(ram, 0x986300, 2)` | `(unique, 0x100007e5, 2)` | Direct copy/assignment of a value |
| 571 | `0x4e4a1c` | **COPY** | `(ram, 0xca8920, 4)` | `(unique, 0x100007e7, 4)` | Direct copy/assignment of a value |
| 572 | `0x4e4a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 573 | `0x4e4a1c` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 574 | `0x4e4a1c` | **COPY** | `(ram, 0x98623e, 2)` | `(ram, 0x98623e, 2)` | Direct copy/assignment of a value |
| 575 | `0x4e4a1c` | **COPY** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2)` | Direct copy/assignment of a value |
| 576 | `0x4e4a1c` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 577 | `0x4e4a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppObject | (register, 0x4008, 8) | ? | — | 34 | 2603 | 2569 |
| fVar10 | (unique, 0x100000da, 4) | ? | — | 235 | 652 | 417 |
| fVar10 | (register, 0x5120, 4) | ? | — | 310 | 360 | 50 |
| ForcedObjectIndex | (register, 0x4010, 4) | ? | — | 102 | 112 | 10 |
| uVar3 | (register, 0x4000, 4) | ? | — | 71 | 72 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 475 | 1132 | 657 |
| this | (register, 0x4000, 8) | ? | — | 475 | 2542 | 2067 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 293 | 2436 | 2143 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 386 | 397 | 11 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 336 | 2449 | 2113 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 193 | 2361 | 2168 |
| UVar4 | (unique, 0x48f00, 1) | ? | — | 2146 | 2147 | 1 |
| UVar4 | (register, 0x4040, 1) | ? | — | 556 | 2147 | 1591 |
| UVar4 | (register, 0x4040, 1) | ? | — | 2145 | 2147 | 2 |
| pCVar7 | (unique, 0x100007d9, 8) | ? | — | 667 | 2545 | 1878 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 663 | 2545 | 1882 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 118 | 2545 | 2427 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 173 | 2399 | 2226 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 378 | 2472 | 2094 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 1153 | 2450 | 1297 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 265 | 2422 | 2157 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 291 | 1153 | 862 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 1155 | 2350 | 1195 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 109 | 1155 | 1046 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 380 | 2464 | 2084 |
| fVar9 | (unique, 0x1000009c, 4) | ? | — | 240 | 654 | 414 |
| fVar9 | (register, 0x5100, 4) | ? | — | 304 | 355 | 51 |
| fVar8 | (register, 0x5000, 4) | ? | — | 245 | 656 | 411 |
| fVar8 | (register, 0x5140, 4) | ? | — | 316 | 365 | 49 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 444 | 2593 | 2149 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 482 | 2598 | 2116 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 397 | 2581 | 2184 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppObject | CObject * * | 1 |
| ForcedObjectIndex | typedef Int32 sdword | 1 |
| this | CPickup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar4 | (register, 0x4040, 1) | 0x4e4994 | STORE@0x4e4998 |
| pCVar7 | (unique, 0x100007d9, 8) | 0x4e479c | INT_EQUAL@0x4e479c, MULTIEQUAL@0x4e47a0 |
| pCVar7 | (register, 0x40a8, 8) | 0x4e4834 | PTRSUB@0x4e4834, PTRSUB@0x4e4884, PTRSUB@0x4e4858 |
| pCVar7 | (register, 0x40b0, 8) | 0x4e47a0 | PTRSUB@0x4e47a4 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 133

## Decompiler AST

Nodes: 1188 | Edges: 1187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e46d4 | — |
| block_1 | BlockNode | B1 | 0x4e4a08 | — |
| block_2 | BlockNode | B2 | 0x4e4710 | — |
| block_3 | BlockNode | B3 | 0x4e4738 | — |
| block_4 | BlockNode | B4 | 0x4e474c | — |
| block_5 | BlockNode | B5 | 0x4e4788 | — |
| block_6 | BlockNode | B6 | 0x4e4750 | — |
| block_7 | BlockNode | B7 | 0x4e4760 | — |
| block_8 | BlockNode | B8 | 0x4e479c | — |
| block_9 | BlockNode | B9 | 0x4e4a08 | — |
| block_10 | BlockNode | B10 | 0x4e47a0 | — |
| block_11 | BlockNode | B11 | 0x4e4800 | — |
| block_12 | BlockNode | B12 | 0x4e47e8 | — |
| block_13 | BlockNode | B13 | 0x4e4808 | — |
| block_14 | BlockNode | B14 | 0x4e4824 | — |
| block_15 | BlockNode | B15 | 0x4e4834 | — |
| block_16 | BlockNode | B16 | 0x4e487c | — |
| block_17 | BlockNode | B17 | 0x4e483c | — |
| block_18 | BlockNode | B18 | 0x4e4888 | — |
| block_19 | BlockNode | B19 | 0x4e4894 | — |
| block_20 | BlockNode | B20 | 0x4e48ac | — |
| block_21 | BlockNode | B21 | 0x4e48a4 | — |
| block_22 | BlockNode | B22 | 0x4e48b4 | — |
| block_23 | BlockNode | B23 | 0x4e4974 | — |
| block_24 | BlockNode | B24 | 0x4e4990 | — |
| block_25 | BlockNode | B25 | 0x4e4988 | — |
| block_26 | BlockNode | B26 | 0x4e4994 | — |
| block_27 | BlockNode | B27 | 0x4e49d4 | — |
| block_28 | BlockNode | B28 | 0x4e49a8 | — |
| block_29 | BlockNode | B29 | 0x4e49b0 | — |
| block_30 | BlockNode | B30 | 0x4e4a08 | — |
| stmt_0 | StmtNode | store | 0x4e46f0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e46f0 | 1 |
| expr_3 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e46f0 | 2 |
| expr_5 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e46f0 | 3 |
| expr_7 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e46f0 | 4 |
| expr_9 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e4708 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xca8920, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4e470c | 6 |
| expr_13 | ExprNode | None (ram, 0x4e4a08, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4e4714 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e4714 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e4714 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4e471c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e471c | 11 |
| expr_23 | ExprNode | (unique, 0x10000188, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e471c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x4e4720 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007eb, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e4720 | 14 |
| expr_29 | ExprNode | (unique, 0x100007eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4e4724 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e4724 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4e4728 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e4728 | 18 |
| expr_37 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e4728 | 19 |
| expr_39 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e4728 | 20 |
| expr_41 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x47, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e4728 | 21 |
| expr_43 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e472c | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e4730 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4e4734 | 24 |
| expr_49 | ExprNode | None (ram, 0x4e474c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4e4738 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e4738 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e4738 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4e4740 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e4740 | 29 |
| expr_59 | ExprNode | (unique, 0x10000190, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e4740 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000190, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | load | 0x4e4744 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e4744 | 32 |
| expr_65 | ExprNode | (unique, 0x100007f3, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e4744 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007f3, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4e4748 | 34 |
| expr_69 | ExprNode | None (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e4748 | 35 |
| expr_71 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x63, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e4748 | 36 |
| expr_73 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x63, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e4748 | 37 |
| expr_75 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e4748 | 38 |
| expr_77 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e474c | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4e474c | 40 |
| expr_81 | ExprNode | None (ram, 0x4e4788, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e474c | 41 |
| expr_83 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (ram, 0x98622c, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e474c | 42 |
| expr_85 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (ram, 0x98623e, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e474c | 43 |
| expr_87 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (ram, 0x986300, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e474c | 44 |
| expr_89 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4e4754 | 45 |
| expr_91 | ExprNode | None (ram, 0x31a3f0, 8), (register, 0x4010, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e4754 | 46 |
| expr_93 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x6b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e4754 | 47 |
| expr_95 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x6b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e4754 | 48 |
| expr_97 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x6b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e4754 | 49 |
| expr_99 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x6b, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4e4758 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e475c | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4e475c | 52 |
| expr_105 | ExprNode | None (ram, 0x4e47a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e4760 | 53 |
| expr_107 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4e4768 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x31a4a0, 8), (const, 0x1f8, 8), (unique, 0x4fd00... | — | — |
| stmt_110 | StmtNode | assignment | 0x4e4768 | 55 |
| expr_111 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e4768 | 56 |
| expr_113 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e4768 | 57 |
| expr_115 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e4768 | 58 |
| expr_117 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | load | 0x4e476c | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e476c | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_122 | StmtNode | call | 0x4e4778 | 61 |
| expr_123 | ExprNode | None (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_124 | StmtNode | assignment | 0x4e4778 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e4778 | 63 |
| expr_127 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x7e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e4778 | 64 |
| expr_129 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x7e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e4778 | 65 |
| expr_131 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x7e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e4778 | 66 |
| expr_133 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x7e, 4) | — | — |
| stmt_134 | StmtNode | store | 0x4e477c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e477c | 68 |
| expr_137 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x80, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e477c | 69 |
| expr_139 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x80, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e477c | 70 |
| expr_141 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x80, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e477c | 71 |
| expr_143 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x80, 4) | — | — |
| stmt_144 | StmtNode | load | 0x4e4788 | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e4788 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | call | 0x4e4790 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32a380, 8), (register, 0x4000, 4), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e4790 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e4790 | 76 |
| expr_153 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x297, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e4790 | 77 |
| expr_155 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x297, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e4790 | 78 |
| expr_157 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x297, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e4790 | 79 |
| expr_159 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x297, 4) | — | — |
| stmt_160 | StmtNode | store | 0x4e4798 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e4798 | 81 |
| expr_163 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x29a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e4798 | 82 |
| expr_165 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x29a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e4798 | 83 |
| expr_167 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x29a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e4798 | 84 |
| expr_169 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x29a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e479c | 85 |
| expr_171 | ExprNode | (unique, 0x100007d8, 1) (unique, 0x100007d9, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x4e479c | 86 |
| expr_173 | ExprNode | None (ram, 0x4e4a08, 1), (unique, 0x100007d8, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e479c | 87 |
| expr_175 | ExprNode | (unique, 0x100007d9, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e479c | 88 |
| expr_177 | ExprNode | (unique, 0x100007e1, 2) (ram, 0x98622c, 2), (ram, 0x98622c, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e479c | 89 |
| expr_179 | ExprNode | (unique, 0x100007e3, 2) (ram, 0x98623e, 2), (ram, 0x98623e, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e479c | 90 |
| expr_181 | ExprNode | (unique, 0x100007e5, 2) (ram, 0x986300, 2), (ram, 0x986300, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e479c | 91 |
| expr_183 | ExprNode | (unique, 0x100007e7, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e47a0 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x100007d9, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e47a0 | 93 |
| expr_187 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (unique, 0x100007e1, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e47a0 | 94 |
| expr_189 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (unique, 0x100007e3, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e47a0 | 95 |
| expr_191 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (unique, 0x100007e5, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e47a0 | 96 |
| expr_193 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (unique, 0x100007e7, 4) | — | — |
| stmt_194 | StmtNode | store | 0x4e47a4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e47a4 | 98 |
| expr_197 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0xab, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e47a4 | 99 |
| expr_199 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0xab, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e47a4 | 100 |
| expr_201 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0xab, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e47a4 | 101 |
| expr_203 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xab, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e47a4 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x1a0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4e47a8 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | load | 0x4e47ac | 104 |
| expr_209 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e47ac | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4e47b0 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e47b0 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4e47b4 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e47b4 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4e47b8 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e47b8 | 111 |
| expr_223 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e47b8 | 112 |
| expr_225 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e47b8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e47b8 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e47cc | 115 |
| expr_231 | ExprNode | (unique, 0x10000098, 4) (unique, 0x1000006c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e47cc | 116 |
| expr_233 | ExprNode | (unique, 0x1000006c, 4) (register, 0x5020, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e47d0 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (unique, 0x100000b2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e47d0 | 118 |
| expr_237 | ExprNode | (unique, 0x100000b2, 4) (register, 0x5040, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e47d4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000108, 4) (unique, 0x100000f0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e47d4 | 120 |
| expr_241 | ExprNode | (unique, 0x100000f0, 4) (register, 0x5060, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e47d8 | 121 |
| expr_243 | ExprNode | (unique, 0x100000da, 4) (unique, 0x10000098, 4), (const, 0x3e000000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e47dc | 122 |
| expr_245 | ExprNode | (unique, 0x1000009c, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e47e0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (unique, 0x10000108, 4), (const, 0x3e000000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e47e4 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x4e47e4 | 125 |
| expr_251 | ExprNode | None (ram, 0x4e4800, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | store | 0x4e47e8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000da, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e47e8 | 127 |
| expr_255 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0xfd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e47e8 | 128 |
| expr_257 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0xfd, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e47e8 | 129 |
| expr_259 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0xfd, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e47e8 | 130 |
| expr_261 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xfd, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e47e8 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4e47ec | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e47ec | 133 |
| expr_267 | ExprNode | (unique, 0x10000228, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e47ec | 134 |
| expr_269 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e47ec | 135 |
| expr_271 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e47ec | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000248, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | store | 0x4e47f0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000009c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e47f0 | 138 |
| expr_277 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x101, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e47f0 | 139 |
| expr_279 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x101, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e47f0 | 140 |
| expr_281 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x101, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e47f0 | 141 |
| expr_283 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x101, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e47f0 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4e47f4 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e47f4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000268, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e47f4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e47f4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e47f4 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000288, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | store | 0x4e47f8 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e47f8 | 149 |
| expr_299 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x105, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e47f8 | 150 |
| expr_301 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x105, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e47f8 | 151 |
| expr_303 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x105, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e47f8 | 152 |
| expr_305 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x105, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e47f8 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x4e47fc | 154 |
| expr_309 | ExprNode | None (ram, 0x4e4808, 1) | — | — |
| stmt_310 | StmtNode | store | 0x4e4800 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000814, 8), (unique, 0x100000da, 4) | — | — |
| stmt_312 | StmtNode | store | 0x4e4800 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000009c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e4800 | 157 |
| expr_315 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x28c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e4800 | 158 |
| expr_317 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x28e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e4800 | 159 |
| expr_319 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x28c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e4800 | 160 |
| expr_321 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x28e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e4800 | 161 |
| expr_323 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x28c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e4800 | 162 |
| expr_325 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x28e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e4800 | 163 |
| expr_327 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x28c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e4800 | 164 |
| expr_329 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x28e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e4800 | 165 |
| expr_331 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e4800 | 166 |
| expr_333 | ExprNode | (unique, 0x100002b8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e4800 | 167 |
| expr_335 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e4800 | 168 |
| expr_337 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e4800 | 169 |
| expr_339 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e4800 | 170 |
| expr_341 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e4800 | 171 |
| expr_343 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e4800 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002f0, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e4800 | 173 |
| expr_347 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000300, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e4800 | 174 |
| expr_349 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e4800 | 175 |
| expr_351 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e4800 | 176 |
| expr_353 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000338, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e4800 | 177 |
| expr_355 | ExprNode | (unique, 0x10000803, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e4800 | 178 |
| expr_357 | ExprNode | (unique, 0x10000814, 8) (unique, 0x10000803, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | store | 0x4e4804 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e4804 | 180 |
| expr_361 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x290, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e4804 | 181 |
| expr_363 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x290, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e4804 | 182 |
| expr_365 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x290, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e4804 | 183 |
| expr_367 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x290, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e4804 | 184 |
| expr_369 | ExprNode | (unique, 0x10000350, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e4804 | 185 |
| expr_371 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e4804 | 186 |
| expr_373 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e4804 | 187 |
| expr_375 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000370, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e4804 | 188 |
| expr_377 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e4804 | 189 |
| expr_379 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e4804 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a0, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e4808 | 191 |
| expr_383 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (ram, 0x98622c, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e4808 | 192 |
| expr_385 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (ram, 0x98623e, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e4808 | 193 |
| expr_387 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (ram, 0x986300, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e4808 | 194 |
| expr_389 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_390 | StmtNode | load | 0x4e480c | 195 |
| expr_391 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_392 | StmtNode | load | 0x4e4814 | 196 |
| expr_393 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e4814 | 197 |
| expr_395 | ExprNode | (unique, 0x100003b8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e4814 | 198 |
| expr_397 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e4814 | 199 |
| expr_399 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c8, 8), (const, 0x32, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e481c | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e481c | 201 |
| expr_403 | ExprNode | (register, 0x4040, 4) (ram, 0x986300, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e481c | 202 |
| expr_405 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_406 | StmtNode | branch | 0x4e4820 | 203 |
| expr_407 | ExprNode | None (ram, 0x4e4834, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | load | 0x4e4824 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e4824 | 205 |
| expr_411 | ExprNode | (unique, 0x100003e0, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e4824 | 206 |
| expr_413 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e4824 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f0, 8), (const, 0x28, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e4828 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (unique, 0x10000829, 8), (const, 0x100000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e4828 | 209 |
| expr_419 | ExprNode | (unique, 0x10000829, 8) (register, 0x4040, 8) | — | — |
| stmt_420 | StmtNode | store | 0x4e482c | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000831, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e482c | 211 |
| expr_423 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x121, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e482c | 212 |
| expr_425 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (const, 0x121, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e482c | 213 |
| expr_427 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x121, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e482c | 214 |
| expr_429 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x121, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e482c | 215 |
| expr_431 | ExprNode | (unique, 0x10000408, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e482c | 216 |
| expr_433 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000408, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e482c | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000418, 8), (const, 0x28, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e482c | 218 |
| expr_437 | ExprNode | (unique, 0x10000831, 8) (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | load | 0x4e4830 | 219 |
| expr_439 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_440 | StmtNode | load | 0x4e4834 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e4834 | 221 |
| expr_443 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4e4834 | 222 |
| expr_445 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (ram, 0x98622c, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x4e4834 | 223 |
| expr_447 | ExprNode | (ram, 0x98623e, 2) (ram, 0x98623e, 2), (ram, 0x98623e, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x4e4834 | 224 |
| expr_449 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (ram, 0x986300, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x4e4834 | 225 |
| expr_451 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4e4834 | 226 |
| expr_453 | ExprNode | (unique, 0x10000430, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4e4834 | 227 |
| expr_455 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000430, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4e4834 | 228 |
| expr_457 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4e4834 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000450, 8), (const, 0x18, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4e4838 | 230 |
| expr_461 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x4e4838 | 231 |
| expr_463 | ExprNode | None (ram, 0x4e487c, 1), (unique, 0x31600, 1) | — | — |
| stmt_464 | StmtNode | load | 0x4e4844 | 232 |
| expr_465 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_466 | StmtNode | load | 0x4e4844 | 233 |
| expr_467 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e46f0 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 1 | 0x4e46f0 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x22, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x22, 4) | inferred |
| 2 | 0x4e46f0 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x22, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x22, 4) | inferred |
| 3 | 0x4e46f0 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x22, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x22, 4) | inferred |
| 4 | 0x4e46f0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x22, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x22, 4) | inferred |
| 5 | 0x4e4708 | (register, 0x108, 1) = int_equal((ram, 0xca8920, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xca8920, 4), (const, 0x2, 4) | inferred |
| 6 | 0x4e470c | if ((register, 0x108, 1)) goto (ram, 0x4e4a08, 1) |  | (ram, 0x4e4a08, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4e4714 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x4e4714 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 9 | 0x4e4714 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x4e471c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x4e471c | (unique, 0x10000188, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000188, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 12 | 0x4e471c | (unique, 0xe300, 8) = ptradd((unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4e4720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007eb, 8) | exact |
| 14 | 0x4e4720 | (unique, 0x100007eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4e4724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4e4724 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4e4728 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x4e4728 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x47, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x47, 4) | inferred |
| 19 | 0x4e4728 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x47, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x47, 4) | inferred |
| 20 | 0x4e4728 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x47, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x47, 4) | inferred |
| 21 | 0x4e4728 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x47, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x47, 4) | inferred |
| 22 | 0x4e472c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 23 | 0x4e4730 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 24 | 0x4e4734 | if ((register, 0x108, 1)) goto (ram, 0x4e474c, 1) |  | (ram, 0x4e474c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4e4738 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x4e4738 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 27 | 0x4e4738 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x4e4740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x4e4740 | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 30 | 0x4e4740 | (unique, 0xe300, 8) = ptradd((unique, 0x10000190, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000190, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4e4744 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4e4744 | (unique, 0x100007f3, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100007f3, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 33 | 0x4e4744 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f3, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4e4748 | (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) |  | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 35 | 0x4e4748 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x63, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x63, 4) | inferred |
| 36 | 0x4e4748 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x63, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x63, 4) | inferred |
| 37 | 0x4e4748 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x63, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x63, 4) | inferred |
| 38 | 0x4e4748 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x63, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x63, 4) | inferred |
| 39 | 0x4e474c | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 40 | 0x4e474c | if ((unique, 0x30c00, 1)) goto (ram, 0x4e4788, 1) |  | (ram, 0x4e4788, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x4e474c | (ram, 0x98622c, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2) | inferred |
| 42 | 0x4e474c | (ram, 0x98623e, 2) = phi((ram, 0x98623e, 2), (ram, 0x98623e, 2)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (ram, 0x98623e, 2) | inferred |
| 43 | 0x4e474c | (ram, 0x986300, 2) = phi((ram, 0x986300, 2), (ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (ram, 0x986300, 2) | inferred |
| 44 | 0x4e474c | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 45 | 0x4e4754 | (ram, 0x31a3f0, 8)((register, 0x4010, 4)) |  | (ram, 0x31a3f0, 8), (register, 0x4010, 4) | inferred |
| 46 | 0x4e4754 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x6b, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x6b, 4) | inferred |
| 47 | 0x4e4754 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x6b, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x6b, 4) | inferred |
| 48 | 0x4e4754 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x6b, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x6b, 4) | inferred |
| 49 | 0x4e4754 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x6b, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x6b, 4) | inferred |
| 50 | 0x4e4758 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 51 | 0x4e475c | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4e475c | if ((unique, 0x31400, 1)) goto (ram, 0x4e47a0, 1) |  | (ram, 0x4e47a0, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x4e4760 | (unique, 0x4fd00, 4) = int_left((register, 0x4010, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 54 | 0x4e4768 | (register, 0x4000, 8) = (ram, 0x31a4a0, 8)((const, 0x1f8, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x31a4a0, 8), (const, 0x1f8, 8), (unique, 0x4fd00, 4) | inferred |
| 55 | 0x4e4768 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x76, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x76, 4) | inferred |
| 56 | 0x4e4768 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x76, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x76, 4) | inferred |
| 57 | 0x4e4768 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x76, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x76, 4) | inferred |
| 58 | 0x4e4768 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x76, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x76, 4) | inferred |
| 59 | 0x4e476c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x4e476c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 61 | 0x4e4778 | (ram, 0x3249c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 62 | 0x4e4778 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 63 | 0x4e4778 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x7e, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x7e, 4) | inferred |
| 64 | 0x4e4778 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x7e, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x7e, 4) | inferred |
| 65 | 0x4e4778 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x7e, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x7e, 4) | inferred |
| 66 | 0x4e4778 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x7e, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x7e, 4) | inferred |
| 67 | 0x4e477c | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 68 | 0x4e477c | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x80, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x80, 4) | inferred |
| 69 | 0x4e477c | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x80, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x80, 4) | inferred |
| 70 | 0x4e477c | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x80, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x80, 4) | inferred |
| 71 | 0x4e477c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x80, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x80, 4) | inferred |
| 72 | 0x4e4788 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x4e4788 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x4e4790 | (register, 0x4000, 8) = (ram, 0x32a380, 8)((register, 0x4000, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32a380, 8), (register, 0x4000, 4), (const, 0x0, 1) | inferred |
| 75 | 0x4e4790 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 76 | 0x4e4790 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x297, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x297, 4) | inferred |
| 77 | 0x4e4790 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x297, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x297, 4) | inferred |
| 78 | 0x4e4790 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x297, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x297, 4) | inferred |
| 79 | 0x4e4790 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x297, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x297, 4) | inferred |
| 80 | 0x4e4798 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 81 | 0x4e4798 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x29a, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x29a, 4) | inferred |
| 82 | 0x4e4798 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x29a, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x29a, 4) | inferred |
| 83 | 0x4e4798 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x29a, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x29a, 4) | inferred |
| 84 | 0x4e4798 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x29a, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x29a, 4) | inferred |
| 85 | 0x4e479c | (unique, 0x100007d8, 1) = int_equal((unique, 0x100007d9, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 1) | (unique, 0x100007d9, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4e479c | if ((unique, 0x100007d8, 1)) goto (ram, 0x4e4a08, 1) |  | (ram, 0x4e4a08, 1), (unique, 0x100007d8, 1) | inferred |
| 87 | 0x4e479c | (unique, 0x100007d9, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100007d9, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x4e479c | (unique, 0x100007e1, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (unique, 0x100007e1, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2) | inferred |
| 89 | 0x4e479c | (unique, 0x100007e3, 2) = phi((ram, 0x98623e, 2), (ram, 0x98623e, 2)) | (unique, 0x100007e3, 2) | (ram, 0x98623e, 2), (ram, 0x98623e, 2) | inferred |
| 90 | 0x4e479c | (unique, 0x100007e5, 2) = phi((ram, 0x986300, 2), (ram, 0x986300, 2)) | (unique, 0x100007e5, 2) | (ram, 0x986300, 2), (ram, 0x986300, 2) | inferred |
| 91 | 0x4e479c | (unique, 0x100007e7, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (unique, 0x100007e7, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 92 | 0x4e47a0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x100007d9, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x100007d9, 8) | inferred |
| 93 | 0x4e47a0 | (ram, 0x98622c, 2) = phi((ram, 0x98622c, 2), (unique, 0x100007e1, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (unique, 0x100007e1, 2) | inferred |
| 94 | 0x4e47a0 | (ram, 0x98623e, 2) = phi((ram, 0x98623e, 2), (unique, 0x100007e3, 2)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (unique, 0x100007e3, 2) | inferred |
| 95 | 0x4e47a0 | (ram, 0x986300, 2) = phi((ram, 0x986300, 2), (unique, 0x100007e5, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (unique, 0x100007e5, 2) | inferred |
| 96 | 0x4e47a0 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (unique, 0x100007e7, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (unique, 0x100007e7, 4) | inferred |
| 97 | 0x4e47a4 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 98 | 0x4e47a4 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0xab, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0xab, 4) | inferred |
| 99 | 0x4e47a4 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0xab, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0xab, 4) | inferred |
| 100 | 0x4e47a4 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0xab, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0xab, 4) | inferred |
| 101 | 0x4e47a4 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xab, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xab, 4) | inferred |
| 102 | 0x4e47a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x1a0, 8) | inferred |
| 103 | 0x4e47a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 104 | 0x4e47ac | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 105 | 0x4e47ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 106 | 0x4e47b0 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 107 | 0x4e47b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 108 | 0x4e47b4 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 109 | 0x4e47b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 110 | 0x4e47b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x4e47b8 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4e47b8 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4e47b8 | (unique, 0x10000208, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4e47b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x18, 8) | inferred |
| 115 | 0x4e47cc | (unique, 0x10000098, 4) = int2float((unique, 0x1000006c, 4)) | (unique, 0x10000098, 4) | (unique, 0x1000006c, 4) | inferred |
| 116 | 0x4e47cc | (unique, 0x1000006c, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000006c, 4) | (register, 0x5020, 2) | inferred |
| 117 | 0x4e47d0 | (register, 0x5080, 4) = int2float((unique, 0x100000b2, 4)) | (register, 0x5080, 4) | (unique, 0x100000b2, 4) | inferred |
| 118 | 0x4e47d0 | (unique, 0x100000b2, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000b2, 4) | (register, 0x5040, 2) | inferred |
| 119 | 0x4e47d4 | (unique, 0x10000108, 4) = int2float((unique, 0x100000f0, 4)) | (unique, 0x10000108, 4) | (unique, 0x100000f0, 4) | inferred |
| 120 | 0x4e47d4 | (unique, 0x100000f0, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000f0, 4) | (register, 0x5060, 2) | inferred |
| 121 | 0x4e47d8 | (unique, 0x100000da, 4) = float_mult((unique, 0x10000098, 4), (const, 0x3e000000, 4)) | (unique, 0x100000da, 4) | (unique, 0x10000098, 4), (const, 0x3e000000, 4) | inferred |
| 122 | 0x4e47dc | (unique, 0x1000009c, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (unique, 0x1000009c, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 123 | 0x4e47e0 | (register, 0x5000, 4) = float_mult((unique, 0x10000108, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (unique, 0x10000108, 4), (const, 0x3e000000, 4) | inferred |
| 124 | 0x4e47e4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4e47e4 | if ((unique, 0x31600, 1)) goto (ram, 0x4e4800, 1) |  | (ram, 0x4e4800, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x4e47e8 | *((unique, 0xc000, 8)) = (unique, 0x100000da, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000da, 4) | exact |
| 127 | 0x4e47e8 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0xfd, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0xfd, 4) | inferred |
| 128 | 0x4e47e8 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0xfd, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0xfd, 4) | inferred |
| 129 | 0x4e47e8 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0xfd, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0xfd, 4) | inferred |
| 130 | 0x4e47e8 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xfd, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xfd, 4) | inferred |
| 131 | 0x4e47e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 132 | 0x4e47ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x4e47ec | (unique, 0x10000228, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4e47ec | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4e47ec | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4e47ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8), (const, 0x18, 8) | inferred |
| 137 | 0x4e47f0 | *((unique, 0xc000, 8)) = (unique, 0x1000009c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000009c, 4) | exact |
| 138 | 0x4e47f0 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x101, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x101, 4) | inferred |
| 139 | 0x4e47f0 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x101, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x101, 4) | inferred |
| 140 | 0x4e47f0 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x101, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x101, 4) | inferred |
| 141 | 0x4e47f0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x101, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x101, 4) | inferred |
| 142 | 0x4e47f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 143 | 0x4e47f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x4e47f4 | (unique, 0x10000268, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4e47f4 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4e47f4 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4e47f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000288, 8), (const, 0x18, 8) | inferred |
| 148 | 0x4e47f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 149 | 0x4e47f8 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x105, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x105, 4) | inferred |
| 150 | 0x4e47f8 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x105, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x105, 4) | inferred |
| 151 | 0x4e47f8 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x105, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x105, 4) | inferred |
| 152 | 0x4e47f8 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x105, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x105, 4) | inferred |
| 153 | 0x4e47f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 154 | 0x4e47fc | branch((ram, 0x4e4808, 1)) |  | (ram, 0x4e4808, 1) | inferred |
| 155 | 0x4e4800 | *((unique, 0x10000814, 8)) = (unique, 0x100000da, 4) |  | (const, 0x1b1, 4), (unique, 0x10000814, 8), (unique, 0x100000da, 4) | exact |
| 156 | 0x4e4800 | *((unique, 0x282500, 8)) = (unique, 0x1000009c, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000009c, 4) | exact |
| 157 | 0x4e4800 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x28c, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x28c, 4) | inferred |
| 158 | 0x4e4800 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x28e, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x28e, 4) | inferred |
| 159 | 0x4e4800 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x28c, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x28c, 4) | inferred |
| 160 | 0x4e4800 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x28e, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x28e, 4) | inferred |
| 161 | 0x4e4800 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x28c, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x28c, 4) | inferred |
| 162 | 0x4e4800 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x28e, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x28e, 4) | inferred |
| 163 | 0x4e4800 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x28c, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x28c, 4) | inferred |
| 164 | 0x4e4800 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x28e, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x28e, 4) | inferred |
| 165 | 0x4e4800 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4e4800 | (unique, 0x100002b8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4e4800 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4e4800 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4e4800 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4e4800 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4e4800 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4e4800 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002f0, 8), (const, 0x8, 8) | inferred |
| 173 | 0x4e4800 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x8, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000300, 8), (const, 0x8, 8) | inferred |
| 174 | 0x4e4800 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4e4800 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4e4800 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000338, 8), (const, 0x4, 8) | inferred |
| 177 | 0x4e4800 | (unique, 0x10000803, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4e4800 | (unique, 0x10000814, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x0, 8)) | (unique, 0x10000814, 8) | (unique, 0x10000803, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4e4804 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 180 | 0x4e4804 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x290, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x290, 4) | inferred |
| 181 | 0x4e4804 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x290, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x290, 4) | inferred |
| 182 | 0x4e4804 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x290, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x290, 4) | inferred |
| 183 | 0x4e4804 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x290, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x290, 4) | inferred |
| 184 | 0x4e4804 | (unique, 0x10000350, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4e4804 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4e4804 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4e4804 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x8, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000370, 8), (const, 0x8, 8) | inferred |
| 188 | 0x4e4804 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4e4804 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4e4804 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0x8, 8) | inferred |
| 191 | 0x4e4808 | (ram, 0x98622c, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2) | inferred |
| 192 | 0x4e4808 | (ram, 0x98623e, 2) = phi((ram, 0x98623e, 2), (ram, 0x98623e, 2)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (ram, 0x98623e, 2) | inferred |
| 193 | 0x4e4808 | (ram, 0x986300, 2) = phi((ram, 0x986300, 2), (ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (ram, 0x986300, 2) | inferred |
| 194 | 0x4e4808 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 195 | 0x4e480c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 196 | 0x4e4814 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 197 | 0x4e4814 | (unique, 0x100003b8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4e4814 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4e4814 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c8, 8), (const, 0x32, 8) | inferred |
| 200 | 0x4e481c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 201 | 0x4e481c | (register, 0x4040, 4) = int_zext((ram, 0x986300, 2)) | (register, 0x4040, 4) | (ram, 0x986300, 2) | inferred |
| 202 | 0x4e481c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 203 | 0x4e4820 | if ((register, 0x108, 1)) goto (ram, 0x4e4834, 1) |  | (ram, 0x4e4834, 1), (register, 0x108, 1) | inferred |
| 204 | 0x4e4824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x4e4824 | (unique, 0x100003e0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4e4824 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4e4824 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f0, 8), (const, 0x28, 8) | inferred |
| 208 | 0x4e4828 | (register, 0x4040, 8) = int_or((unique, 0x10000829, 8), (const, 0x100000, 8)) | (register, 0x4040, 8) | (unique, 0x10000829, 8), (const, 0x100000, 8) | inferred |
| 209 | 0x4e4828 | (unique, 0x10000829, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000829, 8) | (register, 0x4040, 8) | inferred |
| 210 | 0x4e482c | *((unique, 0xc200, 8)) = (unique, 0x10000831, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000831, 8) | exact |
| 211 | 0x4e482c | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x121, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x121, 4) | inferred |
| 212 | 0x4e482c | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x121, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x121, 4) | inferred |
| 213 | 0x4e482c | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x121, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x121, 4) | inferred |
| 214 | 0x4e482c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x121, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x121, 4) | inferred |
| 215 | 0x4e482c | (unique, 0x10000408, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4e482c | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4e482c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000418, 8), (const, 0x28, 8) | inferred |
| 218 | 0x4e482c | (unique, 0x10000831, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000831, 8) | (register, 0x4040, 8) | inferred |
| 219 | 0x4e4830 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 220 | 0x4e4834 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x4e4834 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 222 | 0x4e4834 | (ram, 0x98622c, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2) | inferred |
| 223 | 0x4e4834 | (ram, 0x98623e, 2) = phi((ram, 0x98623e, 2), (ram, 0x98623e, 2)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (ram, 0x98623e, 2) | inferred |
| 224 | 0x4e4834 | (ram, 0x986300, 2) = phi((ram, 0x986300, 2), (ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (ram, 0x986300, 2) | inferred |
| 225 | 0x4e4834 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 226 | 0x4e4834 | (unique, 0x10000430, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4e4834 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4e4834 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4e4834 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000450, 8), (const, 0x18, 8) | inferred |
| 230 | 0x4e4838 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4e4838 | if ((unique, 0x31600, 1)) goto (ram, 0x4e487c, 1) |  | (ram, 0x4e487c, 1), (unique, 0x31600, 1) | inferred |
| 232 | 0x4e4844 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 233 | 0x4e4844 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 234 | 0x4e4844 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 235 | 0x4e4844 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 236 | 0x4e4848 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x4e4848 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 238 | 0x4e4854 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0xbfc90fdb, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 239 | 0x4e4854 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x14e, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x14e, 4) | inferred |
| 240 | 0x4e4854 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x14e, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x14e, 4) | inferred |
| 241 | 0x4e4854 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x14e, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x14e, 4) | inferred |
| 242 | 0x4e4854 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x14e, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x14e, 4) | inferred |
| 243 | 0x4e4858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x4e4858 | (unique, 0x10000480, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4e4858 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4e4858 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4e4858 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a0, 8), (const, 0x18, 8) | inferred |
| 248 | 0x4e485c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 249 | 0x4e485c | (unique, 0x100000a4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000a4, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 250 | 0x4e485c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 251 | 0x4e485c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 252 | 0x4e4860 | (unique, 0x100000e2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e2, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x4e4860 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 254 | 0x4e4864 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x4e4868 | (unique, 0x100000a8, 4) = float_add((register, 0x5120, 4), (unique, 0x100000a4, 4)) | (unique, 0x100000a8, 4) | (register, 0x5120, 4), (unique, 0x100000a4, 4) | inferred |
| 256 | 0x4e486c | (unique, 0x100000e6, 4) = float_add((register, 0x5140, 4), (unique, 0x100000e2, 4)) | (unique, 0x100000e6, 4) | (register, 0x5140, 4), (unique, 0x100000e2, 4) | inferred |
| 257 | 0x4e4870 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 258 | 0x4e4870 | *((unique, 0x282500, 8)) = (unique, 0x100000a8, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000a8, 4) | exact |
| 259 | 0x4e4870 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x173, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x173, 4) | inferred |
| 260 | 0x4e4870 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x175, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x175, 4) | inferred |
| 261 | 0x4e4870 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x173, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x173, 4) | inferred |
| 262 | 0x4e4870 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x175, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x175, 4) | inferred |
| 263 | 0x4e4870 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x173, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x173, 4) | inferred |
| 264 | 0x4e4870 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x175, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x175, 4) | inferred |
| 265 | 0x4e4870 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x173, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x173, 4) | inferred |
| 266 | 0x4e4870 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x175, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x175, 4) | inferred |
| 267 | 0x4e4870 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 268 | 0x4e4870 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 269 | 0x4e4874 | *((unique, 0xc000, 8)) = (unique, 0x100000e6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e6, 4) | exact |
| 270 | 0x4e4874 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x177, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x177, 4) | inferred |
| 271 | 0x4e4874 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x177, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x177, 4) | inferred |
| 272 | 0x4e4874 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x177, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x177, 4) | inferred |
| 273 | 0x4e4874 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x177, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x177, 4) | inferred |
| 274 | 0x4e4874 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 275 | 0x4e4878 | branch((ram, 0x4e4888, 1)) |  | (ram, 0x4e4888, 1) | inferred |
| 276 | 0x4e4884 | *((unique, 0xc000, 8)) = (const, 0xbfc90fdb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbfc90fdb, 4) | exact |
| 277 | 0x4e4884 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x28a, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x28a, 4) | inferred |
| 278 | 0x4e4884 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x28a, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x28a, 4) | inferred |
| 279 | 0x4e4884 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x28a, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x28a, 4) | inferred |
| 280 | 0x4e4884 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x28a, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x28a, 4) | inferred |
| 281 | 0x4e4884 | (unique, 0x100004e8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 282 | 0x4e4884 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004e8, 8), (const, 0x0, 8) | inferred |
| 283 | 0x4e4884 | (unique, 0x10000508, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4e4884 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x8, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000508, 8), (const, 0x8, 8) | inferred |
| 285 | 0x4e4884 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000518, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000518, 8), (const, 0xc, 8) | inferred |
| 286 | 0x4e4888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 287 | 0x4e4888 | (ram, 0x98622c, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2) | inferred |
| 288 | 0x4e4888 | (ram, 0x98623e, 2) = phi((ram, 0x98623e, 2), (ram, 0x98623e, 2)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (ram, 0x98623e, 2) | inferred |
| 289 | 0x4e4888 | (ram, 0x986300, 2) = phi((ram, 0x986300, 2), (ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (ram, 0x986300, 2) | inferred |
| 290 | 0x4e4888 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 291 | 0x4e488c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x4e488c | (unique, 0x10000530, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 293 | 0x4e488c | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4e488c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000540, 8), (const, 0x20, 8) | inferred |
| 295 | 0x4e4890 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 296 | 0x4e4890 | if ((unique, 0x31600, 1)) goto (ram, 0x4e48b4, 1) |  | (ram, 0x4e48b4, 1), (unique, 0x31600, 1) | inferred |
| 297 | 0x4e4894 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x4e4894 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 299 | 0x4e4898 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x4e4898 | (unique, 0x10000560, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4e4898 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 302 | 0x4e4898 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000570, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4e4898 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000580, 8), (const, 0x18, 8) | inferred |
| 304 | 0x4e489c | (unique, 0x10000841, 8) = (unique, 0x10000839, 8) + (const, 0x20, 8) | (unique, 0x10000841, 8) | (unique, 0x10000839, 8), (const, 0x20, 8) | exact |
| 305 | 0x4e489c | (unique, 0x10000839, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000839, 8) | (register, 0x4048, 8) | inferred |
| 306 | 0x4e489c | (unique, 0x23700, 8) = cast((unique, 0x10000841, 8)) | (unique, 0x23700, 8) | (unique, 0x10000841, 8) | inferred |
| 307 | 0x4e48a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4e48a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4e48ac, 1) |  | (ram, 0x4e48ac, 1), (unique, 0x31600, 1) | inferred |
| 309 | 0x4e48a4 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x4e48a4 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x18d, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x18d, 4) | inferred |
| 311 | 0x4e48a4 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x18d, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x18d, 4) | inferred |
| 312 | 0x4e48a4 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x18d, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x18d, 4) | inferred |
| 313 | 0x4e48a4 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x18d, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x18d, 4) | inferred |
| 314 | 0x4e48a8 | branch((ram, 0x4e48b4, 1)) |  | (ram, 0x4e48b4, 1) | inferred |
| 315 | 0x4e48ac | (unique, 0x10000598, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4e48ac | (unique, 0x100005a8, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000598, 8), (const, 0x0, 8) | inferred |
| 317 | 0x4e48ac | (unique, 0x100005b8, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 318 | 0x4e48ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005b8, 8), (const, 0x8, 8) | inferred |
| 319 | 0x4e48b0 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 320 | 0x4e48b0 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x284, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x284, 4) | inferred |
| 321 | 0x4e48b0 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x284, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x284, 4) | inferred |
| 322 | 0x4e48b0 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x284, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x284, 4) | inferred |
| 323 | 0x4e48b0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x284, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x284, 4) | inferred |
| 324 | 0x4e48b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 325 | 0x4e48b4 | (ram, 0x98622c, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2) | inferred |
| 326 | 0x4e48b4 | (ram, 0x98623e, 2) = phi((ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (ram, 0x98623e, 2), (ram, 0x98623e, 2) | inferred |
| 327 | 0x4e48b4 | (ram, 0x986300, 2) = phi((ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x986300, 2) | inferred |
| 328 | 0x4e48b4 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 329 | 0x4e48b8 | (ram, 0x329750, 8)((unique, 0x10000849, 8)) |  | (ram, 0x329750, 8), (unique, 0x10000849, 8) | inferred |
| 330 | 0x4e48b8 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x192, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x192, 4) | inferred |
| 331 | 0x4e48b8 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x192, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x192, 4) | inferred |
| 332 | 0x4e48b8 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x192, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x192, 4) | inferred |
| 333 | 0x4e48b8 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x192, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x192, 4) | inferred |
| 334 | 0x4e48b8 | (unique, 0x10000849, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000849, 8) | (register, 0x4000, 8) | inferred |
| 335 | 0x4e48bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 336 | 0x4e48c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x4e48c4 | (unique, 0x100005d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4e48c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d0, 8), (const, 0x64, 8) | inferred |
| 339 | 0x4e48c8 | (unique, 0x24300, 4) = int_and((unique, 0x10000851, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x10000851, 4), (const, 0xfffffffd, 4) | inferred |
| 340 | 0x4e48c8 | (unique, 0x10000851, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000851, 4) | (unique, 0x48f00, 4) | inferred |
| 341 | 0x4e48cc | *((unique, 0xc000, 8)) = (unique, 0x10000855, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000855, 4) | exact |
| 342 | 0x4e48cc | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x19c, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x19c, 4) | inferred |
| 343 | 0x4e48cc | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x19c, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x19c, 4) | inferred |
| 344 | 0x4e48cc | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x19c, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x19c, 4) | inferred |
| 345 | 0x4e48cc | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x19c, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x19c, 4) | inferred |
| 346 | 0x4e48cc | (unique, 0x100005e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 347 | 0x4e48cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e8, 8), (const, 0x64, 8) | inferred |
| 348 | 0x4e48cc | (unique, 0x10000855, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000855, 4) | (unique, 0x24300, 4) | inferred |
| 349 | 0x4e48d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 350 | 0x4e48d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x4e48d4 | (unique, 0x10000600, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4e48d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000600, 8), (const, 0x64, 8) | inferred |
| 353 | 0x4e48d8 | (unique, 0x59b00, 4) = int_or((unique, 0x10000859, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000859, 4), (const, 0x800000, 4) | inferred |
| 354 | 0x4e48d8 | (unique, 0x10000859, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000859, 4) | (unique, 0x48f00, 4) | inferred |
| 355 | 0x4e48dc | *((unique, 0xc000, 8)) = (unique, 0x1000085d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000085d, 4) | exact |
| 356 | 0x4e48dc | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1a5, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1a5, 4) | inferred |
| 357 | 0x4e48dc | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x1a5, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x1a5, 4) | inferred |
| 358 | 0x4e48dc | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1a5, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1a5, 4) | inferred |
| 359 | 0x4e48dc | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1a5, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1a5, 4) | inferred |
| 360 | 0x4e48dc | (unique, 0x10000618, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 361 | 0x4e48dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000618, 8), (const, 0x64, 8) | inferred |
| 362 | 0x4e48dc | (unique, 0x1000085d, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000085d, 4) | (unique, 0x59b00, 4) | inferred |
| 363 | 0x4e48e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 364 | 0x4e48e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x4e48e4 | (unique, 0x10000630, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 366 | 0x4e48e4 | (unique, 0x10000640, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 367 | 0x4e48e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000640, 8), (const, 0x28, 8) | inferred |
| 368 | 0x4e48e8 | (register, 0x4048, 8) = int_and((unique, 0x10000861, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (unique, 0x10000861, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 369 | 0x4e48e8 | (unique, 0x10000861, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000861, 8) | (register, 0x4048, 8) | inferred |
| 370 | 0x4e48ec | *((unique, 0xc200, 8)) = (unique, 0x10000869, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000869, 8) | exact |
| 371 | 0x4e48ec | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1ac, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1ac, 4) | inferred |
| 372 | 0x4e48ec | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x1ac, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x1ac, 4) | inferred |
| 373 | 0x4e48ec | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1ac, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1ac, 4) | inferred |
| 374 | 0x4e48ec | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1ac, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1ac, 4) | inferred |
| 375 | 0x4e48ec | (unique, 0x10000658, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4e48ec | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000658, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4e48ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000668, 8), (const, 0x28, 8) | inferred |
| 378 | 0x4e48ec | (unique, 0x10000869, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000869, 8) | (register, 0x4048, 8) | inferred |
| 379 | 0x4e48f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 380 | 0x4e48f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 381 | 0x4e48f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1a4, 8) | inferred |
| 382 | 0x4e48f8 | (unique, 0x59b00, 4) = int_or((unique, 0x10000871, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000871, 4), (const, 0x1, 4) | inferred |
| 383 | 0x4e48f8 | (unique, 0x10000871, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000871, 4) | (unique, 0x48f00, 4) | inferred |
| 384 | 0x4e48fc | *((unique, 0xc000, 8)) = (unique, 0x10000875, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000875, 4) | exact |
| 385 | 0x4e48fc | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1b5, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1b5, 4) | inferred |
| 386 | 0x4e48fc | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x1b5, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x1b5, 4) | inferred |
| 387 | 0x4e48fc | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1b5, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1b5, 4) | inferred |
| 388 | 0x4e48fc | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1b5, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1b5, 4) | inferred |
| 389 | 0x4e48fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1a4, 8) | inferred |
| 390 | 0x4e48fc | (unique, 0x10000875, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000875, 4) | (unique, 0x59b00, 4) | inferred |
| 391 | 0x4e4900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 392 | 0x4e4904 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 393 | 0x4e4904 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 394 | 0x4e4908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x4e4908 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1a4, 8) | inferred |
| 396 | 0x4e490c | (unique, 0x10000156, 1) = int_right((unique, 0x10000879, 1), (const, 0x1, 4)) | (unique, 0x10000156, 1) | (unique, 0x10000879, 1), (const, 0x1, 4) | inferred |
| 397 | 0x4e490c | (unique, 0x10000879, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000879, 1) | (unique, 0x4a100, 1) | inferred |
| 398 | 0x4e4910 | (unique, 0x28200, 4) = int_left((unique, 0x1000016b, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (unique, 0x1000016b, 4), (const, 0x1, 4) | inferred |
| 399 | 0x4e4910 | (unique, 0x28600, 4) = int_and((unique, 0x1000087a, 4), (const, 0xfffffffc, 4)) | (unique, 0x28600, 4) | (unique, 0x1000087a, 4), (const, 0xfffffffc, 4) | inferred |
| 400 | 0x4e4910 | (unique, 0x28700, 4) = int_or((unique, 0x10000157, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x10000157, 4), (unique, 0x28200, 4) | inferred |
| 401 | 0x4e4910 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 402 | 0x4e4910 | (unique, 0x1000012a, 4) = int_zext((unique, 0x10000156, 1)) | (unique, 0x1000012a, 4) | (unique, 0x10000156, 1) | inferred |
| 403 | 0x4e4910 | (unique, 0x10000157, 4) = int_and((unique, 0x1000087e, 4), (const, 0x1, 4)) | (unique, 0x10000157, 4) | (unique, 0x1000087e, 4), (const, 0x1, 4) | inferred |
| 404 | 0x4e4910 | (unique, 0x1000016b, 4) = int_and((unique, 0x1000012a, 4), (const, 0x1, 4)) | (unique, 0x1000016b, 4) | (unique, 0x1000012a, 4), (const, 0x1, 4) | inferred |
| 405 | 0x4e4910 | (unique, 0x1000087a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000087a, 4) | (unique, 0x48f00, 4) | inferred |
| 406 | 0x4e4910 | (unique, 0x1000087e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000087e, 4) | (unique, 0x48f00, 4) | inferred |
| 407 | 0x4e4914 | *((unique, 0xc000, 8)) = (unique, 0x10000882, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000882, 4) | exact |
| 408 | 0x4e4914 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1d2, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1d2, 4) | inferred |
| 409 | 0x4e4914 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x1d2, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x1d2, 4) | inferred |
| 410 | 0x4e4914 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1d2, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1d2, 4) | inferred |
| 411 | 0x4e4914 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1d2, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1d2, 4) | inferred |
| 412 | 0x4e4914 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1a4, 8) | inferred |
| 413 | 0x4e4914 | (unique, 0x10000882, 4) = cast((unique, 0x28800, 4)) | (unique, 0x10000882, 4) | (unique, 0x28800, 4) | inferred |
| 414 | 0x4e4918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 415 | 0x4e491c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x4e491c | (unique, 0x100006a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 417 | 0x4e491c | (unique, 0x100006b8, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100006a8, 8), (const, 0x0, 8) | inferred |
| 418 | 0x4e491c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b8, 8), (const, 0x28, 8) | inferred |
| 419 | 0x4e4920 | (register, 0x4048, 8) = int_or((unique, 0x10000886, 8), (const, 0x200000, 8)) | (register, 0x4048, 8) | (unique, 0x10000886, 8), (const, 0x200000, 8) | inferred |
| 420 | 0x4e4920 | (unique, 0x10000886, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000886, 8) | (register, 0x4048, 8) | inferred |
| 421 | 0x4e4924 | *((unique, 0xc200, 8)) = (unique, 0x1000088e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000088e, 8) | exact |
| 422 | 0x4e4924 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1d9, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1d9, 4) | inferred |
| 423 | 0x4e4924 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x1d9, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x1d9, 4) | inferred |
| 424 | 0x4e4924 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1d9, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1d9, 4) | inferred |
| 425 | 0x4e4924 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1d9, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1d9, 4) | inferred |
| 426 | 0x4e4924 | (unique, 0x100006d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4e4924 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100006d0, 8), (const, 0x0, 8) | inferred |
| 428 | 0x4e4924 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e0, 8), (const, 0x28, 8) | inferred |
| 429 | 0x4e4924 | (unique, 0x1000088e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000088e, 8) | (register, 0x4048, 8) | inferred |
| 430 | 0x4e4928 | (register, 0x4000, 1) = (ram, 0x4e73e4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4e73e4, 8), (register, 0x4000, 8) | inferred |
| 431 | 0x4e4928 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1db, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1db, 4) | inferred |
| 432 | 0x4e4928 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x1db, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x1db, 4) | inferred |
| 433 | 0x4e4928 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1db, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1db, 4) | inferred |
| 434 | 0x4e4928 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1db, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1db, 4) | inferred |
| 435 | 0x4e492c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 436 | 0x4e4938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x4e4938 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1a4, 8) | inferred |
| 438 | 0x4e493c | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x19, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x19, 4) | inferred |
| 439 | 0x4e493c | (unique, 0x28600, 4) = int_and((unique, 0x10000896, 4), (const, 0xfc000000, 4)) | (unique, 0x28600, 4) | (unique, 0x10000896, 4), (const, 0xfc000000, 4) | inferred |
| 440 | 0x4e493c | (unique, 0x28700, 4) = int_or((unique, 0x1000015f, 4), (unique, 0x28200, 4)) | (unique, 0x28700, 4) | (unique, 0x1000015f, 4), (unique, 0x28200, 4) | inferred |
| 441 | 0x4e493c | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 442 | 0x4e493c | (register, 0x4050, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4050, 4) | (register, 0x4000, 1) | inferred |
| 443 | 0x4e493c | (unique, 0x1000015f, 4) = int_and((unique, 0x1000089a, 4), (const, 0x1ffffff, 4)) | (unique, 0x1000015f, 4) | (unique, 0x1000089a, 4), (const, 0x1ffffff, 4) | inferred |
| 444 | 0x4e493c | (unique, 0x10000896, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000896, 4) | (unique, 0x48f00, 4) | inferred |
| 445 | 0x4e493c | (unique, 0x1000089a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000089a, 4) | (unique, 0x48f00, 4) | inferred |
| 446 | 0x4e4940 | *((unique, 0xc000, 8)) = (unique, 0x1000089e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000089e, 4) | exact |
| 447 | 0x4e4940 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1f6, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1f6, 4) | inferred |
| 448 | 0x4e4940 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x1f6, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x1f6, 4) | inferred |
| 449 | 0x4e4940 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1f6, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1f6, 4) | inferred |
| 450 | 0x4e4940 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1f6, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1f6, 4) | inferred |
| 451 | 0x4e4940 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1a4, 8) | inferred |
| 452 | 0x4e4940 | (unique, 0x1000089e, 4) = cast((unique, 0x28800, 4)) | (unique, 0x1000089e, 4) | (unique, 0x28800, 4) | inferred |
| 453 | 0x4e4944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 454 | 0x4e4948 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x4e4948 | (unique, 0x10000708, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000708, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 456 | 0x4e4948 | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000708, 8), (const, 0x0, 8) | inferred |
| 457 | 0x4e4948 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000718, 8), (const, 0x28, 8) | inferred |
| 458 | 0x4e494c | (register, 0x4048, 8) = int_or((unique, 0x100008a2, 8), (const, 0x80000000, 8)) | (register, 0x4048, 8) | (unique, 0x100008a2, 8), (const, 0x80000000, 8) | inferred |
| 459 | 0x4e494c | (unique, 0x100008a2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008a2, 8) | (register, 0x4048, 8) | inferred |
| 460 | 0x4e4950 | *((unique, 0xc200, 8)) = (unique, 0x100008aa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008aa, 8) | exact |
| 461 | 0x4e4950 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1fd, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1fd, 4) | inferred |
| 462 | 0x4e4950 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x1fd, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x1fd, 4) | inferred |
| 463 | 0x4e4950 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1fd, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1fd, 4) | inferred |
| 464 | 0x4e4950 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1fd, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1fd, 4) | inferred |
| 465 | 0x4e4950 | (unique, 0x10000730, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 466 | 0x4e4950 | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000730, 8), (const, 0x0, 8) | inferred |
| 467 | 0x4e4950 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000740, 8), (const, 0x28, 8) | inferred |
| 468 | 0x4e4950 | (unique, 0x100008aa, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008aa, 8) | (register, 0x4048, 8) | inferred |
| 469 | 0x4e4954 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 470 | 0x4e4958 | (ram, 0x325aa0, 8)((unique, 0x100008b2, 8), (unique, 0x100008ba, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100008b2, 8), (unique, 0x100008ba, 8) | inferred |
| 471 | 0x4e4958 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x201, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x201, 4) | inferred |
| 472 | 0x4e4958 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x201, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x201, 4) | inferred |
| 473 | 0x4e4958 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x201, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x201, 4) | inferred |
| 474 | 0x4e4958 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x201, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x201, 4) | inferred |
| 475 | 0x4e4958 | (unique, 0x100008b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008b2, 8) | (register, 0x4000, 8) | inferred |
| 476 | 0x4e4958 | (unique, 0x100008ba, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008ba, 8) | (register, 0x4008, 8) | inferred |
| 477 | 0x4e4960 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 478 | 0x4e4960 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 479 | 0x4e496c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (ram, 0x98622c, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0x98622c, 2) | inferred |
| 480 | 0x4e4970 | if ((register, 0x108, 1)) goto (ram, 0x4e4990, 1) |  | (ram, 0x4e4990, 1), (register, 0x108, 1) | inferred |
| 481 | 0x4e4980 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (ram, 0x98623e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0x98623e, 2) | inferred |
| 482 | 0x4e4984 | if ((register, 0x108, 1)) goto (ram, 0x4e4990, 1) |  | (ram, 0x4e4990, 1), (register, 0x108, 1) | inferred |
| 483 | 0x4e4988 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 484 | 0x4e498c | branch((ram, 0x4e4994, 1)) |  | (ram, 0x4e4994, 1) | inferred |
| 485 | 0x4e4990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 486 | 0x4e4990 | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 487 | 0x4e4990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 488 | 0x4e4994 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 489 | 0x4e4994 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x48f00, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x48f00, 1) | inferred |
| 490 | 0x4e4998 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 491 | 0x4e4998 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x22c, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x22c, 4) | inferred |
| 492 | 0x4e4998 | (ram, 0x98623e, 2) = indirect((ram, 0x98623e, 2), (const, 0x22c, 4)) | (ram, 0x98623e, 2) | (ram, 0x98623e, 2), (const, 0x22c, 4) | inferred |
| 493 | 0x4e4998 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x22c, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x22c, 4) | inferred |
| 494 | 0x4e4998 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x22c, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x22c, 4) | inferred |
| 495 | 0x4e4998 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x1a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1a1, 8) | inferred |
| 496 | 0x4e499c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 497 | 0x4e499c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 498 | 0x4e49a0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x12, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x12, 1) | inferred |
| 499 | 0x4e49a4 | if ((register, 0x108, 1)) goto (ram, 0x4e49d4, 1) |  | (ram, 0x4e49d4, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x4e46d4\n0x4e470c"]
    BB1["Block 1\n0x4e4a08\n0x4e4a1c"]
    BB2["Block 2\n0x4e4710\n0x4e4734"]
    BB3["Block 3\n0x4e4738\n0x4e4748"]
    BB4["Block 4\n0x4e474c\n0x4e474c"]
    BB5["Block 5\n0x4e4788\n0x4e479c"]
    BB6["Block 6\n0x4e4750\n0x4e475c"]
    BB7["Block 7\n0x4e4760\n0x4e4780"]
    BB8["Block 8\n0x4e479c\n0x4e479c"]
    BB9["Block 9\n0x4e4a08\n0x4e4a1c"]
    BB10["Block 10\n0x4e47a0\n0x4e47e4"]
    BB11["Block 11\n0x4e4800\n0x4e4804"]
    BB12["Block 12\n0x4e47e8\n0x4e47fc"]
    BB13["Block 13\n0x4e4808\n0x4e4820"]
    BB14["Block 14\n0x4e4824\n0x4e4830"]
    BB15["Block 15\n0x4e4834\n0x4e4838"]
    BB16["Block 16\n0x4e487c\n0x4e4884"]
    BB17["Block 17\n0x4e483c\n0x4e4878"]
    BB18["Block 18\n0x4e4888\n0x4e4890"]
    BB19["Block 19\n0x4e4894\n0x4e48a0"]
    BB20["Block 20\n0x4e48ac\n0x4e48b0"]
    BB21["Block 21\n0x4e48a4\n0x4e48a8"]
    BB22["Block 22\n0x4e48b4\n0x4e4970"]
    BB23["Block 23\n0x4e4974\n0x4e4984"]
    BB24["Block 24\n0x4e4990\n0x4e4990"]
    BB25["Block 25\n0x4e4988\n0x4e498c"]
    BB26["Block 26\n0x4e4994\n0x4e49a4"]
    BB27["Block 27\n0x4e49d4\n0x4e4a04"]
    BB28["Block 28\n0x4e49a8\n0x4e49ac"]
    BB29["Block 29\n0x4e49b0\n0x4e49d0"]
    BB30["Block 30\n0x4e4a08\n0x4e4a1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB30
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB30
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e46d4 | 0x4e470c | 0 | 2 |
| 1 | 0x4e4a08 | 0x4e4a1c | 1 | 0 |
| 2 | 0x4e4710 | 0x4e4734 | 1 | 2 |
| 3 | 0x4e4738 | 0x4e4748 | 1 | 1 |
| 4 | 0x4e474c | 0x4e474c | 2 | 2 |
| 5 | 0x4e4788 | 0x4e479c | 1 | 1 |
| 6 | 0x4e4750 | 0x4e475c | 1 | 2 |
| 7 | 0x4e4760 | 0x4e4780 | 1 | 1 |
| 8 | 0x4e479c | 0x4e479c | 2 | 2 |
| 9 | 0x4e4a08 | 0x4e4a1c | 1 | 0 |
| 10 | 0x4e47a0 | 0x4e47e4 | 2 | 2 |
| 11 | 0x4e4800 | 0x4e4804 | 1 | 1 |
| 12 | 0x4e47e8 | 0x4e47fc | 1 | 1 |
| 13 | 0x4e4808 | 0x4e4820 | 2 | 2 |
| 14 | 0x4e4824 | 0x4e4830 | 1 | 1 |
| 15 | 0x4e4834 | 0x4e4838 | 2 | 2 |
| 16 | 0x4e487c | 0x4e4884 | 1 | 1 |
| 17 | 0x4e483c | 0x4e4878 | 1 | 1 |
| 18 | 0x4e4888 | 0x4e4890 | 2 | 2 |
| 19 | 0x4e4894 | 0x4e48a0 | 1 | 2 |
| 20 | 0x4e48ac | 0x4e48b0 | 1 | 1 |
| 21 | 0x4e48a4 | 0x4e48a8 | 1 | 1 |
| 22 | 0x4e48b4 | 0x4e4970 | 3 | 2 |
| 23 | 0x4e4974 | 0x4e4984 | 1 | 2 |
| 24 | 0x4e4990 | 0x4e4990 | 2 | 1 |
| 25 | 0x4e4988 | 0x4e498c | 1 | 1 |
| 26 | 0x4e4994 | 0x4e49a4 | 2 | 2 |
| 27 | 0x4e49d4 | 0x4e4a04 | 1 | 1 |
| 28 | 0x4e49a8 | 0x4e49ac | 1 | 2 |
| 29 | 0x4e49b0 | 0x4e49d0 | 1 | 1 |
| 30 | 0x4e4a08 | 0x4e4a1c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4e46d4\n0x4e470f"]
    BB1["Block 1\n0x4e4710\n0x4e4737"]
    BB2["Block 2\n0x4e4738\n0x4e474b"]
    BB3["Block 3\n0x4e474c\n0x4e474f"]
    BB4["Block 4\n0x4e4750\n0x4e475f"]
    BB5["Block 5\n0x4e4760\n0x4e4783"]
    BB6["Block 6\n0x4e4784\n0x4e4787"]
    BB7["Block 7\n0x4e4788\n0x4e479f"]
    BB8["Block 8\n0x4e47a0\n0x4e47e7"]
    BB9["Block 9\n0x4e47e8\n0x4e47ff"]
    BB10["Block 10\n0x4e4800\n0x4e4807"]
    BB11["Block 11\n0x4e4808\n0x4e4823"]
    BB12["Block 12\n0x4e4824\n0x4e4833"]
    BB13["Block 13\n0x4e4834\n0x4e483b"]
    BB14["Block 14\n0x4e483c\n0x4e487b"]
    BB15["Block 15\n0x4e487c\n0x4e4887"]
    BB16["Block 16\n0x4e4888\n0x4e4893"]
    BB17["Block 17\n0x4e4894\n0x4e48a3"]
    BB18["Block 18\n0x4e48a4\n0x4e48ab"]
    BB19["Block 19\n0x4e48ac\n0x4e48b3"]
    BB20["Block 20\n0x4e48b4\n0x4e4973"]
    BB21["Block 21\n0x4e4974\n0x4e4987"]
    BB22["Block 22\n0x4e4988\n0x4e498f"]
    BB23["Block 23\n0x4e4990\n0x4e4993"]
    BB24["Block 24\n0x4e4994\n0x4e49a7"]
    BB25["Block 25\n0x4e49a8\n0x4e49af"]
    BB26["Block 26\n0x4e49b0\n0x4e49d3"]
    BB27["Block 27\n0x4e49d4\n0x4e4a07"]
    BB28["Block 28\n0x4e4a08\n0x4e4a1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB28
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e46d4 | 0x4e470f | 15 |
| 1 | 0x4e4710 | 0x4e4737 | 10 |
| 2 | 0x4e4738 | 0x4e474b | 5 |
| 3 | 0x4e474c | 0x4e474f | 1 |
| 4 | 0x4e4750 | 0x4e475f | 4 |
| 5 | 0x4e4760 | 0x4e4783 | 9 |
| 6 | 0x4e4784 | 0x4e4787 | 1 |
| 7 | 0x4e4788 | 0x4e479f | 6 |
| 8 | 0x4e47a0 | 0x4e47e7 | 18 |
| 9 | 0x4e47e8 | 0x4e47ff | 6 |
| 10 | 0x4e4800 | 0x4e4807 | 2 |
| 11 | 0x4e4808 | 0x4e4823 | 7 |
| 12 | 0x4e4824 | 0x4e4833 | 4 |
| 13 | 0x4e4834 | 0x4e483b | 2 |
| 14 | 0x4e483c | 0x4e487b | 16 |
| 15 | 0x4e487c | 0x4e4887 | 3 |
| 16 | 0x4e4888 | 0x4e4893 | 3 |
| 17 | 0x4e4894 | 0x4e48a3 | 4 |
| 18 | 0x4e48a4 | 0x4e48ab | 2 |
| 19 | 0x4e48ac | 0x4e48b3 | 2 |
| 20 | 0x4e48b4 | 0x4e4973 | 48 |
| 21 | 0x4e4974 | 0x4e4987 | 5 |
| 22 | 0x4e4988 | 0x4e498f | 2 |
| 23 | 0x4e4990 | 0x4e4993 | 1 |
| 24 | 0x4e4994 | 0x4e49a7 | 5 |
| 25 | 0x4e49a8 | 0x4e49af | 2 |
| 26 | 0x4e49b0 | 0x4e49d3 | 9 |
| 27 | 0x4e49d4 | 0x4e4a07 | 13 |
| 28 | 0x4e4a08 | 0x4e4a1f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 22 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppObject | CObject * * |
| parameter | ForcedObjectIndex | typedef Int32 sdword |
| parameter | this | CPickup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31a3f0, 8) |
| call_arg | callee: (ram, 0x31a4a0, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32a380, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000814, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    GiveUsAPickUpObject["GiveUsAPickUpObject"]
    Update_caller["Update"]
    Update_caller --> GiveUsAPickUpObject
    Update_caller["Update"]
    Update_caller --> GiveUsAPickUpObject
    GenerateNewOne_caller["GenerateNewOne"]
    GenerateNewOne_caller --> GiveUsAPickUpObject
    None_callee[""]
    GiveUsAPickUpObject --->|"indirect"| None_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GiveUsAPickUpObject -->|"call"| GetWeaponInfo_callee
    MakeSureSlotInObjectPoolIsEmpty_callee["MakeSureSlotInObjectPoolIsEmpty"]
    GiveUsAPickUpObject -->|"call"| MakeSureSlotInObjectPoolIsEmpty_callee
    operator_new_callee["operator_new"]
    GiveUsAPickUpObject -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    GiveUsAPickUpObject -->|"call"| CObject_callee
    Create_callee["Create"]
    GiveUsAPickUpObject -->|"call"| Create_callee
    SetRotate_callee["SetRotate"]
    GiveUsAPickUpObject -->|"call"| SetRotate_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    GiveUsAPickUpObject -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    GiveUsAPickUpObject -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    GiveUsAPickUpObject -->|"call"| UpdateRwFrame_callee
    PickUpShouldBeInvisible_callee["PickUpShouldBeInvisible"]
    GiveUsAPickUpObject -->|"call"| PickUpShouldBeInvisible_callee
    RegisterReference_callee["RegisterReference"]
    GiveUsAPickUpObject -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPickup` | `0x4e4ab4` |
| `Update` | `CPickups` | `0x4e4308` |
| `GenerateNewOne` | `CPickups` | `0x4e6488` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e4728` | Yes | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4e4748` | No | Yes | GetWeaponInfo |
| `MakeSureSlotInObjectPoolIsEmpty` | `CPools` | `0x31a3f0` | `0x4e4754` | No | Yes | MakeSureSlotInObjectPoolIsEmpty |
| `operator_new` | `CObject` | `0x31a4a0` | `0x4e4768` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x4e4778` | No | Yes | CObject |
| `Create` | `CObject` | `0x32a380` | `0x4e4790` | No | Yes | Create |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x4e4854` | No | Yes | SetRotate |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x4e48a4` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x4e48b0` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x4e48b8` | No | Yes | UpdateRwFrame |
| `PickUpShouldBeInvisible` | `CPickup` | `0x4e73e4` | `0x4e4928` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4e4958` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872548` | — | — | INDIRECTION | No | Yes |
| `0x8b75c8` | — | — | DATA | No | Yes |
| `0x4e43f0` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4d78` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4dec` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e679c` | CPickups::GenerateNewOne | CPickups | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPickup::GiveUsAPickUpObject | CPickup | WRITE | Yes | Yes |

## Class Context: `CPickup`

```mermaid
classDiagram
    class CPickup {
        float CurrentValue
        CObject * pObject
        Int32 MonetaryValue
        UInt32 RegenerationTime
        Int16 CoorsX
        Remove()
        IsPickUpCloseEnoughForObjects()
        GiveUsAPickUpObject()
        GetRidOfObjects()
        Update()
    }
    note "No inheritance relations found"
```

